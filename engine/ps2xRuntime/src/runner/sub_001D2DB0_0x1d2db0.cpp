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

// Function: sub_001D2DB0
// Address: 0x1d2db0 - 0x1d2de0
void sub_001D2DB0_0x1d2db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2DB0_0x1d2db0");
#endif

    switch (ctx->pc) {
        case 0x1d2dc8u: goto label_1d2dc8;
        default: break;
    }

    ctx->pc = 0x1d2db0u;

    // 0x1d2db0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d2db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d2db4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d2db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d2db8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d2db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d2dbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d2dbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2dc0: 0xc077478  jal         func_1DD1E0
    ctx->pc = 0x1D2DC0u;
    SET_GPR_U32(ctx, 31, 0x1D2DC8u);
    ctx->pc = 0x1D2DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2DC0u;
    // 0x1d2dc4: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD1E0u, 0x1D2DC0u, 0x1D2DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2DC8u;
label_1d2dc8:
    // 0x1d2dc8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1d2dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x1d2dcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d2dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d2dd0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d2dd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d2dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D2DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2DD4u;
        // 0x1d2dd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2DDCu;
    // 0x1d2ddc: 0x0  nop
    ctx->pc = 0x1d2ddcu;
    // NOP
    ctx->pc = 0x1d2de0u;
}
