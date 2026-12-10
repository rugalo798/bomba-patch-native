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

// Function: sub_001B74B0
// Address: 0x1b74b0 - 0x1b74e0
void sub_001B74B0_0x1b74b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B74B0_0x1b74b0");
#endif

    switch (ctx->pc) {
        case 0x1b74c4u: goto label_1b74c4;
        case 0x1b74ccu: goto label_1b74cc;
        default: break;
    }

    ctx->pc = 0x1b74b0u;

    // 0x1b74b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b74b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b74b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b74b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b74b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b74b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b74bc: 0xc06de40  jal         func_1B7900
    ctx->pc = 0x1B74BCu;
    SET_GPR_U32(ctx, 31, 0x1B74C4u);
    ctx->pc = 0x1B74C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B74BCu;
    // 0x1b74c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7900u, 0x1B74BCu, 0x1B74C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B74C4u;
label_1b74c4:
    // 0x1b74c4: 0xc06de24  jal         func_1B7890
    ctx->pc = 0x1B74C4u;
    SET_GPR_U32(ctx, 31, 0x1B74CCu);
    ctx->pc = 0x1B74C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B74C4u;
    // 0x1b74c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7890u, 0x1B74C4u, 0x1B74CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B74CCu;
label_1b74cc:
    // 0x1b74cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b74ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b74d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b74d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b74d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B74D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B74D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B74D4u;
        // 0x1b74d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B74D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B74DCu;
    // 0x1b74dc: 0x0  nop
    ctx->pc = 0x1b74dcu;
    // NOP
    ctx->pc = 0x1b74e0u;
}
