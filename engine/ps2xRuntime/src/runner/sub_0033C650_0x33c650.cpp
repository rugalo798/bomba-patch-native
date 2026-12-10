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

// Function: sub_0033C650
// Address: 0x33c650 - 0x33c690
void sub_0033C650_0x33c650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033C650_0x33c650");
#endif

    switch (ctx->pc) {
        case 0x33c664u: goto label_33c664;
        case 0x33c66cu: goto label_33c66c;
        case 0x33c684u: goto label_33c684;
        default: break;
    }

    ctx->pc = 0x33c650u;

    // 0x33c650: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x33c650u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
    // 0x33c654: 0x8c646ef0  lw          $a0, 0x6EF0($v1)
    ctx->pc = 0x33c654u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5F6EF0u));
    // 0x33c658: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x33c658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x33c65c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x33C65Cu;
    {
        const bool branch_taken_0x33c65c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x33C660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C65Cu;
        // 0x33c660: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c65c) {
            ctx->pc = 0x33C66Cu;
            goto label_33c66c;
        }
    }
    ctx->pc = 0x33C664u;
label_33c664:
    // 0x33c664: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x33C664u;
    {
        const bool branch_taken_0x33c664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c664) {
            ctx->pc = 0x33C684u;
            goto label_33c684;
        }
    }
    ctx->pc = 0x33C66Cu;
label_33c66c:
    // 0x33c66c: 0x34820001  ori         $v0, $a0, 0x1
    ctx->pc = 0x33c66cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x33c670: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x33c670u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
    // 0x33c674: 0x38440001  xori        $a0, $v0, 0x1
    ctx->pc = 0x33c674u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x33c678: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33c678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33c67c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x33C67Cu;
    {
        const bool branch_taken_0x33c67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C67Cu;
        // 0x33c680: 0xac646ef0  sw          $a0, 0x6EF0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28400), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c67c) {
            ctx->pc = 0x33C664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33c664;
        }
    }
    ctx->pc = 0x33C684u;
label_33c684:
    // 0x33c684: 0x3e00008  jr          $ra
    ctx->pc = 0x33C684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33C68Cu;
    // 0x33c68c: 0x0  nop
    ctx->pc = 0x33c68cu;
    // NOP
    ctx->pc = 0x33c690u;
}
