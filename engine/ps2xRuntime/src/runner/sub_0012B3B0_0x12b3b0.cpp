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

// Function: sub_0012B3B0
// Address: 0x12b3b0 - 0x12b3f0
void sub_0012B3B0_0x12b3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012B3B0_0x12b3b0");
#endif

    switch (ctx->pc) {
        case 0x12b3ccu: goto label_12b3cc;
        default: break;
    }

    ctx->pc = 0x12b3b0u;

    // 0x12b3b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12b3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12b3b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12b3b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b3b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x12b3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12b3bc: 0x24060130  addiu       $a2, $zero, 0x130
    ctx->pc = 0x12b3bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
    // 0x12b3c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12b3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12b3c4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x12B3C4u;
    SET_GPR_U32(ctx, 31, 0x12B3CCu);
    ctx->pc = 0x12B3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B3C4u;
    // 0x12b3c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x12B3C4u, 0x12B3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B3CCu;
label_12b3cc:
    // 0x12b3cc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x12b3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x12b3d0: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x12b3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x12b3d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x12b3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12b3d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12b3d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12b3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x12B3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B3DCu;
        // 0x12b3e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B3E4u;
    // 0x12b3e4: 0x0  nop
    ctx->pc = 0x12b3e4u;
    // NOP
    // 0x12b3e8: 0x0  nop
    ctx->pc = 0x12b3e8u;
    // NOP
    // 0x12b3ec: 0x0  nop
    ctx->pc = 0x12b3ecu;
    // NOP
    ctx->pc = 0x12b3f0u;
}
