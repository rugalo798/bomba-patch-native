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

// Function: sub_002B8C40
// Address: 0x2b8c40 - 0x2b8c70
void sub_002B8C40_0x2b8c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8C40_0x2b8c40");
#endif

    switch (ctx->pc) {
        case 0x2b8c50u: goto label_2b8c50;
        case 0x2b8c58u: goto label_2b8c58;
        default: break;
    }

    ctx->pc = 0x2b8c40u;

    // 0x2b8c40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b8c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b8c44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b8c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b8c48: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x2B8C48u;
    SET_GPR_U32(ctx, 31, 0x2B8C50u);
    ctx->pc = 0x2B8C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8C48u;
    // 0x2b8c4c: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x2B8C48u, 0x2B8C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8C50u;
label_2b8c50:
    // 0x2b8c50: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x2B8C50u;
    SET_GPR_U32(ctx, 31, 0x2B8C58u);
    ctx->pc = 0x2B8C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8C50u;
    // 0x2b8c54: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x2B8C50u, 0x2B8C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8C58u;
label_2b8c58:
    // 0x2b8c58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b8c58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b8c5c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8C5Cu;
        // 0x2b8c60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8C5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8C64u;
    // 0x2b8c64: 0x0  nop
    ctx->pc = 0x2b8c64u;
    // NOP
    // 0x2b8c68: 0x0  nop
    ctx->pc = 0x2b8c68u;
    // NOP
    // 0x2b8c6c: 0x0  nop
    ctx->pc = 0x2b8c6cu;
    // NOP
    ctx->pc = 0x2b8c70u;
}
