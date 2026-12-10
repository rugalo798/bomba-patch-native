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

// Function: sub_00309C00
// Address: 0x309c00 - 0x309c60
void sub_00309C00_0x309c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00309C00_0x309c00");
#endif

    switch (ctx->pc) {
        case 0x309c20u: goto label_309c20;
        case 0x309c40u: goto label_309c40;
        case 0x309c50u: goto label_309c50;
        default: break;
    }

    ctx->pc = 0x309c00u;

    // 0x309c00: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x309c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x309c04: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x309C04u;
    {
        const bool branch_taken_0x309c04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x309c04) {
            ctx->pc = 0x309C20u;
            goto label_309c20;
        }
    }
    ctx->pc = 0x309C0Cu;
    // 0x309c0c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x309c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x309c10: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x309C10u;
    {
        const bool branch_taken_0x309c10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x309c10) {
            ctx->pc = 0x309C20u;
            goto label_309c20;
        }
    }
    ctx->pc = 0x309C18u;
    // 0x309c18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x309C18u;
    {
        const bool branch_taken_0x309c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309C18u;
        // 0x309c1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309c18) {
            ctx->pc = 0x309C24u;
            goto label_309c24;
        }
    }
    ctx->pc = 0x309C20u;
label_309c20:
    // 0x309c20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x309c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_309c24:
    // 0x309c24: 0x3e00008  jr          $ra
    ctx->pc = 0x309C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309C2Cu;
    // 0x309c2c: 0x0  nop
    ctx->pc = 0x309c2cu;
    // NOP
    // 0x309c30: 0x8ca30024  lw          $v1, 0x24($a1)
    ctx->pc = 0x309c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x309c34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x309c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x309c38: 0x3e00008  jr          $ra
    ctx->pc = 0x309C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x309C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309C38u;
        // 0x309c3c: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309C40u;
label_309c40:
    // 0x309c40: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x309c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x309c44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x309c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x309c48: 0x3e00008  jr          $ra
    ctx->pc = 0x309C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x309C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309C48u;
        // 0x309c4c: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309C50u;
label_309c50:
    // 0x309c50: 0x8ca3001c  lw          $v1, 0x1C($a1)
    ctx->pc = 0x309c50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x309c54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x309c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x309c58: 0x3e00008  jr          $ra
    ctx->pc = 0x309C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x309C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309C58u;
        // 0x309c5c: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309C60u;
}
