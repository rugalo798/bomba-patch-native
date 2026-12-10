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

// Function: sub_001BBB80
// Address: 0x1bbb80 - 0x1bbba0
void sub_001BBB80_0x1bbb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBB80_0x1bbb80");
#endif

    switch (ctx->pc) {
        case 0x1bbb88u: goto label_1bbb88;
        default: break;
    }

    ctx->pc = 0x1bbb80u;

    // 0x1bbb80: 0x8053d14  j           func_14F450
    ctx->pc = 0x1BBB80u;
    ctx->pc = 0x14F450u;
    sub_0014F450_0x14f450(rdram, ctx, runtime); return;
    ctx->pc = 0x1BBB88u;
label_1bbb88:
    // 0x1bbb88: 0x4810002  bgez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BBB88u;
    {
        const bool branch_taken_0x1bbb88 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1BBB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBB88u;
        // 0x1bbb8c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbb88) {
            ctx->pc = 0x1BBB94u;
            goto label_1bbb94;
        }
    }
    ctx->pc = 0x1BBB90u;
    // 0x1bbb90: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1bbb90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_1bbb94:
    // 0x1bbb94: 0x3e00008  jr          $ra
    ctx->pc = 0x1BBB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BBB94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BBB9Cu;
    // 0x1bbb9c: 0x0  nop
    ctx->pc = 0x1bbb9cu;
    // NOP
    ctx->pc = 0x1bbba0u;
}
