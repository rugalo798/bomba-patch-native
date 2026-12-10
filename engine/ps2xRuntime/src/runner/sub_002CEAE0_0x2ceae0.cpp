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

// Function: sub_002CEAE0
// Address: 0x2ceae0 - 0x2ceb20
void sub_002CEAE0_0x2ceae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CEAE0_0x2ceae0");
#endif

    switch (ctx->pc) {
        case 0x2ceb00u: goto label_2ceb00;
        case 0x2ceb08u: goto label_2ceb08;
        default: break;
    }

    ctx->pc = 0x2ceae0u;

    // 0x2ceae0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ceae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ceae4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ceae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ceae8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ceae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ceaec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ceaecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ceaf0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CEAF0u;
    {
        const bool branch_taken_0x2ceaf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ceaf0) {
            ctx->pc = 0x2CEB08u;
            goto label_2ceb08;
        }
    }
    ctx->pc = 0x2CEAF8u;
    // 0x2ceaf8: 0xc07a154  jal         func_1E8550
    ctx->pc = 0x2CEAF8u;
    SET_GPR_U32(ctx, 31, 0x2CEB00u);
    ctx->pc = 0x2CEAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEAF8u;
    // 0x2ceafc: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8550u, 0x2CEAF8u, 0x2CEB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEB00u;
label_2ceb00:
    // 0x2ceb00: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2CEB00u;
    SET_GPR_U32(ctx, 31, 0x2CEB08u);
    ctx->pc = 0x2CEB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEB00u;
    // 0x2ceb04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2CEB00u, 0x2CEB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEB08u;
label_2ceb08:
    // 0x2ceb08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ceb08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ceb0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ceb0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ceb10: 0x3e00008  jr          $ra
    ctx->pc = 0x2CEB10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CEB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEB10u;
        // 0x2ceb14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CEB10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CEB18u;
    // 0x2ceb18: 0x0  nop
    ctx->pc = 0x2ceb18u;
    // NOP
    // 0x2ceb1c: 0x0  nop
    ctx->pc = 0x2ceb1cu;
    // NOP
    ctx->pc = 0x2ceb20u;
}
