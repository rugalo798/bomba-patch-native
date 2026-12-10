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

// Function: sub_00154940
// Address: 0x154940 - 0x154968
void sub_00154940_0x154940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00154940_0x154940");
#endif

    switch (ctx->pc) {
        case 0x154958u: goto label_154958;
        default: break;
    }

    ctx->pc = 0x154940u;

    // 0x154940: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x154940u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x154944: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x154944u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x154948: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x154948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x15494c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15494cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x154950: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x154950u;
    SET_GPR_U32(ctx, 31, 0x154958u);
    ctx->pc = 0x154954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154950u;
    // 0x154954: 0x24a59dd0  addiu       $a1, $a1, -0x6230 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x154950u, 0x154958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154958u;
label_154958:
    // 0x154958: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x154958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15495c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x15495cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x154960: 0x3e00008  jr          $ra
    ctx->pc = 0x154960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x154964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154960u;
        // 0x154964: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x154968u;
}
