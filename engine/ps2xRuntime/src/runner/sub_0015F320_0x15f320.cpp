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

// Function: sub_0015F320
// Address: 0x15f320 - 0x15f348
void sub_0015F320_0x15f320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F320_0x15f320");
#endif

    switch (ctx->pc) {
        case 0x15f330u: goto label_15f330;
        case 0x15f338u: goto label_15f338;
        default: break;
    }

    ctx->pc = 0x15f320u;

    // 0x15f320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15f320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15f324: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15f324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15f328: 0xc057848  jal         func_15E120
    ctx->pc = 0x15F328u;
    SET_GPR_U32(ctx, 31, 0x15F330u);
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15F328u, 0x15F330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F330u;
label_15f330:
    // 0x15f330: 0xc057cd2  jal         func_15F348
    ctx->pc = 0x15F330u;
    SET_GPR_U32(ctx, 31, 0x15F338u);
    ctx->pc = 0x15F348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F348u, 0x15F330u, 0x15F338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F338u;
label_15f338:
    // 0x15f338: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15f338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f33c: 0x805784a  j           func_15E128
    ctx->pc = 0x15F33Cu;
    ctx->pc = 0x15F340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F33Cu;
    // 0x15f340: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    sub_0015E128_0x15e128(rdram, ctx, runtime); return;
    ctx->pc = 0x15F344u;
    // 0x15f344: 0x0  nop
    ctx->pc = 0x15f344u;
    // NOP
    ctx->pc = 0x15f348u;
}
