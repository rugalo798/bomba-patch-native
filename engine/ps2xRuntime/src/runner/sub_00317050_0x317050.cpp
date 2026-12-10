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

// Function: sub_00317050
// Address: 0x317050 - 0x317070
void sub_00317050_0x317050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00317050_0x317050");
#endif

    ctx->pc = 0x317050u;

    // 0x317050: 0x240200b7  addiu       $v0, $zero, 0xB7
    ctx->pc = 0x317050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 183));
    // 0x317054: 0xaf80a164  sw          $zero, -0x5E9C($gp)
    ctx->pc = 0x317054u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943076), GPR_U32(ctx, 0));
    // 0x317058: 0xaf82a160  sw          $v0, -0x5EA0($gp)
    ctx->pc = 0x317058u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943072), GPR_U32(ctx, 2));
    // 0x31705c: 0xaf80a15c  sw          $zero, -0x5EA4($gp)
    ctx->pc = 0x31705cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943068), GPR_U32(ctx, 0));
    // 0x317060: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x317060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x317064: 0x3e00008  jr          $ra
    ctx->pc = 0x317064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x317068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317064u;
        // 0x317068: 0xa380a158  sb          $zero, -0x5EA8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943064), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31706Cu;
    // 0x31706c: 0x0  nop
    ctx->pc = 0x31706cu;
    // NOP
    ctx->pc = 0x317070u;
}
