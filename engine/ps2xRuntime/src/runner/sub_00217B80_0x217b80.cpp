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

// Function: sub_00217B80
// Address: 0x217b80 - 0x217bb0
void sub_00217B80_0x217b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217B80_0x217b80");
#endif

    switch (ctx->pc) {
        case 0x217b90u: goto label_217b90;
        case 0x217b98u: goto label_217b98;
        case 0x217ba8u: goto label_217ba8;
        default: break;
    }

    ctx->pc = 0x217b80u;

    // 0x217b80: 0x3c060052  lui         $a2, 0x52
    ctx->pc = 0x217b80u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)82 << 16));
    // 0x217b84: 0x28a30021  slti        $v1, $a1, 0x21
    ctx->pc = 0x217b84u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x217b88: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x217B88u;
    {
        const bool branch_taken_0x217b88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x217B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217B88u;
        // 0x217b8c: 0x24c68ea0  addiu       $a2, $a2, -0x7160 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294938272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217b88) {
            ctx->pc = 0x217B98u;
            goto label_217b98;
        }
    }
    ctx->pc = 0x217B90u;
label_217b90:
    // 0x217b90: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x217B90u;
    {
        const bool branch_taken_0x217b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217b90) {
            ctx->pc = 0x217BA8u;
            goto label_217ba8;
        }
    }
    ctx->pc = 0x217B98u;
label_217b98:
    // 0x217b98: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x217b98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x217b9c: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x217b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x217ba0: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x217BA0u;
    {
        const bool branch_taken_0x217ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217BA0u;
        // 0x217ba4: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217ba0) {
            ctx->pc = 0x217B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217b90;
        }
    }
    ctx->pc = 0x217BA8u;
label_217ba8:
    // 0x217ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x217BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217BB0u;
}
