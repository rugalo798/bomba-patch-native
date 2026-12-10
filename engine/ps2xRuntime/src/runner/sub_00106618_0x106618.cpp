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

// Function: sub_00106618
// Address: 0x106618 - 0x106640
void sub_00106618_0x106618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00106618_0x106618");
#endif

    switch (ctx->pc) {
        case 0x106628u: goto label_106628;
        default: break;
    }

    ctx->pc = 0x106618u;

    // 0x106618: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x106618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10661c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10661cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x106620: 0xc0414e4  jal         func_105390
    ctx->pc = 0x106620u;
    SET_GPR_U32(ctx, 31, 0x106628u);
    ctx->pc = 0x106624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106620u;
    // 0x106624: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105390u, 0x106620u, 0x106628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106628u;
label_106628:
    // 0x106628: 0xf  sync
    ctx->pc = 0x106628u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x10662c: 0x42000038  ei
    ctx->pc = 0x10662cu;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x106630: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x106630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x106634: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x106634u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106638: 0x3e00008  jr          $ra
    ctx->pc = 0x106638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106638u;
        // 0x10663c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x106640u;
}
