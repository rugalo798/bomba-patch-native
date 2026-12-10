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

// Function: sub_002448C0
// Address: 0x2448c0 - 0x244920
void sub_002448C0_0x2448c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002448C0_0x2448c0");
#endif

    switch (ctx->pc) {
        case 0x244908u: goto label_244908;
        default: break;
    }

    ctx->pc = 0x2448c0u;

    // 0x2448c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2448c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2448c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2448c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2448c8: 0x8f839e28  lw          $v1, -0x61D8($gp)
    ctx->pc = 0x2448c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942248)));
    // 0x2448cc: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x2448ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2448d0: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2448d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2448d4: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2448D4u;
    {
        const bool branch_taken_0x2448d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2448d4) {
            ctx->pc = 0x244908u;
            goto label_244908;
        }
    }
    ctx->pc = 0x2448DCu;
    // 0x2448dc: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x2448dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x2448e0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2448e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2448e4: 0x24422d30  addiu       $v0, $v0, 0x2D30
    ctx->pc = 0x2448e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11568));
    // 0x2448e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2448e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2448ec: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2448ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2448f0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2448f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2448f4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2448f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2448f8: 0x2442ce90  addiu       $v0, $v0, -0x3170
    ctx->pc = 0x2448f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954640));
    // 0x2448fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2448fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x244900: 0xc0586d4  jal         func_161B50
    ctx->pc = 0x244900u;
    SET_GPR_U32(ctx, 31, 0x244908u);
    ctx->pc = 0x244904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244900u;
    // 0x244904: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161B50u, 0x244900u, 0x244908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244908u;
label_244908:
    // 0x244908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24490c: 0x3e00008  jr          $ra
    ctx->pc = 0x24490Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24490Cu;
        // 0x244910: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24490Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244914u;
    // 0x244914: 0x0  nop
    ctx->pc = 0x244914u;
    // NOP
    // 0x244918: 0x0  nop
    ctx->pc = 0x244918u;
    // NOP
    // 0x24491c: 0x0  nop
    ctx->pc = 0x24491cu;
    // NOP
    ctx->pc = 0x244920u;
}
