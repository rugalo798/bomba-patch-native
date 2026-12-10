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

// Function: sub_00171658
// Address: 0x171658 - 0x1716a0
void sub_00171658_0x171658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171658_0x171658");
#endif

    switch (ctx->pc) {
        case 0x17168cu: goto label_17168c;
        default: break;
    }

    ctx->pc = 0x171658u;

    // 0x171658: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x171658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x17165c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17165cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x171660: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x171660u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x370318u));
    // 0x171664: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x171664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x171668: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x171668u;
    {
        const bool branch_taken_0x171668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x17166Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171668u;
        // 0x17166c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171668) {
            ctx->pc = 0x171680u;
            goto label_171680;
        }
    }
    ctx->pc = 0x171670u;
    // 0x171670: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x171670u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x171674: 0x8c830310  lw          $v1, 0x310($a0)
    ctx->pc = 0x171674u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x370310u));
    // 0x171678: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x171678u;
    {
        const bool branch_taken_0x171678 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x17167Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171678u;
        // 0x17167c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171678) {
            ctx->pc = 0x171690u;
            goto label_171690;
        }
    }
    ctx->pc = 0x171680u;
label_171680:
    // 0x171680: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x171680u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x171684: 0xc057124  jal         func_15C490
    ctx->pc = 0x171684u;
    SET_GPR_U32(ctx, 31, 0x17168Cu);
    ctx->pc = 0x171688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171684u;
    // 0x171688: 0x2484e258  addiu       $a0, $a0, -0x1DA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x171684u, 0x17168Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17168Cu;
label_17168c:
    // 0x17168c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17168cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_171690:
    // 0x171690: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171694: 0x3e00008  jr          $ra
    ctx->pc = 0x171694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171694u;
        // 0x171698: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17169Cu;
    // 0x17169c: 0x0  nop
    ctx->pc = 0x17169cu;
    // NOP
    ctx->pc = 0x1716a0u;
}
