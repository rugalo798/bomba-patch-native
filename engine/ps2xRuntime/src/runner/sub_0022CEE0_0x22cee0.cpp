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

// Function: sub_0022CEE0
// Address: 0x22cee0 - 0x22cf50
void sub_0022CEE0_0x22cee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022CEE0_0x22cee0");
#endif

    switch (ctx->pc) {
        case 0x22cef8u: goto label_22cef8;
        case 0x22cf00u: goto label_22cf00;
        case 0x22cf2cu: goto label_22cf2c;
        default: break;
    }

    ctx->pc = 0x22cee0u;

    // 0x22cee0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22cee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22cee4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22cee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22cee8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22cee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22ceec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22ceecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cef0: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22CEF0u;
    SET_GPR_U32(ctx, 31, 0x22CEF8u);
    ctx->pc = 0x22CEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CEF0u;
    // 0x22cef4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22CEF0u, 0x22CEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CEF8u;
label_22cef8:
    // 0x22cef8: 0xc08a010  jal         func_228040
    ctx->pc = 0x22CEF8u;
    SET_GPR_U32(ctx, 31, 0x22CF00u);
    ctx->pc = 0x22CEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CEF8u;
    // 0x22cefc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22CEF8u, 0x22CF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CF00u;
label_22cf00:
    // 0x22cf00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22cf00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cf04: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x22CF04u;
    {
        const bool branch_taken_0x22cf04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22cf04) {
            ctx->pc = 0x22CF08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CF04u;
            // 0x22cf08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CF3Cu;
            goto label_22cf3c;
        }
    }
    ctx->pc = 0x22CF0Cu;
    // 0x22cf0c: 0x5200000b  beql        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x22CF0Cu;
    {
        const bool branch_taken_0x22cf0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22cf0c) {
            ctx->pc = 0x22CF10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CF0Cu;
            // 0x22cf10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CF3Cu;
            goto label_22cf3c;
        }
    }
    ctx->pc = 0x22CF14u;
    // 0x22cf14: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x22cf14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22cf18: 0x28620071  slti        $v0, $v1, 0x71
    ctx->pc = 0x22cf18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x22cf1c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22CF1Cu;
    {
        const bool branch_taken_0x22cf1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22cf1c) {
            ctx->pc = 0x22CF20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CF1Cu;
            // 0x22cf20: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CF2Cu;
            goto label_22cf2c;
        }
    }
    ctx->pc = 0x22CF24u;
    // 0x22cf24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22CF24u;
    {
        const bool branch_taken_0x22cf24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CF24u;
        // 0x22cf28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cf24) {
            ctx->pc = 0x22CF3Cu;
            goto label_22cf3c;
        }
    }
    ctx->pc = 0x22CF2Cu;
label_22cf2c:
    // 0x22cf2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22cf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22cf30: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22cf30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22cf34: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22cf34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22cf38: 0x94424ba6  lhu         $v0, 0x4BA6($v0)
    ctx->pc = 0x22cf38u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 19366)));
label_22cf3c:
    // 0x22cf3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22cf3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22cf40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22cf40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22cf44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22cf44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22cf48: 0x3e00008  jr          $ra
    ctx->pc = 0x22CF48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22CF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CF48u;
        // 0x22cf4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CF48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CF50u;
}
