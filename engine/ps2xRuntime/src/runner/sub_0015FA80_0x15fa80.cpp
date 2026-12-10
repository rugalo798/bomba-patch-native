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

// Function: sub_0015FA80
// Address: 0x15fa80 - 0x15fab0
void sub_0015FA80_0x15fa80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015FA80_0x15fa80");
#endif

    switch (ctx->pc) {
        case 0x15fa94u: goto label_15fa94;
        case 0x15fa9cu: goto label_15fa9c;
        default: break;
    }

    ctx->pc = 0x15fa80u;

    // 0x15fa80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15fa80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15fa84: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15fa84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15fa88: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15fa88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15fa8c: 0xc057848  jal         func_15E120
    ctx->pc = 0x15FA8Cu;
    SET_GPR_U32(ctx, 31, 0x15FA94u);
    ctx->pc = 0x15FA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FA8Cu;
    // 0x15fa90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15FA8Cu, 0x15FA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FA94u;
label_15fa94:
    // 0x15fa94: 0xc057eac  jal         func_15FAB0
    ctx->pc = 0x15FA94u;
    SET_GPR_U32(ctx, 31, 0x15FA9Cu);
    ctx->pc = 0x15FA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FA94u;
    // 0x15fa98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15FAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15FAB0u, 0x15FA94u, 0x15FA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FA9Cu;
label_15fa9c:
    // 0x15fa9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15fa9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15faa0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15faa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15faa4: 0x805784a  j           func_15E128
    ctx->pc = 0x15FAA4u;
    ctx->pc = 0x15FAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FAA4u;
    // 0x15faa8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    sub_0015E128_0x15e128(rdram, ctx, runtime); return;
    ctx->pc = 0x15FAACu;
    // 0x15faac: 0x0  nop
    ctx->pc = 0x15faacu;
    // NOP
    ctx->pc = 0x15fab0u;
}
