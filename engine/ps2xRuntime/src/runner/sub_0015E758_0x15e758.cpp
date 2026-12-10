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

// Function: sub_0015E758
// Address: 0x15e758 - 0x15e788
void sub_0015E758_0x15e758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E758_0x15e758");
#endif

    switch (ctx->pc) {
        case 0x15e76cu: goto label_15e76c;
        case 0x15e774u: goto label_15e774;
        default: break;
    }

    ctx->pc = 0x15e758u;

    // 0x15e758: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e75c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15e75cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15e760: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15e760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15e764: 0xc057848  jal         func_15E120
    ctx->pc = 0x15E764u;
    SET_GPR_U32(ctx, 31, 0x15E76Cu);
    ctx->pc = 0x15E768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E764u;
    // 0x15e768: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15E764u, 0x15E76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E76Cu;
label_15e76c:
    // 0x15e76c: 0xc0579e2  jal         func_15E788
    ctx->pc = 0x15E76Cu;
    SET_GPR_U32(ctx, 31, 0x15E774u);
    ctx->pc = 0x15E770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E76Cu;
    // 0x15e770: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E788u, 0x15E76Cu, 0x15E774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E774u;
label_15e774:
    // 0x15e774: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15e774u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e778: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15e778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15e77c: 0x805784a  j           func_15E128
    ctx->pc = 0x15E77Cu;
    ctx->pc = 0x15E780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E77Cu;
    // 0x15e780: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    sub_0015E128_0x15e128(rdram, ctx, runtime); return;
    ctx->pc = 0x15E784u;
    // 0x15e784: 0x0  nop
    ctx->pc = 0x15e784u;
    // NOP
    ctx->pc = 0x15e788u;
}
