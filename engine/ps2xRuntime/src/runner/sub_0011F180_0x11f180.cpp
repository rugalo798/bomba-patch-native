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

// Function: sub_0011F180
// Address: 0x11f180 - 0x11f1b0
void sub_0011F180_0x11f180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F180_0x11f180");
#endif

    switch (ctx->pc) {
        case 0x11f1a0u: goto label_11f1a0;
        default: break;
    }

    ctx->pc = 0x11f180u;

    // 0x11f180: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11f180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11f184: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x11f184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x11f188: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11f188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f18c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11f18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x11f190: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x11f190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x11f194: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x11f194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x11f198: 0xc047c1a  jal         func_11F068
    ctx->pc = 0x11F198u;
    SET_GPR_U32(ctx, 31, 0x11F1A0u);
    ctx->pc = 0x11F19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F198u;
    // 0x11f19c: 0xafa7000c  sw          $a3, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F068u, 0x11F198u, 0x11F1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F1A0u;
label_11f1a0:
    // 0x11f1a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11f1a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11f1a4: 0x3e00008  jr          $ra
    ctx->pc = 0x11F1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F1A4u;
        // 0x11f1a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F1ACu;
    // 0x11f1ac: 0x0  nop
    ctx->pc = 0x11f1acu;
    // NOP
    ctx->pc = 0x11f1b0u;
}
