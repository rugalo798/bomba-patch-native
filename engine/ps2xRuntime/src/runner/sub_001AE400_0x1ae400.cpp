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

// Function: sub_001AE400
// Address: 0x1ae400 - 0x1ae430
void sub_001AE400_0x1ae400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AE400_0x1ae400");
#endif

    switch (ctx->pc) {
        case 0x1ae414u: goto label_1ae414;
        default: break;
    }

    ctx->pc = 0x1ae400u;

    // 0x1ae400: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ae400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ae404: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ae404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ae408: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ae408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ae40c: 0xc06b90c  jal         func_1AE430
    ctx->pc = 0x1AE40Cu;
    SET_GPR_U32(ctx, 31, 0x1AE414u);
    ctx->pc = 0x1AE410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE40Cu;
    // 0x1ae410: 0x8c900000  lw          $s0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AE430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AE430u, 0x1AE40Cu, 0x1AE414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE414u;
label_1ae414:
    // 0x1ae414: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ae414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ae418: 0xa2030064  sb          $v1, 0x64($s0)
    ctx->pc = 0x1ae418u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ae41c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ae41cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ae420: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ae420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ae424: 0x3e00008  jr          $ra
    ctx->pc = 0x1AE424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AE428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE424u;
        // 0x1ae428: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AE424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AE42Cu;
    // 0x1ae42c: 0x0  nop
    ctx->pc = 0x1ae42cu;
    // NOP
    ctx->pc = 0x1ae430u;
}
