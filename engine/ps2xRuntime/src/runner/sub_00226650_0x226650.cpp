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

// Function: sub_00226650
// Address: 0x226650 - 0x2266b0
void sub_00226650_0x226650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226650_0x226650");
#endif

    switch (ctx->pc) {
        case 0x22666cu: goto label_22666c;
        case 0x226694u: goto label_226694;
        case 0x22669cu: goto label_22669c;
        case 0x2266a4u: goto label_2266a4;
        default: break;
    }

    ctx->pc = 0x226650u;

    // 0x226650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x226654: 0x2882003a  slti        $v0, $a0, 0x3A
    ctx->pc = 0x226654u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x226658: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x226658u;
    {
        const bool branch_taken_0x226658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22665Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226658u;
        // 0x22665c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226658) {
            ctx->pc = 0x22666Cu;
            goto label_22666c;
        }
    }
    ctx->pc = 0x226660u;
    // 0x226660: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x226660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x226664: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x226664u;
    {
        const bool branch_taken_0x226664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226664u;
        // 0x226668: 0x8c44c190  lw          $a0, -0x3E70($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294951312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226664) {
            ctx->pc = 0x226680u;
            goto label_226680;
        }
    }
    ctx->pc = 0x22666Cu;
label_22666c:
    // 0x22666c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x22666cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x226670: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x226670u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x226674: 0x2442c190  addiu       $v0, $v0, -0x3E70
    ctx->pc = 0x226674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951312));
    // 0x226678: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x226678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22667c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x22667cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_226680:
    // 0x226680: 0x2881001c  slti        $at, $a0, 0x1C
    ctx->pc = 0x226680u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x226684: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x226684u;
    {
        const bool branch_taken_0x226684 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x226684) {
            ctx->pc = 0x22669Cu;
            goto label_22669c;
        }
    }
    ctx->pc = 0x22668Cu;
    // 0x22668c: 0xc086224  jal         func_218890
    ctx->pc = 0x22668Cu;
    SET_GPR_U32(ctx, 31, 0x226694u);
    ctx->pc = 0x218890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218890u, 0x22668Cu, 0x226694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226694u;
label_226694:
    // 0x226694: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x226694u;
    {
        const bool branch_taken_0x226694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226694u;
        // 0x226698: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226694) {
            ctx->pc = 0x2266A8u;
            goto label_2266a8;
        }
    }
    ctx->pc = 0x22669Cu;
label_22669c:
    // 0x22669c: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x22669Cu;
    SET_GPR_U32(ctx, 31, 0x2266A4u);
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x22669Cu, 0x2266A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2266A4u;
label_2266a4:
    // 0x2266a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2266a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2266a8:
    // 0x2266a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2266A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2266ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2266A8u;
        // 0x2266ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2266A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2266B0u;
}
