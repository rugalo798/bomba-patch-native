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

// Function: sub_001CD2A0
// Address: 0x1cd2a0 - 0x1cd2d0
void sub_001CD2A0_0x1cd2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD2A0_0x1cd2a0");
#endif

    switch (ctx->pc) {
        case 0x1cd2b8u: goto label_1cd2b8;
        case 0x1cd2c0u: goto label_1cd2c0;
        default: break;
    }

    ctx->pc = 0x1cd2a0u;

    // 0x1cd2a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cd2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cd2a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cd2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cd2a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cd2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cd2ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1cd2acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd2b0: 0xc075728  jal         func_1D5CA0
    ctx->pc = 0x1CD2B0u;
    SET_GPR_U32(ctx, 31, 0x1CD2B8u);
    ctx->pc = 0x1CD2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD2B0u;
    // 0x1cd2b4: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5CA0u, 0x1CD2B0u, 0x1CD2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD2B8u;
label_1cd2b8:
    // 0x1cd2b8: 0xc073210  jal         func_1CC840
    ctx->pc = 0x1CD2B8u;
    SET_GPR_U32(ctx, 31, 0x1CD2C0u);
    ctx->pc = 0x1CD2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD2B8u;
    // 0x1cd2bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC840u, 0x1CD2B8u, 0x1CD2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD2C0u;
label_1cd2c0:
    // 0x1cd2c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cd2c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cd2c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cd2c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cd2c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CD2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD2C8u;
        // 0x1cd2cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD2D0u;
}
