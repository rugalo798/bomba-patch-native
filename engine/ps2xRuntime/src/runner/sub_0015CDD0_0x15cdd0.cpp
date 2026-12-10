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

// Function: sub_0015CDD0
// Address: 0x15cdd0 - 0x15ce00
void sub_0015CDD0_0x15cdd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015CDD0_0x15cdd0");
#endif

    switch (ctx->pc) {
        case 0x15cde4u: goto label_15cde4;
        default: break;
    }

    ctx->pc = 0x15cdd0u;

    // 0x15cdd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15cdd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15cdd4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15cdd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15cdd8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15cdd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15cddc: 0xc0572ba  jal         func_15CAE8
    ctx->pc = 0x15CDDCu;
    SET_GPR_U32(ctx, 31, 0x15CDE4u);
    ctx->pc = 0x15CDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CDDCu;
    // 0x15cde0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CAE8u, 0x15CDDCu, 0x15CDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CDE4u;
label_15cde4:
    // 0x15cde4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15cde4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15cde8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15cde8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15cdec: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x15cdecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x15cdf0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15cdf0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15cdf4: 0x3e00008  jr          $ra
    ctx->pc = 0x15CDF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15CDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CDF4u;
        // 0x15cdf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15CDF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15CDFCu;
    // 0x15cdfc: 0x0  nop
    ctx->pc = 0x15cdfcu;
    // NOP
    ctx->pc = 0x15ce00u;
}
