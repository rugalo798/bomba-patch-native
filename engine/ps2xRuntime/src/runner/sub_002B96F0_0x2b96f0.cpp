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

// Function: sub_002B96F0
// Address: 0x2b96f0 - 0x2b9820
void sub_002B96F0_0x2b96f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B96F0_0x2b96f0");
#endif

    switch (ctx->pc) {
        case 0x2b971cu: goto label_2b971c;
        case 0x2b972cu: goto label_2b972c;
        case 0x2b9754u: goto label_2b9754;
        case 0x2b9798u: goto label_2b9798;
        case 0x2b97b4u: goto label_2b97b4;
        case 0x2b97c0u: goto label_2b97c0;
        case 0x2b97c8u: goto label_2b97c8;
        case 0x2b97d0u: goto label_2b97d0;
        case 0x2b97e0u: goto label_2b97e0;
        case 0x2b97e8u: goto label_2b97e8;
        case 0x2b97f0u: goto label_2b97f0;
        case 0x2b9804u: goto label_2b9804;
        default: break;
    }

    ctx->pc = 0x2b96f0u;

    // 0x2b96f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b96f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b96f4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2b96f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2b96f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b96f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b96fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b96fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b9700: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b9700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b9704: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b9704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b9708: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b9708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b970c: 0x109e3c  dsll32      $s3, $s0, 24
    ctx->pc = 0x2b970cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) << (32 + 24));
    // 0x2b9710: 0x139e3f  dsra32      $s3, $s3, 24
    ctx->pc = 0x2b9710u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 24));
    // 0x2b9714: 0xc053d30  jal         func_14F4C0
    ctx->pc = 0x2B9714u;
    SET_GPR_U32(ctx, 31, 0x2B971Cu);
    ctx->pc = 0x2B9718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9714u;
    // 0x2b9718: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4C0u, 0x2B9714u, 0x2B971Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B971Cu;
label_2b971c:
    // 0x2b971c: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x2B971Cu;
    {
        const bool branch_taken_0x2b971c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b971c) {
            ctx->pc = 0x2B9804u;
            goto label_2b9804;
        }
    }
    ctx->pc = 0x2B9724u;
    // 0x2b9724: 0xc053d18  jal         func_14F460
    ctx->pc = 0x2B9724u;
    SET_GPR_U32(ctx, 31, 0x2B972Cu);
    ctx->pc = 0x2B9728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9724u;
    // 0x2b9728: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F460u, 0x2B9724u, 0x2B972Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B972Cu;
label_2b972c:
    // 0x2b972c: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x2B972Cu;
    {
        const bool branch_taken_0x2b972c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b972c) {
            ctx->pc = 0x2B9804u;
            goto label_2b9804;
        }
    }
    ctx->pc = 0x2B9734u;
    // 0x2b9734: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x2b9734u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9738: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b9738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b973c: 0x24423064  addiu       $v0, $v0, 0x3064
    ctx->pc = 0x2b973cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12388));
    // 0x2b9740: 0x1288c0  sll         $s1, $s2, 3
    ctx->pc = 0x2b9740u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x2b9744: 0x518021  addu        $s0, $v0, $s1
    ctx->pc = 0x2b9744u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2b9748: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2b9748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b974c: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2B974Cu;
    {
        const bool branch_taken_0x2b974c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b974c) {
            ctx->pc = 0x2B97C8u;
            goto label_2b97c8;
        }
    }
    ctx->pc = 0x2B9754u;
label_2b9754:
    // 0x2b9754: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b9754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b9758: 0x12420016  beq         $s2, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2B9758u;
    {
        const bool branch_taken_0x2b9758 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b9758) {
            ctx->pc = 0x2B97B4u;
            goto label_2b97b4;
        }
    }
    ctx->pc = 0x2B9760u;
    // 0x2b9760: 0x2a41001c  slti        $at, $s2, 0x1C
    ctx->pc = 0x2b9760u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x2b9764: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x2B9764u;
    {
        const bool branch_taken_0x2b9764 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b9764) {
            ctx->pc = 0x2B97B4u;
            goto label_2b97b4;
        }
    }
    ctx->pc = 0x2B976Cu;
    // 0x2b976c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2b976cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b9770: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2B9770u;
    {
        const bool branch_taken_0x2b9770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b9770) {
            ctx->pc = 0x2B97B4u;
            goto label_2b97b4;
        }
    }
    ctx->pc = 0x2B9778u;
    // 0x2b9778: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b9778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b977c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b977cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9780: 0x24423060  addiu       $v0, $v0, 0x3060
    ctx->pc = 0x2b9780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12384));
    // 0x2b9784: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2b9784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2b9788: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2b9788u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b978c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x2b978cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b9790: 0xc053d38  jal         func_14F4E0
    ctx->pc = 0x2B9790u;
    SET_GPR_U32(ctx, 31, 0x2B9798u);
    ctx->pc = 0x2B9794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9790u;
    // 0x2b9794: 0xa23021  addu        $a2, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4E0u, 0x2B9790u, 0x2B9798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9798u;
label_2b9798:
    // 0x2b9798: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b9798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b979c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b979cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b97a0: 0x24423140  addiu       $v0, $v0, 0x3140
    ctx->pc = 0x2b97a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12608));
    // 0x2b97a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b97a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b97a8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2b97a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2b97ac: 0xc053d1c  jal         func_14F470
    ctx->pc = 0x2B97ACu;
    SET_GPR_U32(ctx, 31, 0x2B97B4u);
    ctx->pc = 0x2B97B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B97ACu;
    // 0x2b97b0: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F470u, 0x2B97ACu, 0x2B97B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B97B4u;
label_2b97b4:
    // 0x2b97b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b97b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b97b8: 0xc053d24  jal         func_14F490
    ctx->pc = 0x2B97B8u;
    SET_GPR_U32(ctx, 31, 0x2B97C0u);
    ctx->pc = 0x2B97BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B97B8u;
    // 0x2b97bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F490u, 0x2B97B8u, 0x2B97C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B97C0u;
label_2b97c0:
    // 0x2b97c0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2B97C0u;
    {
        const bool branch_taken_0x2b97c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B97C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B97C0u;
        // 0x2b97c4: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b97c0) {
            ctx->pc = 0x2B9808u;
            goto label_2b9808;
        }
    }
    ctx->pc = 0x2B97C8u;
label_2b97c8:
    // 0x2b97c8: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x2B97C8u;
    SET_GPR_U32(ctx, 31, 0x2B97D0u);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x2B97C8u, 0x2B97D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B97D0u;
label_2b97d0:
    // 0x2b97d0: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B97D0u;
    {
        const bool branch_taken_0x2b97d0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b97d0) {
            ctx->pc = 0x2B97E0u;
            goto label_2b97e0;
        }
    }
    ctx->pc = 0x2B97D8u;
    // 0x2b97d8: 0xc053d2c  jal         func_14F4B0
    ctx->pc = 0x2B97D8u;
    SET_GPR_U32(ctx, 31, 0x2B97E0u);
    ctx->pc = 0x2B97DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B97D8u;
    // 0x2b97dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4B0u, 0x2B97D8u, 0x2B97E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B97E0u;
label_2b97e0:
    // 0x2b97e0: 0xc053d1c  jal         func_14F470
    ctx->pc = 0x2B97E0u;
    SET_GPR_U32(ctx, 31, 0x2B97E8u);
    ctx->pc = 0x2B97E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B97E0u;
    // 0x2b97e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F470u, 0x2B97E0u, 0x2B97E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B97E8u;
label_2b97e8:
    // 0x2b97e8: 0xc053d34  jal         func_14F4D0
    ctx->pc = 0x2B97E8u;
    SET_GPR_U32(ctx, 31, 0x2B97F0u);
    ctx->pc = 0x2B97ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B97E8u;
    // 0x2b97ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4D0u, 0x2B97E8u, 0x2B97F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B97F0u;
label_2b97f0:
    // 0x2b97f0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b97f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b97f4: 0x24423140  addiu       $v0, $v0, 0x3140
    ctx->pc = 0x2b97f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12608));
    // 0x2b97f8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2b97f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2b97fc: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x2B97FCu;
    {
        const bool branch_taken_0x2b97fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B97FCu;
        // 0x2b9800: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b97fc) {
            ctx->pc = 0x2B9754u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b9754;
        }
    }
    ctx->pc = 0x2B9804u;
label_2b9804:
    // 0x2b9804: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2b9804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2b9808:
    // 0x2b9808: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b9808u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b980c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b980cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b9810: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b9810u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b9814: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b9814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b9818: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B981Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9818u;
        // 0x2b981c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9820u;
}
