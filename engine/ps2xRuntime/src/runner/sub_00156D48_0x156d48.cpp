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

// Function: sub_00156D48
// Address: 0x156d48 - 0x156d78
void sub_00156D48_0x156d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156D48_0x156d48");
#endif

    switch (ctx->pc) {
        case 0x156d50u: goto label_156d50;
        default: break;
    }

    ctx->pc = 0x156d48u;

    // 0x156d48: 0x3402c350  ori         $v0, $zero, 0xC350
    ctx->pc = 0x156d48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)50000);
    // 0x156d4c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x156d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_156d50:
    // 0x156d50: 0x0  nop
    ctx->pc = 0x156d50u;
    // NOP
    // 0x156d54: 0x0  nop
    ctx->pc = 0x156d54u;
    // NOP
    // 0x156d58: 0x0  nop
    ctx->pc = 0x156d58u;
    // NOP
    // 0x156d5c: 0x0  nop
    ctx->pc = 0x156d5cu;
    // NOP
    // 0x156d60: 0x0  nop
    ctx->pc = 0x156d60u;
    // NOP
    // 0x156d64: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x156D64u;
    {
        const bool branch_taken_0x156d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x156d64) {
            ctx->pc = 0x156D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x156D64u;
            // 0x156d68: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x156D50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_156d50;
        }
    }
    ctx->pc = 0x156D6Cu;
    // 0x156d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x156D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156D74u;
    // 0x156d74: 0x0  nop
    ctx->pc = 0x156d74u;
    // NOP
    ctx->pc = 0x156d78u;
}
