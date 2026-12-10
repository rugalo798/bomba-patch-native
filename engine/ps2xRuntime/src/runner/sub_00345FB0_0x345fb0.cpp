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

// Function: sub_00345FB0
// Address: 0x345fb0 - 0x345fd0
void sub_00345FB0_0x345fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00345FB0_0x345fb0");
#endif

    ctx->pc = 0x345fb0u;

    // 0x345fb0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x345FB0u;
    {
        const bool branch_taken_0x345fb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x345fb0) {
            ctx->pc = 0x345FBCu;
            goto label_345fbc;
        }
    }
    ctx->pc = 0x345FB8u;
    // 0x345fb8: 0xac850014  sw          $a1, 0x14($a0)
    ctx->pc = 0x345fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 5));
label_345fbc:
    // 0x345fbc: 0x3e00008  jr          $ra
    ctx->pc = 0x345FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345FBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x345FC4u;
    // 0x345fc4: 0x0  nop
    ctx->pc = 0x345fc4u;
    // NOP
    // 0x345fc8: 0x0  nop
    ctx->pc = 0x345fc8u;
    // NOP
    // 0x345fcc: 0x0  nop
    ctx->pc = 0x345fccu;
    // NOP
    ctx->pc = 0x345fd0u;
}
