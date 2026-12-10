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

// Function: sub_002F2450
// Address: 0x2f2450 - 0x2f2480
void sub_002F2450_0x2f2450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F2450_0x2f2450");
#endif

    switch (ctx->pc) {
        case 0x2f2468u: goto label_2f2468;
        default: break;
    }

    ctx->pc = 0x2f2450u;

    // 0x2f2450: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f2450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f2454: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f2454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f2458: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f2458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f245c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f245cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f2460: 0xc0a1e64  jal         func_287990
    ctx->pc = 0x2F2460u;
    SET_GPR_U32(ctx, 31, 0x2F2468u);
    ctx->pc = 0x2F2464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2460u;
    // 0x2f2464: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287990u, 0x2F2460u, 0x2F2468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2468u;
label_2f2468:
    // 0x2f2468: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x2f2468u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f246c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f246cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f2470: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f2470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f2474: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f2474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f2478: 0x3e00008  jr          $ra
    ctx->pc = 0x2F2478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2478u;
        // 0x2f247c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2480u;
}
