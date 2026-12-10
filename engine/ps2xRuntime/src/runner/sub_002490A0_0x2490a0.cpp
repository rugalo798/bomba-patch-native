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

// Function: sub_002490A0
// Address: 0x2490a0 - 0x2490e0
void sub_002490A0_0x2490a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002490A0_0x2490a0");
#endif

    switch (ctx->pc) {
        case 0x2490b0u: goto label_2490b0;
        default: break;
    }

    ctx->pc = 0x2490a0u;

    // 0x2490a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2490a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2490a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2490a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2490a8: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x2490A8u;
    SET_GPR_U32(ctx, 31, 0x2490B0u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x2490A8u, 0x2490B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2490B0u;
label_2490b0:
    // 0x2490b0: 0x8f839e68  lw          $v1, -0x6198($gp)
    ctx->pc = 0x2490b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942312)));
    // 0x2490b4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2490b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2490b8: 0xaf839e68  sw          $v1, -0x6198($gp)
    ctx->pc = 0x2490b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942312), GPR_U32(ctx, 3));
    // 0x2490bc: 0xf  sync
    ctx->pc = 0x2490bcu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x2490c0: 0x42000038  ei
    ctx->pc = 0x2490c0u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x2490c4: 0xf  sync
    ctx->pc = 0x2490c4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x2490c8: 0x42000038  ei
    ctx->pc = 0x2490c8u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x2490cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2490ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2490d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2490D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2490D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2490D0u;
        // 0x2490d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2490D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2490D8u;
    // 0x2490d8: 0x0  nop
    ctx->pc = 0x2490d8u;
    // NOP
    // 0x2490dc: 0x0  nop
    ctx->pc = 0x2490dcu;
    // NOP
    ctx->pc = 0x2490e0u;
}
