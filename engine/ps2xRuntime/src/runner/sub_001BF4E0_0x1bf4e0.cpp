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

// Function: sub_001BF4E0
// Address: 0x1bf4e0 - 0x1bf518
void sub_001BF4E0_0x1bf4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF4E0_0x1bf4e0");
#endif

    switch (ctx->pc) {
        case 0x1bf4f8u: goto label_1bf4f8;
        default: break;
    }

    ctx->pc = 0x1bf4e0u;

    // 0x1bf4e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bf4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bf4e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bf4e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bf4e8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1bf4e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf4ec: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bf4ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bf4f0: 0xc06fc24  jal         func_1BF090
    ctx->pc = 0x1BF4F0u;
    SET_GPR_U32(ctx, 31, 0x1BF4F8u);
    ctx->pc = 0x1BF4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF4F0u;
    // 0x1bf4f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF090u, 0x1BF4F0u, 0x1BF4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF4F8u;
label_1bf4f8:
    // 0x1bf4f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bf4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf4fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1bf4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf500: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bf500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bf504: 0xac900014  sw          $s0, 0x14($a0)
    ctx->pc = 0x1bf504u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 16));
    // 0x1bf508: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bf508u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bf50c: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x1bf50cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
    // 0x1bf510: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF510u;
        // 0x1bf514: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF518u;
}
