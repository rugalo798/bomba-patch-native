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

// Function: sub_001CEB80
// Address: 0x1ceb80 - 0x1cebb0
void sub_001CEB80_0x1ceb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CEB80_0x1ceb80");
#endif

    switch (ctx->pc) {
        case 0x1ceb90u: goto label_1ceb90;
        case 0x1ceb98u: goto label_1ceb98;
        default: break;
    }

    ctx->pc = 0x1ceb80u;

    // 0x1ceb80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ceb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ceb84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ceb84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ceb88: 0xc073128  jal         func_1CC4A0
    ctx->pc = 0x1CEB88u;
    SET_GPR_U32(ctx, 31, 0x1CEB90u);
    ctx->pc = 0x1CC4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC4A0u, 0x1CEB88u, 0x1CEB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB90u;
label_1ceb90:
    // 0x1ceb90: 0xc073e18  jal         func_1CF860
    ctx->pc = 0x1CEB90u;
    SET_GPR_U32(ctx, 31, 0x1CEB98u);
    ctx->pc = 0x1CF860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF860u, 0x1CEB90u, 0x1CEB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB98u;
label_1ceb98:
    // 0x1ceb98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ceb98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ceb9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CEB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CEBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEB9Cu;
        // 0x1ceba0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CEB9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CEBA4u;
    // 0x1ceba4: 0x0  nop
    ctx->pc = 0x1ceba4u;
    // NOP
    // 0x1ceba8: 0x0  nop
    ctx->pc = 0x1ceba8u;
    // NOP
    // 0x1cebac: 0x0  nop
    ctx->pc = 0x1cebacu;
    // NOP
    ctx->pc = 0x1cebb0u;
}
