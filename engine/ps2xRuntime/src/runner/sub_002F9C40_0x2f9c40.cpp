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

// Function: sub_002F9C40
// Address: 0x2f9c40 - 0x2f9c90
void sub_002F9C40_0x2f9c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F9C40_0x2f9c40");
#endif

    switch (ctx->pc) {
        case 0x2f9c68u: goto label_2f9c68;
        case 0x2f9c70u: goto label_2f9c70;
        default: break;
    }

    ctx->pc = 0x2f9c40u;

    // 0x2f9c40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f9c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f9c44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f9c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f9c48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f9c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f9c4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f9c4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9c50: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x2f9c50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x2f9c54: 0x8e060040  lw          $a2, 0x40($s0)
    ctx->pc = 0x2f9c54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x2f9c58: 0x8e070048  lw          $a3, 0x48($s0)
    ctx->pc = 0x2f9c58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2f9c5c: 0x8e08004c  lw          $t0, 0x4C($s0)
    ctx->pc = 0x2f9c5cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x2f9c60: 0xc0be60c  jal         func_2F9830
    ctx->pc = 0x2F9C60u;
    SET_GPR_U32(ctx, 31, 0x2F9C68u);
    ctx->pc = 0x2F9C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9C60u;
    // 0x2f9c64: 0x8c84003c  lw          $a0, 0x3C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F9830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F9830u, 0x2F9C60u, 0x2F9C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9C68u;
label_2f9c68:
    // 0x2f9c68: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x2F9C68u;
    SET_GPR_U32(ctx, 31, 0x2F9C70u);
    ctx->pc = 0x2F9C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9C68u;
    // 0x2f9c6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x2F9C68u, 0x2F9C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9C70u;
label_2f9c70:
    // 0x2f9c70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f9c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f9c74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f9c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f9c78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f9c78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f9c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F9C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F9C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9C7Cu;
        // 0x2f9c80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F9C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F9C84u;
    // 0x2f9c84: 0x0  nop
    ctx->pc = 0x2f9c84u;
    // NOP
    // 0x2f9c88: 0x0  nop
    ctx->pc = 0x2f9c88u;
    // NOP
    // 0x2f9c8c: 0x0  nop
    ctx->pc = 0x2f9c8cu;
    // NOP
    ctx->pc = 0x2f9c90u;
}
