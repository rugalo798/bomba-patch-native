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

// Function: sub_002CEA20
// Address: 0x2cea20 - 0x2cea50
void sub_002CEA20_0x2cea20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CEA20_0x2cea20");
#endif

    switch (ctx->pc) {
        case 0x2cea38u: goto label_2cea38;
        default: break;
    }

    ctx->pc = 0x2cea20u;

    // 0x2cea20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2cea20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2cea24: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CEA24u;
    {
        const bool branch_taken_0x2cea24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CEA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEA24u;
        // 0x2cea28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cea24) {
            ctx->pc = 0x2CEA38u;
            goto label_2cea38;
        }
    }
    ctx->pc = 0x2CEA2Cu;
    // 0x2cea2c: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x2cea2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2cea30: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x2CEA30u;
    SET_GPR_U32(ctx, 31, 0x2CEA38u);
    ctx->pc = 0x2CEA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEA30u;
    // 0x2cea34: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x2CEA30u, 0x2CEA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEA38u;
label_2cea38:
    // 0x2cea38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cea38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cea3c: 0x3e00008  jr          $ra
    ctx->pc = 0x2CEA3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CEA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEA3Cu;
        // 0x2cea40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CEA3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CEA44u;
    // 0x2cea44: 0x0  nop
    ctx->pc = 0x2cea44u;
    // NOP
    // 0x2cea48: 0x0  nop
    ctx->pc = 0x2cea48u;
    // NOP
    // 0x2cea4c: 0x0  nop
    ctx->pc = 0x2cea4cu;
    // NOP
    ctx->pc = 0x2cea50u;
}
