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

// Function: sub_00159960
// Address: 0x159960 - 0x159980
void sub_00159960_0x159960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159960_0x159960");
#endif

    switch (ctx->pc) {
        case 0x159970u: goto label_159970;
        default: break;
    }

    ctx->pc = 0x159960u;

    // 0x159960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x159960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x159964: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x159964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x159968: 0xc0568c8  jal         func_15A320
    ctx->pc = 0x159968u;
    SET_GPR_U32(ctx, 31, 0x159970u);
    ctx->pc = 0x15A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A320u, 0x159968u, 0x159970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159970u;
label_159970:
    // 0x159970: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x159970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159974: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x159974u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159978: 0x3e00008  jr          $ra
    ctx->pc = 0x159978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15997Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159978u;
        // 0x15997c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159980u;
}
