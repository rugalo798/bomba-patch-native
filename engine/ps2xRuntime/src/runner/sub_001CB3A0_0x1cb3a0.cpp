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

// Function: sub_001CB3A0
// Address: 0x1cb3a0 - 0x1cb3d0
void sub_001CB3A0_0x1cb3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CB3A0_0x1cb3a0");
#endif

    switch (ctx->pc) {
        case 0x1cb3b4u: goto label_1cb3b4;
        case 0x1cb3c0u: goto label_1cb3c0;
        default: break;
    }

    ctx->pc = 0x1cb3a0u;

    // 0x1cb3a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cb3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cb3a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cb3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cb3a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cb3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cb3ac: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1CB3ACu;
    SET_GPR_U32(ctx, 31, 0x1CB3B4u);
    ctx->pc = 0x1CB3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB3ACu;
    // 0x1cb3b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1CB3ACu, 0x1CB3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB3B4u;
label_1cb3b4:
    // 0x1cb3b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1cb3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb3b8: 0xc07312c  jal         func_1CC4B0
    ctx->pc = 0x1CB3B8u;
    SET_GPR_U32(ctx, 31, 0x1CB3C0u);
    ctx->pc = 0x1CB3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB3B8u;
    // 0x1cb3bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC4B0u, 0x1CB3B8u, 0x1CB3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB3C0u;
label_1cb3c0:
    // 0x1cb3c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cb3c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cb3c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cb3c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cb3c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CB3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB3C8u;
        // 0x1cb3cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB3C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB3D0u;
}
