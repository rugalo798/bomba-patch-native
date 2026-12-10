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

// Function: sub_00208C90
// Address: 0x208c90 - 0x208d10
void sub_00208C90_0x208c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208C90_0x208c90");
#endif

    switch (ctx->pc) {
        case 0x208cb4u: goto label_208cb4;
        case 0x208cc0u: goto label_208cc0;
        default: break;
    }

    ctx->pc = 0x208c90u;

    // 0x208c90: 0x8f839d08  lw          $v1, -0x62F8($gp)
    ctx->pc = 0x208c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941960)));
    // 0x208c94: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x208c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x208c98: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x208C98u;
    {
        const bool branch_taken_0x208c98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x208c98) {
            ctx->pc = 0x208CB4u;
            goto label_208cb4;
        }
    }
    ctx->pc = 0x208CA0u;
    // 0x208ca0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x208ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208ca4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208CA4u;
    {
        const bool branch_taken_0x208ca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x208ca4) {
            ctx->pc = 0x208CB4u;
            goto label_208cb4;
        }
    }
    ctx->pc = 0x208CACu;
    // 0x208cac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x208CACu;
    {
        const bool branch_taken_0x208cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208CACu;
        // 0x208cb0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208cac) {
            ctx->pc = 0x208CB8u;
            goto label_208cb8;
        }
    }
    ctx->pc = 0x208CB4u;
label_208cb4:
    // 0x208cb4: 0x8f829d08  lw          $v0, -0x62F8($gp)
    ctx->pc = 0x208cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941960)));
label_208cb8:
    // 0x208cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x208CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208CC0u;
label_208cc0:
    // 0x208cc0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x208cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x208cc4: 0x3e00008  jr          $ra
    ctx->pc = 0x208CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x208CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208CC4u;
        // 0x208cc8: 0xa3839d04  sb          $v1, -0x62FC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941956), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208CCCu;
    // 0x208ccc: 0x0  nop
    ctx->pc = 0x208cccu;
    // NOP
    // 0x208cd0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x208cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x208cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x208CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x208CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208CD4u;
        // 0x208cd8: 0xa3839d04  sb          $v1, -0x62FC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941956), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208CDCu;
    // 0x208cdc: 0x0  nop
    ctx->pc = 0x208cdcu;
    // NOP
    // 0x208ce0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x208ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x208ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x208CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x208CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208CE4u;
        // 0x208ce8: 0xa3839d04  sb          $v1, -0x62FC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941956), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208CECu;
    // 0x208cec: 0x0  nop
    ctx->pc = 0x208cecu;
    // NOP
    // 0x208cf0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x208cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x208CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x208CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208CF4u;
        // 0x208cf8: 0xa3839d04  sb          $v1, -0x62FC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941956), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208CFCu;
    // 0x208cfc: 0x0  nop
    ctx->pc = 0x208cfcu;
    // NOP
    // 0x208d00: 0x3e00008  jr          $ra
    ctx->pc = 0x208D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x208D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208D00u;
        // 0x208d04: 0x93829d04  lbu         $v0, -0x62FC($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941956)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208D08u;
    // 0x208d08: 0x0  nop
    ctx->pc = 0x208d08u;
    // NOP
    // 0x208d0c: 0x0  nop
    ctx->pc = 0x208d0cu;
    // NOP
    ctx->pc = 0x208d10u;
}
