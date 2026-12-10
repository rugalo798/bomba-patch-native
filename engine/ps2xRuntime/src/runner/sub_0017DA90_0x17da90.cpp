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

// Function: sub_0017DA90
// Address: 0x17da90 - 0x17dad0
void sub_0017DA90_0x17da90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017DA90_0x17da90");
#endif

    switch (ctx->pc) {
        case 0x17daacu: goto label_17daac;
        case 0x17dab4u: goto label_17dab4;
        default: break;
    }

    ctx->pc = 0x17da90u;

    // 0x17da90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17da90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17da94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17da94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17da98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17da98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17da9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x17da9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17daa0: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x17daa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x17daa4: 0xc04f118  jal         func_13C460
    ctx->pc = 0x17DAA4u;
    SET_GPR_U32(ctx, 31, 0x17DAACu);
    ctx->pc = 0x17DAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DAA4u;
    // 0x17daa8: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C460u, 0x17DAA4u, 0x17DAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DAACu;
label_17daac:
    // 0x17daac: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x17DAACu;
    SET_GPR_U32(ctx, 31, 0x17DAB4u);
    ctx->pc = 0x17DAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17DAACu;
    // 0x17dab0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x17DAACu, 0x17DAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17DAB4u;
label_17dab4:
    // 0x17dab4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17dab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17dab8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17dab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17dabc: 0x3e00008  jr          $ra
    ctx->pc = 0x17DABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17DAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DABCu;
        // 0x17dac0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17DAC4u;
    // 0x17dac4: 0x0  nop
    ctx->pc = 0x17dac4u;
    // NOP
    // 0x17dac8: 0x0  nop
    ctx->pc = 0x17dac8u;
    // NOP
    // 0x17dacc: 0x0  nop
    ctx->pc = 0x17daccu;
    // NOP
    ctx->pc = 0x17dad0u;
}
