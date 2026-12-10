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

// Function: sub_001E3B30
// Address: 0x1e3b30 - 0x1e3b80
void sub_001E3B30_0x1e3b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3B30_0x1e3b30");
#endif

    switch (ctx->pc) {
        case 0x1e3b58u: goto label_1e3b58;
        default: break;
    }

    ctx->pc = 0x1e3b30u;

    // 0x1e3b30: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E3B30u;
    {
        const bool branch_taken_0x1e3b30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3b30) {
            ctx->pc = 0x1E3B78u;
            goto label_1e3b78;
        }
    }
    ctx->pc = 0x1E3B38u;
    // 0x1e3b38: 0x10c0000f  beqz        $a2, . + 4 + (0xF << 2)
    ctx->pc = 0x1E3B38u;
    {
        const bool branch_taken_0x1e3b38 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3b38) {
            ctx->pc = 0x1E3B78u;
            goto label_1e3b78;
        }
    }
    ctx->pc = 0x1E3B40u;
    // 0x1e3b40: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1e3b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e3b44: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x1e3b44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e3b48: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E3B48u;
    {
        const bool branch_taken_0x1e3b48 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3b48) {
            ctx->pc = 0x1E3B58u;
            goto label_1e3b58;
        }
    }
    ctx->pc = 0x1E3B50u;
    // 0x1e3b50: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E3B50u;
    {
        const bool branch_taken_0x1e3b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3b50) {
            ctx->pc = 0x1E3B78u;
            goto label_1e3b78;
        }
    }
    ctx->pc = 0x1E3B58u;
label_1e3b58:
    // 0x1e3b58: 0x53900  sll         $a3, $a1, 4
    ctx->pc = 0x1e3b58u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1e3b5c: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1e3b5cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e3b60: 0x8c850020  lw          $a1, 0x20($a0)
    ctx->pc = 0x1e3b60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1e3b64: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x1e3b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1e3b68: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1e3b68u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1e3b6c: 0x90830035  lbu         $v1, 0x35($a0)
    ctx->pc = 0x1e3b6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 53)));
    // 0x1e3b70: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1e3b70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1e3b74: 0xa0830035  sb          $v1, 0x35($a0)
    ctx->pc = 0x1e3b74u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 53), (uint8_t)GPR_U32(ctx, 3));
label_1e3b78:
    // 0x1e3b78: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3B80u;
}
