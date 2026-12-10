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

// Function: sub_0033B9D0
// Address: 0x33b9d0 - 0x33ba00
void sub_0033B9D0_0x33b9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033B9D0_0x33b9d0");
#endif

    switch (ctx->pc) {
        case 0x33b9e4u: goto label_33b9e4;
        default: break;
    }

    ctx->pc = 0x33b9d0u;

    // 0x33b9d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x33b9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x33b9d4: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b9d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33b9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x33b9dc: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x33B9DCu;
    SET_GPR_U32(ctx, 31, 0x33B9E4u);
    ctx->pc = 0x33B9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B9DCu;
    // 0x33b9e0: 0xa0406edd  sb          $zero, 0x6EDD($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 28381), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x33B9DCu, 0x33B9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B9E4u;
label_33b9e4:
    // 0x33b9e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33b9e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33b9e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33b9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33b9ec: 0x3e00008  jr          $ra
    ctx->pc = 0x33B9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33B9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B9ECu;
        // 0x33b9f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33B9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33B9F4u;
    // 0x33b9f4: 0x0  nop
    ctx->pc = 0x33b9f4u;
    // NOP
    // 0x33b9f8: 0x0  nop
    ctx->pc = 0x33b9f8u;
    // NOP
    // 0x33b9fc: 0x0  nop
    ctx->pc = 0x33b9fcu;
    // NOP
    ctx->pc = 0x33ba00u;
}
