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

// Function: sub_00106850
// Address: 0x106850 - 0x106878
void sub_00106850_0x106850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00106850_0x106850");
#endif

    switch (ctx->pc) {
        case 0x106868u: goto label_106868;
        default: break;
    }

    ctx->pc = 0x106850u;

    // 0x106850: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x106850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x106854: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x106854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x106858: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x106858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10685c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10685cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x106860: 0xc0415e4  jal         func_105790
    ctx->pc = 0x106860u;
    SET_GPR_U32(ctx, 31, 0x106868u);
    ctx->pc = 0x106864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106860u;
    // 0x106864: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105790u, 0x106860u, 0x106868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106868u;
label_106868:
    // 0x106868: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x106868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10686c: 0x3e00008  jr          $ra
    ctx->pc = 0x10686Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x106870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10686Cu;
        // 0x106870: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10686Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x106874u;
    // 0x106874: 0x0  nop
    ctx->pc = 0x106874u;
    // NOP
    ctx->pc = 0x106878u;
}
