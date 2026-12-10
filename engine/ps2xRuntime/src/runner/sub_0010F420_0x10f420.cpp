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

// Function: sub_0010F420
// Address: 0x10f420 - 0x10f470
void sub_0010F420_0x10f420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F420_0x10f420");
#endif

    switch (ctx->pc) {
        case 0x10f438u: goto label_10f438;
        case 0x10f464u: goto label_10f464;
        default: break;
    }

    ctx->pc = 0x10f420u;

    // 0x10f420: 0x40036000  mfc0        $v1, Status
    ctx->pc = 0x10f420u;
    SET_GPR_S32(ctx, 3, (int32_t)ctx->cop0_status);
    // 0x10f424: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x10f424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x10f428: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x10f428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x10f42c: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x10F42Cu;
    {
        const bool branch_taken_0x10f42c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F42Cu;
        // 0x10f430: 0x3202b  sltu        $a0, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f42c) {
            ctx->pc = 0x10F464u;
            goto label_10f464;
        }
    }
    ctx->pc = 0x10F434u;
    // 0x10f434: 0x0  nop
    ctx->pc = 0x10f434u;
    // NOP
label_10f438:
    // 0x10f438: 0x42000039  di
    ctx->pc = 0x10f438u;
    ctx->cop0_status &= ~0x10000; // Disable interrupts
    // 0x10f43c: 0x40f  sync.p
    ctx->pc = 0x10f43cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x10f440: 0x40026000  mfc0        $v0, Status
    ctx->pc = 0x10f440u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_status);
    // 0x10f444: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x10f444u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x10f448: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x10f448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x10f44c: 0x0  nop
    ctx->pc = 0x10f44cu;
    // NOP
    // 0x10f450: 0x0  nop
    ctx->pc = 0x10f450u;
    // NOP
    // 0x10f454: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x10F454u;
    {
        const bool branch_taken_0x10f454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10f454) {
            ctx->pc = 0x10F438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f438;
        }
    }
    ctx->pc = 0x10F45Cu;
    // 0x10f45c: 0x3e00008  jr          $ra
    ctx->pc = 0x10F45Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F45Cu;
        // 0x10f460: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F45Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F464u;
label_10f464:
    // 0x10f464: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x10f464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f468: 0x3e00008  jr          $ra
    ctx->pc = 0x10F468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F468u;
        // 0x10f46c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F470u;
}
