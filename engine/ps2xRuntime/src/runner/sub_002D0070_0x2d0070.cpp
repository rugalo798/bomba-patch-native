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

// Function: sub_002D0070
// Address: 0x2d0070 - 0x2d00c0
void sub_002D0070_0x2d0070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D0070_0x2d0070");
#endif

    switch (ctx->pc) {
        case 0x2d0098u: goto label_2d0098;
        case 0x2d00a8u: goto label_2d00a8;
        default: break;
    }

    ctx->pc = 0x2d0070u;

    // 0x2d0070: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d0070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d0074: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d0074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d0078: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d0078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d007c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d007cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d0080: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x2d0080u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x2d0084: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d0084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0088: 0xa0820014  sb          $v0, 0x14($a0)
    ctx->pc = 0x2d0088u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d008c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2d008cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d0090: 0xc07a1c0  jal         func_1E8700
    ctx->pc = 0x2D0090u;
    SET_GPR_U32(ctx, 31, 0x2D0098u);
    ctx->pc = 0x2D0094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0090u;
    // 0x2d0094: 0x8c440018  lw          $a0, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8700u, 0x2D0090u, 0x2D0098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0098u;
label_2d0098:
    // 0x2d0098: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x2d0098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x2d009c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x2d009cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2d00a0: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D00A0u;
    SET_GPR_U32(ctx, 31, 0x2D00A8u);
    ctx->pc = 0x2D00A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D00A0u;
    // 0x2d00a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D00A0u, 0x2D00A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D00A8u;
label_2d00a8:
    // 0x2d00a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d00a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d00ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d00acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d00b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D00B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D00B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D00B0u;
        // 0x2d00b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D00B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D00B8u;
    // 0x2d00b8: 0x0  nop
    ctx->pc = 0x2d00b8u;
    // NOP
    // 0x2d00bc: 0x0  nop
    ctx->pc = 0x2d00bcu;
    // NOP
    ctx->pc = 0x2d00c0u;
}
