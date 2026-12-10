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

// Function: sub_0016CF20
// Address: 0x16cf20 - 0x16cf70
void sub_0016CF20_0x16cf20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016CF20_0x16cf20");
#endif

    switch (ctx->pc) {
        case 0x16cf60u: goto label_16cf60;
        default: break;
    }

    ctx->pc = 0x16cf20u;

    // 0x16cf20: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x16cf20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cf24: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x16cf24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cf28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16cf28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16cf2c: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16cf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16cf30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16cf30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16cf34: 0x24479f40  addiu       $a3, $v0, -0x60C0
    ctx->pc = 0x16cf34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942528));
    // 0x16cf38: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x16cf38u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x16cf3c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x16cf3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16cf40: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x16cf40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x16cf44: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x16cf44u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x369F40u));
    // 0x16cf48: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16CF48u;
    {
        const bool branch_taken_0x16cf48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CF48u;
        // 0x16cf4c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cf48) {
            ctx->pc = 0x16CF60u;
            goto label_16cf60;
        }
    }
    ctx->pc = 0x16CF50u;
    // 0x16cf50: 0x8ce70004  lw          $a3, 0x4($a3)
    ctx->pc = 0x16cf50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x16cf54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16cf54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16cf58: 0x805b38c  j           func_16CE30
    ctx->pc = 0x16CF58u;
    ctx->pc = 0x16CF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CF58u;
    // 0x16cf5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16CE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CE30u, 0x16CF58u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x16CF60u;
label_16cf60:
    // 0x16cf60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16cf60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16cf64: 0x3e00008  jr          $ra
    ctx->pc = 0x16CF64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16CF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CF64u;
        // 0x16cf68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CF64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16CF6Cu;
    // 0x16cf6c: 0x0  nop
    ctx->pc = 0x16cf6cu;
    // NOP
    ctx->pc = 0x16cf70u;
}
