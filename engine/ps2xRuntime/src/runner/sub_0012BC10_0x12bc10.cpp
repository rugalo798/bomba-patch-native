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

// Function: sub_0012BC10
// Address: 0x12bc10 - 0x12be30
void sub_0012BC10_0x12bc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012BC10_0x12bc10");
#endif

    switch (ctx->pc) {
        case 0x12bc80u: goto label_12bc80;
        case 0x12bcc4u: goto label_12bcc4;
        case 0x12bd08u: goto label_12bd08;
        case 0x12bd4cu: goto label_12bd4c;
        case 0x12bd90u: goto label_12bd90;
        case 0x12bdd0u: goto label_12bdd0;
        case 0x12bdd8u: goto label_12bdd8;
        case 0x12bde4u: goto label_12bde4;
        case 0x12bdf0u: goto label_12bdf0;
        case 0x12bdfcu: goto label_12bdfc;
        case 0x12be08u: goto label_12be08;
        case 0x12be14u: goto label_12be14;
        case 0x12be20u: goto label_12be20;
        default: break;
    }

    ctx->pc = 0x12bc10u;

    // 0x12bc10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12bc10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12bc14: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12bc14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12bc18: 0x8c65b1c8  lw          $a1, -0x4E38($v1)
    ctx->pc = 0x12bc18u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3DB1C8u));
    // 0x12bc1c: 0x3c07003e  lui         $a3, 0x3E
    ctx->pc = 0x12bc1cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)62 << 16));
    // 0x12bc20: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x12bc20u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x12bc24: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12bc24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12bc28: 0x24a80006  addiu       $t0, $a1, 0x6
    ctx->pc = 0x12bc28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x12bc2c: 0x8c63b1cc  lw          $v1, -0x4E34($v1)
    ctx->pc = 0x12bc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3DB1CCu));
    // 0x12bc30: 0xace8b1c8  sw          $t0, -0x4E38($a3)
    ctx->pc = 0x12bc30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x3DB1C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DB1C8u, _value); } while (0);
    // 0x12bc34: 0x24670006  addiu       $a3, $v1, 0x6
    ctx->pc = 0x12bc34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
    // 0x12bc38: 0xacc7b1cc  sw          $a3, -0x4E34($a2)
    ctx->pc = 0x12bc38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x3DB1CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DB1CCu, _value); } while (0);
    // 0x12bc3c: 0x94a90000  lhu         $t1, 0x0($a1)
    ctx->pc = 0x12bc3cu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12bc40: 0x11200065  beqz        $t1, . + 4 + (0x65 << 2)
    ctx->pc = 0x12BC40u;
    {
        const bool branch_taken_0x12bc40 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bc40) {
            ctx->pc = 0x12BDD8u;
            goto label_12bdd8;
        }
    }
    ctx->pc = 0x12BC48u;
    // 0x12bc48: 0x93bc3  sra         $a3, $t1, 15
    ctx->pc = 0x12bc48u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 9), 15));
    // 0x12bc4c: 0x93283  sra         $a2, $t1, 10
    ctx->pc = 0x12bc4cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 9), 10));
    // 0x12bc50: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x12bc50u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x12bc54: 0x30c6001f  andi        $a2, $a2, 0x1F
    ctx->pc = 0x12bc54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
    // 0x12bc58: 0x747c0  sll         $t0, $a3, 31
    ctx->pc = 0x12bc58u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 7), 31));
    // 0x12bc5c: 0x24c60070  addiu       $a2, $a2, 0x70
    ctx->pc = 0x12bc5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 112));
    // 0x12bc60: 0x63dc0  sll         $a3, $a2, 23
    ctx->pc = 0x12bc60u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 23));
    // 0x12bc64: 0x312603ff  andi        $a2, $t1, 0x3FF
    ctx->pc = 0x12bc64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)1023);
    // 0x12bc68: 0x1073825  or          $a3, $t0, $a3
    ctx->pc = 0x12bc68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) | GPR_U64(ctx, 7));
    // 0x12bc6c: 0x63340  sll         $a2, $a2, 13
    ctx->pc = 0x12bc6cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 13));
    // 0x12bc70: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x12bc70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x12bc74: 0xafa6001c  sw          $a2, 0x1C($sp)
    ctx->pc = 0x12bc74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 6));
    // 0x12bc78: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x12bc78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12bc7c: 0xe48000a0  swc1        $f0, 0xA0($a0)
    ctx->pc = 0x12bc7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 160), bits); }
label_12bc80:
    // 0x12bc80: 0x94a90002  lhu         $t1, 0x2($a1)
    ctx->pc = 0x12bc80u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x12bc84: 0x11200057  beqz        $t1, . + 4 + (0x57 << 2)
    ctx->pc = 0x12BC84u;
    {
        const bool branch_taken_0x12bc84 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bc84) {
            ctx->pc = 0x12BDE4u;
            goto label_12bde4;
        }
    }
    ctx->pc = 0x12BC8Cu;
    // 0x12bc8c: 0x93bc3  sra         $a3, $t1, 15
    ctx->pc = 0x12bc8cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 9), 15));
    // 0x12bc90: 0x93283  sra         $a2, $t1, 10
    ctx->pc = 0x12bc90u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 9), 10));
    // 0x12bc94: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x12bc94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x12bc98: 0x30c6001f  andi        $a2, $a2, 0x1F
    ctx->pc = 0x12bc98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
    // 0x12bc9c: 0x747c0  sll         $t0, $a3, 31
    ctx->pc = 0x12bc9cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 7), 31));
    // 0x12bca0: 0x24c60070  addiu       $a2, $a2, 0x70
    ctx->pc = 0x12bca0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 112));
    // 0x12bca4: 0x63dc0  sll         $a3, $a2, 23
    ctx->pc = 0x12bca4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 23));
    // 0x12bca8: 0x312603ff  andi        $a2, $t1, 0x3FF
    ctx->pc = 0x12bca8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)1023);
    // 0x12bcac: 0x1073825  or          $a3, $t0, $a3
    ctx->pc = 0x12bcacu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) | GPR_U64(ctx, 7));
    // 0x12bcb0: 0x63340  sll         $a2, $a2, 13
    ctx->pc = 0x12bcb0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 13));
    // 0x12bcb4: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x12bcb4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x12bcb8: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x12bcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x12bcbc: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x12bcbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12bcc0: 0xe48000a4  swc1        $f0, 0xA4($a0)
    ctx->pc = 0x12bcc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 164), bits); }
label_12bcc4:
    // 0x12bcc4: 0x94a80004  lhu         $t0, 0x4($a1)
    ctx->pc = 0x12bcc4u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x12bcc8: 0x11000049  beqz        $t0, . + 4 + (0x49 << 2)
    ctx->pc = 0x12BCC8u;
    {
        const bool branch_taken_0x12bcc8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bcc8) {
            ctx->pc = 0x12BDF0u;
            goto label_12bdf0;
        }
    }
    ctx->pc = 0x12BCD0u;
    // 0x12bcd0: 0x833c3  sra         $a2, $t0, 15
    ctx->pc = 0x12bcd0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 8), 15));
    // 0x12bcd4: 0x82a83  sra         $a1, $t0, 10
    ctx->pc = 0x12bcd4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 8), 10));
    // 0x12bcd8: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x12bcd8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x12bcdc: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x12bcdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x12bce0: 0x63fc0  sll         $a3, $a2, 31
    ctx->pc = 0x12bce0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 31));
    // 0x12bce4: 0x24a50070  addiu       $a1, $a1, 0x70
    ctx->pc = 0x12bce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 112));
    // 0x12bce8: 0x535c0  sll         $a2, $a1, 23
    ctx->pc = 0x12bce8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 23));
    // 0x12bcec: 0x310503ff  andi        $a1, $t0, 0x3FF
    ctx->pc = 0x12bcecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1023);
    // 0x12bcf0: 0xe63025  or          $a2, $a3, $a2
    ctx->pc = 0x12bcf0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x12bcf4: 0x52b40  sll         $a1, $a1, 13
    ctx->pc = 0x12bcf4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 13));
    // 0x12bcf8: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x12bcf8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12bcfc: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x12bcfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x12bd00: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x12bd00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12bd04: 0xe48000a8  swc1        $f0, 0xA8($a0)
    ctx->pc = 0x12bd04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 168), bits); }
label_12bd08:
    // 0x12bd08: 0x94680000  lhu         $t0, 0x0($v1)
    ctx->pc = 0x12bd08u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12bd0c: 0x1100003b  beqz        $t0, . + 4 + (0x3B << 2)
    ctx->pc = 0x12BD0Cu;
    {
        const bool branch_taken_0x12bd0c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bd0c) {
            ctx->pc = 0x12BDFCu;
            goto label_12bdfc;
        }
    }
    ctx->pc = 0x12BD14u;
    // 0x12bd14: 0x833c3  sra         $a2, $t0, 15
    ctx->pc = 0x12bd14u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 8), 15));
    // 0x12bd18: 0x82a83  sra         $a1, $t0, 10
    ctx->pc = 0x12bd18u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 8), 10));
    // 0x12bd1c: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x12bd1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x12bd20: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x12bd20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x12bd24: 0x63fc0  sll         $a3, $a2, 31
    ctx->pc = 0x12bd24u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 31));
    // 0x12bd28: 0x24a50070  addiu       $a1, $a1, 0x70
    ctx->pc = 0x12bd28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 112));
    // 0x12bd2c: 0x535c0  sll         $a2, $a1, 23
    ctx->pc = 0x12bd2cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 23));
    // 0x12bd30: 0x310503ff  andi        $a1, $t0, 0x3FF
    ctx->pc = 0x12bd30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1023);
    // 0x12bd34: 0xe63025  or          $a2, $a3, $a2
    ctx->pc = 0x12bd34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x12bd38: 0x52b40  sll         $a1, $a1, 13
    ctx->pc = 0x12bd38u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 13));
    // 0x12bd3c: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x12bd3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12bd40: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x12bd40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x12bd44: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x12bd44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12bd48: 0xe48000b0  swc1        $f0, 0xB0($a0)
    ctx->pc = 0x12bd48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 176), bits); }
label_12bd4c:
    // 0x12bd4c: 0x94680002  lhu         $t0, 0x2($v1)
    ctx->pc = 0x12bd4cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x12bd50: 0x1100002d  beqz        $t0, . + 4 + (0x2D << 2)
    ctx->pc = 0x12BD50u;
    {
        const bool branch_taken_0x12bd50 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bd50) {
            ctx->pc = 0x12BE08u;
            goto label_12be08;
        }
    }
    ctx->pc = 0x12BD58u;
    // 0x12bd58: 0x833c3  sra         $a2, $t0, 15
    ctx->pc = 0x12bd58u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 8), 15));
    // 0x12bd5c: 0x82a83  sra         $a1, $t0, 10
    ctx->pc = 0x12bd5cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 8), 10));
    // 0x12bd60: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x12bd60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x12bd64: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x12bd64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x12bd68: 0x63fc0  sll         $a3, $a2, 31
    ctx->pc = 0x12bd68u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 31));
    // 0x12bd6c: 0x24a50070  addiu       $a1, $a1, 0x70
    ctx->pc = 0x12bd6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 112));
    // 0x12bd70: 0x535c0  sll         $a2, $a1, 23
    ctx->pc = 0x12bd70u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 23));
    // 0x12bd74: 0x310503ff  andi        $a1, $t0, 0x3FF
    ctx->pc = 0x12bd74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1023);
    // 0x12bd78: 0xe63025  or          $a2, $a3, $a2
    ctx->pc = 0x12bd78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x12bd7c: 0x52b40  sll         $a1, $a1, 13
    ctx->pc = 0x12bd7cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 13));
    // 0x12bd80: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x12bd80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x12bd84: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x12bd84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x12bd88: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x12bd88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12bd8c: 0xe48000b4  swc1        $f0, 0xB4($a0)
    ctx->pc = 0x12bd8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 180), bits); }
label_12bd90:
    // 0x12bd90: 0x94670004  lhu         $a3, 0x4($v1)
    ctx->pc = 0x12bd90u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x12bd94: 0x10e0001f  beqz        $a3, . + 4 + (0x1F << 2)
    ctx->pc = 0x12BD94u;
    {
        const bool branch_taken_0x12bd94 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bd94) {
            ctx->pc = 0x12BE14u;
            goto label_12be14;
        }
    }
    ctx->pc = 0x12BD9Cu;
    // 0x12bd9c: 0x72bc3  sra         $a1, $a3, 15
    ctx->pc = 0x12bd9cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 7), 15));
    // 0x12bda0: 0x71a83  sra         $v1, $a3, 10
    ctx->pc = 0x12bda0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 7), 10));
    // 0x12bda4: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x12bda4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x12bda8: 0x3063001f  andi        $v1, $v1, 0x1F
    ctx->pc = 0x12bda8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x12bdac: 0x537c0  sll         $a2, $a1, 31
    ctx->pc = 0x12bdacu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 31));
    // 0x12bdb0: 0x24630070  addiu       $v1, $v1, 0x70
    ctx->pc = 0x12bdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
    // 0x12bdb4: 0x32dc0  sll         $a1, $v1, 23
    ctx->pc = 0x12bdb4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 23));
    // 0x12bdb8: 0x30e303ff  andi        $v1, $a3, 0x3FF
    ctx->pc = 0x12bdb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1023);
    // 0x12bdbc: 0xc52825  or          $a1, $a2, $a1
    ctx->pc = 0x12bdbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x12bdc0: 0x31b40  sll         $v1, $v1, 13
    ctx->pc = 0x12bdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 13));
    // 0x12bdc4: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x12bdc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x12bdc8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x12bdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x12bdcc: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x12bdccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_12bdd0:
    // 0x12bdd0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x12BDD0u;
    {
        const bool branch_taken_0x12bdd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BDD0u;
        // 0x12bdd4: 0xe48000b8  swc1        $f0, 0xB8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 184), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bdd0) {
            ctx->pc = 0x12BE20u;
            goto label_12be20;
        }
    }
    ctx->pc = 0x12BDD8u;
label_12bdd8:
    // 0x12bdd8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12bdd8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bddc: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x12BDDCu;
    {
        const bool branch_taken_0x12bddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BDDCu;
        // 0x12bde0: 0xe48000a0  swc1        $f0, 0xA0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bddc) {
            ctx->pc = 0x12BC80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bc80;
        }
    }
    ctx->pc = 0x12BDE4u;
label_12bde4:
    // 0x12bde4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12bde4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bde8: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x12BDE8u;
    {
        const bool branch_taken_0x12bde8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BDE8u;
        // 0x12bdec: 0xe48000a4  swc1        $f0, 0xA4($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 164), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bde8) {
            ctx->pc = 0x12BCC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bcc4;
        }
    }
    ctx->pc = 0x12BDF0u;
label_12bdf0:
    // 0x12bdf0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12bdf0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12bdf4: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x12BDF4u;
    {
        const bool branch_taken_0x12bdf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BDF4u;
        // 0x12bdf8: 0xe48000a8  swc1        $f0, 0xA8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 168), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bdf4) {
            ctx->pc = 0x12BD08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd08;
        }
    }
    ctx->pc = 0x12BDFCu;
label_12bdfc:
    // 0x12bdfc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12bdfcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12be00: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x12BE00u;
    {
        const bool branch_taken_0x12be00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BE00u;
        // 0x12be04: 0xe48000b0  swc1        $f0, 0xB0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 176), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12be00) {
            ctx->pc = 0x12BD4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd4c;
        }
    }
    ctx->pc = 0x12BE08u;
label_12be08:
    // 0x12be08: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12be08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12be0c: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x12BE0Cu;
    {
        const bool branch_taken_0x12be0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BE0Cu;
        // 0x12be10: 0xe48000b4  swc1        $f0, 0xB4($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 180), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12be0c) {
            ctx->pc = 0x12BD90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bd90;
        }
    }
    ctx->pc = 0x12BE14u;
label_12be14:
    // 0x12be14: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12be14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12be18: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x12BE18u;
    {
        const bool branch_taken_0x12be18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12be18) {
            ctx->pc = 0x12BDD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bdd0;
        }
    }
    ctx->pc = 0x12BE20u;
label_12be20:
    // 0x12be20: 0x3e00008  jr          $ra
    ctx->pc = 0x12BE20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12BE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BE20u;
        // 0x12be24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BE20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12BE28u;
    // 0x12be28: 0x0  nop
    ctx->pc = 0x12be28u;
    // NOP
    // 0x12be2c: 0x0  nop
    ctx->pc = 0x12be2cu;
    // NOP
    ctx->pc = 0x12be30u;
}
