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

// Function: sub_002F3830
// Address: 0x2f3830 - 0x2f3870
void sub_002F3830_0x2f3830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3830_0x2f3830");
#endif

    switch (ctx->pc) {
        case 0x2f3850u: goto label_2f3850;
        case 0x2f3858u: goto label_2f3858;
        default: break;
    }

    ctx->pc = 0x2f3830u;

    // 0x2f3830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f3830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f3834: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3838: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f3838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f383c: 0x904217b7  lbu         $v0, 0x17B7($v0)
    ctx->pc = 0x2f383cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717B7u));
    // 0x2f3840: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F3840u;
    {
        const bool branch_taken_0x2f3840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f3840) {
            ctx->pc = 0x2F3850u;
            goto label_2f3850;
        }
    }
    ctx->pc = 0x2F3848u;
    // 0x2f3848: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2F3848u;
    {
        const bool branch_taken_0x2f3848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F384Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3848u;
        // 0x2f384c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3848) {
            ctx->pc = 0x2F3858u;
            goto label_2f3858;
        }
    }
    ctx->pc = 0x2F3850u;
label_2f3850:
    // 0x2f3850: 0xc2e9214  jal         func_BA4850
    ctx->pc = 0x2F3850u;
    SET_GPR_U32(ctx, 31, 0x2F3858u);
    ctx->pc = 0xBA4850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4850u, 0x2F3850u, 0x2F3858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3858u;
label_2f3858:
    // 0x2f3858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f3858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f385c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F385Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F385Cu;
        // 0x2f3860: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F385Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3864u;
    // 0x2f3864: 0x0  nop
    ctx->pc = 0x2f3864u;
    // NOP
    // 0x2f3868: 0x0  nop
    ctx->pc = 0x2f3868u;
    // NOP
    // 0x2f386c: 0x0  nop
    ctx->pc = 0x2f386cu;
    // NOP
    ctx->pc = 0x2f3870u;
}
