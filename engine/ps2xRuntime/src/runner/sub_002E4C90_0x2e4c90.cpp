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

// Function: sub_002E4C90
// Address: 0x2e4c90 - 0x2e4cc0
void sub_002E4C90_0x2e4c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E4C90_0x2e4c90");
#endif

    switch (ctx->pc) {
        case 0x2e4ca4u: goto label_2e4ca4;
        case 0x2e4cacu: goto label_2e4cac;
        default: break;
    }

    ctx->pc = 0x2e4c90u;

    // 0x2e4c90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2e4c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2e4c94: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x2e4c94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x2e4c98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e4c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2e4c9c: 0xc048238  jal         func_1208E0
    ctx->pc = 0x2E4C9Cu;
    SET_GPR_U32(ctx, 31, 0x2E4CA4u);
    ctx->pc = 0x2E4CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4C9Cu;
    // 0x2e4ca0: 0x2484eb50  addiu       $a0, $a0, -0x14B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1208E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1208E0u, 0x2E4C9Cu, 0x2E4CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4CA4u;
label_2e4ca4:
    // 0x2e4ca4: 0xc053c24  jal         func_14F090
    ctx->pc = 0x2E4CA4u;
    SET_GPR_U32(ctx, 31, 0x2E4CACu);
    ctx->pc = 0x14F090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F090u, 0x2E4CA4u, 0x2E4CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4CACu;
label_2e4cac:
    // 0x2e4cac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e4cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e4cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x2E4CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E4CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4CB0u;
        // 0x2e4cb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E4CB8u;
    // 0x2e4cb8: 0x0  nop
    ctx->pc = 0x2e4cb8u;
    // NOP
    // 0x2e4cbc: 0x0  nop
    ctx->pc = 0x2e4cbcu;
    // NOP
    ctx->pc = 0x2e4cc0u;
}
