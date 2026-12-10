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

// Function: sub_002F3070
// Address: 0x2f3070 - 0x2f30a0
void sub_002F3070_0x2f3070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3070_0x2f3070");
#endif

    ctx->pc = 0x2f3070u;

    // 0x2f3070: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x2f3070u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f3074: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f3074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f3078: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2F3078u;
    {
        const bool branch_taken_0x2f3078 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f3078) {
            ctx->pc = 0x2F3090u;
            goto label_2f3090;
        }
    }
    ctx->pc = 0x2F3080u;
    // 0x2f3080: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2f3080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2f3084: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2F3084u;
    {
        const bool branch_taken_0x2f3084 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2f3084) {
            ctx->pc = 0x2F3090u;
            goto label_2f3090;
        }
    }
    ctx->pc = 0x2F308Cu;
    // 0x2f308c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f308cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f3090:
    // 0x2f3090: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3098u;
    // 0x2f3098: 0x0  nop
    ctx->pc = 0x2f3098u;
    // NOP
    // 0x2f309c: 0x0  nop
    ctx->pc = 0x2f309cu;
    // NOP
    ctx->pc = 0x2f30a0u;
}
