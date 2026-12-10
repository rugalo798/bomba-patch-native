#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_002B9450
// Address: 0x2b9450 - 0x2b96f0
void sub_002B9450_0x2b9450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B9450_0x2b9450");
#endif

    switch (ctx->pc) {
        case 0x2b95c4u: goto label_2b95c4;
        case 0x2b967cu: goto label_2b967c;
        case 0x2b9684u: goto label_2b9684;
        case 0x2b968cu: goto label_2b968c;
        case 0x2b9694u: goto label_2b9694;
        case 0x2b969cu: goto label_2b969c;
        case 0x2b96a4u: goto label_2b96a4;
        case 0x2b96acu: goto label_2b96ac;
        case 0x2b96b4u: goto label_2b96b4;
        case 0x2b96bcu: goto label_2b96bc;
        case 0x2b96c4u: goto label_2b96c4;
        case 0x2b96ccu: goto label_2b96cc;
        case 0x2b96d4u: goto label_2b96d4;
        case 0x2b96dcu: goto label_2b96dc;
        default: break;
    }

    ctx->pc = 0x2b9450u;

    // 0x2b9450: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2b9450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2b9454: 0x3c0200d1  lui         $v0, 0xD1
    ctx->pc = 0x2b9454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)209 << 16));
    // 0x2b9458: 0x2442a000  addiu       $v0, $v0, -0x6000
    ctx->pc = 0x2b9458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942720));
    // 0x2b945c: 0x2405f800  addiu       $a1, $zero, -0x800
    ctx->pc = 0x2b945cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965248));
    // 0x2b9460: 0x244207ff  addiu       $v0, $v0, 0x7FF
    ctx->pc = 0x2b9460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2047));
    // 0x2b9464: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b9464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b9468: 0x451824  and         $v1, $v0, $a1
    ctx->pc = 0x2b9468u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x2b946c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2b946cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2b9470: 0x34640800  ori         $a0, $v1, 0x800
    ctx->pc = 0x2b9470u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2048);
    // 0x2b9474: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x2b9474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x2b9478: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x2b9478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x2b947c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2b947cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b9480: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x2b9480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x2b9484: 0xafa3003c  sw          $v1, 0x3C($sp)
    ctx->pc = 0x2b9484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
    // 0x2b9488: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x2b9488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x2b948c: 0x34427000  ori         $v0, $v0, 0x7000
    ctx->pc = 0x2b948cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x2b9490: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2b9490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b9494: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2b9494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2b9498: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x2b9498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x2b949c: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x2b949cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x2b94a0: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x2b94a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x2b94a4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2b94a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b94a8: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x2b94a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2b94ac: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x2b94acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x2b94b0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2b94b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x2b94b4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2b94b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2b94b8: 0x3446b000  ori         $a2, $v0, 0xB000
    ctx->pc = 0x2b94b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x2b94bc: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x2b94bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2b94c0: 0x3c020066  lui         $v0, 0x66
    ctx->pc = 0x2b94c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)102 << 16));
    // 0x2b94c4: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x2b94c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x2b94c8: 0xafa60054  sw          $a2, 0x54($sp)
    ctx->pc = 0x2b94c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 6));
    // 0x2b94cc: 0x823821  addu        $a3, $a0, $v0
    ctx->pc = 0x2b94ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b94d0: 0xafa60058  sw          $a2, 0x58($sp)
    ctx->pc = 0x2b94d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 6));
    // 0x2b94d4: 0x3c06007c  lui         $a2, 0x7C
    ctx->pc = 0x2b94d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)124 << 16));
    // 0x2b94d8: 0xafa7005c  sw          $a3, 0x5C($sp)
    ctx->pc = 0x2b94d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 7));
    // 0x2b94dc: 0xafa70060  sw          $a3, 0x60($sp)
    ctx->pc = 0x2b94dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 7));
    // 0x2b94e0: 0x34c69000  ori         $a2, $a2, 0x9000
    ctx->pc = 0x2b94e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)36864);
    // 0x2b94e4: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x2b94e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2b94e8: 0x27a20064  addiu       $v0, $sp, 0x64
    ctx->pc = 0x2b94e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x2b94ec: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2b94ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2b94f0: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x2b94f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
    // 0x2b94f4: 0x34c66000  ori         $a2, $a2, 0x6000
    ctx->pc = 0x2b94f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24576);
    // 0x2b94f8: 0xafa70070  sw          $a3, 0x70($sp)
    ctx->pc = 0x2b94f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 7));
    // 0x2b94fc: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x2b94fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2b9500: 0x3c060098  lui         $a2, 0x98
    ctx->pc = 0x2b9500u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)152 << 16));
    // 0x2b9504: 0xafa70074  sw          $a3, 0x74($sp)
    ctx->pc = 0x2b9504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 7));
    // 0x2b9508: 0xafa70068  sw          $a3, 0x68($sp)
    ctx->pc = 0x2b9508u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 7));
    // 0x2b950c: 0x34c66000  ori         $a2, $a2, 0x6000
    ctx->pc = 0x2b950cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24576);
    // 0x2b9510: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x2b9510u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2b9514: 0x3c06009c  lui         $a2, 0x9C
    ctx->pc = 0x2b9514u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)156 << 16));
    // 0x2b9518: 0xafa7006c  sw          $a3, 0x6C($sp)
    ctx->pc = 0x2b9518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 7));
    // 0x2b951c: 0x34c65800  ori         $a2, $a2, 0x5800
    ctx->pc = 0x2b951cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)22528);
    // 0x2b9520: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x2b9520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x2b9524: 0x864021  addu        $t0, $a0, $a2
    ctx->pc = 0x2b9524u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2b9528: 0xafa70014  sw          $a3, 0x14($sp)
    ctx->pc = 0x2b9528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
    // 0x2b952c: 0x3c0600c8  lui         $a2, 0xC8
    ctx->pc = 0x2b952cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)200 << 16));
    // 0x2b9530: 0xafa700b0  sw          $a3, 0xB0($sp)
    ctx->pc = 0x2b9530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 7));
    // 0x2b9534: 0x34c6d800  ori         $a2, $a2, 0xD800
    ctx->pc = 0x2b9534u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)55296);
    // 0x2b9538: 0xafa800b4  sw          $t0, 0xB4($sp)
    ctx->pc = 0x2b9538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 8));
    // 0x2b953c: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x2b953cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2b9540: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x2b9540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x2b9544: 0x3c0600ca  lui         $a2, 0xCA
    ctx->pc = 0x2b9544u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)202 << 16));
    // 0x2b9548: 0xafa70024  sw          $a3, 0x24($sp)
    ctx->pc = 0x2b9548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 7));
    // 0x2b954c: 0x34c62800  ori         $a2, $a2, 0x2800
    ctx->pc = 0x2b954cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)10240);
    // 0x2b9550: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x2b9550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x2b9554: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x2b9554u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2b9558: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x2b9558u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x2b955c: 0x3c060108  lui         $a2, 0x108
    ctx->pc = 0x2b955cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)264 << 16));
    // 0x2b9560: 0xafa7002c  sw          $a3, 0x2C($sp)
    ctx->pc = 0x2b9560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 7));
    // 0x2b9564: 0x34c62800  ori         $a2, $a2, 0x2800
    ctx->pc = 0x2b9564u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)10240);
    // 0x2b9568: 0xafa70078  sw          $a3, 0x78($sp)
    ctx->pc = 0x2b9568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 7));
    // 0x2b956c: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x2b956cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2b9570: 0x3c070020  lui         $a3, 0x20
    ctx->pc = 0x2b9570u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32 << 16));
    // 0x2b9574: 0xafa4007c  sw          $a0, 0x7C($sp)
    ctx->pc = 0x2b9574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 4));
    // 0x2b9578: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x2b9578u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x2b957c: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x2b957cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x2b9580: 0x8ccacf10  lw          $t2, -0x30F0($a2)
    ctx->pc = 0x2b9580u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x4ECF10u));
    // 0x2b9584: 0x8c89cf18  lw          $t1, -0x30E8($a0)
    ctx->pc = 0x2b9584u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x4ECF18u));
    // 0x2b9588: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x2b9588u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x2b958c: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x2b958cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x2b9590: 0x8cc6cf1c  lw          $a2, -0x30E4($a2)
    ctx->pc = 0x2b9590u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4ECF1Cu));
    // 0x2b9594: 0x1494821  addu        $t1, $t2, $t1
    ctx->pc = 0x2b9594u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x2b9598: 0x8c84cf20  lw          $a0, -0x30E0($a0)
    ctx->pc = 0x2b9598u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4ECF20u));
    // 0x2b959c: 0x25290080  addiu       $t1, $t1, 0x80
    ctx->pc = 0x2b959cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 128));
    // 0x2b95a0: 0x252907ff  addiu       $t1, $t1, 0x7FF
    ctx->pc = 0x2b95a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2047));
    // 0x2b95a4: 0x1254824  and         $t1, $t1, $a1
    ctx->pc = 0x2b95a4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 5));
    // 0x2b95a8: 0xc42823  subu        $a1, $a2, $a0
    ctx->pc = 0x2b95a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2b95ac: 0x35260800  ori         $a2, $t1, 0x800
    ctx->pc = 0x2b95acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)2048);
    // 0x2b95b0: 0xc72021  addu        $a0, $a2, $a3
    ctx->pc = 0x2b95b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2b95b4: 0xad040000  sw          $a0, 0x0($t0)
    ctx->pc = 0x2b95b4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 4));
    // 0x2b95b8: 0xa4202b  sltu        $a0, $a1, $a0
    ctx->pc = 0x2b95b8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2b95bc: 0x14800045  bnez        $a0, . + 4 + (0x45 << 2)
    ctx->pc = 0x2B95BCu;
    {
        const bool branch_taken_0x2b95bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B95C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B95BCu;
        // 0x2b95c0: 0xafa60018  sw          $a2, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b95bc) {
            ctx->pc = 0x2B96D4u;
            goto label_2b96d4;
        }
    }
    ctx->pc = 0x2B95C4u;
label_2b95c4:
    // 0x2b95c4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b95c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b95c8: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2b95c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
    // 0x2b95cc: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2b95ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b95d0: 0x24c69800  addiu       $a2, $a2, -0x6800
    ctx->pc = 0x2b95d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940672));
    // 0x2b95d4: 0xafa600bc  sw          $a2, 0xBC($sp)
    ctx->pc = 0x2b95d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 6));
    // 0x2b95d8: 0xafa600c0  sw          $a2, 0xC0($sp)
    ctx->pc = 0x2b95d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 6));
    // 0x2b95dc: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x2b95dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x2b95e0: 0xafa40090  sw          $a0, 0x90($sp)
    ctx->pc = 0x2b95e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 4));
    // 0x2b95e4: 0x24634800  addiu       $v1, $v1, 0x4800
    ctx->pc = 0x2b95e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18432));
    // 0x2b95e8: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x2b95e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x2b95ec: 0xafa300c8  sw          $v1, 0xC8($sp)
    ctx->pc = 0x2b95ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 3));
    // 0x2b95f0: 0x2442b000  addiu       $v0, $v0, -0x5000
    ctx->pc = 0x2b95f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946816));
    // 0x2b95f4: 0x3c0300d1  lui         $v1, 0xD1
    ctx->pc = 0x2b95f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)209 << 16));
    // 0x2b95f8: 0xafa200c4  sw          $v0, 0xC4($sp)
    ctx->pc = 0x2b95f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
    // 0x2b95fc: 0x2463a000  addiu       $v1, $v1, -0x6000
    ctx->pc = 0x2b95fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942720));
    // 0x2b9600: 0x3c02000a  lui         $v0, 0xA
    ctx->pc = 0x2b9600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10 << 16));
    // 0x2b9604: 0xafa300cc  sw          $v1, 0xCC($sp)
    ctx->pc = 0x2b9604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 3));
    // 0x2b9608: 0x3c0400b7  lui         $a0, 0xB7
    ctx->pc = 0x2b9608u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)183 << 16));
    // 0x2b960c: 0x3c03007e  lui         $v1, 0x7E
    ctx->pc = 0x2b960cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
    // 0x2b9610: 0x24848800  addiu       $a0, $a0, -0x7800
    ctx->pc = 0x2b9610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936576));
    // 0x2b9614: 0x2463d000  addiu       $v1, $v1, -0x3000
    ctx->pc = 0x2b9614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955008));
    // 0x2b9618: 0x3442c654  ori         $v0, $v0, 0xC654
    ctx->pc = 0x2b9618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50772);
    // 0x2b961c: 0xafa300b8  sw          $v1, 0xB8($sp)
    ctx->pc = 0x2b961cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 3));
    // 0x2b9620: 0x3c03007e  lui         $v1, 0x7E
    ctx->pc = 0x2b9620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)126 << 16));
    // 0x2b9624: 0xafa400a0  sw          $a0, 0xA0($sp)
    ctx->pc = 0x2b9624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 4));
    // 0x2b9628: 0x2463d100  addiu       $v1, $v1, -0x2F00
    ctx->pc = 0x2b9628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955264));
    // 0x2b962c: 0xafa400ac  sw          $a0, 0xAC($sp)
    ctx->pc = 0x2b962cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 4));
    // 0x2b9630: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2b9630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b9634: 0xafa30098  sw          $v1, 0x98($sp)
    ctx->pc = 0x2b9634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 3));
    // 0x2b9638: 0xafa2009c  sw          $v0, 0x9C($sp)
    ctx->pc = 0x2b9638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
    // 0x2b963c: 0x3c0300d1  lui         $v1, 0xD1
    ctx->pc = 0x2b963cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)209 << 16));
    // 0x2b9640: 0x3c0200ac  lui         $v0, 0xAC
    ctx->pc = 0x2b9640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)172 << 16));
    // 0x2b9644: 0x2463a000  addiu       $v1, $v1, -0x6000
    ctx->pc = 0x2b9644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942720));
    // 0x2b9648: 0x24428800  addiu       $v0, $v0, -0x7800
    ctx->pc = 0x2b9648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936576));
    // 0x2b964c: 0xafa300a4  sw          $v1, 0xA4($sp)
    ctx->pc = 0x2b964cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 3));
    // 0x2b9650: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x2b9650u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    // 0x2b9654: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x2b9654u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x2b9658: 0x3c02001e  lui         $v0, 0x1E
    ctx->pc = 0x2b9658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30 << 16));
    // 0x2b965c: 0x2463a000  addiu       $v1, $v1, -0x6000
    ctx->pc = 0x2b965cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942720));
    // 0x2b9660: 0x34423000  ori         $v0, $v0, 0x3000
    ctx->pc = 0x2b9660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12288);
    // 0x2b9664: 0xafa50094  sw          $a1, 0x94($sp)
    ctx->pc = 0x2b9664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 5));
    // 0x2b9668: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2b9668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b966c: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x2b966cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x2b9670: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2b9670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2b9674: 0xc0ae7dc  jal         func_2B9F70
    ctx->pc = 0x2B9674u;
    SET_GPR_U32(ctx, 31, 0x2B967Cu);
    ctx->pc = 0x2B9678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9674u;
    // 0x2b9678: 0xafa2004c  sw          $v0, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9F70u, 0x2B9674u, 0x2B967Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B967Cu;
label_2b967c:
    // 0x2b967c: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B967Cu;
    SET_GPR_U32(ctx, 31, 0x2B9684u);
    ctx->pc = 0x2B9680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B967Cu;
    // 0x2b9680: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B967Cu, 0x2B9684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9684u;
label_2b9684:
    // 0x2b9684: 0xc0ae744  jal         func_2B9D10
    ctx->pc = 0x2B9684u;
    SET_GPR_U32(ctx, 31, 0x2B968Cu);
    ctx->pc = 0x2B9688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9684u;
    // 0x2b9688: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9D10u, 0x2B9684u, 0x2B968Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B968Cu;
label_2b968c:
    // 0x2b968c: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B968Cu;
    SET_GPR_U32(ctx, 31, 0x2B9694u);
    ctx->pc = 0x2B9690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B968Cu;
    // 0x2b9690: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B968Cu, 0x2B9694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9694u;
label_2b9694:
    // 0x2b9694: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B9694u;
    SET_GPR_U32(ctx, 31, 0x2B969Cu);
    ctx->pc = 0x2B9698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9694u;
    // 0x2b9698: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B9694u, 0x2B969Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B969Cu;
label_2b969c:
    // 0x2b969c: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B969Cu;
    SET_GPR_U32(ctx, 31, 0x2B96A4u);
    ctx->pc = 0x2B96A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B969Cu;
    // 0x2b96a0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B969Cu, 0x2B96A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B96A4u;
label_2b96a4:
    // 0x2b96a4: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B96A4u;
    SET_GPR_U32(ctx, 31, 0x2B96ACu);
    ctx->pc = 0x2B96A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B96A4u;
    // 0x2b96a8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B96A4u, 0x2B96ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B96ACu;
label_2b96ac:
    // 0x2b96ac: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B96ACu;
    SET_GPR_U32(ctx, 31, 0x2B96B4u);
    ctx->pc = 0x2B96B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B96ACu;
    // 0x2b96b0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B96ACu, 0x2B96B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B96B4u;
label_2b96b4:
    // 0x2b96b4: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B96B4u;
    SET_GPR_U32(ctx, 31, 0x2B96BCu);
    ctx->pc = 0x2B96B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B96B4u;
    // 0x2b96b8: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B96B4u, 0x2B96BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B96BCu;
label_2b96bc:
    // 0x2b96bc: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B96BCu;
    SET_GPR_U32(ctx, 31, 0x2B96C4u);
    ctx->pc = 0x2B96C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B96BCu;
    // 0x2b96c0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B96BCu, 0x2B96C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B96C4u;
label_2b96c4:
    // 0x2b96c4: 0xc053d2c  jal         func_14F4B0
    ctx->pc = 0x2B96C4u;
    SET_GPR_U32(ctx, 31, 0x2B96CCu);
    ctx->pc = 0x2B96C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B96C4u;
    // 0x2b96c8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4B0u, 0x2B96C4u, 0x2B96CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B96CCu;
label_2b96cc:
    // 0x2b96cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B96CCu;
    {
        const bool branch_taken_0x2b96cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B96D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B96CCu;
        // 0x2b96d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b96cc) {
            ctx->pc = 0x2B96DCu;
            goto label_2b96dc;
        }
    }
    ctx->pc = 0x2B96D4u;
label_2b96d4:
    // 0x2b96d4: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x2B96D4u;
    {
        const bool branch_taken_0x2b96d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B96D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B96D4u;
        // 0x2b96d8: 0xad050000  sw          $a1, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b96d4) {
            ctx->pc = 0x2B95C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b95c4;
        }
    }
    ctx->pc = 0x2B96DCu;
label_2b96dc:
    // 0x2b96dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2B96DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B96E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B96DCu;
        // 0x2b96e0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B96DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B96E4u;
    // 0x2b96e4: 0x0  nop
    ctx->pc = 0x2b96e4u;
    // NOP
    // 0x2b96e8: 0x0  nop
    ctx->pc = 0x2b96e8u;
    // NOP
    // 0x2b96ec: 0x0  nop
    ctx->pc = 0x2b96ecu;
    // NOP
    ctx->pc = 0x2b96f0u;
}
