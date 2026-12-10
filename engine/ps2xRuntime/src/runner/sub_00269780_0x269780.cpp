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

// Function: sub_00269780
// Address: 0x269780 - 0x269b40
void sub_00269780_0x269780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269780_0x269780");
#endif

    switch (ctx->pc) {
        case 0x2697e8u: goto label_2697e8;
        case 0x2697f4u: goto label_2697f4;
        case 0x269810u: goto label_269810;
        case 0x269854u: goto label_269854;
        case 0x269884u: goto label_269884;
        case 0x269968u: goto label_269968;
        case 0x26998cu: goto label_26998c;
        case 0x269a90u: goto label_269a90;
        case 0x269aa4u: goto label_269aa4;
        case 0x269ab0u: goto label_269ab0;
        case 0x269abcu: goto label_269abc;
        case 0x269ac4u: goto label_269ac4;
        case 0x269accu: goto label_269acc;
        case 0x269ad4u: goto label_269ad4;
        case 0x269adcu: goto label_269adc;
        case 0x269ae4u: goto label_269ae4;
        case 0x269aecu: goto label_269aec;
        case 0x269af4u: goto label_269af4;
        case 0x269afcu: goto label_269afc;
        default: break;
    }

    ctx->pc = 0x269780u;

label_269780:
    // 0x269780: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x269780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x269784: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x269784u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x269788: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x269788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x26978c: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x26978cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x269790: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x269790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x269794: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x269794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x269798: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x269798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26979c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x26979cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2697a0: 0x90860012  lbu         $a2, 0x12($a0)
    ctx->pc = 0x2697a0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x2697a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2697a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2697a8: 0x90830011  lbu         $v1, 0x11($a0)
    ctx->pc = 0x2697a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x2697ac: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x2697acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2697b0: 0x462023  subu        $a0, $v0, $a2
    ctx->pc = 0x2697b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2697b4: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2697b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2697b8: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2697b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2697bc: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2697bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2697c0: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x2697c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2697c4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2697c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2697c8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2697c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2697cc: 0x41a00  sll         $v1, $a0, 8
    ctx->pc = 0x2697ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x2697d0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2697d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2697d4: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2697d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2697d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2697d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2697dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2697dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2697e0: 0xc2598d8  jal         func_966360
    ctx->pc = 0x2697E0u;
    SET_GPR_U32(ctx, 31, 0x2697E8u);
    ctx->pc = 0x2697E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2697E0u;
    // 0x2697e4: 0x245200f8  addiu       $s2, $v0, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x966360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x966360u, 0x2697E0u, 0x2697E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2697E8u;
label_2697e8:
    // 0x2697e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2697e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2697ec: 0xc2598d8  jal         func_966360
    ctx->pc = 0x2697ECu;
    SET_GPR_U32(ctx, 31, 0x2697F4u);
    ctx->pc = 0x2697F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2697ECu;
    // 0x2697f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x966360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x966360u, 0x2697ECu, 0x2697F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2697F4u;
label_2697f4:
    // 0x2697f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2697f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2697f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2697f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2697fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2697fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269800: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x269800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x269804: 0x904221b8  lbu         $v0, 0x21B8($v0)
    ctx->pc = 0x269804u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5721B8u));
    // 0x269808: 0xc09a584  jal         func_269610
    ctx->pc = 0x269808u;
    SET_GPR_U32(ctx, 31, 0x269810u);
    ctx->pc = 0x26980Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269808u;
    // 0x26980c: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269610u, 0x269808u, 0x269810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269810u;
label_269810:
    // 0x269810: 0x92440005  lbu         $a0, 0x5($s2)
    ctx->pc = 0x269810u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x269814: 0x2a23000a  slti        $v1, $s1, 0xA
    ctx->pc = 0x269814u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x269818: 0xa2440004  sb          $a0, 0x4($s2)
    ctx->pc = 0x269818u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x26981c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x26981Cu;
    {
        const bool branch_taken_0x26981c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x269820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26981Cu;
        // 0x269820: 0xa2400006  sb          $zero, 0x6($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 6), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26981c) {
            ctx->pc = 0x269830u;
            goto label_269830;
        }
    }
    ctx->pc = 0x269824u;
    // 0x269824: 0x2a01000a  slti        $at, $s0, 0xA
    ctx->pc = 0x269824u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x269828: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x269828u;
    {
        const bool branch_taken_0x269828 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x269828) {
            ctx->pc = 0x2698A0u;
            goto label_2698a0;
        }
    }
    ctx->pc = 0x269830u;
label_269830:
    // 0x269830: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x269830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x269834: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x269834u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x269838: 0xc44c0010  lwc1        $f12, 0x10($v0)
    ctx->pc = 0x269838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x26983c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x26983cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x269840: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x269840u;
    {
        const bool branch_taken_0x269840 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x269840) {
            ctx->pc = 0x269844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269840u;
            // 0x269844: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26984Cu;
            goto label_26984c;
        }
    }
    ctx->pc = 0x269848u;
    // 0x269848: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x269848u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_26984c:
    // 0x26984c: 0xc2e9968  jal         func_BA65A0
    ctx->pc = 0x26984Cu;
    SET_GPR_U32(ctx, 31, 0x269854u);
    ctx->pc = 0x269850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26984Cu;
    // 0x269850: 0xc44d0018  lwc1        $f13, 0x18($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA65A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA65A0u, 0x26984Cu, 0x269854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269854u;
label_269854:
    // 0x269854: 0x2621826  xor         $v1, $s3, $v0
    ctx->pc = 0x269854u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 2));
    // 0x269858: 0x230082a  slt         $at, $s1, $s0
    ctx->pc = 0x269858u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x26985c: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x26985Cu;
    {
        const bool branch_taken_0x26985c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x269860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26985Cu;
        // 0x269860: 0x2c630001  sltiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26985c) {
            ctx->pc = 0x269884u;
            goto label_269884;
        }
    }
    ctx->pc = 0x269864u;
    // 0x269864: 0x50600002  beql        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x269864u;
    {
        const bool branch_taken_0x269864 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x269864) {
            ctx->pc = 0x269868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269864u;
            // 0x269868: 0x2a230003  slti        $v1, $s1, 0x3 (Delay Slot)
            SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x269870u;
            goto label_269870;
        }
    }
    ctx->pc = 0x26986Cu;
    // 0x26986c: 0x2a230006  slti        $v1, $s1, 0x6
    ctx->pc = 0x26986cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)6) ? 1 : 0);
label_269870:
    // 0x269870: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x269870u;
    {
        const bool branch_taken_0x269870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x269870) {
            ctx->pc = 0x2698A0u;
            goto label_2698a0;
        }
    }
    ctx->pc = 0x269878u;
    // 0x269878: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x269878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26987c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26987Cu;
    {
        const bool branch_taken_0x26987c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26987Cu;
        // 0x269880: 0xa2430006  sb          $v1, 0x6($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 6), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26987c) {
            ctx->pc = 0x2698A0u;
            goto label_2698a0;
        }
    }
    ctx->pc = 0x269884u;
label_269884:
    // 0x269884: 0x50600002  beql        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x269884u;
    {
        const bool branch_taken_0x269884 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x269884) {
            ctx->pc = 0x269888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269884u;
            // 0x269888: 0x2a030003  slti        $v1, $s0, 0x3 (Delay Slot)
            SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x269890u;
            goto label_269890;
        }
    }
    ctx->pc = 0x26988Cu;
    // 0x26988c: 0x2a030006  slti        $v1, $s0, 0x6
    ctx->pc = 0x26988cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
label_269890:
    // 0x269890: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x269890u;
    {
        const bool branch_taken_0x269890 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x269890) {
            ctx->pc = 0x2698A0u;
            goto label_2698a0;
        }
    }
    ctx->pc = 0x269898u;
    // 0x269898: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x269898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26989c: 0xa2430006  sb          $v1, 0x6($s2)
    ctx->pc = 0x26989cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 6), (uint8_t)GPR_U32(ctx, 3));
label_2698a0:
    // 0x2698a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2698a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2698a4: 0xa2430007  sb          $v1, 0x7($s2)
    ctx->pc = 0x2698a4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x2698a8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2698a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2698ac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2698acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2698b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2698b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2698b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2698b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2698b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2698b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2698bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2698BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2698C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2698BCu;
        // 0x2698c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2698BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2698C4u;
    // 0x2698c4: 0x0  nop
    ctx->pc = 0x2698c4u;
    // NOP
    // 0x2698c8: 0x0  nop
    ctx->pc = 0x2698c8u;
    // NOP
    // 0x2698cc: 0x0  nop
    ctx->pc = 0x2698ccu;
    // NOP
    // 0x2698d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2698d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2698d4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2698d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2698d8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2698d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2698dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2698dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2698e0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2698e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2698e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2698e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2698e8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2698e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2698ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2698ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2698f0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2698f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2698f4: 0x94c20004  lhu         $v0, 0x4($a2)
    ctx->pc = 0x2698f4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2698f8: 0x10400072  beqz        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x2698F8u;
    {
        const bool branch_taken_0x2698f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2698FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2698F8u;
        // 0x2698fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2698f8) {
            ctx->pc = 0x269AC4u;
            goto label_269ac4;
        }
    }
    ctx->pc = 0x269900u;
    // 0x269900: 0x96220014  lhu         $v0, 0x14($s1)
    ctx->pc = 0x269900u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x269904: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x269904u;
    {
        const bool branch_taken_0x269904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x269904) {
            ctx->pc = 0x269AC4u;
            goto label_269ac4;
        }
    }
    ctx->pc = 0x26990Cu;
    // 0x26990c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26990cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x269910: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x269910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x269914: 0xa04321e0  sb          $v1, 0x21E0($v0)
    ctx->pc = 0x269914u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5721E0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721E0u, _value); } while (0);
    // 0x269918: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x269918u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x26991c: 0x92690000  lbu         $t1, 0x0($s3)
    ctx->pc = 0x26991cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x269920: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x269920u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x269924: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x269924u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x269928: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x269928u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x26992c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26992cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x269930: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x269930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x269934: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x269934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x269938: 0xa10921e1  sb          $t1, 0x21E1($t0)
    ctx->pc = 0x269938u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x5721E1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721E1u, _value); } while (0);
    // 0x26993c: 0x92480000  lbu         $t0, 0x0($s2)
    ctx->pc = 0x26993cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x269940: 0xa0e821e2  sb          $t0, 0x21E2($a3)
    ctx->pc = 0x269940u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x5721E2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721E2u, _value); } while (0);
    // 0x269944: 0x92670012  lbu         $a3, 0x12($s3)
    ctx->pc = 0x269944u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x269948: 0xa0c721e3  sb          $a3, 0x21E3($a2)
    ctx->pc = 0x269948u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x5721E3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721E3u, _value); } while (0);
    // 0x26994c: 0x92460012  lbu         $a2, 0x12($s2)
    ctx->pc = 0x26994cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x269950: 0xa0a621e4  sb          $a2, 0x21E4($a1)
    ctx->pc = 0x269950u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5721E4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721E4u, _value); } while (0);
    // 0x269954: 0x92650011  lbu         $a1, 0x11($s3)
    ctx->pc = 0x269954u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x269958: 0xa06521e5  sb          $a1, 0x21E5($v1)
    ctx->pc = 0x269958u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5721E5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721E5u, _value); } while (0);
    // 0x26995c: 0x92430011  lbu         $v1, 0x11($s2)
    ctx->pc = 0x26995cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x269960: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x269960u;
    SET_GPR_U32(ctx, 31, 0x269968u);
    ctx->pc = 0x269964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269960u;
    // 0x269964: 0xa04321e4  sb          $v1, 0x21E4($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 8676), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x269960u, 0x269968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269968u;
label_269968:
    // 0x269968: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x269968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x26996c: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x26996cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x269970: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x269970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x269974: 0x2442a9a0  addiu       $v0, $v0, -0x5660
    ctx->pc = 0x269974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945184));
    // 0x269978: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x269978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26997c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x26997cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x269980: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x269980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x269984: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x269984u;
    SET_GPR_U32(ctx, 31, 0x26998Cu);
    ctx->pc = 0x269988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269984u;
    // 0x269988: 0xac4321e8  sw          $v1, 0x21E8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8680), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x269984u, 0x26998Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26998Cu;
label_26998c:
    // 0x26998c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x26998cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x269990: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x269990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x269994: 0x2442a9a0  addiu       $v0, $v0, -0x5660
    ctx->pc = 0x269994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945184));
    // 0x269998: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x269998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26999c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x26999cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2699a0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2699a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2699a4: 0xac4421ec  sw          $a0, 0x21EC($v0)
    ctx->pc = 0x2699a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5721ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5721ECu, _value); } while (0);
    // 0x2699a8: 0x3c036666  lui         $v1, 0x6666
    ctx->pc = 0x2699a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26214 << 16));
    // 0x2699ac: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x2699acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2699b0: 0x34636667  ori         $v1, $v1, 0x6667
    ctx->pc = 0x2699b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26215);
    // 0x2699b4: 0x620018  mult        $zero, $v1, $v0
    ctx->pc = 0x2699b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2699b8: 0x24fc2  srl         $t1, $v0, 31
    ctx->pc = 0x2699b8u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x2699bc: 0x0  nop
    ctx->pc = 0x2699bcu;
    // NOP
    // 0x2699c0: 0x2010  mfhi        $a0
    ctx->pc = 0x2699c0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2699c4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2699c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2699c8: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x2699c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x2699cc: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x2699ccu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x2699d0: 0x24422468  addiu       $v0, $v0, 0x2468
    ctx->pc = 0x2699d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9320));
    // 0x2699d4: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x2699d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x2699d8: 0x42843  sra         $a1, $a0, 1
    ctx->pc = 0x2699d8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 4), 1));
    // 0x2699dc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2699dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2699e0: 0xa94821  addu        $t1, $a1, $t1
    ctx->pc = 0x2699e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x2699e4: 0x27a40058  addiu       $a0, $sp, 0x58
    ctx->pc = 0x2699e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2699e8: 0xa4c921f0  sh          $t1, 0x21F0($a2)
    ctx->pc = 0x2699e8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 8688), (uint16_t)GPR_U32(ctx, 9));
    // 0x2699ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2699ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2699f0: 0x96290014  lhu         $t1, 0x14($s1)
    ctx->pc = 0x2699f0u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x2699f4: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x2699f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2699f8: 0x94e721f0  lhu         $a3, 0x21F0($a3)
    ctx->pc = 0x2699f8u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 8688)));
    // 0x2699fc: 0xa50921f2  sh          $t1, 0x21F2($t0)
    ctx->pc = 0x2699fcu;
    WRITE16(ADD32(GPR_U32(ctx, 8), 8690), (uint16_t)GPR_U32(ctx, 9));
    // 0x269a00: 0x926a0012  lbu         $t2, 0x12($s3)
    ctx->pc = 0x269a00u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x269a04: 0x92690011  lbu         $t1, 0x11($s3)
    ctx->pc = 0x269a04u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x269a08: 0x946321f2  lhu         $v1, 0x21F2($v1)
    ctx->pc = 0x269a08u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x5721F2u));
    // 0x269a0c: 0xa4100  sll         $t0, $t2, 4
    ctx->pc = 0x269a0cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x269a10: 0x10a5023  subu        $t2, $t0, $t2
    ctx->pc = 0x269a10u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x269a14: 0x94100  sll         $t0, $t1, 4
    ctx->pc = 0x269a14u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x269a18: 0x1094823  subu        $t1, $t0, $t1
    ctx->pc = 0x269a18u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x269a1c: 0xa40c0  sll         $t0, $t2, 3
    ctx->pc = 0x269a1cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x269a20: 0x10a5023  subu        $t2, $t0, $t2
    ctx->pc = 0x269a20u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x269a24: 0x940c0  sll         $t0, $t1, 3
    ctx->pc = 0x269a24u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x269a28: 0x1094023  subu        $t0, $t0, $t1
    ctx->pc = 0x269a28u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x269a2c: 0xa4a00  sll         $t1, $t2, 8
    ctx->pc = 0x269a2cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 8));
    // 0x269a30: 0x840c0  sll         $t0, $t0, 3
    ctx->pc = 0x269a30u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x269a34: 0x494821  addu        $t1, $v0, $t1
    ctx->pc = 0x269a34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x269a38: 0x1094821  addu        $t1, $t0, $t1
    ctx->pc = 0x269a38u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x269a3c: 0x95280000  lhu         $t0, 0x0($t1)
    ctx->pc = 0x269a3cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x269a40: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x269a40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x269a44: 0xa5270000  sh          $a3, 0x0($t1)
    ctx->pc = 0x269a44u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x269a48: 0x92490012  lbu         $t1, 0x12($s2)
    ctx->pc = 0x269a48u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x269a4c: 0x92480011  lbu         $t0, 0x11($s2)
    ctx->pc = 0x269a4cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x269a50: 0x93900  sll         $a3, $t1, 4
    ctx->pc = 0x269a50u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x269a54: 0xe94823  subu        $t1, $a3, $t1
    ctx->pc = 0x269a54u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x269a58: 0x83900  sll         $a3, $t0, 4
    ctx->pc = 0x269a58u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x269a5c: 0xe84023  subu        $t0, $a3, $t0
    ctx->pc = 0x269a5cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x269a60: 0x938c0  sll         $a3, $t1, 3
    ctx->pc = 0x269a60u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x269a64: 0xe94823  subu        $t1, $a3, $t1
    ctx->pc = 0x269a64u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x269a68: 0x838c0  sll         $a3, $t0, 3
    ctx->pc = 0x269a68u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x269a6c: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x269a6cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x269a70: 0x94200  sll         $t0, $t1, 8
    ctx->pc = 0x269a70u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x269a74: 0x484021  addu        $t0, $v0, $t0
    ctx->pc = 0x269a74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x269a78: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x269a78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x269a7c: 0x483821  addu        $a3, $v0, $t0
    ctx->pc = 0x269a7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x269a80: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x269a80u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x269a84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x269a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x269a88: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x269A88u;
    SET_GPR_U32(ctx, 31, 0x269A90u);
    ctx->pc = 0x269A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269A88u;
    // 0x269a8c: 0xa4e20000  sh          $v0, 0x0($a3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x269A88u, 0x269A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269A90u;
label_269a90:
    // 0x269a90: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x269a90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x269a94: 0x944221f2  lhu         $v0, 0x21F2($v0)
    ctx->pc = 0x269a94u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x5721F2u));
    // 0x269a98: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x269a98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x269a9c: 0x5020000b  beql        $at, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x269A9Cu;
    {
        const bool branch_taken_0x269a9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x269a9c) {
            ctx->pc = 0x269AA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269A9Cu;
            // 0x269aa0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269ACCu;
            goto label_269acc;
        }
    }
    ctx->pc = 0x269AA4u;
label_269aa4:
    // 0x269aa4: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x269aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x269aa8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x269AA8u;
    {
        const bool branch_taken_0x269aa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x269aa8) {
            ctx->pc = 0x269AACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269AA8u;
            // 0x269aac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269ADCu;
            goto label_269adc;
        }
    }
    ctx->pc = 0x269AB0u;
label_269ab0:
    // 0x269ab0: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x269ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x269ab4: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x269AB4u;
    {
        const bool branch_taken_0x269ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x269ab4) {
            ctx->pc = 0x269AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269AB4u;
            // 0x269ab8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269AECu;
            goto label_269aec;
        }
    }
    ctx->pc = 0x269ABCu;
label_269abc:
    // 0x269abc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x269ABCu;
    {
        const bool branch_taken_0x269abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269ABCu;
        // 0x269ac0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269abc) {
            ctx->pc = 0x269AFCu;
            goto label_269afc;
        }
    }
    ctx->pc = 0x269AC4u;
label_269ac4:
    // 0x269ac4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x269AC4u;
    {
        const bool branch_taken_0x269ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269AC4u;
        // 0x269ac8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269ac4) {
            ctx->pc = 0x269AFCu;
            goto label_269afc;
        }
    }
    ctx->pc = 0x269ACCu;
label_269acc:
    // 0x269acc: 0xc09aaec  jal         func_26ABB0
    ctx->pc = 0x269ACCu;
    SET_GPR_U32(ctx, 31, 0x269AD4u);
    ctx->pc = 0x26ABB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26ABB0u, 0x269ACCu, 0x269AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269AD4u;
label_269ad4:
    // 0x269ad4: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x269AD4u;
    {
        const bool branch_taken_0x269ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269AD4u;
        // 0x269ad8: 0xafa2005c  sw          $v0, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269ad4) {
            ctx->pc = 0x269AA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_269aa4;
        }
    }
    ctx->pc = 0x269ADCu;
label_269adc:
    // 0x269adc: 0xc09a5e0  jal         func_269780
    ctx->pc = 0x269ADCu;
    SET_GPR_U32(ctx, 31, 0x269AE4u);
    ctx->pc = 0x269780u;
    goto label_269780;
    ctx->pc = 0x269AE4u;
label_269ae4:
    // 0x269ae4: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x269AE4u;
    {
        const bool branch_taken_0x269ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269AE4u;
        // 0x269ae8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269ae4) {
            ctx->pc = 0x269AB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_269ab0;
        }
    }
    ctx->pc = 0x269AECu;
label_269aec:
    // 0x269aec: 0xc09a5e0  jal         func_269780
    ctx->pc = 0x269AECu;
    SET_GPR_U32(ctx, 31, 0x269AF4u);
    ctx->pc = 0x269780u;
    goto label_269780;
    ctx->pc = 0x269AF4u;
label_269af4:
    // 0x269af4: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x269AF4u;
    {
        const bool branch_taken_0x269af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269AF4u;
        // 0x269af8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269af4) {
            ctx->pc = 0x269ABCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_269abc;
        }
    }
    ctx->pc = 0x269AFCu;
label_269afc:
    // 0x269afc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x269afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x269b00: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x269b00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x269b04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x269b04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269b08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x269b08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269b0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x269b0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269b10: 0x3e00008  jr          $ra
    ctx->pc = 0x269B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269B10u;
        // 0x269b14: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269B18u;
    // 0x269b18: 0x0  nop
    ctx->pc = 0x269b18u;
    // NOP
    // 0x269b1c: 0x0  nop
    ctx->pc = 0x269b1cu;
    // NOP
    // 0x269b20: 0x90820010  lbu         $v0, 0x10($a0)
    ctx->pc = 0x269b20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x269b24: 0x90850011  lbu         $a1, 0x11($a0)
    ctx->pc = 0x269b24u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x269b28: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x269b28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x269b2c: 0x90840012  lbu         $a0, 0x12($a0)
    ctx->pc = 0x269b2cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x269b30: 0x809a6d0  j           func_269B40
    ctx->pc = 0x269B30u;
    ctx->pc = 0x269B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269B30u;
    // 0x269b34: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x269B40u;
    sub_00269B40_0x269b40(rdram, ctx, runtime); return;
    ctx->pc = 0x269B38u;
    // 0x269b38: 0x0  nop
    ctx->pc = 0x269b38u;
    // NOP
    // 0x269b3c: 0x0  nop
    ctx->pc = 0x269b3cu;
    // NOP
    ctx->pc = 0x269b40u;
}
