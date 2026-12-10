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

// Function: sub_001E8E80
// Address: 0x1e8e80 - 0x1e8ec0
void sub_001E8E80_0x1e8e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8E80_0x1e8e80");
#endif

    switch (ctx->pc) {
        case 0x1e8ea0u: goto label_1e8ea0;
        default: break;
    }

    ctx->pc = 0x1e8e80u;

    // 0x1e8e80: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E8E80u;
    {
        const bool branch_taken_0x1e8e80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8e80) {
            ctx->pc = 0x1E8EB0u;
            goto label_1e8eb0;
        }
    }
    ctx->pc = 0x1E8E88u;
    // 0x1e8e88: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1e8e88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1e8e8c: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x1e8e8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1e8e90: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E8E90u;
    {
        const bool branch_taken_0x1e8e90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8e90) {
            ctx->pc = 0x1E8EA0u;
            goto label_1e8ea0;
        }
    }
    ctx->pc = 0x1E8E98u;
    // 0x1e8e98: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E8E98u;
    {
        const bool branch_taken_0x1e8e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8e98) {
            ctx->pc = 0x1E8EB0u;
            goto label_1e8eb0;
        }
    }
    ctx->pc = 0x1E8EA0u;
label_1e8ea0:
    // 0x1e8ea0: 0xa0850048  sb          $a1, 0x48($a0)
    ctx->pc = 0x1e8ea0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 72), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e8ea4: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x1e8ea4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1e8ea8: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1e8ea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1e8eac: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x1e8eacu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
label_1e8eb0:
    // 0x1e8eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8EB8u;
    // 0x1e8eb8: 0x0  nop
    ctx->pc = 0x1e8eb8u;
    // NOP
    // 0x1e8ebc: 0x0  nop
    ctx->pc = 0x1e8ebcu;
    // NOP
    ctx->pc = 0x1e8ec0u;
}
