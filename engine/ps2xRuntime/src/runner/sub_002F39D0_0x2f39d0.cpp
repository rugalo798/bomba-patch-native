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

// Function: sub_002F39D0
// Address: 0x2f39d0 - 0x2f3a00
void sub_002F39D0_0x2f39d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F39D0_0x2f39d0");
#endif

    switch (ctx->pc) {
        case 0x2f39e0u: goto label_2f39e0;
        default: break;
    }

    ctx->pc = 0x2f39d0u;

    // 0x2f39d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f39d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f39d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f39d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f39d8: 0xc2e5d94  jal         func_B97650
    ctx->pc = 0x2F39D8u;
    SET_GPR_U32(ctx, 31, 0x2F39E0u);
    ctx->pc = 0xB97650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB97650u, 0x2F39D8u, 0x2F39E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F39E0u;
label_2f39e0:
    // 0x2f39e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f39e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f39e4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2f39e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2f39e8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2f39e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f39ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2F39ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F39F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F39ECu;
        // 0x2f39f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F39ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F39F4u;
    // 0x2f39f4: 0x0  nop
    ctx->pc = 0x2f39f4u;
    // NOP
    // 0x2f39f8: 0x0  nop
    ctx->pc = 0x2f39f8u;
    // NOP
    // 0x2f39fc: 0x0  nop
    ctx->pc = 0x2f39fcu;
    // NOP
    ctx->pc = 0x2f3a00u;
}
