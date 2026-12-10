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

// Function: sub_0014F990
// Address: 0x14f990 - 0x14f9c0
void sub_0014F990_0x14f990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F990_0x14f990");
#endif

    switch (ctx->pc) {
        case 0x14f9a0u: goto label_14f9a0;
        case 0x14f9b4u: goto label_14f9b4;
        default: break;
    }

    ctx->pc = 0x14f990u;

    // 0x14f990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14f990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14f994: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14f994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14f998: 0xc05422c  jal         func_1508B0
    ctx->pc = 0x14F998u;
    SET_GPR_U32(ctx, 31, 0x14F9A0u);
    ctx->pc = 0x1508B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1508B0u, 0x14F998u, 0x14F9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F9A0u;
label_14f9a0:
    // 0x14f9a0: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x14f9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x14f9a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14f9a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f9a8: 0x2484d1f0  addiu       $a0, $a0, -0x2E10
    ctx->pc = 0x14f9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955504));
    // 0x14f9ac: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x14F9ACu;
    SET_GPR_U32(ctx, 31, 0x14F9B4u);
    ctx->pc = 0x14F9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F9ACu;
    // 0x14f9b0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x14F9ACu, 0x14F9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F9B4u;
label_14f9b4:
    // 0x14f9b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14f9b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14f9b8: 0x3e00008  jr          $ra
    ctx->pc = 0x14F9B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F9B8u;
        // 0x14f9bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F9B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F9C0u;
}
