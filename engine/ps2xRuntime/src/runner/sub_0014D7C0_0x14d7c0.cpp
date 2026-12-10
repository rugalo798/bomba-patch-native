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

// Function: sub_0014D7C0
// Address: 0x14d7c0 - 0x14d7f0
void sub_0014D7C0_0x14d7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D7C0_0x14d7c0");
#endif

    switch (ctx->pc) {
        case 0x14d7dcu: goto label_14d7dc;
        case 0x14d7e4u: goto label_14d7e4;
        default: break;
    }

    ctx->pc = 0x14d7c0u;

    // 0x14d7c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14d7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14d7c4: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x14d7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x14d7c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14d7c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14d7cc: 0x2484cf00  addiu       $a0, $a0, -0x3100
    ctx->pc = 0x14d7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954752));
    // 0x14d7d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14d7d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d7d4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x14D7D4u;
    SET_GPR_U32(ctx, 31, 0x14D7DCu);
    ctx->pc = 0x14D7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D7D4u;
    // 0x14d7d8: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x14D7D4u, 0x14D7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D7DCu;
label_14d7dc:
    // 0x14d7dc: 0xc04db08  jal         func_136C20
    ctx->pc = 0x14D7DCu;
    SET_GPR_U32(ctx, 31, 0x14D7E4u);
    ctx->pc = 0x14D7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D7DCu;
    // 0x14d7e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C20u, 0x14D7DCu, 0x14D7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D7E4u;
label_14d7e4:
    // 0x14d7e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14d7e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14d7e8: 0x3e00008  jr          $ra
    ctx->pc = 0x14D7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D7E8u;
        // 0x14d7ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D7E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D7F0u;
}
