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

// Function: sub_0015E160
// Address: 0x15e160 - 0x15e1b0
void sub_0015E160_0x15e160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E160_0x15e160");
#endif

    switch (ctx->pc) {
        case 0x15e198u: goto label_15e198;
        case 0x15e1a8u: goto label_15e1a8;
        default: break;
    }

    ctx->pc = 0x15e160u;

    // 0x15e160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e164: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15e164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15e168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15e168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15e16c: 0x24426440  addiu       $v0, $v0, 0x6440
    ctx->pc = 0x15e16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25664));
    // 0x15e170: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x15e170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15e174: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x15e174u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x366440u));
    // 0x15e178: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x15e178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x15e17c: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x15E17Cu;
    {
        const bool branch_taken_0x15e17c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x15E180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E17Cu;
        // 0x15e180: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15e17c) {
            ctx->pc = 0x15E198u;
            goto label_15e198;
        }
    }
    ctx->pc = 0x15E184u;
    // 0x15e184: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x15e184u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x15e188: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15e188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e18c: 0x24846460  addiu       $a0, $a0, 0x6460
    ctx->pc = 0x15e18cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25696));
    // 0x15e190: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x15E190u;
    SET_GPR_U32(ctx, 31, 0x15E198u);
    ctx->pc = 0x15E194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E190u;
    // 0x15e194: 0x24060f00  addiu       $a2, $zero, 0xF00 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x15E190u, 0x15E198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E198u;
label_15e198:
    // 0x15e198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15e198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e19c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15e19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15e1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x15E1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E1A0u;
        // 0x15e1a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E1A8u;
label_15e1a8:
    // 0x15e1a8: 0x3e00008  jr          $ra
    ctx->pc = 0x15E1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E1A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E1B0u;
}
