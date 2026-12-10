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

// Function: sub_0015EA88
// Address: 0x15ea88 - 0x15eab8
void sub_0015EA88_0x15ea88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EA88_0x15ea88");
#endif

    switch (ctx->pc) {
        case 0x15ea9cu: goto label_15ea9c;
        case 0x15eaa4u: goto label_15eaa4;
        default: break;
    }

    ctx->pc = 0x15ea88u;

    // 0x15ea88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15ea88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15ea8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15ea8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15ea90: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15ea90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15ea94: 0xc057848  jal         func_15E120
    ctx->pc = 0x15EA94u;
    SET_GPR_U32(ctx, 31, 0x15EA9Cu);
    ctx->pc = 0x15EA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EA94u;
    // 0x15ea98: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15EA94u, 0x15EA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EA9Cu;
label_15ea9c:
    // 0x15ea9c: 0xc057aae  jal         func_15EAB8
    ctx->pc = 0x15EA9Cu;
    SET_GPR_U32(ctx, 31, 0x15EAA4u);
    ctx->pc = 0x15EAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EA9Cu;
    // 0x15eaa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAB8u, 0x15EA9Cu, 0x15EAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EAA4u;
label_15eaa4:
    // 0x15eaa4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15eaa4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15eaa8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15eaa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15eaac: 0x805784a  j           func_15E128
    ctx->pc = 0x15EAACu;
    ctx->pc = 0x15EAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EAACu;
    // 0x15eab0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    sub_0015E128_0x15e128(rdram, ctx, runtime); return;
    ctx->pc = 0x15EAB4u;
    // 0x15eab4: 0x0  nop
    ctx->pc = 0x15eab4u;
    // NOP
    ctx->pc = 0x15eab8u;
}
