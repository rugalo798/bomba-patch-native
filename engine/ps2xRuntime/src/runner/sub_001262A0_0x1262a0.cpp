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

// Function: sub_001262A0
// Address: 0x1262a0 - 0x1262d0
void sub_001262A0_0x1262a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001262A0_0x1262a0");
#endif

    switch (ctx->pc) {
        case 0x1262b4u: goto label_1262b4;
        default: break;
    }

    ctx->pc = 0x1262a0u;

    // 0x1262a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1262a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1262a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1262a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1262a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1262a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1262ac: 0xc0414e0  jal         func_105380
    ctx->pc = 0x1262ACu;
    SET_GPR_U32(ctx, 31, 0x1262B4u);
    ctx->pc = 0x1262B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1262ACu;
    // 0x1262b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x1262ACu, 0x1262B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1262B4u;
label_1262b4:
    // 0x1262b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1262b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1262b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1262b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1262bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1262bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1262c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1262C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1262C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1262C0u;
        // 0x1262c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1262C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1262C8u;
    // 0x1262c8: 0x0  nop
    ctx->pc = 0x1262c8u;
    // NOP
    // 0x1262cc: 0x0  nop
    ctx->pc = 0x1262ccu;
    // NOP
    ctx->pc = 0x1262d0u;
}
