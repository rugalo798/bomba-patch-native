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

// Function: sub_002C7390
// Address: 0x2c7390 - 0x2c73b0
void sub_002C7390_0x2c7390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7390_0x2c7390");
#endif

    ctx->pc = 0x2c7390u;

    // 0x2c7390: 0x8f83a074  lw          $v1, -0x5F8C($gp)
    ctx->pc = 0x2c7390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942836)));
    // 0x2c7394: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C7394u;
    {
        const bool branch_taken_0x2c7394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c7394) {
            ctx->pc = 0x2C73A0u;
            goto label_2c73a0;
        }
    }
    ctx->pc = 0x2C739Cu;
    // 0x2c739c: 0xac640014  sw          $a0, 0x14($v1)
    ctx->pc = 0x2c739cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 4));
label_2c73a0:
    // 0x2c73a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C73A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C73A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C73A8u;
    // 0x2c73a8: 0x0  nop
    ctx->pc = 0x2c73a8u;
    // NOP
    // 0x2c73ac: 0x0  nop
    ctx->pc = 0x2c73acu;
    // NOP
    ctx->pc = 0x2c73b0u;
}
