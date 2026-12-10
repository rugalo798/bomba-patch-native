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

// Function: sub_0024E570
// Address: 0x24e570 - 0x24ee20
void sub_0024E570_0x24e570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E570_0x24e570");
#endif

    switch (ctx->pc) {
        case 0x24e620u: goto label_24e620;
        case 0x24e650u: goto label_24e650;
        case 0x24e680u: goto label_24e680;
        case 0x24e6b0u: goto label_24e6b0;
        case 0x24e6ecu: goto label_24e6ec;
        case 0x24e738u: goto label_24e738;
        case 0x24e788u: goto label_24e788;
        case 0x24e7d8u: goto label_24e7d8;
        case 0x24e81cu: goto label_24e81c;
        case 0x24e898u: goto label_24e898;
        case 0x24e8c0u: goto label_24e8c0;
        case 0x24e8f8u: goto label_24e8f8;
        case 0x24e930u: goto label_24e930;
        case 0x24e968u: goto label_24e968;
        case 0x24e9b8u: goto label_24e9b8;
        case 0x24ea28u: goto label_24ea28;
        case 0x24ea50u: goto label_24ea50;
        case 0x24ea58u: goto label_24ea58;
        case 0x24ea64u: goto label_24ea64;
        case 0x24ea7cu: goto label_24ea7c;
        case 0x24eae0u: goto label_24eae0;
        case 0x24eb04u: goto label_24eb04;
        case 0x24eb50u: goto label_24eb50;
        case 0x24eb8cu: goto label_24eb8c;
        case 0x24eb94u: goto label_24eb94;
        case 0x24ebfcu: goto label_24ebfc;
        case 0x24ec14u: goto label_24ec14;
        case 0x24ec28u: goto label_24ec28;
        case 0x24ec3cu: goto label_24ec3c;
        case 0x24ec90u: goto label_24ec90;
        case 0x24ecbcu: goto label_24ecbc;
        case 0x24ecf0u: goto label_24ecf0;
        case 0x24ed14u: goto label_24ed14;
        case 0x24ed58u: goto label_24ed58;
        case 0x24ed78u: goto label_24ed78;
        case 0x24ed84u: goto label_24ed84;
        case 0x24edb0u: goto label_24edb0;
        case 0x24edd0u: goto label_24edd0;
        case 0x24edfcu: goto label_24edfc;
        default: break;
    }

    ctx->pc = 0x24e570u;

    // 0x24e570: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x24e570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x24e574: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24e574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24e578: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x24e578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x24e57c: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x24e57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x24e580: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x24e580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x24e584: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x24e584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x24e588: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x24e588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x24e58c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x24e58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x24e590: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x24e590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x24e594: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x24e594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x24e598: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24e598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24e59c: 0xe7bb001c  swc1        $f27, 0x1C($sp)
    ctx->pc = 0x24e59cu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x24e5a0: 0xe7ba0018  swc1        $f26, 0x18($sp)
    ctx->pc = 0x24e5a0u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x24e5a4: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x24e5a4u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x24e5a8: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x24e5a8u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x24e5ac: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x24e5acu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x24e5b0: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x24e5b0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x24e5b4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x24e5b4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x24e5b8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x24e5b8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x24e5bc: 0x8c64c920  lw          $a0, -0x36E0($v1)
    ctx->pc = 0x24e5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56C920u));
    // 0x24e5c0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24e5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24e5c4: 0x14830116  bne         $a0, $v1, . + 4 + (0x116 << 2)
    ctx->pc = 0x24E5C4u;
    {
        const bool branch_taken_0x24e5c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24e5c4) {
            ctx->pc = 0x24EA20u;
            goto label_24ea20;
        }
    }
    ctx->pc = 0x24E5CCu;
    // 0x24e5cc: 0x3c170057  lui         $s7, 0x57
    ctx->pc = 0x24e5ccu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)87 << 16));
    // 0x24e5d0: 0x26f7c93d  addiu       $s7, $s7, -0x36C3
    ctx->pc = 0x24e5d0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294953277));
    // 0x24e5d4: 0x92e30000  lbu         $v1, 0x0($s7)
    ctx->pc = 0x24e5d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x56C93Du));
    // 0x24e5d8: 0x92e70001  lbu         $a3, 0x1($s7)
    ctx->pc = 0x24e5d8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x56C93Eu));
    // 0x24e5dc: 0xe31023  subu        $v0, $a3, $v1
    ctx->pc = 0x24e5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x24e5e0: 0x4430002  bgezl       $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x24E5E0u;
    {
        const bool branch_taken_0x24e5e0 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x24e5e0) {
            ctx->pc = 0x24E5E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24E5E0u;
            // 0x24e5e4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24E5ECu;
            goto label_24e5ec;
        }
    }
    ctx->pc = 0x24E5E8u;
    // 0x24e5e8: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x24e5e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_24e5ec:
    // 0x24e5ec: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x24E5ECu;
    {
        const bool branch_taken_0x24e5ec = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x24e5ec) {
            ctx->pc = 0x24E5F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24E5ECu;
            // 0x24e5f0: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24E5F4u;
            goto label_24e5f4;
        }
    }
    ctx->pc = 0x24E5F4u;
label_24e5f4:
    // 0x24e5f4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x24e5f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24e5f8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24e5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24e5fc: 0x8c66c930  lw          $a2, -0x36D0($v1)
    ctx->pc = 0x24e5fcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56C930u));
    // 0x24e600: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x24e600u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x24e604: 0xc32821  addu        $a1, $a2, $v1
    ctx->pc = 0x24e604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x24e608: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x24e608u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24e60c: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24E60Cu;
    {
        const bool branch_taken_0x24e60c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x24e60c) {
            ctx->pc = 0x24E610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24E60Cu;
            // 0x24e610: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24E620u;
            goto label_24e620;
        }
    }
    ctx->pc = 0x24E614u;
    // 0x24e614: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x24e614u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24e618: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24E618u;
    {
        const bool branch_taken_0x24e618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E618u;
        // 0x24e61c: 0x46800620  cvt.s.w     $f24, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[24] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e618) {
            ctx->pc = 0x24E638u;
            goto label_24e638;
        }
    }
    ctx->pc = 0x24E620u;
label_24e620:
    // 0x24e620: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x24e620u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x24e624: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x24e624u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x24e628: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x24e628u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24e62c: 0x0  nop
    ctx->pc = 0x24e62cu;
    // NOP
    // 0x24e630: 0x46800620  cvt.s.w     $f24, $f0
    ctx->pc = 0x24e630u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[24] = FPU_CVT_S_W(tmp); }
    // 0x24e634: 0x4618c600  add.s       $f24, $f24, $f24
    ctx->pc = 0x24e634u;
    ctx->f[24] = FPU_ADD_S(ctx->f[24], ctx->f[24]);
label_24e638:
    // 0x24e638: 0x90a30001  lbu         $v1, 0x1($a1)
    ctx->pc = 0x24e638u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x24e63c: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24E63Cu;
    {
        const bool branch_taken_0x24e63c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x24e63c) {
            ctx->pc = 0x24E640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24E63Cu;
            // 0x24e640: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24E650u;
            goto label_24e650;
        }
    }
    ctx->pc = 0x24E644u;
    // 0x24e644: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x24e644u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24e648: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24E648u;
    {
        const bool branch_taken_0x24e648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E648u;
        // 0x24e64c: 0x46800660  cvt.s.w     $f25, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[25] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e648) {
            ctx->pc = 0x24E668u;
            goto label_24e668;
        }
    }
    ctx->pc = 0x24E650u;
label_24e650:
    // 0x24e650: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x24e650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x24e654: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x24e654u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x24e658: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x24e658u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24e65c: 0x0  nop
    ctx->pc = 0x24e65cu;
    // NOP
    // 0x24e660: 0x46800660  cvt.s.w     $f25, $f0
    ctx->pc = 0x24e660u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[25] = FPU_CVT_S_W(tmp); }
    // 0x24e664: 0x4619ce40  add.s       $f25, $f25, $f25
    ctx->pc = 0x24e664u;
    ctx->f[25] = FPU_ADD_S(ctx->f[25], ctx->f[25]);
label_24e668:
    // 0x24e668: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x24e668u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x24e66c: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24E66Cu;
    {
        const bool branch_taken_0x24e66c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x24e66c) {
            ctx->pc = 0x24E670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24E66Cu;
            // 0x24e670: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24E680u;
            goto label_24e680;
        }
    }
    ctx->pc = 0x24E674u;
    // 0x24e674: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x24e674u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24e678: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24E678u;
    {
        const bool branch_taken_0x24e678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E678u;
        // 0x24e67c: 0x468006a0  cvt.s.w     $f26, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[26] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e678) {
            ctx->pc = 0x24E698u;
            goto label_24e698;
        }
    }
    ctx->pc = 0x24E680u;
label_24e680:
    // 0x24e680: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x24e680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x24e684: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x24e684u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x24e688: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x24e688u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24e68c: 0x0  nop
    ctx->pc = 0x24e68cu;
    // NOP
    // 0x24e690: 0x468006a0  cvt.s.w     $f26, $f0
    ctx->pc = 0x24e690u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[26] = FPU_CVT_S_W(tmp); }
    // 0x24e694: 0x461ad680  add.s       $f26, $f26, $f26
    ctx->pc = 0x24e694u;
    ctx->f[26] = FPU_ADD_S(ctx->f[26], ctx->f[26]);
label_24e698:
    // 0x24e698: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x24e698u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x24e69c: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24E69Cu;
    {
        const bool branch_taken_0x24e69c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x24e69c) {
            ctx->pc = 0x24E6A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24E69Cu;
            // 0x24e6a0: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24E6B0u;
            goto label_24e6b0;
        }
    }
    ctx->pc = 0x24E6A4u;
    // 0x24e6a4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x24e6a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24e6a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24E6A8u;
    {
        const bool branch_taken_0x24e6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E6A8u;
        // 0x24e6ac: 0x468006e0  cvt.s.w     $f27, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[27] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e6a8) {
            ctx->pc = 0x24E6C8u;
            goto label_24e6c8;
        }
    }
    ctx->pc = 0x24E6B0u;
label_24e6b0:
    // 0x24e6b0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x24e6b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x24e6b4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x24e6b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x24e6b8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x24e6b8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24e6bc: 0x0  nop
    ctx->pc = 0x24e6bcu;
    // NOP
    // 0x24e6c0: 0x468006e0  cvt.s.w     $f27, $f0
    ctx->pc = 0x24e6c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[27] = FPU_CVT_S_W(tmp); }
    // 0x24e6c4: 0x461bdec0  add.s       $f27, $f27, $f27
    ctx->pc = 0x24e6c4u;
    ctx->f[27] = FPU_ADD_S(ctx->f[27], ctx->f[27]);
label_24e6c8:
    // 0x24e6c8: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x24e6c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x24e6cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24e6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24e6d0: 0xc32821  addu        $a1, $a2, $v1
    ctx->pc = 0x24e6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x24e6d4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x24e6d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24e6d8: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24E6D8u;
    {
        const bool branch_taken_0x24e6d8 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x24e6d8) {
            ctx->pc = 0x24E6DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24E6D8u;
            // 0x24e6dc: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24E6ECu;
            goto label_24e6ec;
        }
    }
    ctx->pc = 0x24E6E0u;
    // 0x24e6e0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x24e6e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24e6e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24E6E4u;
    {
        const bool branch_taken_0x24e6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E6E4u;
        // 0x24e6e8: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e6e4) {
            ctx->pc = 0x24E704u;
            goto label_24e704;
        }
    }
    ctx->pc = 0x24E6ECu;
label_24e6ec:
    // 0x24e6ec: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x24e6ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x24e6f0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x24e6f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x24e6f4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x24e6f4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24e6f8: 0x0  nop
    ctx->pc = 0x24e6f8u;
    // NOP
    // 0x24e6fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x24e6fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x24e700: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x24e700u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_24e704:
    // 0x24e704: 0x46180041  sub.s       $f1, $f0, $f24
    ctx->pc = 0x24e704u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[24]);
    // 0x24e708: 0x90a30001  lbu         $v1, 0x1($a1)
    ctx->pc = 0x24e708u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x24e70c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x24e70cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24e710: 0x0  nop
    ctx->pc = 0x24e710u;
    // NOP
    // 0x24e714: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x24e714u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x24e718: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x24e718u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x24e71c: 0x0  nop
    ctx->pc = 0x24e71cu;
    // NOP
    // 0x24e720: 0x0  nop
    ctx->pc = 0x24e720u;
    // NOP
    // 0x24e724: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24E724u;
    {
        const bool branch_taken_0x24e724 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x24e724) {
            ctx->pc = 0x24E738u;
            goto label_24e738;
        }
    }
    ctx->pc = 0x24E72Cu;
    // 0x24e72c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x24e72cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24e730: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x24E730u;
    {
        const bool branch_taken_0x24e730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E730u;
        // 0x24e734: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e730) {
            ctx->pc = 0x24E754u;
            goto label_24e754;
        }
    }
    ctx->pc = 0x24E738u;
label_24e738:
    // 0x24e738: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x24e738u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x24e73c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x24e73cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x24e740: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x24e740u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x24e744: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x24e744u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24e748: 0x0  nop
    ctx->pc = 0x24e748u;
    // NOP
    // 0x24e74c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x24e74cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x24e750: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x24e750u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_24e754:
    // 0x24e754: 0x46190041  sub.s       $f1, $f0, $f25
    ctx->pc = 0x24e754u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[25]);
    // 0x24e758: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x24e758u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x24e75c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x24e75cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24e760: 0x0  nop
    ctx->pc = 0x24e760u;
    // NOP
    // 0x24e764: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x24e764u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x24e768: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x24e768u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x24e76c: 0x0  nop
    ctx->pc = 0x24e76cu;
    // NOP
    // 0x24e770: 0x0  nop
    ctx->pc = 0x24e770u;
    // NOP
    // 0x24e774: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24E774u;
    {
        const bool branch_taken_0x24e774 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x24e774) {
            ctx->pc = 0x24E788u;
            goto label_24e788;
        }
    }
    ctx->pc = 0x24E77Cu;
    // 0x24e77c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x24e77cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24e780: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x24E780u;
    {
        const bool branch_taken_0x24e780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E780u;
        // 0x24e784: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e780) {
            ctx->pc = 0x24E7A4u;
            goto label_24e7a4;
        }
    }
    ctx->pc = 0x24E788u;
label_24e788:
    // 0x24e788: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x24e788u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x24e78c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x24e78cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x24e790: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x24e790u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x24e794: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x24e794u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24e798: 0x0  nop
    ctx->pc = 0x24e798u;
    // NOP
    // 0x24e79c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x24e79cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x24e7a0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x24e7a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_24e7a4:
    // 0x24e7a4: 0x461a0041  sub.s       $f1, $f0, $f26
    ctx->pc = 0x24e7a4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[26]);
    // 0x24e7a8: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x24e7a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x24e7ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x24e7acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24e7b0: 0x0  nop
    ctx->pc = 0x24e7b0u;
    // NOP
    // 0x24e7b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x24e7b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x24e7b8: 0x46000d83  div.s       $f22, $f1, $f0
    ctx->pc = 0x24e7b8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x24e7bc: 0x0  nop
    ctx->pc = 0x24e7bcu;
    // NOP
    // 0x24e7c0: 0x0  nop
    ctx->pc = 0x24e7c0u;
    // NOP
    // 0x24e7c4: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24E7C4u;
    {
        const bool branch_taken_0x24e7c4 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x24e7c4) {
            ctx->pc = 0x24E7D8u;
            goto label_24e7d8;
        }
    }
    ctx->pc = 0x24E7CCu;
    // 0x24e7cc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x24e7ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24e7d0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x24E7D0u;
    {
        const bool branch_taken_0x24e7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E7D0u;
        // 0x24e7d4: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e7d0) {
            ctx->pc = 0x24E7F4u;
            goto label_24e7f4;
        }
    }
    ctx->pc = 0x24E7D8u;
label_24e7d8:
    // 0x24e7d8: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x24e7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x24e7dc: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x24e7dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x24e7e0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x24e7e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x24e7e4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x24e7e4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24e7e8: 0x0  nop
    ctx->pc = 0x24e7e8u;
    // NOP
    // 0x24e7ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x24e7ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x24e7f0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x24e7f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_24e7f4:
    // 0x24e7f4: 0x461b0041  sub.s       $f1, $f0, $f27
    ctx->pc = 0x24e7f4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[27]);
    // 0x24e7f8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x24e7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24e7fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x24e7fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24e800: 0x0  nop
    ctx->pc = 0x24e800u;
    // NOP
    // 0x24e804: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x24e804u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x24e808: 0x46000dc3  div.s       $f23, $f1, $f0
    ctx->pc = 0x24e808u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[23] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x24e80c: 0x0  nop
    ctx->pc = 0x24e80cu;
    // NOP
    // 0x24e810: 0x0  nop
    ctx->pc = 0x24e810u;
    // NOP
    // 0x24e814: 0xc053d14  jal         func_14F450
    ctx->pc = 0x24E814u;
    SET_GPR_U32(ctx, 31, 0x24E81Cu);
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x24E814u, 0x24E81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E81Cu;
label_24e81c:
    // 0x24e81c: 0x92e50000  lbu         $a1, 0x0($s7)
    ctx->pc = 0x24e81cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x24e820: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24e820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24e824: 0xac62c92c  sw          $v0, -0x36D4($v1)
    ctx->pc = 0x24e824u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56C92Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C92Cu, _value); } while (0);
    // 0x24e828: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24e828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24e82c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24e82cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24e830: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24e830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24e834: 0xa444c93a  sh          $a0, -0x36C6($v0)
    ctx->pc = 0x24e834u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56C93Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56C93Au, _value); } while (0);
    // 0x24e838: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24e838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24e83c: 0x92e40001  lbu         $a0, 0x1($s7)
    ctx->pc = 0x24e83cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 1)));
    // 0x24e840: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x24e840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x24e844: 0xa065c93c  sb          $a1, -0x36C4($v1)
    ctx->pc = 0x24e844u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x56C93Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56C93Cu, _value); } while (0);
    // 0x24e848: 0x9042c93c  lbu         $v0, -0x36C4($v0)
    ctx->pc = 0x24e848u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x56C93Cu));
    // 0x24e84c: 0x1044007e  beq         $v0, $a0, . + 4 + (0x7E << 2)
    ctx->pc = 0x24E84Cu;
    {
        const bool branch_taken_0x24e84c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x24e84c) {
            ctx->pc = 0x24EA48u;
            goto label_24ea48;
        }
    }
    ctx->pc = 0x24E854u;
    // 0x24e854: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x24e854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x24e858: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x24e858u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x24e85c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x24e85cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x24e860: 0x3c0a0057  lui         $t2, 0x57
    ctx->pc = 0x24e860u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)87 << 16));
    // 0x24e864: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x24e864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x24e868: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x24e868u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x24e86c: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x24e86cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x24e870: 0x3c190057  lui         $t9, 0x57
    ctx->pc = 0x24e870u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)87 << 16));
    // 0x24e874: 0x3c180057  lui         $t8, 0x57
    ctx->pc = 0x24e874u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)87 << 16));
    // 0x24e878: 0x3c0f0057  lui         $t7, 0x57
    ctx->pc = 0x24e878u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)87 << 16));
    // 0x24e87c: 0x3c0e0057  lui         $t6, 0x57
    ctx->pc = 0x24e87cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)87 << 16));
    // 0x24e880: 0x3c0d0057  lui         $t5, 0x57
    ctx->pc = 0x24e880u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)87 << 16));
    // 0x24e884: 0x3c0c0057  lui         $t4, 0x57
    ctx->pc = 0x24e884u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)87 << 16));
    // 0x24e888: 0x3c0b0057  lui         $t3, 0x57
    ctx->pc = 0x24e888u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)87 << 16));
    // 0x24e88c: 0x3c090057  lui         $t1, 0x57
    ctx->pc = 0x24e88cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)87 << 16));
    // 0x24e890: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x24e890u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x24e894: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x24e894u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
label_24e898:
    // 0x24e898: 0x4614c600  add.s       $f24, $f24, $f20
    ctx->pc = 0x24e898u;
    ctx->f[24] = FPU_ADD_S(ctx->f[24], ctx->f[20]);
    // 0x24e89c: 0x4615ce40  add.s       $f25, $f25, $f21
    ctx->pc = 0x24e89cu;
    ctx->f[25] = FPU_ADD_S(ctx->f[25], ctx->f[21]);
    // 0x24e8a0: 0x4616d680  add.s       $f26, $f26, $f22
    ctx->pc = 0x24e8a0u;
    ctx->f[26] = FPU_ADD_S(ctx->f[26], ctx->f[22]);
    // 0x24e8a4: 0x46180836  c.le.s      $f1, $f24
    ctx->pc = 0x24e8a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x24e8a8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x24E8A8u;
    {
        const bool branch_taken_0x24e8a8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x24E8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E8A8u;
        // 0x24e8ac: 0x4617dec0  add.s       $f27, $f27, $f23 (Delay Slot)
        ctx->f[27] = FPU_ADD_S(ctx->f[27], ctx->f[23]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e8a8) {
            ctx->pc = 0x24E8C0u;
            goto label_24e8c0;
        }
    }
    ctx->pc = 0x24E8B0u;
    // 0x24e8b0: 0x4600c024  .word       0x4600C024                   # cvt.w.s     $f0, $f24 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x24e8b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[24]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x24e8b4: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x24e8b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x24e8b8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24E8B8u;
    {
        const bool branch_taken_0x24e8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E8B8u;
        // 0x24e8bc: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e8b8) {
            ctx->pc = 0x24E8D8u;
            goto label_24e8d8;
        }
    }
    ctx->pc = 0x24E8C0u;
label_24e8c0:
    // 0x24e8c0: 0x4601c001  sub.s       $f0, $f24, $f1
    ctx->pc = 0x24e8c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[24], ctx->f[1]);
    // 0x24e8c4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x24e8c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x24e8c8: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x24e8c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x24e8cc: 0x0  nop
    ctx->pc = 0x24e8ccu;
    // NOP
    // 0x24e8d0: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x24e8d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x24e8d4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x24e8d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_24e8d8:
    // 0x24e8d8: 0x8e23c92c  lw          $v1, -0x36D4($s1)
    ctx->pc = 0x24e8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294953260)));
    // 0x24e8dc: 0x46190836  c.le.s      $f1, $f25
    ctx->pc = 0x24e8dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x24e8e0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x24E8E0u;
    {
        const bool branch_taken_0x24e8e0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x24E8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E8E0u;
        // 0x24e8e4: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e8e0) {
            ctx->pc = 0x24E8F8u;
            goto label_24e8f8;
        }
    }
    ctx->pc = 0x24E8E8u;
    // 0x24e8e8: 0x4600c824  .word       0x4600C824                   # cvt.w.s     $f0, $f25 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x24e8e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[25]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x24e8ec: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x24e8ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x24e8f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24E8F0u;
    {
        const bool branch_taken_0x24e8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E8F0u;
        // 0x24e8f4: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e8f0) {
            ctx->pc = 0x24E910u;
            goto label_24e910;
        }
    }
    ctx->pc = 0x24E8F8u;
label_24e8f8:
    // 0x24e8f8: 0x4601c801  sub.s       $f0, $f25, $f1
    ctx->pc = 0x24e8f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[25], ctx->f[1]);
    // 0x24e8fc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x24e8fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x24e900: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x24e900u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x24e904: 0x0  nop
    ctx->pc = 0x24e904u;
    // NOP
    // 0x24e908: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x24e908u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x24e90c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x24e90cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_24e910:
    // 0x24e910: 0x8e03c92c  lw          $v1, -0x36D4($s0)
    ctx->pc = 0x24e910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294953260)));
    // 0x24e914: 0x461a0836  c.le.s      $f1, $f26
    ctx->pc = 0x24e914u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[26])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x24e918: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x24E918u;
    {
        const bool branch_taken_0x24e918 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x24E91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E918u;
        // 0x24e91c: 0xa0640001  sb          $a0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e918) {
            ctx->pc = 0x24E930u;
            goto label_24e930;
        }
    }
    ctx->pc = 0x24E920u;
    // 0x24e920: 0x4600d024  .word       0x4600D024                   # cvt.w.s     $f0, $f26 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x24e920u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[26]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x24e924: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x24e924u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x24e928: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24E928u;
    {
        const bool branch_taken_0x24e928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E928u;
        // 0x24e92c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e928) {
            ctx->pc = 0x24E948u;
            goto label_24e948;
        }
    }
    ctx->pc = 0x24E930u;
label_24e930:
    // 0x24e930: 0x4601d001  sub.s       $f0, $f26, $f1
    ctx->pc = 0x24e930u;
    ctx->f[0] = FPU_SUB_S(ctx->f[26], ctx->f[1]);
    // 0x24e934: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x24e934u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x24e938: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x24e938u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x24e93c: 0x0  nop
    ctx->pc = 0x24e93cu;
    // NOP
    // 0x24e940: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x24e940u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x24e944: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x24e944u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_24e948:
    // 0x24e948: 0x8f23c92c  lw          $v1, -0x36D4($t9)
    ctx->pc = 0x24e948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 25), 4294953260)));
    // 0x24e94c: 0x461b0836  c.le.s      $f1, $f27
    ctx->pc = 0x24e94cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[27])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x24e950: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x24E950u;
    {
        const bool branch_taken_0x24e950 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x24E954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E950u;
        // 0x24e954: 0xa0640002  sb          $a0, 0x2($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e950) {
            ctx->pc = 0x24E968u;
            goto label_24e968;
        }
    }
    ctx->pc = 0x24E958u;
    // 0x24e958: 0x4600d824  .word       0x4600D824                   # cvt.w.s     $f0, $f27 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x24e958u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[27]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x24e95c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x24e95cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x24e960: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24E960u;
    {
        const bool branch_taken_0x24e960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E960u;
        // 0x24e964: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e960) {
            ctx->pc = 0x24E980u;
            goto label_24e980;
        }
    }
    ctx->pc = 0x24E968u;
label_24e968:
    // 0x24e968: 0x4601d801  sub.s       $f0, $f27, $f1
    ctx->pc = 0x24e968u;
    ctx->f[0] = FPU_SUB_S(ctx->f[27], ctx->f[1]);
    // 0x24e96c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x24e96cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x24e970: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x24e970u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x24e974: 0x0  nop
    ctx->pc = 0x24e974u;
    // NOP
    // 0x24e978: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x24e978u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x24e97c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x24e97cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_24e980:
    // 0x24e980: 0x8f03c92c  lw          $v1, -0x36D4($t8)
    ctx->pc = 0x24e980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 4294953260)));
    // 0x24e984: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24e984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e988: 0xa0640003  sb          $a0, 0x3($v1)
    ctx->pc = 0x24e988u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x24e98c: 0x91f4c93c  lbu         $s4, -0x36C4($t7)
    ctx->pc = 0x24e98cu;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294953276)));
    // 0x24e990: 0x9573c93a  lhu         $s3, -0x36C6($t3)
    ctx->pc = 0x24e990u;
    SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4294953274)));
    // 0x24e994: 0x8dc5c930  lw          $a1, -0x36D0($t6)
    ctx->pc = 0x24e994u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294953264)));
    // 0x24e998: 0x8da4c934  lw          $a0, -0x36CC($t5)
    ctx->pc = 0x24e998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294953268)));
    // 0x24e99c: 0x8d83c92c  lw          $v1, -0x36D4($t4)
    ctx->pc = 0x24e99cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294953260)));
    // 0x24e9a0: 0x14a080  sll         $s4, $s4, 2
    ctx->pc = 0x24e9a0u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x24e9a4: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x24e9a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x24e9a8: 0xb42821  addu        $a1, $a1, $s4
    ctx->pc = 0x24e9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    // 0x24e9ac: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x24E9ACu;
    {
        const bool branch_taken_0x24e9ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E9ACu;
        // 0x24e9b0: 0x942021  addu        $a0, $a0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e9ac) {
            ctx->pc = 0x24EA28u;
            goto label_24ea28;
        }
    }
    ctx->pc = 0x24E9B4u;
    // 0x24e9b4: 0x0  nop
    ctx->pc = 0x24e9b4u;
    // NOP
label_24e9b8:
    // 0x24e9b8: 0x90760000  lbu         $s6, 0x0($v1)
    ctx->pc = 0x24e9b8u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24e9bc: 0x90750001  lbu         $s5, 0x1($v1)
    ctx->pc = 0x24e9bcu;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x24e9c0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x24e9c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x24e9c4: 0x90740002  lbu         $s4, 0x2($v1)
    ctx->pc = 0x24e9c4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x24e9c8: 0x90730003  lbu         $s3, 0x3($v1)
    ctx->pc = 0x24e9c8u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x24e9cc: 0xa0b60000  sb          $s6, 0x0($a1)
    ctx->pc = 0x24e9ccu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 22));
    // 0x24e9d0: 0xa0b50001  sb          $s5, 0x1($a1)
    ctx->pc = 0x24e9d0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 21));
    // 0x24e9d4: 0xa0b40002  sb          $s4, 0x2($a1)
    ctx->pc = 0x24e9d4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 20));
    // 0x24e9d8: 0xa0b30003  sb          $s3, 0x3($a1)
    ctx->pc = 0x24e9d8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 19));
    // 0x24e9dc: 0x90760000  lbu         $s6, 0x0($v1)
    ctx->pc = 0x24e9dcu;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24e9e0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x24e9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x24e9e4: 0x90750001  lbu         $s5, 0x1($v1)
    ctx->pc = 0x24e9e4u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x24e9e8: 0x90740002  lbu         $s4, 0x2($v1)
    ctx->pc = 0x24e9e8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x24e9ec: 0x90730003  lbu         $s3, 0x3($v1)
    ctx->pc = 0x24e9ecu;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x24e9f0: 0xa0960000  sb          $s6, 0x0($a0)
    ctx->pc = 0x24e9f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 22));
    // 0x24e9f4: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x24e9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x24e9f8: 0xa0950001  sb          $s5, 0x1($a0)
    ctx->pc = 0x24e9f8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 21));
    // 0x24e9fc: 0xa0940002  sb          $s4, 0x2($a0)
    ctx->pc = 0x24e9fcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 20));
    // 0x24ea00: 0xa0930003  sb          $s3, 0x3($a0)
    ctx->pc = 0x24ea00u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 19));
    // 0x24ea04: 0x9553c93a  lhu         $s3, -0x36C6($t2)
    ctx->pc = 0x24ea04u;
    SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 4294953274)));
    // 0x24ea08: 0xd3982a  slt         $s3, $a2, $s3
    ctx->pc = 0x24ea08u;
    SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x24ea0c: 0x1660ffea  bnez        $s3, . + 4 + (-0x16 << 2)
    ctx->pc = 0x24EA0Cu;
    {
        const bool branch_taken_0x24ea0c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x24EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EA0Cu;
        // 0x24ea10: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ea0c) {
            ctx->pc = 0x24E9B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24e9b8;
        }
    }
    ctx->pc = 0x24EA14u;
    // 0x24ea14: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x24EA14u;
    {
        const bool branch_taken_0x24ea14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EA14u;
        // 0x24ea18: 0x9124c93c  lbu         $a0, -0x36C4($t1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 4294953276)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ea14) {
            ctx->pc = 0x24EA2Cu;
            goto label_24ea2c;
        }
    }
    ctx->pc = 0x24EA1Cu;
    // 0x24ea1c: 0x0  nop
    ctx->pc = 0x24ea1cu;
    // NOP
label_24ea20:
    // 0x24ea20: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x24EA20u;
    {
        const bool branch_taken_0x24ea20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EA20u;
        // 0x24ea24: 0xdfbf00a0  ld          $ra, 0xA0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ea20) {
            ctx->pc = 0x24EA80u;
            goto label_24ea80;
        }
    }
    ctx->pc = 0x24EA28u;
label_24ea28:
    // 0x24ea28: 0x9124c93c  lbu         $a0, -0x36C4($t1)
    ctx->pc = 0x24ea28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 4294953276)));
label_24ea2c:
    // 0x24ea2c: 0x92e30001  lbu         $v1, 0x1($s7)
    ctx->pc = 0x24ea2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 1)));
    // 0x24ea30: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x24ea30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x24ea34: 0xa104c93c  sb          $a0, -0x36C4($t0)
    ctx->pc = 0x24ea34u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 4294953276), (uint8_t)GPR_U32(ctx, 4));
    // 0x24ea38: 0x90e4c93c  lbu         $a0, -0x36C4($a3)
    ctx->pc = 0x24ea38u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4294953276)));
    // 0x24ea3c: 0x1483ff96  bne         $a0, $v1, . + 4 + (-0x6A << 2)
    ctx->pc = 0x24EA3Cu;
    {
        const bool branch_taken_0x24ea3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24ea3c) {
            ctx->pc = 0x24E898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24e898;
        }
    }
    ctx->pc = 0x24EA44u;
    // 0x24ea44: 0x0  nop
    ctx->pc = 0x24ea44u;
    // NOP
label_24ea48:
    // 0x24ea48: 0xc095138  jal         func_2544E0
    ctx->pc = 0x24EA48u;
    SET_GPR_U32(ctx, 31, 0x24EA50u);
    ctx->pc = 0x24EA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EA48u;
    // 0x24ea4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2544E0u, 0x24EA48u, 0x24EA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EA50u;
label_24ea50:
    // 0x24ea50: 0xc095138  jal         func_2544E0
    ctx->pc = 0x24EA50u;
    SET_GPR_U32(ctx, 31, 0x24EA58u);
    ctx->pc = 0x24EA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EA50u;
    // 0x24ea54: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2544E0u, 0x24EA50u, 0x24EA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EA58u;
label_24ea58:
    // 0x24ea58: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ea58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24ea5c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x24EA5Cu;
    SET_GPR_U32(ctx, 31, 0x24EA64u);
    ctx->pc = 0x24EA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EA5Cu;
    // 0x24ea60: 0x8c44c92c  lw          $a0, -0x36D4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x24EA5Cu, 0x24EA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EA64u;
label_24ea64:
    // 0x24ea64: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ea64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ea68: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ea68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24ea6c: 0xa460c93a  sh          $zero, -0x36C6($v1)
    ctx->pc = 0x24ea6cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56C93Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56C93Au, _value); } while (0);
    // 0x24ea70: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x24ea70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24ea74: 0xc094e50  jal         func_253940
    ctx->pc = 0x24EA74u;
    SET_GPR_U32(ctx, 31, 0x24EA7Cu);
    ctx->pc = 0x24EA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EA74u;
    // 0x24ea78: 0xac40c920  sw          $zero, -0x36E0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953248), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253940u, 0x24EA74u, 0x24EA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EA7Cu;
label_24ea7c:
    // 0x24ea7c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x24ea7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_24ea80:
    // 0x24ea80: 0xc7bb001c  lwc1        $f27, 0x1C($sp)
    ctx->pc = 0x24ea80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x24ea84: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x24ea84u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24ea88: 0xc7ba0018  lwc1        $f26, 0x18($sp)
    ctx->pc = 0x24ea88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x24ea8c: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x24ea8cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24ea90: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x24ea90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x24ea94: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x24ea94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24ea98: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x24ea98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x24ea9c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x24ea9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24eaa0: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x24eaa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x24eaa4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x24eaa4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24eaa8: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x24eaa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x24eaac: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x24eaacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24eab0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x24eab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x24eab4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x24eab4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24eab8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x24eab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x24eabc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24eabcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24eac0: 0x3e00008  jr          $ra
    ctx->pc = 0x24EAC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EAC0u;
        // 0x24eac4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EAC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EAC8u;
    // 0x24eac8: 0x0  nop
    ctx->pc = 0x24eac8u;
    // NOP
    // 0x24eacc: 0x0  nop
    ctx->pc = 0x24eaccu;
    // NOP
    // 0x24ead0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24ead0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24ead4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24ead4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24ead8: 0xc094e68  jal         func_2539A0
    ctx->pc = 0x24EAD8u;
    SET_GPR_U32(ctx, 31, 0x24EAE0u);
    ctx->pc = 0x24EADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EAD8u;
    // 0x24eadc: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539A0u, 0x24EAD8u, 0x24EAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EAE0u;
label_24eae0:
    // 0x24eae0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x24eae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24eae4: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x24EAE4u;
    {
        const bool branch_taken_0x24eae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x24eae4) {
            ctx->pc = 0x24EB50u;
            goto label_24eb50;
        }
    }
    ctx->pc = 0x24EAECu;
    // 0x24eaec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24eaecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24eaf0: 0x8c44c960  lw          $a0, -0x36A0($v0)
    ctx->pc = 0x24eaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56C960u));
    // 0x24eaf4: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x24EAF4u;
    {
        const bool branch_taken_0x24eaf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24eaf4) {
            ctx->pc = 0x24EB1Cu;
            goto label_24eb1c;
        }
    }
    ctx->pc = 0x24EAFCu;
    // 0x24eafc: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x24EAFCu;
    SET_GPR_U32(ctx, 31, 0x24EB04u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x24EAFCu, 0x24EB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EB04u;
label_24eb04:
    // 0x24eb04: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24eb04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24eb08: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24eb08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24eb0c: 0xac40c960  sw          $zero, -0x36A0($v0)
    ctx->pc = 0x24eb0cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56C960u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C960u, _value); } while (0);
    // 0x24eb10: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24eb10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24eb14: 0xac60c964  sw          $zero, -0x369C($v1)
    ctx->pc = 0x24eb14u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56C964u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C964u, _value); } while (0);
    // 0x24eb18: 0xac40c968  sw          $zero, -0x3698($v0)
    ctx->pc = 0x24eb18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56C968u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C968u, _value); } while (0);
label_24eb1c:
    // 0x24eb1c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24eb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24eb20: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24eb20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24eb24: 0xa040c96d  sb          $zero, -0x3693($v0)
    ctx->pc = 0x24eb24u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56C96Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56C96Du, _value); } while (0);
    // 0x24eb28: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x24eb28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x24eb2c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24eb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24eb30: 0xa460c940  sh          $zero, -0x36C0($v1)
    ctx->pc = 0x24eb30u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56C940u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56C940u, _value); } while (0);
    // 0x24eb34: 0xa440c942  sh          $zero, -0x36BE($v0)
    ctx->pc = 0x24eb34u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56C942u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56C942u, _value); } while (0);
    // 0x24eb38: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24eb38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24eb3c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24eb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24eb40: 0xa460c944  sh          $zero, -0x36BC($v1)
    ctx->pc = 0x24eb40u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56C944u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56C944u, _value); } while (0);
    // 0x24eb44: 0xa440c946  sh          $zero, -0x36BA($v0)
    ctx->pc = 0x24eb44u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56C946u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56C946u, _value); } while (0);
    // 0x24eb48: 0xc094e70  jal         func_2539C0
    ctx->pc = 0x24EB48u;
    SET_GPR_U32(ctx, 31, 0x24EB50u);
    ctx->pc = 0x24EB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EB48u;
    // 0x24eb4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539C0u, 0x24EB48u, 0x24EB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EB50u;
label_24eb50:
    // 0x24eb50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24eb50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24eb54: 0x3e00008  jr          $ra
    ctx->pc = 0x24EB54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EB54u;
        // 0x24eb58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EB54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EB5Cu;
    // 0x24eb5c: 0x0  nop
    ctx->pc = 0x24eb5cu;
    // NOP
    // 0x24eb60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24eb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24eb64: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24eb64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24eb68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24eb68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24eb6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24eb6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24eb70: 0x9063c96c  lbu         $v1, -0x3694($v1)
    ctx->pc = 0x24eb70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x56C96Cu));
    // 0x24eb74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24eb74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb78: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x24eb78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24eb7c: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24EB7Cu;
    {
        const bool branch_taken_0x24eb7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x24eb7c) {
            ctx->pc = 0x24EB8Cu;
            goto label_24eb8c;
        }
    }
    ctx->pc = 0x24EB84u;
    // 0x24eb84: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x24EB84u;
    {
        const bool branch_taken_0x24eb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EB84u;
        // 0x24eb88: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eb84) {
            ctx->pc = 0x24EBB8u;
            goto label_24ebb8;
        }
    }
    ctx->pc = 0x24EB8Cu;
label_24eb8c:
    // 0x24eb8c: 0xc094e68  jal         func_2539A0
    ctx->pc = 0x24EB8Cu;
    SET_GPR_U32(ctx, 31, 0x24EB94u);
    ctx->pc = 0x24EB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EB8Cu;
    // 0x24eb90: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539A0u, 0x24EB8Cu, 0x24EB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EB94u;
label_24eb94:
    // 0x24eb94: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x24eb94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24eb98: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x24EB98u;
    {
        const bool branch_taken_0x24eb98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x24eb98) {
            ctx->pc = 0x24EBB4u;
            goto label_24ebb4;
        }
    }
    ctx->pc = 0x24EBA0u;
    // 0x24eba0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24eba0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24eba4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24eba4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24eba8: 0x9084c96d  lbu         $a0, -0x3693($a0)
    ctx->pc = 0x24eba8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x56C96Du));
    // 0x24ebac: 0x902026  xor         $a0, $a0, $s0
    ctx->pc = 0x24ebacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 16));
    // 0x24ebb0: 0xa064c96d  sb          $a0, -0x3693($v1)
    ctx->pc = 0x24ebb0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294953325), (uint8_t)GPR_U32(ctx, 4));
label_24ebb4:
    // 0x24ebb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24ebb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24ebb8:
    // 0x24ebb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24ebb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ebbc: 0x3e00008  jr          $ra
    ctx->pc = 0x24EBBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EBBCu;
        // 0x24ebc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EBBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EBC4u;
    // 0x24ebc4: 0x0  nop
    ctx->pc = 0x24ebc4u;
    // NOP
    // 0x24ebc8: 0x0  nop
    ctx->pc = 0x24ebc8u;
    // NOP
    // 0x24ebcc: 0x0  nop
    ctx->pc = 0x24ebccu;
    // NOP
    // 0x24ebd0: 0x3e00008  jr          $ra
    ctx->pc = 0x24EBD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EBD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EBD8u;
    // 0x24ebd8: 0x0  nop
    ctx->pc = 0x24ebd8u;
    // NOP
    // 0x24ebdc: 0x0  nop
    ctx->pc = 0x24ebdcu;
    // NOP
    // 0x24ebe0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24ebe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24ebe4: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x24ebe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x24ebe8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x24ebe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x24ebec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24ebecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24ebf0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24ebf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24ebf4: 0xc094e68  jal         func_2539A0
    ctx->pc = 0x24EBF4u;
    SET_GPR_U32(ctx, 31, 0x24EBFCu);
    ctx->pc = 0x24EBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EBF4u;
    // 0x24ebf8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539A0u, 0x24EBF4u, 0x24EBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EBFCu;
label_24ebfc:
    // 0x24ebfc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24ebfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24ec00: 0x14430060  bne         $v0, $v1, . + 4 + (0x60 << 2)
    ctx->pc = 0x24EC00u;
    {
        const bool branch_taken_0x24ec00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x24ec00) {
            ctx->pc = 0x24ED84u;
            goto label_24ed84;
        }
    }
    ctx->pc = 0x24EC08u;
    // 0x24ec08: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24ec08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24ec0c: 0xc093d68  jal         func_24F5A0
    ctx->pc = 0x24EC0Cu;
    SET_GPR_U32(ctx, 31, 0x24EC14u);
    ctx->pc = 0x24EC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EC0Cu;
    // 0x24ec10: 0x2484c944  addiu       $a0, $a0, -0x36BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F5A0u, 0x24EC0Cu, 0x24EC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EC14u;
label_24ec14:
    // 0x24ec14: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24ec14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24ec18: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x24ec18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x24ec1c: 0x2484c940  addiu       $a0, $a0, -0x36C0
    ctx->pc = 0x24ec1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953280));
    // 0x24ec20: 0xc093d50  jal         func_24F540
    ctx->pc = 0x24EC20u;
    SET_GPR_U32(ctx, 31, 0x24EC28u);
    ctx->pc = 0x24EC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EC20u;
    // 0x24ec24: 0x24a5c944  addiu       $a1, $a1, -0x36BC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F540u, 0x24EC20u, 0x24EC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EC28u;
label_24ec28:
    // 0x24ec28: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24ec28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24ec2c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x24ec2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x24ec30: 0x2484c948  addiu       $a0, $a0, -0x36B8
    ctx->pc = 0x24ec30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953288));
    // 0x24ec34: 0xc093d34  jal         func_24F4D0
    ctx->pc = 0x24EC34u;
    SET_GPR_U32(ctx, 31, 0x24EC3Cu);
    ctx->pc = 0x24EC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EC34u;
    // 0x24ec38: 0x24a5c94c  addiu       $a1, $a1, -0x36B4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F4D0u, 0x24EC34u, 0x24EC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EC3Cu;
label_24ec3c:
    // 0x24ec3c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ec3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24ec40: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24ec40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24ec44: 0x2442c94c  addiu       $v0, $v0, -0x36B4
    ctx->pc = 0x24ec44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953292));
    // 0x24ec48: 0x2484c948  addiu       $a0, $a0, -0x36B8
    ctx->pc = 0x24ec48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953288));
    // 0x24ec4c: 0x84490000  lh          $t1, 0x0($v0)
    ctx->pc = 0x24ec4cu;
    SET_GPR_S32(ctx, 9, (int16_t)FAST_READ16(0x56C94Cu));
    // 0x24ec50: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x24ec50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x24ec54: 0x84470002  lh          $a3, 0x2($v0)
    ctx->pc = 0x24ec54u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x56C94Eu));
    // 0x24ec58: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ec58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ec5c: 0x84880000  lh          $t0, 0x0($a0)
    ctx->pc = 0x24ec5cu;
    SET_GPR_S32(ctx, 8, (int16_t)FAST_READ16(0x56C948u));
    // 0x24ec60: 0x84860002  lh          $a2, 0x2($a0)
    ctx->pc = 0x24ec60u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x56C94Au));
    // 0x24ec64: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ec64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24ec68: 0x1284023  subu        $t0, $t1, $t0
    ctx->pc = 0x24ec68u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x24ec6c: 0x8c44c960  lw          $a0, -0x36A0($v0)
    ctx->pc = 0x24ec6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953312)));
    // 0x24ec70: 0xe61023  subu        $v0, $a3, $a2
    ctx->pc = 0x24ec70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x24ec74: 0x25060001  addiu       $a2, $t0, 0x1
    ctx->pc = 0x24ec74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x24ec78: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x24ec78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24ec7c: 0xa4a6c950  sh          $a2, -0x36B0($a1)
    ctx->pc = 0x24ec7cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4294953296), (uint16_t)GPR_U32(ctx, 6));
    // 0x24ec80: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x24EC80u;
    {
        const bool branch_taken_0x24ec80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EC80u;
        // 0x24ec84: 0xa462c952  sh          $v0, -0x36AE($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4294953298), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ec80) {
            ctx->pc = 0x24ECA8u;
            goto label_24eca8;
        }
    }
    ctx->pc = 0x24EC88u;
    // 0x24ec88: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x24EC88u;
    SET_GPR_U32(ctx, 31, 0x24EC90u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x24EC88u, 0x24EC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EC90u;
label_24ec90:
    // 0x24ec90: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ec90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24ec94: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ec94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ec98: 0xac40c960  sw          $zero, -0x36A0($v0)
    ctx->pc = 0x24ec98u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56C960u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C960u, _value); } while (0);
    // 0x24ec9c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ec9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24eca0: 0xac60c964  sw          $zero, -0x369C($v1)
    ctx->pc = 0x24eca0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56C964u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C964u, _value); } while (0);
    // 0x24eca4: 0xac40c968  sw          $zero, -0x3698($v0)
    ctx->pc = 0x24eca4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56C968u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C968u, _value); } while (0);
label_24eca8:
    // 0x24eca8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24eca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24ecac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x24ecacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24ecb0: 0x8c42c95c  lw          $v0, -0x36A4($v0)
    ctx->pc = 0x24ecb0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C95Cu));
    // 0x24ecb4: 0xc053d10  jal         func_14F440
    ctx->pc = 0x24ECB4u;
    SET_GPR_U32(ctx, 31, 0x24ECBCu);
    ctx->pc = 0x24ECB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ECB4u;
    // 0x24ecb8: 0x22040  sll         $a0, $v0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x24ECB4u, 0x24ECBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ECBCu;
label_24ecbc:
    // 0x24ecbc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ecbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ecc0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24ecc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24ecc4: 0xac62c960  sw          $v0, -0x36A0($v1)
    ctx->pc = 0x24ecc4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56C960u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C960u, _value); } while (0);
    // 0x24ecc8: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x24ecc8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x24eccc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ecccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ecd0: 0xac82c964  sw          $v0, -0x369C($a0)
    ctx->pc = 0x24ecd0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56C964u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C964u, _value); } while (0);
    // 0x24ecd4: 0x8c66c95c  lw          $a2, -0x36A4($v1)
    ctx->pc = 0x24ecd4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56C95Cu));
    // 0x24ecd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24ecd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ecdc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ecdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ece0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x24ece0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x24ece4: 0x8c65c954  lw          $a1, -0x36AC($v1)
    ctx->pc = 0x24ece4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x56C954u));
    // 0x24ece8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x24ECE8u;
    SET_GPR_U32(ctx, 31, 0x24ECF0u);
    ctx->pc = 0x24ECECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ECE8u;
    // 0x24ecec: 0xace2c968  sw          $v0, -0x3698($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294953320), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x24ECE8u, 0x24ECF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ECF0u;
label_24ecf0:
    // 0x24ecf0: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x24ecf0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x24ecf4: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x24ecf4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x24ecf8: 0x2631c948  addiu       $s1, $s1, -0x36B8
    ctx->pc = 0x24ecf8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294953288));
    // 0x24ecfc: 0x2610c94c  addiu       $s0, $s0, -0x36B4
    ctx->pc = 0x24ecfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953292));
    // 0x24ed00: 0x86320002  lh          $s2, 0x2($s1)
    ctx->pc = 0x24ed00u;
    SET_GPR_S32(ctx, 18, (int16_t)FAST_READ16(0x56C94Au));
    // 0x24ed04: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x24ed04u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C94Eu));
    // 0x24ed08: 0x52082a  slt         $at, $v0, $s2
    ctx->pc = 0x24ed08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x24ed0c: 0x14200018  bnez        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x24ED0Cu;
    {
        const bool branch_taken_0x24ed0c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ed0c) {
            ctx->pc = 0x24ED70u;
            goto label_24ed70;
        }
    }
    ctx->pc = 0x24ED14u;
label_24ed14:
    // 0x24ed14: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ed14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24ed18: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x24ed18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x24ed1c: 0x8446c950  lh          $a2, -0x36B0($v0)
    ctx->pc = 0x24ed1cu;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x56C950u));
    // 0x24ed20: 0x2431023  subu        $v0, $s2, $v1
    ctx->pc = 0x24ed20u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x24ed24: 0xc22018  mult        $a0, $a2, $v0
    ctx->pc = 0x24ed24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x24ed28: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ed28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24ed2c: 0x8c43c968  lw          $v1, -0x3698($v0)
    ctx->pc = 0x24ed2cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56C968u));
    // 0x24ed30: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ed30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24ed34: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x24ed34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24ed38: 0x8442c958  lh          $v0, -0x36A8($v0)
    ctx->pc = 0x24ed38u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C958u));
    // 0x24ed3c: 0x70522818  mult1       $a1, $v0, $s2
    ctx->pc = 0x24ed3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x24ed40: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ed40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24ed44: 0x8c43c954  lw          $v1, -0x36AC($v0)
    ctx->pc = 0x24ed44u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56C954u));
    // 0x24ed48: 0x86220000  lh          $v0, 0x0($s1)
    ctx->pc = 0x24ed48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24ed4c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x24ed4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x24ed50: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x24ED50u;
    SET_GPR_U32(ctx, 31, 0x24ED58u);
    ctx->pc = 0x24ED54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ED50u;
    // 0x24ed54: 0x622821  addu        $a1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x24ED50u, 0x24ED58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ED58u;
label_24ed58:
    // 0x24ed58: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x24ed58u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x24ed5c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x24ed5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x24ed60: 0x52082a  slt         $at, $v0, $s2
    ctx->pc = 0x24ed60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x24ed64: 0x1020ffeb  beqz        $at, . + 4 + (-0x15 << 2)
    ctx->pc = 0x24ED64u;
    {
        const bool branch_taken_0x24ed64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ed64) {
            ctx->pc = 0x24ED14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ed14;
        }
    }
    ctx->pc = 0x24ED6Cu;
    // 0x24ed6c: 0x0  nop
    ctx->pc = 0x24ed6cu;
    // NOP
label_24ed70:
    // 0x24ed70: 0xc093c88  jal         func_24F220
    ctx->pc = 0x24ED70u;
    SET_GPR_U32(ctx, 31, 0x24ED78u);
    ctx->pc = 0x24F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F220u, 0x24ED70u, 0x24ED78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ED78u;
label_24ed78:
    // 0x24ed78: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x24ed78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x24ed7c: 0xc094e70  jal         func_2539C0
    ctx->pc = 0x24ED7Cu;
    SET_GPR_U32(ctx, 31, 0x24ED84u);
    ctx->pc = 0x24ED80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ED7Cu;
    // 0x24ed80: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539C0u, 0x24ED7Cu, 0x24ED84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ED84u;
label_24ed84:
    // 0x24ed84: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x24ed84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24ed88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24ed88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24ed8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24ed8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24ed90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24ed90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ed94: 0x3e00008  jr          $ra
    ctx->pc = 0x24ED94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24ED98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ED94u;
        // 0x24ed98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24ED94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24ED9Cu;
    // 0x24ed9c: 0x0  nop
    ctx->pc = 0x24ed9cu;
    // NOP
    // 0x24eda0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24eda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24eda4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24eda4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24eda8: 0xc094e68  jal         func_2539A0
    ctx->pc = 0x24EDA8u;
    SET_GPR_U32(ctx, 31, 0x24EDB0u);
    ctx->pc = 0x24EDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EDA8u;
    // 0x24edac: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539A0u, 0x24EDA8u, 0x24EDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EDB0u;
label_24edb0:
    // 0x24edb0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24EDB0u;
    {
        const bool branch_taken_0x24edb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24edb0) {
            ctx->pc = 0x24EDC4u;
            goto label_24edc4;
        }
    }
    ctx->pc = 0x24EDB8u;
    // 0x24edb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24edb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24edbc: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x24EDBCu;
    {
        const bool branch_taken_0x24edbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x24edbc) {
            ctx->pc = 0x24EDFCu;
            goto label_24edfc;
        }
    }
    ctx->pc = 0x24EDC4u;
label_24edc4:
    // 0x24edc4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24edc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24edc8: 0xc093d68  jal         func_24F5A0
    ctx->pc = 0x24EDC8u;
    SET_GPR_U32(ctx, 31, 0x24EDD0u);
    ctx->pc = 0x24EDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EDC8u;
    // 0x24edcc: 0x2484c940  addiu       $a0, $a0, -0x36C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F5A0u, 0x24EDC8u, 0x24EDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EDD0u;
label_24edd0:
    // 0x24edd0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24edd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24edd4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24edd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24edd8: 0x8447c940  lh          $a3, -0x36C0($v0)
    ctx->pc = 0x24edd8u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x56C940u));
    // 0x24eddc: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x24eddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x24ede0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x24ede0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24ede4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24ede4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24ede8: 0xa467c944  sh          $a3, -0x36BC($v1)
    ctx->pc = 0x24ede8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x56C944u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56C944u, _value); } while (0);
    // 0x24edec: 0x8446c942  lh          $a2, -0x36BE($v0)
    ctx->pc = 0x24edecu;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x56C942u));
    // 0x24edf0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24edf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24edf4: 0xc094e70  jal         func_2539C0
    ctx->pc = 0x24EDF4u;
    SET_GPR_U32(ctx, 31, 0x24EDFCu);
    ctx->pc = 0x24EDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EDF4u;
    // 0x24edf8: 0xa446c946  sh          $a2, -0x36BA($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4294953286), (uint16_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539C0u, 0x24EDF4u, 0x24EDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EDFCu;
label_24edfc:
    // 0x24edfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24edfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ee00: 0x3e00008  jr          $ra
    ctx->pc = 0x24EE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EE00u;
        // 0x24ee04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EE08u;
    // 0x24ee08: 0x0  nop
    ctx->pc = 0x24ee08u;
    // NOP
    // 0x24ee0c: 0x0  nop
    ctx->pc = 0x24ee0cu;
    // NOP
    // 0x24ee10: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24ee10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24ee14: 0x3e00008  jr          $ra
    ctx->pc = 0x24EE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EE14u;
        // 0x24ee18: 0xa064c96c  sb          $a0, -0x3694($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294953324), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EE1Cu;
    // 0x24ee1c: 0x0  nop
    ctx->pc = 0x24ee1cu;
    // NOP
    ctx->pc = 0x24ee20u;
}
