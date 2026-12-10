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

// Function: sub_00309EE0
// Address: 0x309ee0 - 0x309f10
void sub_00309EE0_0x309ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00309EE0_0x309ee0");
#endif

    switch (ctx->pc) {
        case 0x309f04u: goto label_309f04;
        default: break;
    }

    ctx->pc = 0x309ee0u;

    // 0x309ee0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x309ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x309ee4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x309ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x309ee8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x309EE8u;
    {
        const bool branch_taken_0x309ee8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309ee8) {
            ctx->pc = 0x309F04u;
            goto label_309f04;
        }
    }
    ctx->pc = 0x309EF0u;
    // 0x309ef0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x309ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x309ef4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x309EF4u;
    {
        const bool branch_taken_0x309ef4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309ef4) {
            ctx->pc = 0x309F04u;
            goto label_309f04;
        }
    }
    ctx->pc = 0x309EFCu;
    // 0x309efc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x309EFCu;
    {
        const bool branch_taken_0x309efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309EFCu;
        // 0x309f00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309efc) {
            ctx->pc = 0x309F08u;
            goto label_309f08;
        }
    }
    ctx->pc = 0x309F04u;
label_309f04:
    // 0x309f04: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x309f04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_309f08:
    // 0x309f08: 0x3e00008  jr          $ra
    ctx->pc = 0x309F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309F10u;
}
