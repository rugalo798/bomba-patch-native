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

// Function: sub_001ADE40
// Address: 0x1ade40 - 0x1ade70
void sub_001ADE40_0x1ade40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ADE40_0x1ade40");
#endif

    switch (ctx->pc) {
        case 0x1ade54u: goto label_1ade54;
        default: break;
    }

    ctx->pc = 0x1ade40u;

    // 0x1ade40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ade40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ade44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ade44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ade48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ade48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ade4c: 0xc06b79c  jal         func_1ADE70
    ctx->pc = 0x1ADE4Cu;
    SET_GPR_U32(ctx, 31, 0x1ADE54u);
    ctx->pc = 0x1ADE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADE4Cu;
    // 0x1ade50: 0x8c900000  lw          $s0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ADE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ADE70u, 0x1ADE4Cu, 0x1ADE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADE54u;
label_1ade54:
    // 0x1ade54: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ade54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ade58: 0xa2030064  sb          $v1, 0x64($s0)
    ctx->pc = 0x1ade58u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ade5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ade5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ade60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ade60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ade64: 0x3e00008  jr          $ra
    ctx->pc = 0x1ADE64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ADE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADE64u;
        // 0x1ade68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ADE64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ADE6Cu;
    // 0x1ade6c: 0x0  nop
    ctx->pc = 0x1ade6cu;
    // NOP
    ctx->pc = 0x1ade70u;
}
