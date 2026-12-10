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

// Function: sub_0011FD38
// Address: 0x11fd38 - 0x11fd68
void sub_0011FD38_0x11fd38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FD38_0x11fd38");
#endif

    switch (ctx->pc) {
        case 0x11fd58u: goto label_11fd58;
        default: break;
    }

    ctx->pc = 0x11fd38u;

    // 0x11fd38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11fd38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11fd3c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x11fd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x11fd40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11fd40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fd44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11fd44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x11fd48: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x11fd48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x11fd4c: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x11fd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x11fd50: 0xc047c7c  jal         func_11F1F0
    ctx->pc = 0x11FD50u;
    SET_GPR_U32(ctx, 31, 0x11FD58u);
    ctx->pc = 0x11FD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FD50u;
    // 0x11fd54: 0xffa70010  sd          $a3, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1F0u, 0x11FD50u, 0x11FD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FD58u;
label_11fd58:
    // 0x11fd58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11fd58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11fd5c: 0x3e00008  jr          $ra
    ctx->pc = 0x11FD5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FD5Cu;
        // 0x11fd60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FD5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FD64u;
    // 0x11fd64: 0x0  nop
    ctx->pc = 0x11fd64u;
    // NOP
    ctx->pc = 0x11fd68u;
}
