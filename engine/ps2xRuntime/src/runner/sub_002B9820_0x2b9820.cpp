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

// Function: sub_002B9820
// Address: 0x2b9820 - 0x2b9950
void sub_002B9820_0x2b9820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B9820_0x2b9820");
#endif

    switch (ctx->pc) {
        case 0x2b9864u: goto label_2b9864;
        case 0x2b98b0u: goto label_2b98b0;
        case 0x2b98ccu: goto label_2b98cc;
        case 0x2b98dcu: goto label_2b98dc;
        case 0x2b98e4u: goto label_2b98e4;
        case 0x2b98ecu: goto label_2b98ec;
        case 0x2b98fcu: goto label_2b98fc;
        case 0x2b990cu: goto label_2b990c;
        case 0x2b9914u: goto label_2b9914;
        case 0x2b9928u: goto label_2b9928;
        default: break;
    }

    ctx->pc = 0x2b9820u;

    // 0x2b9820: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2b9820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2b9824: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b9824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b9828: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2b9828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2b982c: 0x24423064  addiu       $v0, $v0, 0x3064
    ctx->pc = 0x2b982cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12388));
    // 0x2b9830: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b9830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b9834: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b9834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b9838: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b9838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b983c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2b983cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9840: 0x13963c  dsll32      $s2, $s3, 24
    ctx->pc = 0x2b9840u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) << (32 + 24));
    // 0x2b9844: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b9844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b9848: 0x12963f  dsra32      $s2, $s2, 24
    ctx->pc = 0x2b9848u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 24));
    // 0x2b984c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b984cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b9850: 0x1288c0  sll         $s1, $s2, 3
    ctx->pc = 0x2b9850u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x2b9854: 0x518021  addu        $s0, $v0, $s1
    ctx->pc = 0x2b9854u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2b9858: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2b9858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b985c: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2B985Cu;
    {
        const bool branch_taken_0x2b985c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b985c) {
            ctx->pc = 0x2B98E4u;
            goto label_2b98e4;
        }
    }
    ctx->pc = 0x2B9864u;
label_2b9864:
    // 0x2b9864: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b9864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b9868: 0x12420018  beq         $s2, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2B9868u;
    {
        const bool branch_taken_0x2b9868 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b9868) {
            ctx->pc = 0x2B98CCu;
            goto label_2b98cc;
        }
    }
    ctx->pc = 0x2B9870u;
    // 0x2b9870: 0x2a41001c  slti        $at, $s2, 0x1C
    ctx->pc = 0x2b9870u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x2b9874: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x2B9874u;
    {
        const bool branch_taken_0x2b9874 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b9874) {
            ctx->pc = 0x2B98CCu;
            goto label_2b98cc;
        }
    }
    ctx->pc = 0x2B987Cu;
    // 0x2b987c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2b987cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b9880: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2B9880u;
    {
        const bool branch_taken_0x2b9880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b9880) {
            ctx->pc = 0x2B98CCu;
            goto label_2b98cc;
        }
    }
    ctx->pc = 0x2B9888u;
    // 0x2b9888: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b9888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b988c: 0x13863c  dsll32      $s0, $s3, 24
    ctx->pc = 0x2b988cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) << (32 + 24));
    // 0x2b9890: 0x24423060  addiu       $v0, $v0, 0x3060
    ctx->pc = 0x2b9890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12384));
    // 0x2b9894: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x2b9894u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x2b9898: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2b9898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2b989c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b989cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b98a0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2b98a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b98a4: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x2b98a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b98a8: 0xc053d38  jal         func_14F4E0
    ctx->pc = 0x2B98A8u;
    SET_GPR_U32(ctx, 31, 0x2B98B0u);
    ctx->pc = 0x2B98ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B98A8u;
    // 0x2b98ac: 0xa23021  addu        $a2, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4E0u, 0x2B98A8u, 0x2B98B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B98B0u;
label_2b98b0:
    // 0x2b98b0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b98b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b98b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b98b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b98b8: 0x24423140  addiu       $v0, $v0, 0x3140
    ctx->pc = 0x2b98b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12608));
    // 0x2b98bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b98bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b98c0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2b98c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2b98c4: 0xc053d1c  jal         func_14F470
    ctx->pc = 0x2B98C4u;
    SET_GPR_U32(ctx, 31, 0x2B98CCu);
    ctx->pc = 0x2B98C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B98C4u;
    // 0x2b98c8: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F470u, 0x2B98C4u, 0x2B98CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B98CCu;
label_2b98cc:
    // 0x2b98cc: 0x13263c  dsll32      $a0, $s3, 24
    ctx->pc = 0x2b98ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 24));
    // 0x2b98d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b98d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b98d4: 0xc053d24  jal         func_14F490
    ctx->pc = 0x2B98D4u;
    SET_GPR_U32(ctx, 31, 0x2B98DCu);
    ctx->pc = 0x2B98D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B98D4u;
    // 0x2b98d8: 0x4263f  dsra32      $a0, $a0, 24 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F490u, 0x2B98D4u, 0x2B98DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B98DCu;
label_2b98dc:
    // 0x2b98dc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2B98DCu;
    {
        const bool branch_taken_0x2b98dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B98E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B98DCu;
        // 0x2b98e0: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b98dc) {
            ctx->pc = 0x2B9928u;
            goto label_2b9928;
        }
    }
    ctx->pc = 0x2B98E4u;
label_2b98e4:
    // 0x2b98e4: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x2B98E4u;
    SET_GPR_U32(ctx, 31, 0x2B98ECu);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x2B98E4u, 0x2B98ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B98ECu;
label_2b98ec:
    // 0x2b98ec: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B98ECu;
    {
        const bool branch_taken_0x2b98ec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b98ec) {
            ctx->pc = 0x2B98FCu;
            goto label_2b98fc;
        }
    }
    ctx->pc = 0x2B98F4u;
    // 0x2b98f4: 0xc053d2c  jal         func_14F4B0
    ctx->pc = 0x2B98F4u;
    SET_GPR_U32(ctx, 31, 0x2B98FCu);
    ctx->pc = 0x2B98F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B98F4u;
    // 0x2b98f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4B0u, 0x2B98F4u, 0x2B98FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B98FCu;
label_2b98fc:
    // 0x2b98fc: 0x13a63c  dsll32      $s4, $s3, 24
    ctx->pc = 0x2b98fcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 19) << (32 + 24));
    // 0x2b9900: 0x14a63f  dsra32      $s4, $s4, 24
    ctx->pc = 0x2b9900u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 24));
    // 0x2b9904: 0xc053d1c  jal         func_14F470
    ctx->pc = 0x2B9904u;
    SET_GPR_U32(ctx, 31, 0x2B990Cu);
    ctx->pc = 0x2B9908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9904u;
    // 0x2b9908: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F470u, 0x2B9904u, 0x2B990Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B990Cu;
label_2b990c:
    // 0x2b990c: 0xc053d34  jal         func_14F4D0
    ctx->pc = 0x2B990Cu;
    SET_GPR_U32(ctx, 31, 0x2B9914u);
    ctx->pc = 0x2B9910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B990Cu;
    // 0x2b9910: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4D0u, 0x2B990Cu, 0x2B9914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9914u;
label_2b9914:
    // 0x2b9914: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b9914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b9918: 0x24423140  addiu       $v0, $v0, 0x3140
    ctx->pc = 0x2b9918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12608));
    // 0x2b991c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2b991cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2b9920: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x2B9920u;
    {
        const bool branch_taken_0x2b9920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9920u;
        // 0x2b9924: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9920) {
            ctx->pc = 0x2B9864u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b9864;
        }
    }
    ctx->pc = 0x2B9928u;
label_2b9928:
    // 0x2b9928: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b9928u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b992c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b992cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b9930: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b9930u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b9934: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b9934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b9938: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b9938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b993c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B993Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B993Cu;
        // 0x2b9940: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B993Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9944u;
    // 0x2b9944: 0x0  nop
    ctx->pc = 0x2b9944u;
    // NOP
    // 0x2b9948: 0x0  nop
    ctx->pc = 0x2b9948u;
    // NOP
    // 0x2b994c: 0x0  nop
    ctx->pc = 0x2b994cu;
    // NOP
    ctx->pc = 0x2b9950u;
}
