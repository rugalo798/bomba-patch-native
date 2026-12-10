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

// Function: sub_0014F0D0
// Address: 0x14f0d0 - 0x14f110
void sub_0014F0D0_0x14f0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F0D0_0x14f0d0");
#endif

    switch (ctx->pc) {
        case 0x14f0e4u: goto label_14f0e4;
        default: break;
    }

    ctx->pc = 0x14f0d0u;

    // 0x14f0d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14f0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14f0d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14f0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f0d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14f0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14f0dc: 0xc053d10  jal         func_14F440
    ctx->pc = 0x14F0DCu;
    SET_GPR_U32(ctx, 31, 0x14F0E4u);
    ctx->pc = 0x14F0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F0DCu;
    // 0x14f0e0: 0x24050058  addiu       $a1, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x14F0DCu, 0x14F0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F0E4u;
label_14f0e4:
    // 0x14f0e4: 0xaf829b44  sw          $v0, -0x64BC($gp)
    ctx->pc = 0x14f0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941508), GPR_U32(ctx, 2));
    // 0x14f0e8: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x14f0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x14f0ec: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x14f0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x14f0f0: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x14f0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x14f0f4: 0x8f839b44  lw          $v1, -0x64BC($gp)
    ctx->pc = 0x14f0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941508)));
    // 0x14f0f8: 0xac640048  sw          $a0, 0x48($v1)
    ctx->pc = 0x14f0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 4));
    // 0x14f0fc: 0x8f839b44  lw          $v1, -0x64BC($gp)
    ctx->pc = 0x14f0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941508)));
    // 0x14f100: 0xac60004c  sw          $zero, 0x4C($v1)
    ctx->pc = 0x14f100u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 0));
    // 0x14f104: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14f104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14f108: 0x3e00008  jr          $ra
    ctx->pc = 0x14F108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F108u;
        // 0x14f10c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F110u;
}
