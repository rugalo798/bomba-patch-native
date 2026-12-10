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

// Function: sub_0016E3A8
// Address: 0x16e3a8 - 0x16e3c8
void sub_0016E3A8_0x16e3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E3A8_0x16e3a8");
#endif

    switch (ctx->pc) {
        case 0x16e3b8u: goto label_16e3b8;
        default: break;
    }

    ctx->pc = 0x16e3a8u;

    // 0x16e3a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16e3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16e3ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16e3acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16e3b0: 0xc05b88e  jal         func_16E238
    ctx->pc = 0x16E3B0u;
    SET_GPR_U32(ctx, 31, 0x16E3B8u);
    ctx->pc = 0x16E3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E3B0u;
    // 0x16e3b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E238u, 0x16E3B0u, 0x16E3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E3B8u;
label_16e3b8:
    // 0x16e3b8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x16e3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e3bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16e3bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16e3c0: 0x3e00008  jr          $ra
    ctx->pc = 0x16E3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E3C0u;
        // 0x16e3c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E3C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E3C8u;
}
