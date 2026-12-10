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

// Function: sub_002F3870
// Address: 0x2f3870 - 0x2f38b0
void sub_002F3870_0x2f3870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3870_0x2f3870");
#endif

    switch (ctx->pc) {
        case 0x2f3890u: goto label_2f3890;
        case 0x2f3898u: goto label_2f3898;
        default: break;
    }

    ctx->pc = 0x2f3870u;

    // 0x2f3870: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f3870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f3874: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3878: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f3878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f387c: 0x904217b7  lbu         $v0, 0x17B7($v0)
    ctx->pc = 0x2f387cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717B7u));
    // 0x2f3880: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F3880u;
    {
        const bool branch_taken_0x2f3880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f3880) {
            ctx->pc = 0x2F3890u;
            goto label_2f3890;
        }
    }
    ctx->pc = 0x2F3888u;
    // 0x2f3888: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2F3888u;
    {
        const bool branch_taken_0x2f3888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F388Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3888u;
        // 0x2f388c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3888) {
            ctx->pc = 0x2F3898u;
            goto label_2f3898;
        }
    }
    ctx->pc = 0x2F3890u;
label_2f3890:
    // 0x2f3890: 0xc2e924c  jal         func_BA4930
    ctx->pc = 0x2F3890u;
    SET_GPR_U32(ctx, 31, 0x2F3898u);
    ctx->pc = 0xBA4930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4930u, 0x2F3890u, 0x2F3898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3898u;
label_2f3898:
    // 0x2f3898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f3898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f389c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F389Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F38A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F389Cu;
        // 0x2f38a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F389Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F38A4u;
    // 0x2f38a4: 0x0  nop
    ctx->pc = 0x2f38a4u;
    // NOP
    // 0x2f38a8: 0x0  nop
    ctx->pc = 0x2f38a8u;
    // NOP
    // 0x2f38ac: 0x0  nop
    ctx->pc = 0x2f38acu;
    // NOP
    ctx->pc = 0x2f38b0u;
}
