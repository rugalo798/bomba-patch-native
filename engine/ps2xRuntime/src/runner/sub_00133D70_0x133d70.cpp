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

// Function: sub_00133D70
// Address: 0x133d70 - 0x133d90
void sub_00133D70_0x133d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133D70_0x133d70");
#endif

    ctx->pc = 0x133d70u;

    // 0x133d70: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x133d70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x133d74: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x133D74u;
    {
        const bool branch_taken_0x133d74 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x133d74) {
            ctx->pc = 0x133D88u;
            goto label_133d88;
        }
    }
    ctx->pc = 0x133D7Cu;
    // 0x133d7c: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x133d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x133d80: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x133d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x133d84: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x133d84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
label_133d88:
    // 0x133d88: 0x3e00008  jr          $ra
    ctx->pc = 0x133D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133D90u;
}
