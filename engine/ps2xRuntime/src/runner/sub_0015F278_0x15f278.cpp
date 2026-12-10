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

// Function: sub_0015F278
// Address: 0x15f278 - 0x15f2a0
void sub_0015F278_0x15f278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F278_0x15f278");
#endif

    switch (ctx->pc) {
        case 0x15f288u: goto label_15f288;
        case 0x15f290u: goto label_15f290;
        default: break;
    }

    ctx->pc = 0x15f278u;

    // 0x15f278: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15f278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15f27c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15f27cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15f280: 0xc057848  jal         func_15E120
    ctx->pc = 0x15F280u;
    SET_GPR_U32(ctx, 31, 0x15F288u);
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15F280u, 0x15F288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F288u;
label_15f288:
    // 0x15f288: 0xc057ca8  jal         func_15F2A0
    ctx->pc = 0x15F288u;
    SET_GPR_U32(ctx, 31, 0x15F290u);
    ctx->pc = 0x15F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F2A0u, 0x15F288u, 0x15F290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F290u;
label_15f290:
    // 0x15f290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15f290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f294: 0x805784a  j           func_15E128
    ctx->pc = 0x15F294u;
    ctx->pc = 0x15F298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F294u;
    // 0x15f298: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    sub_0015E128_0x15e128(rdram, ctx, runtime); return;
    ctx->pc = 0x15F29Cu;
    // 0x15f29c: 0x0  nop
    ctx->pc = 0x15f29cu;
    // NOP
    ctx->pc = 0x15f2a0u;
}
