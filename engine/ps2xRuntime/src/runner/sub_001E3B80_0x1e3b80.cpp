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

// Function: sub_001E3B80
// Address: 0x1e3b80 - 0x1e3bb0
void sub_001E3B80_0x1e3b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3B80_0x1e3b80");
#endif

    ctx->pc = 0x1e3b80u;

    // 0x1e3b80: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E3B80u;
    {
        const bool branch_taken_0x1e3b80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3b80) {
            ctx->pc = 0x1E3BA4u;
            goto label_1e3ba4;
        }
    }
    ctx->pc = 0x1E3B88u;
    // 0x1e3b88: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E3B88u;
    {
        const bool branch_taken_0x1e3b88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3b88) {
            ctx->pc = 0x1E3BA4u;
            goto label_1e3ba4;
        }
    }
    ctx->pc = 0x1E3B90u;
    // 0x1e3b90: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x1e3b90u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e3b94: 0x7c830010  sq          $v1, 0x10($a0)
    ctx->pc = 0x1e3b94u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 3));
    // 0x1e3b98: 0x90830035  lbu         $v1, 0x35($a0)
    ctx->pc = 0x1e3b98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 53)));
    // 0x1e3b9c: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1e3b9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1e3ba0: 0xa0830035  sb          $v1, 0x35($a0)
    ctx->pc = 0x1e3ba0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 53), (uint8_t)GPR_U32(ctx, 3));
label_1e3ba4:
    // 0x1e3ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3BACu;
    // 0x1e3bac: 0x0  nop
    ctx->pc = 0x1e3bacu;
    // NOP
    ctx->pc = 0x1e3bb0u;
}
