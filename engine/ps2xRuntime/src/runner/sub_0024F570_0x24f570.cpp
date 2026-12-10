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

// Function: sub_0024F570
// Address: 0x24f570 - 0x24f5a0
void sub_0024F570_0x24f570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F570_0x24f570");
#endif

    ctx->pc = 0x24f570u;

    // 0x24f570: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x24F570u;
    {
        const bool branch_taken_0x24f570 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f570) {
            ctx->pc = 0x24F590u;
            goto label_24f590;
        }
    }
    ctx->pc = 0x24F578u;
    // 0x24f578: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x24f578u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x24f57c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24f57cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24f580: 0x84a5c974  lh          $a1, -0x368C($a1)
    ctx->pc = 0x24f580u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x56C974u));
    // 0x24f584: 0x8463c976  lh          $v1, -0x368A($v1)
    ctx->pc = 0x24f584u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56C976u));
    // 0x24f588: 0xa4850000  sh          $a1, 0x0($a0)
    ctx->pc = 0x24f588u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x24f58c: 0xa4830002  sh          $v1, 0x2($a0)
    ctx->pc = 0x24f58cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 3));
label_24f590:
    // 0x24f590: 0x3e00008  jr          $ra
    ctx->pc = 0x24F590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F598u;
    // 0x24f598: 0x0  nop
    ctx->pc = 0x24f598u;
    // NOP
    // 0x24f59c: 0x0  nop
    ctx->pc = 0x24f59cu;
    // NOP
    ctx->pc = 0x24f5a0u;
}
