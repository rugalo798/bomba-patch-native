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

// Function: sub_002FFAF0
// Address: 0x2ffaf0 - 0x2ffb20
void sub_002FFAF0_0x2ffaf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FFAF0_0x2ffaf0");
#endif

    switch (ctx->pc) {
        case 0x2ffb04u: goto label_2ffb04;
        default: break;
    }

    ctx->pc = 0x2ffaf0u;

    // 0x2ffaf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ffaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ffaf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ffaf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ffaf8: 0x8c82003c  lw          $v0, 0x3C($a0)
    ctx->pc = 0x2ffaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x2ffafc: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x2FFAFCu;
    SET_GPR_U32(ctx, 31, 0x2FFB04u);
    ctx->pc = 0x2FFB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFAFCu;
    // 0x2ffb00: 0xa0400008  sb          $zero, 0x8($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x2FFAFCu, 0x2FFB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFB04u;
label_2ffb04:
    // 0x2ffb04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ffb04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ffb08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ffb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ffb0c: 0x3e00008  jr          $ra
    ctx->pc = 0x2FFB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FFB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFB0Cu;
        // 0x2ffb10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FFB0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FFB14u;
    // 0x2ffb14: 0x0  nop
    ctx->pc = 0x2ffb14u;
    // NOP
    // 0x2ffb18: 0x0  nop
    ctx->pc = 0x2ffb18u;
    // NOP
    // 0x2ffb1c: 0x0  nop
    ctx->pc = 0x2ffb1cu;
    // NOP
    ctx->pc = 0x2ffb20u;
}
