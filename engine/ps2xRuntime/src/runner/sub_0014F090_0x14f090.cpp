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

// Function: sub_0014F090
// Address: 0x14f090 - 0x14f0d0
void sub_0014F090_0x14f090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F090_0x14f090");
#endif

    switch (ctx->pc) {
        case 0x14f0a4u: goto label_14f0a4;
        case 0x14f0b0u: goto label_14f0b0;
        case 0x14f0b8u: goto label_14f0b8;
        default: break;
    }

    ctx->pc = 0x14f090u;

    // 0x14f090: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14f090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14f094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14f094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14f098: 0x8f829b44  lw          $v0, -0x64BC($gp)
    ctx->pc = 0x14f098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941508)));
    // 0x14f09c: 0xc050284  jal         func_140A10
    ctx->pc = 0x14F09Cu;
    SET_GPR_U32(ctx, 31, 0x14F0A4u);
    ctx->pc = 0x14F0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F09Cu;
    // 0x14f0a0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x14F09Cu, 0x14F0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F0A4u;
label_14f0a4:
    // 0x14f0a4: 0x8f829b44  lw          $v0, -0x64BC($gp)
    ctx->pc = 0x14f0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941508)));
    // 0x14f0a8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x14F0A8u;
    SET_GPR_U32(ctx, 31, 0x14F0B0u);
    ctx->pc = 0x14F0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F0A8u;
    // 0x14f0ac: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x14F0A8u, 0x14F0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F0B0u;
label_14f0b0:
    // 0x14f0b0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x14F0B0u;
    SET_GPR_U32(ctx, 31, 0x14F0B8u);
    ctx->pc = 0x14F0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F0B0u;
    // 0x14f0b4: 0x8f849b44  lw          $a0, -0x64BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941508)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x14F0B0u, 0x14F0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F0B8u;
label_14f0b8:
    // 0x14f0b8: 0xaf809b44  sw          $zero, -0x64BC($gp)
    ctx->pc = 0x14f0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941508), GPR_U32(ctx, 0));
    // 0x14f0bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14f0bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14f0c0: 0x3e00008  jr          $ra
    ctx->pc = 0x14F0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F0C0u;
        // 0x14f0c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F0C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F0C8u;
    // 0x14f0c8: 0x0  nop
    ctx->pc = 0x14f0c8u;
    // NOP
    // 0x14f0cc: 0x0  nop
    ctx->pc = 0x14f0ccu;
    // NOP
    ctx->pc = 0x14f0d0u;
}
