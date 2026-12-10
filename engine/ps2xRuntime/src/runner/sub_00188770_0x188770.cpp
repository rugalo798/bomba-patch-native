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

// Function: sub_00188770
// Address: 0x188770 - 0x188790
void sub_00188770_0x188770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188770_0x188770");
#endif

    ctx->pc = 0x188770u;

    // 0x188770: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x188770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x188774: 0x8c63fbb8  lw          $v1, -0x448($v1)
    ctx->pc = 0x188774u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBB8u));
    // 0x188778: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x188778u;
    {
        const bool branch_taken_0x188778 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x188778) {
            ctx->pc = 0x188784u;
            goto label_188784;
        }
    }
    ctx->pc = 0x188780u;
    // 0x188780: 0xa4640002  sh          $a0, 0x2($v1)
    ctx->pc = 0x188780u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 4));
label_188784:
    // 0x188784: 0x3e00008  jr          $ra
    ctx->pc = 0x188784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18878Cu;
    // 0x18878c: 0x0  nop
    ctx->pc = 0x18878cu;
    // NOP
    ctx->pc = 0x188790u;
}
