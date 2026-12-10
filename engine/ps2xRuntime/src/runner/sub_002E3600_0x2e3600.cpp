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

// Function: sub_002E3600
// Address: 0x2e3600 - 0x2e3630
void sub_002E3600_0x2e3600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E3600_0x2e3600");
#endif

    ctx->pc = 0x2e3600u;

    // 0x2e3600: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E3600u;
    {
        const bool branch_taken_0x2e3600 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3600) {
            ctx->pc = 0x2E361Cu;
            goto label_2e361c;
        }
    }
    ctx->pc = 0x2E3608u;
    // 0x2e3608: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E3608u;
    {
        const bool branch_taken_0x2e3608 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3608) {
            ctx->pc = 0x2E361Cu;
            goto label_2e361c;
        }
    }
    ctx->pc = 0x2E3610u;
    // 0x2e3610: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2e3610u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2e3614: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e3614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e3618: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x2e3618u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
label_2e361c:
    // 0x2e361c: 0x3e00008  jr          $ra
    ctx->pc = 0x2E361Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E361Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E3624u;
    // 0x2e3624: 0x0  nop
    ctx->pc = 0x2e3624u;
    // NOP
    // 0x2e3628: 0x0  nop
    ctx->pc = 0x2e3628u;
    // NOP
    // 0x2e362c: 0x0  nop
    ctx->pc = 0x2e362cu;
    // NOP
    ctx->pc = 0x2e3630u;
}
