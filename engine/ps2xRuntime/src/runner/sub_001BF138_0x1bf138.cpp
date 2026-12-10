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

// Function: sub_001BF138
// Address: 0x1bf138 - 0x1bf168
void sub_001BF138_0x1bf138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF138_0x1bf138");
#endif

    ctx->pc = 0x1bf138u;

    // 0x1bf138: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BF138u;
    {
        const bool branch_taken_0x1bf138 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf138) {
            ctx->pc = 0x1BF15Cu;
            goto label_1bf15c;
        }
    }
    ctx->pc = 0x1BF140u;
    // 0x1bf140: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x1bf140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1bf144: 0x8c84004c  lw          $a0, 0x4C($a0)
    ctx->pc = 0x1bf144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x1bf148: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1bf148u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1bf14c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1bf14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1bf150: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1bf150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1bf154: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1bf154u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1bf158: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x1bf158u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_1bf15c:
    // 0x1bf15c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF15Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF15Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF164u;
    // 0x1bf164: 0x0  nop
    ctx->pc = 0x1bf164u;
    // NOP
    ctx->pc = 0x1bf168u;
}
