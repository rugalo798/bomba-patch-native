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

// Function: sub_0033DEA0
// Address: 0x33dea0 - 0x33def0
void sub_0033DEA0_0x33dea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033DEA0_0x33dea0");
#endif

    switch (ctx->pc) {
        case 0x33deb0u: goto label_33deb0;
        case 0x33ded4u: goto label_33ded4;
        default: break;
    }

    ctx->pc = 0x33dea0u;

    // 0x33dea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x33dea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x33dea4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33dea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x33dea8: 0xc0cfacc  jal         func_33EB30
    ctx->pc = 0x33DEA8u;
    SET_GPR_U32(ctx, 31, 0x33DEB0u);
    ctx->pc = 0x33EB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33EB30u, 0x33DEA8u, 0x33DEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DEB0u;
label_33deb0:
    // 0x33deb0: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33deb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33deb4: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33deb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33deb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33deb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33debc: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x33debcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x33dec0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33dec0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33dec4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33dec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33dec8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33dec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33decc: 0xc0b0ed4  jal         func_2C3B50
    ctx->pc = 0x33DECCu;
    SET_GPR_U32(ctx, 31, 0x33DED4u);
    ctx->pc = 0x33DED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33DECCu;
    // 0x33ded0: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3B50u, 0x33DECCu, 0x33DED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33DED4u;
label_33ded4:
    // 0x33ded4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33ded4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33ded8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33ded8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33dedc: 0x3e00008  jr          $ra
    ctx->pc = 0x33DEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33DEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DEDCu;
        // 0x33dee0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33DEDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33DEE4u;
    // 0x33dee4: 0x0  nop
    ctx->pc = 0x33dee4u;
    // NOP
    // 0x33dee8: 0x0  nop
    ctx->pc = 0x33dee8u;
    // NOP
    // 0x33deec: 0x0  nop
    ctx->pc = 0x33deecu;
    // NOP
    ctx->pc = 0x33def0u;
}
