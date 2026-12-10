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

// Function: sub_001CCC10
// Address: 0x1ccc10 - 0x1ccc40
void sub_001CCC10_0x1ccc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCC10_0x1ccc10");
#endif

    switch (ctx->pc) {
        case 0x1ccc28u: goto label_1ccc28;
        case 0x1ccc30u: goto label_1ccc30;
        default: break;
    }

    ctx->pc = 0x1ccc10u;

    // 0x1ccc10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ccc10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ccc14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ccc14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ccc18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ccc18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ccc1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ccc1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccc20: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x1CCC20u;
    SET_GPR_U32(ctx, 31, 0x1CCC28u);
    ctx->pc = 0x1CCC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCC20u;
    // 0x1ccc24: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x1CCC20u, 0x1CCC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCC28u;
label_1ccc28:
    // 0x1ccc28: 0xc073210  jal         func_1CC840
    ctx->pc = 0x1CCC28u;
    SET_GPR_U32(ctx, 31, 0x1CCC30u);
    ctx->pc = 0x1CCC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCC28u;
    // 0x1ccc2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC840u, 0x1CCC28u, 0x1CCC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCC30u;
label_1ccc30:
    // 0x1ccc30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ccc30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ccc34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ccc34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ccc38: 0x3e00008  jr          $ra
    ctx->pc = 0x1CCC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CCC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCC38u;
        // 0x1ccc3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CCC40u;
}
