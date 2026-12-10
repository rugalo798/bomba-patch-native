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

// Function: sub_002D2BA0
// Address: 0x2d2ba0 - 0x2d2be0
void sub_002D2BA0_0x2d2ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D2BA0_0x2d2ba0");
#endif

    switch (ctx->pc) {
        case 0x2d2bccu: goto label_2d2bcc;
        default: break;
    }

    ctx->pc = 0x2d2ba0u;

    // 0x2d2ba0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2d2ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2d2ba4: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x2d2ba4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x2d2ba8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2d2ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2d2bac: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D2BACu;
    {
        const bool branch_taken_0x2d2bac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2bac) {
            ctx->pc = 0x2D2BCCu;
            goto label_2d2bcc;
        }
    }
    ctx->pc = 0x2D2BB4u;
    // 0x2d2bb4: 0x9383a0e4  lbu         $v1, -0x5F1C($gp)
    ctx->pc = 0x2d2bb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942948)));
    // 0x2d2bb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d2bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d2bbc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D2BBCu;
    {
        const bool branch_taken_0x2d2bbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2bbc) {
            ctx->pc = 0x2D2BCCu;
            goto label_2d2bcc;
        }
    }
    ctx->pc = 0x2D2BC4u;
    // 0x2d2bc4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D2BC4u;
    {
        const bool branch_taken_0x2d2bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2bc4) {
            ctx->pc = 0x2D2BD0u;
            goto label_2d2bd0;
        }
    }
    ctx->pc = 0x2D2BCCu;
label_2d2bcc:
    // 0x2d2bcc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d2bccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d2bd0:
    // 0x2d2bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D2BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2BD8u;
    // 0x2d2bd8: 0x0  nop
    ctx->pc = 0x2d2bd8u;
    // NOP
    // 0x2d2bdc: 0x0  nop
    ctx->pc = 0x2d2bdcu;
    // NOP
    ctx->pc = 0x2d2be0u;
}
