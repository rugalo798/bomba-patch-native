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

// Function: sub_0016B778
// Address: 0x16b778 - 0x16b7b0
void sub_0016B778_0x16b778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B778_0x16b778");
#endif

    switch (ctx->pc) {
        case 0x16b794u: goto label_16b794;
        case 0x16b79cu: goto label_16b79c;
        default: break;
    }

    ctx->pc = 0x16b778u;

    // 0x16b778: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16b778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16b77c: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16b77cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16b780: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16b780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16b784: 0x24429b28  addiu       $v0, $v0, -0x64D8
    ctx->pc = 0x16b784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941480));
    // 0x16b788: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16b788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b78c: 0xc05b448  jal         func_16D120
    ctx->pc = 0x16B78Cu;
    SET_GPR_U32(ctx, 31, 0x16B794u);
    ctx->pc = 0x16B790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B78Cu;
    // 0x16b790: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D120u, 0x16B78Cu, 0x16B794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B794u;
label_16b794:
    // 0x16b794: 0xc05b46c  jal         func_16D1B0
    ctx->pc = 0x16B794u;
    SET_GPR_U32(ctx, 31, 0x16B79Cu);
    ctx->pc = 0x16B798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B794u;
    // 0x16b798: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D1B0u, 0x16B794u, 0x16B79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B79Cu;
label_16b79c:
    // 0x16b79c: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16b79cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16b7a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16b7a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16b7a4: 0x24429b38  addiu       $v0, $v0, -0x64C8
    ctx->pc = 0x16b7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941496));
    // 0x16b7a8: 0x3e00008  jr          $ra
    ctx->pc = 0x16B7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B7A8u;
        // 0x16b7ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B7A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B7B0u;
}
