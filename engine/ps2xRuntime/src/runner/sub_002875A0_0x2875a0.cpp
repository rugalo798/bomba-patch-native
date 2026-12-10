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

// Function: sub_002875A0
// Address: 0x2875a0 - 0x2875e0
void sub_002875A0_0x2875a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002875A0_0x2875a0");
#endif

    ctx->pc = 0x2875a0u;

    // 0x2875a0: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2875a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x2875a4: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x2875a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x2875a8: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2875A8u;
    {
        const bool branch_taken_0x2875a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2875a8) {
            ctx->pc = 0x2875ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2875A8u;
            // 0x2875ac: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2875B4u;
            goto label_2875b4;
        }
    }
    ctx->pc = 0x2875B0u;
    // 0x2875b0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2875b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2875b4:
    // 0x2875b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2875b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2875b8: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2875B8u;
    {
        const bool branch_taken_0x2875b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2875b8) {
            ctx->pc = 0x2875BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2875B8u;
            // 0x2875bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2875C8u;
            goto label_2875c8;
        }
    }
    ctx->pc = 0x2875C0u;
    // 0x2875c0: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2875c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x2875c4: 0x24421d36  addiu       $v0, $v0, 0x1D36
    ctx->pc = 0x2875c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7478));
label_2875c8:
    // 0x2875c8: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2875C8u;
    {
        const bool branch_taken_0x2875c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2875c8) {
            ctx->pc = 0x2875CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2875C8u;
            // 0x2875cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2875D4u;
            goto label_2875d4;
        }
    }
    ctx->pc = 0x2875D0u;
    // 0x2875d0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2875d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2875d4:
    // 0x2875d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2875D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2875D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2875DCu;
    // 0x2875dc: 0x0  nop
    ctx->pc = 0x2875dcu;
    // NOP
    ctx->pc = 0x2875e0u;
}
