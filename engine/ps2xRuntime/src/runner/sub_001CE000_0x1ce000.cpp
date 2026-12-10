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

// Function: sub_001CE000
// Address: 0x1ce000 - 0x1ce040
void sub_001CE000_0x1ce000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE000_0x1ce000");
#endif

    ctx->pc = 0x1ce000u;

    // 0x1ce000: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CE000u;
    {
        const bool branch_taken_0x1ce000 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce000) {
            ctx->pc = 0x1CE004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CE000u;
            // 0x1ce004: 0x908200a8  lbu         $v0, 0xA8($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CE00Cu;
            goto label_1ce00c;
        }
    }
    ctx->pc = 0x1CE008u;
    // 0x1ce008: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ce008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1ce00c:
    // 0x1ce00c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE00Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE014u;
    // 0x1ce014: 0x0  nop
    ctx->pc = 0x1ce014u;
    // NOP
    // 0x1ce018: 0x0  nop
    ctx->pc = 0x1ce018u;
    // NOP
    // 0x1ce01c: 0x0  nop
    ctx->pc = 0x1ce01cu;
    // NOP
    // 0x1ce020: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CE020u;
    {
        const bool branch_taken_0x1ce020 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce020) {
            ctx->pc = 0x1CE024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CE020u;
            // 0x1ce024: 0x8482004e  lh          $v0, 0x4E($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 78)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CE02Cu;
            goto label_1ce02c;
        }
    }
    ctx->pc = 0x1CE028u;
    // 0x1ce028: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ce028u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ce02c:
    // 0x1ce02c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE02Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE034u;
    // 0x1ce034: 0x0  nop
    ctx->pc = 0x1ce034u;
    // NOP
    // 0x1ce038: 0x0  nop
    ctx->pc = 0x1ce038u;
    // NOP
    // 0x1ce03c: 0x0  nop
    ctx->pc = 0x1ce03cu;
    // NOP
    ctx->pc = 0x1ce040u;
}
