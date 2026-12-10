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

// Function: sub_00325580
// Address: 0x325580 - 0x3255c0
void sub_00325580_0x325580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00325580_0x325580");
#endif

    switch (ctx->pc) {
        case 0x3255acu: goto label_3255ac;
        default: break;
    }

    ctx->pc = 0x325580u;

    // 0x325580: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x325580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x325584: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x325584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x325588: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x325588u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x32558c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x32558Cu;
    {
        const bool branch_taken_0x32558c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x32558c) {
            ctx->pc = 0x3255ACu;
            goto label_3255ac;
        }
    }
    ctx->pc = 0x325594u;
    // 0x325594: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x325594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x325598: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x325598u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x32559c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x32559Cu;
    {
        const bool branch_taken_0x32559c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x32559c) {
            ctx->pc = 0x3255ACu;
            goto label_3255ac;
        }
    }
    ctx->pc = 0x3255A4u;
    // 0x3255a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3255A4u;
    {
        const bool branch_taken_0x3255a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3255A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3255A4u;
        // 0x3255a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3255a4) {
            ctx->pc = 0x3255B0u;
            goto label_3255b0;
        }
    }
    ctx->pc = 0x3255ACu;
label_3255ac:
    // 0x3255ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3255acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3255b0:
    // 0x3255b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3255B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3255B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3255B8u;
    // 0x3255b8: 0x0  nop
    ctx->pc = 0x3255b8u;
    // NOP
    // 0x3255bc: 0x0  nop
    ctx->pc = 0x3255bcu;
    // NOP
    ctx->pc = 0x3255c0u;
}
