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

// Function: sub_002EA870
// Address: 0x2ea870 - 0x2ea900
void sub_002EA870_0x2ea870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EA870_0x2ea870");
#endif

    switch (ctx->pc) {
        case 0x2ea890u: goto label_2ea890;
        case 0x2ea8a0u: goto label_2ea8a0;
        case 0x2ea8a8u: goto label_2ea8a8;
        case 0x2ea8b0u: goto label_2ea8b0;
        case 0x2ea8d8u: goto label_2ea8d8;
        case 0x2ea8e8u: goto label_2ea8e8;
        default: break;
    }

    ctx->pc = 0x2ea870u;

    // 0x2ea870: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ea870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ea874: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ea874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ea878: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ea878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ea87c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ea87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ea880: 0x8c910018  lw          $s1, 0x18($a0)
    ctx->pc = 0x2ea880u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2ea884: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ea884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ea888: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2EA888u;
    SET_GPR_U32(ctx, 31, 0x2EA890u);
    ctx->pc = 0x2EA88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA888u;
    // 0x2ea88c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2EA888u, 0x2EA890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA890u;
label_2ea890:
    // 0x2ea890: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ea890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ea894: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2ea894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2ea898: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EA898u;
    {
        const bool branch_taken_0x2ea898 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ea898) {
            ctx->pc = 0x2EA8A8u;
            goto label_2ea8a8;
        }
    }
    ctx->pc = 0x2EA8A0u;
label_2ea8a0:
    // 0x2ea8a0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2EA8A0u;
    {
        const bool branch_taken_0x2ea8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA8A0u;
        // 0x2ea8a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea8a0) {
            ctx->pc = 0x2EA8ECu;
            goto label_2ea8ec;
        }
    }
    ctx->pc = 0x2EA8A8u;
label_2ea8a8:
    // 0x2ea8a8: 0xc2f0128  jal         func_BC04A0
    ctx->pc = 0x2EA8A8u;
    SET_GPR_U32(ctx, 31, 0x2EA8B0u);
    ctx->pc = 0xBC04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC04A0u, 0x2EA8A8u, 0x2EA8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA8B0u;
label_2ea8b0:
    // 0x2ea8b0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2ea8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ea8b4: 0x1043fffa  beq         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2EA8B4u;
    {
        const bool branch_taken_0x2ea8b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ea8b4) {
            ctx->pc = 0x2EA8A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ea8a0;
        }
    }
    ctx->pc = 0x2EA8BCu;
    // 0x2ea8bc: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x2ea8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x2ea8c0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ea8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ea8c4: 0x24426ea0  addiu       $v0, $v0, 0x6EA0
    ctx->pc = 0x2ea8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28320));
    // 0x2ea8c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ea8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ea8cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ea8d0: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2EA8D0u;
    SET_GPR_U32(ctx, 31, 0x2EA8D8u);
    ctx->pc = 0x2EA8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA8D0u;
    // 0x2ea8d4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2EA8D0u, 0x2EA8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA8D8u;
label_2ea8d8:
    // 0x2ea8d8: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ea8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ea8dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ea8dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ea8e0: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EA8E0u;
    SET_GPR_U32(ctx, 31, 0x2EA8E8u);
    ctx->pc = 0x2EA8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA8E0u;
    // 0x2ea8e4: 0x24a5a900  addiu       $a1, $a1, -0x5700 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EA8E0u, 0x2EA8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA8E8u;
label_2ea8e8:
    // 0x2ea8e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ea8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ea8ec:
    // 0x2ea8ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ea8ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ea8f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ea8f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ea8f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ea8f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ea8f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2EA8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EA8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA8F8u;
        // 0x2ea8fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EA900u;
}
