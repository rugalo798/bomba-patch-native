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

// Function: sub_00217870
// Address: 0x217870 - 0x2178a0
void sub_00217870_0x217870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217870_0x217870");
#endif

    ctx->pc = 0x217870u;

    // 0x217870: 0x28820075  slti        $v0, $a0, 0x75
    ctx->pc = 0x217870u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)117) ? 1 : 0);
    // 0x217874: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x217874u;
    {
        const bool branch_taken_0x217874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x217874) {
            ctx->pc = 0x217878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217874u;
            // 0x217878: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21788Cu;
            goto label_21788c;
        }
    }
    ctx->pc = 0x21787Cu;
    // 0x21787c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x21787cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x217880: 0x54820002  bnel        $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x217880u;
    {
        const bool branch_taken_0x217880 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x217880) {
            ctx->pc = 0x217884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217880u;
            // 0x217884: 0x240201ca  addiu       $v0, $zero, 0x1CA (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 458));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21788Cu;
            goto label_21788c;
        }
    }
    ctx->pc = 0x217888u;
    // 0x217888: 0x2402006a  addiu       $v0, $zero, 0x6A
    ctx->pc = 0x217888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
label_21788c:
    // 0x21788c: 0x3e00008  jr          $ra
    ctx->pc = 0x21788Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21788Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217894u;
    // 0x217894: 0x0  nop
    ctx->pc = 0x217894u;
    // NOP
    // 0x217898: 0x0  nop
    ctx->pc = 0x217898u;
    // NOP
    // 0x21789c: 0x0  nop
    ctx->pc = 0x21789cu;
    // NOP
    ctx->pc = 0x2178a0u;
}
