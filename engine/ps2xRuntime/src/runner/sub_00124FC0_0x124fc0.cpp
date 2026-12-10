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

// Function: sub_00124FC0
// Address: 0x124fc0 - 0x124ff0
void sub_00124FC0_0x124fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124FC0_0x124fc0");
#endif

    switch (ctx->pc) {
        case 0x124fd4u: goto label_124fd4;
        default: break;
    }

    ctx->pc = 0x124fc0u;

    // 0x124fc0: 0x85082a  slt         $at, $a0, $a1
    ctx->pc = 0x124fc0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x124fc4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x124FC4u;
    {
        const bool branch_taken_0x124fc4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x124fc4) {
            ctx->pc = 0x124FD4u;
            goto label_124fd4;
        }
    }
    ctx->pc = 0x124FCCu;
    // 0x124fcc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x124FCCu;
    {
        const bool branch_taken_0x124fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124FCCu;
        // 0x124fd0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124fcc) {
            ctx->pc = 0x124FE4u;
            goto label_124fe4;
        }
    }
    ctx->pc = 0x124FD4u;
label_124fd4:
    // 0x124fd4: 0xc4082a  slt         $at, $a2, $a0
    ctx->pc = 0x124fd4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x124fd8: 0x81300a  movz        $a2, $a0, $at
    ctx->pc = 0x124fd8u;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
    // 0x124fdc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x124fdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124fe0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x124fe0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_124fe4:
    // 0x124fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x124FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124FECu;
    // 0x124fec: 0x0  nop
    ctx->pc = 0x124fecu;
    // NOP
    ctx->pc = 0x124ff0u;
}
