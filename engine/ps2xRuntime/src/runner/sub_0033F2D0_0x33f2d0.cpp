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

// Function: sub_0033F2D0
// Address: 0x33f2d0 - 0x33f900
void sub_0033F2D0_0x33f2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033F2D0_0x33f2d0");
#endif

    switch (ctx->pc) {
        case 0x33f358u: goto label_33f358;
        case 0x33f3c0u: goto label_33f3c0;
        case 0x33f3e8u: goto label_33f3e8;
        case 0x33f408u: goto label_33f408;
        case 0x33f410u: goto label_33f410;
        case 0x33f424u: goto label_33f424;
        case 0x33f448u: goto label_33f448;
        case 0x33f464u: goto label_33f464;
        case 0x33f48cu: goto label_33f48c;
        case 0x33f4acu: goto label_33f4ac;
        case 0x33f4c4u: goto label_33f4c4;
        case 0x33f4d8u: goto label_33f4d8;
        case 0x33f4fcu: goto label_33f4fc;
        case 0x33f514u: goto label_33f514;
        case 0x33f53cu: goto label_33f53c;
        case 0x33f55cu: goto label_33f55c;
        case 0x33f574u: goto label_33f574;
        case 0x33f5e0u: goto label_33f5e0;
        case 0x33f64cu: goto label_33f64c;
        case 0x33f670u: goto label_33f670;
        case 0x33f678u: goto label_33f678;
        case 0x33f6a0u: goto label_33f6a0;
        case 0x33f6e4u: goto label_33f6e4;
        case 0x33f710u: goto label_33f710;
        case 0x33f718u: goto label_33f718;
        case 0x33f73cu: goto label_33f73c;
        case 0x33f754u: goto label_33f754;
        case 0x33f768u: goto label_33f768;
        case 0x33f790u: goto label_33f790;
        case 0x33f844u: goto label_33f844;
        case 0x33f850u: goto label_33f850;
        case 0x33f87cu: goto label_33f87c;
        case 0x33f8dcu: goto label_33f8dc;
        default: break;
    }

    ctx->pc = 0x33f2d0u;

    // 0x33f2d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x33f2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x33f2d4: 0x3c07003a  lui         $a3, 0x3A
    ctx->pc = 0x33f2d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)58 << 16));
    // 0x33f2d8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x33f2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x33f2dc: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x33f2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x33f2e0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x33f2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x33f2e4: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x33f2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f2e8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x33f2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x33f2ec: 0x24e7ab60  addiu       $a3, $a3, -0x54A0
    ctx->pc = 0x33f2ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945632));
    // 0x33f2f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x33f2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x33f2f4: 0x2442aa14  addiu       $v0, $v0, -0x55EC
    ctx->pc = 0x33f2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945300));
    // 0x33f2f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x33f2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x33f2fc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x33f2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x33f300: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x33f300u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x33f304: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x33f304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33f308: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x33f308u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x33f30c: 0x8f85a1e0  lw          $a1, -0x5E20($gp)
    ctx->pc = 0x33f30cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f310: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x33f310u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x33f314: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x33f314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x33f318: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x33f318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33f31c: 0x8c690260  lw          $t1, 0x260($v1)
    ctx->pc = 0x33f31cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 608)));
    // 0x33f320: 0x8c680278  lw          $t0, 0x278($v1)
    ctx->pc = 0x33f320u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 632)));
    // 0x33f324: 0x928c0  sll         $a1, $t1, 3
    ctx->pc = 0x33f324u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x33f328: 0x91840  sll         $v1, $t1, 1
    ctx->pc = 0x33f328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x33f32c: 0x841c0  sll         $t0, $t0, 7
    ctx->pc = 0x33f32cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 7));
    // 0x33f330: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x33f330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x33f334: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x33f334u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x33f338: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33f338u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33f33c: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x33f33cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x33f340: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33f340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33f344: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x33f344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x33f348: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x33f348u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f34c: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x33f34cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x33f350: 0xc0cffd8  jal         func_33FF60
    ctx->pc = 0x33F350u;
    SET_GPR_U32(ctx, 31, 0x33F358u);
    ctx->pc = 0x33F354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F350u;
    // 0x33f354: 0x46006546  mov.s       $f21, $f12 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x33FF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33FF60u, 0x33F350u, 0x33F358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F358u;
label_33f358:
    // 0x33f358: 0x8f85a1e0  lw          $a1, -0x5E20($gp)
    ctx->pc = 0x33f358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f35c: 0x3c07003a  lui         $a3, 0x3A
    ctx->pc = 0x33f35cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)58 << 16));
    // 0x33f360: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x33f360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x33f364: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x33f364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33f368: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x33f368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f36c: 0x24e7ab60  addiu       $a3, $a3, -0x54A0
    ctx->pc = 0x33f36cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945632));
    // 0x33f370: 0x2442aa10  addiu       $v0, $v0, -0x55F0
    ctx->pc = 0x33f370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945296));
    // 0x33f374: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x33f374u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f378: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x33f378u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x33f37c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x33f37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x33f380: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x33f380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33f384: 0x8c690260  lw          $t1, 0x260($v1)
    ctx->pc = 0x33f384u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 608)));
    // 0x33f388: 0x8c680278  lw          $t0, 0x278($v1)
    ctx->pc = 0x33f388u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 632)));
    // 0x33f38c: 0x928c0  sll         $a1, $t1, 3
    ctx->pc = 0x33f38cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x33f390: 0x91840  sll         $v1, $t1, 1
    ctx->pc = 0x33f390u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x33f394: 0x841c0  sll         $t0, $t0, 7
    ctx->pc = 0x33f394u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 7));
    // 0x33f398: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x33f398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x33f39c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x33f39cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x33f3a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33f3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33f3a4: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x33f3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x33f3a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33f3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33f3ac: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x33f3acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x33f3b0: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x33f3b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f3b4: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x33f3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x33f3b8: 0xc0cffd8  jal         func_33FF60
    ctx->pc = 0x33F3B8u;
    SET_GPR_U32(ctx, 31, 0x33F3C0u);
    ctx->pc = 0x33F3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F3B8u;
    // 0x33f3bc: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x33FF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33FF60u, 0x33F3B8u, 0x33F3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F3C0u;
label_33f3c0:
    // 0x33f3c0: 0x8f84a1e0  lw          $a0, -0x5E20($gp)
    ctx->pc = 0x33f3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f3c4: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x33f3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f3c8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x33f3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x33f3cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33f3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33f3d0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x33f3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33f3d4: 0x8c700358  lw          $s0, 0x358($v1)
    ctx->pc = 0x33f3d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 856)));
    // 0x33f3d8: 0x10182a  slt         $v1, $zero, $s0
    ctx->pc = 0x33f3d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33f3dc: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x33F3DCu;
    {
        const bool branch_taken_0x33f3dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x33F3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F3DCu;
        // 0x33f3e0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f3dc) {
            ctx->pc = 0x33F410u;
            goto label_33f410;
        }
    }
    ctx->pc = 0x33F3E4u;
    // 0x33f3e4: 0x8f84a1e0  lw          $a0, -0x5E20($gp)
    ctx->pc = 0x33f3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
label_33f3e8:
    // 0x33f3e8: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x33f3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f3ec: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x33f3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x33f3f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33f3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33f3f4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x33f3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33f3f8: 0x8c700358  lw          $s0, 0x358($v1)
    ctx->pc = 0x33f3f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 856)));
    // 0x33f3fc: 0x10182a  slt         $v1, $zero, $s0
    ctx->pc = 0x33f3fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33f400: 0x14600030  bnez        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x33F400u;
    {
        const bool branch_taken_0x33f400 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x33F404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F400u;
        // 0x33f404: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f400) {
            ctx->pc = 0x33F4C4u;
            goto label_33f4c4;
        }
    }
    ctx->pc = 0x33F408u;
label_33f408:
    // 0x33f408: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x33F408u;
    {
        const bool branch_taken_0x33f408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F408u;
        // 0x33f40c: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f408) {
            ctx->pc = 0x33F574u;
            goto label_33f574;
        }
    }
    ctx->pc = 0x33F410u;
label_33f410:
    // 0x33f410: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x33f410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x33f414: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x33f414u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x33f418: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x33f418u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x33f41c: 0x0  nop
    ctx->pc = 0x33f41cu;
    // NOP
    // 0x33f420: 0x46150502  mul.s       $f20, $f0, $f21
    ctx->pc = 0x33f420u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
label_33f424:
    // 0x33f424: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33f424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f428: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33f428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f42c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33f42cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f430: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33f430u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33f434: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33f434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33f438: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33f438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f43c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33f43cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33f440: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33F440u;
    SET_GPR_U32(ctx, 31, 0x33F448u);
    ctx->pc = 0x33F444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F440u;
    // 0x33f444: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33F440u, 0x33F448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F448u;
label_33f448:
    // 0x33f448: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33F448u;
    {
        const bool branch_taken_0x33f448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33f448) {
            ctx->pc = 0x33F458u;
            goto label_33f458;
        }
    }
    ctx->pc = 0x33F450u;
    // 0x33f450: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x33f450u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x33f454: 0x0  nop
    ctx->pc = 0x33f454u;
    // NOP
label_33f458:
    // 0x33f458: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33f458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f45c: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x33F45Cu;
    SET_GPR_U32(ctx, 31, 0x33F464u);
    ctx->pc = 0x33F460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F45Cu;
    // 0x33f460: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x33F45Cu, 0x33F464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F464u;
label_33f464:
    // 0x33f464: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x33f464u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x33f468: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x33f468u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x33f46c: 0x0  nop
    ctx->pc = 0x33f46cu;
    // NOP
    // 0x33f470: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x33f470u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x33f474: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x33F474u;
    {
        const bool branch_taken_0x33f474 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x33f474) {
            ctx->pc = 0x33F478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33F474u;
            // 0x33f478: 0x4600a001  sub.s       $f0, $f20, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x33F48Cu;
            goto label_33f48c;
        }
    }
    ctx->pc = 0x33F47Cu;
    // 0x33f47c: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x33f47cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x33f480: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x33f480u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x33f484: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x33F484u;
    {
        const bool branch_taken_0x33f484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F484u;
        // 0x33f488: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f484) {
            ctx->pc = 0x33F4A4u;
            goto label_33f4a4;
        }
    }
    ctx->pc = 0x33F48Cu;
label_33f48c:
    // 0x33f48c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x33f48cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x33f490: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x33f490u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x33f494: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x33f494u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x33f498: 0x0  nop
    ctx->pc = 0x33f498u;
    // NOP
    // 0x33f49c: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x33f49cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x33f4a0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x33f4a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_33f4a4:
    // 0x33f4a4: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x33F4A4u;
    SET_GPR_U32(ctx, 31, 0x33F4ACu);
    ctx->pc = 0x33F4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F4A4u;
    // 0x33f4a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x33F4A4u, 0x33F4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F4ACu;
label_33f4ac:
    // 0x33f4ac: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x33f4acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x33f4b0: 0x270182a  slt         $v1, $s3, $s0
    ctx->pc = 0x33f4b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33f4b4: 0x1460ffdb  bnez        $v1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x33F4B4u;
    {
        const bool branch_taken_0x33f4b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x33F4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F4B4u;
        // 0x33f4b8: 0x26310003  addiu       $s1, $s1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f4b4) {
            ctx->pc = 0x33F424u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33f424;
        }
    }
    ctx->pc = 0x33F4BCu;
    // 0x33f4bc: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x33F4BCu;
    {
        const bool branch_taken_0x33f4bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F4BCu;
        // 0x33f4c0: 0x8f84a1e0  lw          $a0, -0x5E20($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f4bc) {
            ctx->pc = 0x33F3E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33f3e8;
        }
    }
    ctx->pc = 0x33F4C4u;
label_33f4c4:
    // 0x33f4c4: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x33f4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x33f4c8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x33f4c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33f4cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x33f4ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x33f4d0: 0x0  nop
    ctx->pc = 0x33f4d0u;
    // NOP
    // 0x33f4d4: 0x46150502  mul.s       $f20, $f0, $f21
    ctx->pc = 0x33f4d4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
label_33f4d8:
    // 0x33f4d8: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33f4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f4dc: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33f4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f4e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33f4e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f4e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33f4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33f4e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33f4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33f4ec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33f4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f4f0: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33f4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33f4f4: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33F4F4u;
    SET_GPR_U32(ctx, 31, 0x33F4FCu);
    ctx->pc = 0x33F4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F4F4u;
    // 0x33f4f8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33F4F4u, 0x33F4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F4FCu;
label_33f4fc:
    // 0x33f4fc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33F4FCu;
    {
        const bool branch_taken_0x33f4fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33f4fc) {
            ctx->pc = 0x33F508u;
            goto label_33f508;
        }
    }
    ctx->pc = 0x33F504u;
    // 0x33f504: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x33f504u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33f508:
    // 0x33f508: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33f508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f50c: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x33F50Cu;
    SET_GPR_U32(ctx, 31, 0x33F514u);
    ctx->pc = 0x33F510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F50Cu;
    // 0x33f510: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x33F50Cu, 0x33F514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F514u;
label_33f514:
    // 0x33f514: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x33f514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x33f518: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x33f518u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x33f51c: 0x0  nop
    ctx->pc = 0x33f51cu;
    // NOP
    // 0x33f520: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x33f520u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x33f524: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x33F524u;
    {
        const bool branch_taken_0x33f524 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x33f524) {
            ctx->pc = 0x33F528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33F524u;
            // 0x33f528: 0x4600a001  sub.s       $f0, $f20, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x33F53Cu;
            goto label_33f53c;
        }
    }
    ctx->pc = 0x33F52Cu;
    // 0x33f52c: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x33f52cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x33f530: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x33f530u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x33f534: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x33F534u;
    {
        const bool branch_taken_0x33f534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F534u;
        // 0x33f538: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f534) {
            ctx->pc = 0x33F554u;
            goto label_33f554;
        }
    }
    ctx->pc = 0x33F53Cu;
label_33f53c:
    // 0x33f53c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x33f53cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x33f540: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x33f540u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x33f544: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x33f544u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x33f548: 0x0  nop
    ctx->pc = 0x33f548u;
    // NOP
    // 0x33f54c: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x33f54cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x33f550: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x33f550u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_33f554:
    // 0x33f554: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x33F554u;
    SET_GPR_U32(ctx, 31, 0x33F55Cu);
    ctx->pc = 0x33F558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F554u;
    // 0x33f558: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x33F554u, 0x33F55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F55Cu;
label_33f55c:
    // 0x33f55c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x33f55cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x33f560: 0x270182a  slt         $v1, $s3, $s0
    ctx->pc = 0x33f560u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33f564: 0x1460ffdc  bnez        $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x33F564u;
    {
        const bool branch_taken_0x33f564 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x33F568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F564u;
        // 0x33f568: 0x26310003  addiu       $s1, $s1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f564) {
            ctx->pc = 0x33F4D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33f4d8;
        }
    }
    ctx->pc = 0x33F56Cu;
    // 0x33f56c: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x33F56Cu;
    {
        const bool branch_taken_0x33f56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33f56c) {
            ctx->pc = 0x33F408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33f408;
        }
    }
    ctx->pc = 0x33F574u;
label_33f574:
    // 0x33f574: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x33f574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x33f578: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x33f578u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33f57c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x33f57cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x33f580: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x33f580u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33f584: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x33f584u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33f588: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x33f588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33f58c: 0x3e00008  jr          $ra
    ctx->pc = 0x33F58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33F590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F58Cu;
        // 0x33f590: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33F58Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33F594u;
    // 0x33f594: 0x0  nop
    ctx->pc = 0x33f594u;
    // NOP
    // 0x33f598: 0x0  nop
    ctx->pc = 0x33f598u;
    // NOP
    // 0x33f59c: 0x0  nop
    ctx->pc = 0x33f59cu;
    // NOP
    // 0x33f5a0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x33f5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x33f5a4: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x33f5a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f5a8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x33f5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x33f5ac: 0x3c07003a  lui         $a3, 0x3A
    ctx->pc = 0x33f5acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)58 << 16));
    // 0x33f5b0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x33f5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x33f5b4: 0x24e7aae0  addiu       $a3, $a3, -0x5520
    ctx->pc = 0x33f5b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945504));
    // 0x33f5b8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x33f5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x33f5bc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x33f5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x33f5c0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x33f5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x33f5c4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x33f5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x33f5c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33f5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x33f5cc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x33f5ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f5d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33f5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33f5d4: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x33f5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x33f5d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33f5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33f5dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33f5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_33f5e0:
    // 0x33f5e0: 0x84e30000  lh          $v1, 0x0($a3)
    ctx->pc = 0x33f5e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x33f5e4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x33f5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x33f5e8: 0x84e20002  lh          $v0, 0x2($a3)
    ctx->pc = 0x33f5e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x33f5ec: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x33f5ecu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x33f5f0: 0xa4a20002  sh          $v0, 0x2($a1)
    ctx->pc = 0x33f5f0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x33f5f4: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x33f5f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x33f5f8: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x33F5F8u;
    {
        const bool branch_taken_0x33f5f8 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x33F5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F5F8u;
        // 0x33f5fc: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f5f8) {
            ctx->pc = 0x33F5E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33f5e0;
        }
    }
    ctx->pc = 0x33F600u;
    // 0x33f600: 0x8f88a1e0  lw          $t0, -0x5E20($gp)
    ctx->pc = 0x33f600u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f604: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x33f604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x33f608: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x33f608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f60c: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x33f60cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f610: 0x2442aa18  addiu       $v0, $v0, -0x55E8
    ctx->pc = 0x33f610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945304));
    // 0x33f614: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33f614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f618: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x33f618u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x33f61c: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x33f61cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x33f620: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x33f620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x33f624: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x33f624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33f628: 0x8c710278  lw          $s1, 0x278($v1)
    ctx->pc = 0x33f628u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 632)));
    // 0x33f62c: 0x8c680260  lw          $t0, 0x260($v1)
    ctx->pc = 0x33f62cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 608)));
    // 0x33f630: 0x81840  sll         $v1, $t0, 1
    ctx->pc = 0x33f630u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x33f634: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x33f634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x33f638: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33f638u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33f63c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33f63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33f640: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x33f640u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f644: 0xc0cfe40  jal         func_33F900
    ctx->pc = 0x33F644u;
    SET_GPR_U32(ctx, 31, 0x33F64Cu);
    ctx->pc = 0x33F648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F644u;
    // 0x33f648: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33F900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33F900u, 0x33F644u, 0x33F64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F64Cu;
label_33f64c:
    // 0x33f64c: 0x8f84a1e0  lw          $a0, -0x5E20($gp)
    ctx->pc = 0x33f64cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f650: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x33f650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f654: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x33f654u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x33f658: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33f658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33f65c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x33f65cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33f660: 0x8c750358  lw          $s5, 0x358($v1)
    ctx->pc = 0x33f660u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 856)));
    // 0x33f664: 0x15182a  slt         $v1, $zero, $s5
    ctx->pc = 0x33f664u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x33f668: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x33F668u;
    {
        const bool branch_taken_0x33f668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x33F66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F668u;
        // 0x33f66c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f668) {
            ctx->pc = 0x33F678u;
            goto label_33f678;
        }
    }
    ctx->pc = 0x33F670u;
label_33f670:
    // 0x33f670: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x33F670u;
    {
        const bool branch_taken_0x33f670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33f670) {
            ctx->pc = 0x33F790u;
            goto label_33f790;
        }
    }
    ctx->pc = 0x33F678u;
label_33f678:
    // 0x33f678: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x33f678u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x33f67c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x33f67cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f680: 0x512023  subu        $a0, $v0, $s1
    ctx->pc = 0x33f680u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x33f684: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x33f684u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x33f688: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x33f688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x33f68c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x33f68cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33f690: 0x24421a20  addiu       $v0, $v0, 0x1A20
    ctx->pc = 0x33f690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6688));
    // 0x33f694: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x33f694u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x33f698: 0x43b021  addu        $s6, $v0, $v1
    ctx->pc = 0x33f698u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33f69c: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x33f69cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_33f6a0:
    // 0x33f6a0: 0x8f84a1e0  lw          $a0, -0x5E20($gp)
    ctx->pc = 0x33f6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f6a4: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33f6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f6a8: 0x92e30000  lbu         $v1, 0x0($s7)
    ctx->pc = 0x33f6a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x33f6ac: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x33f6acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x33f6b0: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x33f6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x33f6b4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x33f6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33f6b8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x33f6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x33f6bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33f6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33f6c0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x33f6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x33f6c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33f6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33f6c8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x33f6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x33f6cc: 0x2c21821  addu        $v1, $s6, $v0
    ctx->pc = 0x33f6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x33f6d0: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x33f6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x33f6d4: 0x8c42032c  lw          $v0, 0x32C($v0)
    ctx->pc = 0x33f6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 812)));
    // 0x33f6d8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x33f6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x33f6dc: 0xc0a1e04  jal         func_287810
    ctx->pc = 0x33F6DCu;
    SET_GPR_U32(ctx, 31, 0x33F6E4u);
    ctx->pc = 0x33F6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F6DCu;
    // 0x33f6e0: 0x9044001c  lbu         $a0, 0x1C($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287810u, 0x33F6DCu, 0x33F6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F6E4u;
label_33f6e4:
    // 0x33f6e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x33f6e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x33f6e8: 0x5840000b  blezl       $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x33F6E8u;
    {
        const bool branch_taken_0x33f6e8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x33f6e8) {
            ctx->pc = 0x33F6ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33F6E8u;
            // 0x33f6ec: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33F718u;
            goto label_33f718;
        }
    }
    ctx->pc = 0x33F6F0u;
    // 0x33f6f0: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x33f6f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x33f6f4: 0x14200024  bnez        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x33F6F4u;
    {
        const bool branch_taken_0x33f6f4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x33f6f4) {
            ctx->pc = 0x33F788u;
            goto label_33f788;
        }
    }
    ctx->pc = 0x33F6FCu;
    // 0x33f6fc: 0x2841000d  slti        $at, $v0, 0xD
    ctx->pc = 0x33f6fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x33f700: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x33F700u;
    {
        const bool branch_taken_0x33f700 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x33f700) {
            ctx->pc = 0x33F710u;
            goto label_33f710;
        }
    }
    ctx->pc = 0x33F708u;
    // 0x33f708: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x33F708u;
    {
        const bool branch_taken_0x33f708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F708u;
        // 0x33f70c: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f708) {
            ctx->pc = 0x33F718u;
            goto label_33f718;
        }
    }
    ctx->pc = 0x33F710u;
label_33f710:
    // 0x33f710: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x33f710u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x33f714: 0x0  nop
    ctx->pc = 0x33f714u;
    // NOP
label_33f718:
    // 0x33f718: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33f718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f71c: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33f71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f720: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33f720u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f724: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33f724u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33f728: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33f728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33f72c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33f72cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f730: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33f730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33f734: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33F734u;
    SET_GPR_U32(ctx, 31, 0x33F73Cu);
    ctx->pc = 0x33F738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F734u;
    // 0x33f738: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33F734u, 0x33F73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F73Cu;
label_33f73c:
    // 0x33f73c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33F73Cu;
    {
        const bool branch_taken_0x33f73c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33f73c) {
            ctx->pc = 0x33F748u;
            goto label_33f748;
        }
    }
    ctx->pc = 0x33F744u;
    // 0x33f744: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x33f744u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33f748:
    // 0x33f748: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33f748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f74c: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x33F74Cu;
    SET_GPR_U32(ctx, 31, 0x33F754u);
    ctx->pc = 0x33F750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F74Cu;
    // 0x33f750: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x33F74Cu, 0x33F754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F754u;
label_33f754:
    // 0x33f754: 0x1218c0  sll         $v1, $s2, 3
    ctx->pc = 0x33f754u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x33f758: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33f758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f75c: 0x7d1021  addu        $v0, $v1, $sp
    ctx->pc = 0x33f75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x33f760: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x33F760u;
    SET_GPR_U32(ctx, 31, 0x33F768u);
    ctx->pc = 0x33F764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F760u;
    // 0x33f764: 0x24450090  addiu       $a1, $v0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x33F760u, 0x33F768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F768u;
label_33f768:
    // 0x33f768: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x33f768u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x33f76c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x33f76cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x33f770: 0x275182a  slt         $v1, $s3, $s5
    ctx->pc = 0x33f770u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x33f774: 0x1460ffca  bnez        $v1, . + 4 + (-0x36 << 2)
    ctx->pc = 0x33F774u;
    {
        const bool branch_taken_0x33f774 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x33F778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F774u;
        // 0x33f778: 0x26940003  addiu       $s4, $s4, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f774) {
            ctx->pc = 0x33F6A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33f6a0;
        }
    }
    ctx->pc = 0x33F77Cu;
    // 0x33f77c: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x33F77Cu;
    {
        const bool branch_taken_0x33f77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33f77c) {
            ctx->pc = 0x33F670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33f670;
        }
    }
    ctx->pc = 0x33F784u;
    // 0x33f784: 0x0  nop
    ctx->pc = 0x33f784u;
    // NOP
label_33f788:
    // 0x33f788: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x33F788u;
    {
        const bool branch_taken_0x33f788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33F78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F788u;
        // 0x33f78c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33f788) {
            ctx->pc = 0x33F718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33f718;
        }
    }
    ctx->pc = 0x33F790u;
label_33f790:
    // 0x33f790: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x33f790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x33f794: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x33f794u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x33f798: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x33f798u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x33f79c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x33f79cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x33f7a0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x33f7a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33f7a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33f7a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33f7a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33f7a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33f7ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33f7acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33f7b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33f7b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33f7b4: 0x3e00008  jr          $ra
    ctx->pc = 0x33F7B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33F7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F7B4u;
        // 0x33f7b8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33F7B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33F7BCu;
    // 0x33f7bc: 0x0  nop
    ctx->pc = 0x33f7bcu;
    // NOP
    // 0x33f7c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x33f7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x33f7c4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x33f7c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f7c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33f7c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x33f7cc: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x33f7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x33f7d0: 0x846daad0  lh          $t5, -0x5530($v1)
    ctx->pc = 0x33f7d0u;
    SET_GPR_S32(ctx, 13, (int16_t)FAST_READ16(0x39AAD0u));
    // 0x33f7d4: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x33f7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x33f7d8: 0x844caad2  lh          $t4, -0x552E($v0)
    ctx->pc = 0x33f7d8u;
    SET_GPR_S32(ctx, 12, (int16_t)FAST_READ16(0x39AAD2u));
    // 0x33f7dc: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x33f7dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f7e0: 0x8f88a1e0  lw          $t0, -0x5E20($gp)
    ctx->pc = 0x33f7e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f7e4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x33f7e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f7e8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x33f7e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33f7ec: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x33f7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x33f7f0: 0xa7ad0018  sh          $t5, 0x18($sp)
    ctx->pc = 0x33f7f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 13));
    // 0x33f7f4: 0x846baad4  lh          $t3, -0x552C($v1)
    ctx->pc = 0x33f7f4u;
    SET_GPR_S32(ctx, 11, (int16_t)FAST_READ16(0x39AAD4u));
    // 0x33f7f8: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x33f7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x33f7fc: 0x844aaad6  lh          $t2, -0x552A($v0)
    ctx->pc = 0x33f7fcu;
    SET_GPR_S32(ctx, 10, (int16_t)FAST_READ16(0x39AAD6u));
    // 0x33f800: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x33f800u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x33f804: 0xa7ac001a  sh          $t4, 0x1A($sp)
    ctx->pc = 0x33f804u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 26), (uint16_t)GPR_U32(ctx, 12));
    // 0x33f808: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x33f808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f80c: 0xa7ab001c  sh          $t3, 0x1C($sp)
    ctx->pc = 0x33f80cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 28), (uint16_t)GPR_U32(ctx, 11));
    // 0x33f810: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x33f810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x33f814: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x33f814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x33f818: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x33f818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33f81c: 0x2442aa10  addiu       $v0, $v0, -0x55F0
    ctx->pc = 0x33f81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945296));
    // 0x33f820: 0xa7aa001e  sh          $t2, 0x1E($sp)
    ctx->pc = 0x33f820u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 30), (uint16_t)GPR_U32(ctx, 10));
    // 0x33f824: 0x8c680260  lw          $t0, 0x260($v1)
    ctx->pc = 0x33f824u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 608)));
    // 0x33f828: 0x81840  sll         $v1, $t0, 1
    ctx->pc = 0x33f828u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x33f82c: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x33f82cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x33f830: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33f830u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33f834: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33f834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33f838: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x33f838u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f83c: 0xc0cfe40  jal         func_33F900
    ctx->pc = 0x33F83Cu;
    SET_GPR_U32(ctx, 31, 0x33F844u);
    ctx->pc = 0x33F840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F83Cu;
    // 0x33f840: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33F900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33F900u, 0x33F83Cu, 0x33F844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F844u;
label_33f844:
    // 0x33f844: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33f844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33f848: 0x3e00008  jr          $ra
    ctx->pc = 0x33F848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33F84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F848u;
        // 0x33f84c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33F848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33F850u;
label_33f850:
    // 0x33f850: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x33f850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x33f854: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x33f854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33f858: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x33f858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x33f85c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33f85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33f860: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33f860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33f864: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x33f864u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f868: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33f868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33f86c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x33f86cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f870: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x33f870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f874: 0xc081858  jal         func_206160
    ctx->pc = 0x33F874u;
    SET_GPR_U32(ctx, 31, 0x33F87Cu);
    ctx->pc = 0x33F878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F874u;
    // 0x33f878: 0x27a5004c  addiu       $a1, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x33F874u, 0x33F87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F87Cu;
label_33f87c:
    // 0x33f87c: 0x8f8ca1e0  lw          $t4, -0x5E20($gp)
    ctx->pc = 0x33f87cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33f880: 0x3c024290  lui         $v0, 0x4290
    ctx->pc = 0x33f880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17040 << 16));
    // 0x33f884: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x33f884u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x33f888: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x33f888u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x33f88c: 0x3c060020  lui         $a2, 0x20
    ctx->pc = 0x33f88cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32 << 16));
    // 0x33f890: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x33f890u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33f894: 0x2788a1e4  addiu       $t0, $gp, -0x5E1C
    ctx->pc = 0x33f894u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33f898: 0x2463aa14  addiu       $v1, $v1, -0x55EC
    ctx->pc = 0x33f898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945300));
    // 0x33f89c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33f89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f8a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x33f8a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f8a4: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x33f8a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f8a8: 0x24c64eb0  addiu       $a2, $a2, 0x4EB0
    ctx->pc = 0x33f8a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20144));
    // 0x33f8ac: 0xc1080  sll         $v0, $t4, 2
    ctx->pc = 0x33f8acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x33f8b0: 0xe0502d  daddu       $t2, $a3, $zero
    ctx->pc = 0x33f8b0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33f8b4: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x33f8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x33f8b8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33f8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f8bc: 0x8c480260  lw          $t0, 0x260($v0)
    ctx->pc = 0x33f8bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 608)));
    // 0x33f8c0: 0x81040  sll         $v0, $t0, 1
    ctx->pc = 0x33f8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x33f8c4: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x33f8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x33f8c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x33f8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x33f8cc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x33f8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x33f8d0: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x33f8d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33f8d4: 0xc0cfeec  jal         func_33FBB0
    ctx->pc = 0x33F8D4u;
    SET_GPR_U32(ctx, 31, 0x33F8DCu);
    ctx->pc = 0x33F8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33F8D4u;
    // 0x33f8d8: 0x27ab004c  addiu       $t3, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33FBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33FBB0u, 0x33F8D4u, 0x33F8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33F8DCu;
label_33f8dc:
    // 0x33f8dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x33f8dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33f8e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33f8e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33f8e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33f8e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33f8e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33f8e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33f8ec: 0x3e00008  jr          $ra
    ctx->pc = 0x33F8ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33F8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33F8ECu;
        // 0x33f8f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33F8ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33F8F4u;
    // 0x33f8f4: 0x0  nop
    ctx->pc = 0x33f8f4u;
    // NOP
    // 0x33f8f8: 0x0  nop
    ctx->pc = 0x33f8f8u;
    // NOP
    // 0x33f8fc: 0x0  nop
    ctx->pc = 0x33f8fcu;
    // NOP
    ctx->pc = 0x33f900u;
}
