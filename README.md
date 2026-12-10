<p align="center">
  <img src="docs/banner.png" alt="Bomba Patch Native — recompilação estática de PES 6 para Linux — 42% concluído">
</p>

<p align="center">
  <img alt="Status" src="https://img.shields.io/badge/status-em%20desenvolvimento-f2c14e?style=flat-square">
  <img alt="Progresso" src="https://img.shields.io/badge/progresso-42%25-2ea043?style=flat-square">
  <img alt="Plataforma" src="https://img.shields.io/badge/plataforma-Linux%20x86__64-1f6feb?style=flat-square">
  <img alt="Próximo alvo" src="https://img.shields.io/badge/pr%C3%B3ximo%20alvo-WebAssembly-8957e5?style=flat-square">
  <img alt="Licença" src="https://img.shields.io/badge/licen%C3%A7a-GPLv3-blue?style=flat-square">
</p>

# Bomba Patch Native

**Recompilação estática de _Super Bomba Patch 2026 — André Henning_ (PES 6 / Winning Eleven 10, PlayStation 2) para Linux x86_64 nativo — com WebAssembly como próximo alvo.**

O executável original `SLPM_663.74` é traduzido de MIPS R5900 para C++ pelo [PS2Recomp](https://github.com/ran-j/PS2Recomp) e executado sobre um runtime PS2 próprio. O jogo roda de verdade: código original, assets originais, sem emulador e sem remake.

> [!IMPORTANT]
> **Este repositório não distribui o jogo.** Não há ISO, executável original, BIOS, AFS, PSS, IRX nem links para downloads. Para compilar e rodar, você precisa possuir sua própria cópia de _Super Bomba Patch 2026 / PES 6_.
>
> O código em `engine/ps2xRuntime/src/runner/` é a tradução automática do ELF, incluída para transparência e reprodução do build. Ele não funciona sem os arquivos originais do jogo.

---

## Status

**42% concluído.** O boot de ponta a ponta, o kernel EE, o IOP, o DMA, o streaming de CD e o rasterizador do GS já funcionam. O que ainda impede uma partida jogável: texturas com CLUT (fontes), vídeo de introdução via IPU/PSS, áudio e o próprio loop de gameplay.

| | |
|---|---|
| **Progresso** | **42%** (estimativa ponderada pelo esforço restante) |
| **Última atualização** | 10 de dezembro de 2026 |
| **Plataforma atual** | Linux x86_64 · raylib / OpenGL |
| **Próximo alvo** | WebAssembly (Emscripten + pthreads) |
| **Estado** | Em desenvolvimento ativo |

### Prints do estado atual

> Frames reais capturados do `ps2EntryRunner` em Linux, sem mockup. O GS já compõe a tela e desenha os fundos; as fontes ainda saem corrompidas porque o caminho **PSMT4/PSMT8 + CLUT** está em investigação.

| Memory card | Menu / tela clara |
| :---: | :---: |
| ![Memory card rodando no runtime nativo](docs/screenshots/memory-card.png) | ![Menu rodando no runtime nativo](docs/screenshots/title-menu.png) |
| *frame 552 — texto corrompido (CLUT)* | *frame 612 — texto corrompido (CLUT)* |

O que já está visível nessas telas:

- o jogo sai do boot, carrega o overlay correto e chega ao fluxo de memory card;
- o framebuffer, os fundos, a geometria e a composição de tela vêm do GS recompilado;
- a resolução e o aspect ratio originais são preservados;
- o texto aparece no lugar certo, mas com os glifos errados — o problema está no upload/sampling da textura, não no layout.

### Progresso por área

| Área | Estado | Observação |
|---|---|---|
| Boot do ELF e overlays | ✅ | `SLPM_663.74`, detecção do overlay de título por magic/versão |
| Kernel EE | ✅ | threads, semáforos, timers, interrupções, DMA, SIF RPC |
| IOP / IRX | ✅ | módulos do disco carregados e executados |
| CDVD / streaming | ✅ | leitura do PSS com modelo de timing; ~960 KB lidos |
| Memory card | ✅ | fluxo completo, `result=0x3` |
| GS raster / framebuffer | ✅ | fundos, geometria e composição corretos |
| Texturas PSMT4/PSMT8 + CLUT | 🟡 | fontes ilegíveis; sampler/CLUT em análise |
| Vídeo de introdução (PSS/IPU) | 🟡 | IPU decodifica e o DMA drena, mas o frame não chega ao GS e o streaming para |
| Áudio (SDRDRV/SPU2) | 🟡 | handshake do driver; reprodução ainda não validada |
| Gameplay | ⛔ | ainda não alcançado |
| WebAssembly | 🧱 | planejado para depois do Linux ficar jogável |

---

## Como funciona

```mermaid
flowchart TB
    ISO["ISO do jogo<br/>SLPM_663.74 · AFS · PSS"] --> RECOMP["PS2Recomp<br/>MIPS R5900 → C++"]
    RECOMP --> RUNNER["Código recompilado<br/>EE + overlays"]
    RUNNER --> RT["ps2xRuntime"]

    RT --> EE["Núcleo EE<br/>dispatch · memória · COP0"]
    RT --> KERNEL["Kernel<br/>threads · semáforos · DMA · timers"]
    RT --> GS["GS CPU backend<br/>raster · VRAM · CLUT"]
    RT --> IPU["IPU + CDVDSTREAM<br/>vídeo PSS"]
    RT --> IOP["ps2xIOP<br/>IRX · SIF RPC"]
    RT --> HOST["raylib + FFmpeg<br/>janela · input · áudio"]
```

O princípio é simples: **nada de gameplay é reimplementado**. As funções do jogo são traduzidas AOT para C++ e chamadas literalmente. O runtime implementa apenas a infraestrutura de hardware e sistema operacional que o código original espera — memória, DMA, GS, IPU, CDVD, IOP, syscalls e HLE de drivers.

Isso é diferente de um emulador: não há interpretação de instruções MIPS em tempo de execução nem emulação do BIOS para o código do jogo. A tradução é estática e o resultado é um binário Linux nativo.

---

## Como compilar

### Requisitos

- Linux x86_64 com SSE4.1
- CMake 3.20+ e um compilador C++20 (GCC ou Clang)
- Ninja (recomendado)
- FFmpeg com headers de desenvolvimento
- Raylib 5.5 (baixado automaticamente, ou use um checkout local)

No Debian/Ubuntu:

```bash
sudo apt install build-essential cmake ninja-build pkg-config \
  libavcodec-dev libavformat-dev libavutil-dev libswscale-dev libswresample-dev \
  libasound2-dev libx11-dev libxrandr-dev libxi-dev libgl1-mesa-dev
```

### Build

```bash
git clone https://github.com/rugalo798/bomba-patch-native.git
cd bomba-patch-native

cmake -S . -B build-linux -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build build-linux --target ps2EntryRunner -j"$(nproc)"
```

Se você já tem o raylib 5.5 em disco e quer compilar offline:

```bash
cmake -S . -B build-linux -G Ninja -DCMAKE_BUILD_TYPE=Release \
  -DFETCHCONTENT_SOURCE_DIR_RAYLIB=/caminho/para/raylib
cmake --build build-linux --target ps2EntryRunner -j"$(nproc)"
```

O binário final fica em `build-linux/runtime/ps2EntryRunner`.

> [!NOTE]
> O FFmpeg está habilitado no build, mas a introdução deste jogo **não** usa `sceMpeg`: ela usa `libipu` + `cdvdstm`, ambos do próprio jogo. O FFmpeg não é a correção para o travamento do vídeo.

---

## Como rodar

### 1. Extrair os assets da sua ISO

Use a sua própria ISO. O comando abaixo assume uma ISO chamada `game.iso`; ajuste o nome.

```bash
mkdir -p assets
7z x -y -oassets game.iso
```

Em algumas ISOs o `7z` falha no `0_SOUND.AFS`. Extraia esse arquivo separadamente:

```bash
isoinfo -i game.iso -x "/0_SOUND.AFS;1" > assets/0_SOUND.AFS
```

O VFS é case-sensitive. Normalize os nomes que o jogo pede:

```bash
mv assets/WE10_OP.pss  assets/WE10_OP.PSS
mv assets/J_TEXT.afs   assets/J_TEXT.AFS
mv assets/J_SOUND.afs  assets/J_SOUND.AFS
```

### 2. Executar

Os assets precisam ficar **no mesmo diretório do ELF**. O runtime monta `cdrom0:` a partir da pasta do executável do jogo.

```bash
cd build-linux/runtime
./ps2EntryRunner /caminho/para/assets/SLPM_663.74
```

No estado atual o jogo chega ao fluxo de memory card/menu e para na introdução (IPU/PSS). O texto ainda aparece corrompido.

---

## Depuração

O runtime tem instrumentação por variáveis de ambiente:

| Variável | Efeito |
|---|---|
| `PS2X_BOOT_WATCH=1` | log periódico do estado de boot, memory card e overlay |
| `PS2X_DUMP_FRAME=/tmp/frame` | grava frames PPM a cada 60 ticks (`/tmp/frame_*.ppm`) |
| `PS2X_CD_LOG=1` | chamadas de CDVD e streaming (`sceCdStStart`, `sceCdStRead`, pausas) |
| `PS2X_IPU_LOG=1` | comandos enviados ao IPU e tamanho das filas |
| `PS2X_IPU_PC_LOG=1` | PC/RA de cada acesso aos registradores e ao FIFO do IPU |
| `PS2X_IPU_DMA_LOG=1` | armamento e serviço dos canais `toIPU`/`fromIPU`, com MADR/QWC e bytes na saída |
| `PS2X_PC_WATCH=1` | PC/RA/SP de cada thread EE a cada 2 vblanks (útil quando o GS fica idle) |
| `PS2X_SEMA_LOG=1` | criação, sinal e espera de semáforos |
| `PS2X_PERF_LOG=1` | estatísticas de performance |
| `PS2X_GS_STATS=1` | estatísticas do backend gráfico |

Exemplo:

```bash
PS2X_BOOT_WATCH=1 PS2X_DUMP_FRAME=/tmp/bp-frame \
  ./ps2EntryRunner /caminho/para/assets/SLPM_663.74
```

Para converter os frames em PNG:

```bash
for f in /tmp/bp-frame_*.ppm; do
  convert "$f" "${f%.ppm}.png"
done
```

---

## O que está quebrado (e por quê)

### Fontes e texturas com CLUT

Os glifos aparecem deslocados/ruidosos, mas o layout está correto. O suspeito é o caminho de upload e amostragem de texturas **PSMT4/PSMT8** com CLUT: formato de página, swizzle, posição da CLUT ou ordem dos índices. Fundos e geometria (sem CLUT) saem corretos, o que isola o defeito nesse caminho.

### Introdução em PSS/IPU

O player do jogo (`0x13257C` / `0x1322D8`) inicia o streaming do `WE10_OP.PSS`, e o IPU executa `FDEC`/`BDEC`/`VDEC` normalmente. O DMA `fromIPU` **está armado** por `title_sub_008CEA28` (MADR `0x80001800` / `0x80003300`, QWC `0x30`) e o runtime drena 768 bytes por macrobloco quando a saída aparece — ou seja, o decode e a transferência funcionam.

O bloqueio atual é outro: depois de ~960 KB (15 chamadas de `sceCdStRead`, último LBN `0x21DA78`) o jogo não pede o próximo bloco, o GS para de receber pacotes GIF (`gif=0 prim=0 draw=0`) e a tela fica preta, mesmo com o decoder ainda ativo. O próximo passo é descobrir por que o frame decodificado não é submetido ao GS e por que o streaming não emite a 16ª leitura.

### Áudio

O handshake do driver de som não foi encurtado de propósito: o timing de `DelayThread` do IOP precisa rodar como no original. A reprodução ainda não foi validada.

### Gameplay

Ainda não chegamos ao loop de uma partida. Depende de fechar texturas, introdução e áudio primeiro.

---

## Roadmap

- [x] Boot do ELF original e dos overlays
- [x] Kernel EE, threads, semáforos, timers e DMA
- [x] IOP com IRX e SIF RPC
- [x] CDVD + streaming do PSS
- [x] Memory card
- [x] GS rasterizando fundos e geometria
- [ ] Corrigir PSMT4/PSMT8 + CLUT (fontes/HUD)
- [ ] Fazer o frame decodificado pelo IPU chegar ao GS e retomar o streaming do PSS
- [ ] Áudio SDRDRV/SPU2
- [ ] Chegar ao gameplay e validar uma partida
- [ ] Build WebAssembly com Emscripten
- [ ] Release jogável de ponta a ponta

---

## Estrutura do repositório

```text
engine/ps2xRuntime/     runtime EE: memória, kernel, GS, IPU, CDVD, HLE
engine/ps2xRuntime/src/runner/   código C++ recompilado do jogo + overlays
engine/ps2xIOP/         emulação do IOP, IRX e transporte SIF/RPC
tools/                  scripts auxiliares de entry points
docs/                   banner e screenshots
CMakeLists.txt          build do runner Linux
serve.py                servidor estático com COOP/COEP para o futuro build WASM
```

`recomp/` e `ghidra/` não são versionados: são artefatos de análise gerados localmente a partir da sua cópia do jogo.

### Regenerando o código recompilado

O código em `src/runner/` já está no repositório e é o que o build usa. Para regenerá-lo, é preciso o [PS2Recomp](https://github.com/ran-j/PS2Recomp) e o fluxo de exportação do Ghidra documentado no [wiki do upstream](https://github.com/ran-j/PS2Recomp/wiki). O resultado vai para `recomp/output/` e depois para `engine/ps2xRuntime/src/runner/`.

---

## Créditos

- [PS2Recomp](https://github.com/ran-j/PS2Recomp) — recompilador estático e runtime base (GPLv3)
- [raylib](https://www.raylib.com/) — janela, input e áudio no host
- [FFmpeg](https://ffmpeg.org/) — caminho opcional de decodificação MPEG
- [PCSX2](https://pcsx2.net/) — referência de comportamento de hardware
- Konami — PES 6 / Winning Eleven 10
- Comunidade _Bomba Patch_ e André Henning — pelo patch que dá nome ao projeto

## Licença

O runtime e as ferramentas deste repositório são distribuídos sob a **GNU General Public License v3.0** (veja [LICENSE](LICENSE)), por derivarem do PS2Recomp.

O código original do jogo, os assets, as marcas e o patch continuam sendo propriedade dos seus respectivos detentores. Este projeto não concede nenhum direito sobre eles e não distribui nenhum arquivo do jogo.
