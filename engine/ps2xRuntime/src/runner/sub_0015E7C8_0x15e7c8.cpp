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

// Function: sub_0015E7C8
// Address: 0x15e7c8 - 0x15e7f8
void sub_0015E7C8_0x15e7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E7C8_0x15e7c8");
#endif

    switch (ctx->pc) {
        case 0x15e7dcu: goto label_15e7dc;
        case 0x15e7e4u: goto label_15e7e4;
        default: break;
    }

    ctx->pc = 0x15e7c8u;

    // 0x15e7c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e7cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15e7ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15e7d0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15e7d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15e7d4: 0xc057848  jal         func_15E120
    ctx->pc = 0x15E7D4u;
    SET_GPR_U32(ctx, 31, 0x15E7DCu);
    ctx->pc = 0x15E7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E7D4u;
    // 0x15e7d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15E7D4u, 0x15E7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E7DCu;
label_15e7dc:
    // 0x15e7dc: 0xc0579fe  jal         func_15E7F8
    ctx->pc = 0x15E7DCu;
    SET_GPR_U32(ctx, 31, 0x15E7E4u);
    ctx->pc = 0x15E7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E7DCu;
    // 0x15e7e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E7F8u, 0x15E7DCu, 0x15E7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E7E4u;
label_15e7e4:
    // 0x15e7e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15e7e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e7e8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15e7e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15e7ec: 0x805784a  j           func_15E128
    ctx->pc = 0x15E7ECu;
    ctx->pc = 0x15E7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E7ECu;
    // 0x15e7f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    sub_0015E128_0x15e128(rdram, ctx, runtime); return;
    ctx->pc = 0x15E7F4u;
    // 0x15e7f4: 0x0  nop
    ctx->pc = 0x15e7f4u;
    // NOP
    ctx->pc = 0x15e7f8u;
}
