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

// Function: sub_001722A0
// Address: 0x1722a0 - 0x1722d0
void sub_001722A0_0x1722a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001722A0_0x1722a0");
#endif

    switch (ctx->pc) {
        case 0x1722b0u: goto label_1722b0;
        case 0x1722b8u: goto label_1722b8;
        case 0x1722c0u: goto label_1722c0;
        default: break;
    }

    ctx->pc = 0x1722a0u;

    // 0x1722a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1722a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1722a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1722a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1722a8: 0xc05c5dc  jal         func_171770
    ctx->pc = 0x1722A8u;
    SET_GPR_U32(ctx, 31, 0x1722B0u);
    ctx->pc = 0x171770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171770u, 0x1722A8u, 0x1722B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1722B0u;
label_1722b0:
    // 0x1722b0: 0xc05c5f6  jal         func_1717D8
    ctx->pc = 0x1722B0u;
    SET_GPR_U32(ctx, 31, 0x1722B8u);
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x1722B0u, 0x1722B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1722B8u;
label_1722b8:
    // 0x1722b8: 0xc05c8b4  jal         func_1722D0
    ctx->pc = 0x1722B8u;
    SET_GPR_U32(ctx, 31, 0x1722C0u);
    ctx->pc = 0x1722D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1722D0u, 0x1722B8u, 0x1722C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1722C0u;
label_1722c0:
    // 0x1722c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1722c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1722c4: 0x805c5fc  j           func_1717F0
    ctx->pc = 0x1722C4u;
    ctx->pc = 0x1722C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1722C4u;
    // 0x1722c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    sub_001717F0_0x1717f0(rdram, ctx, runtime); return;
    ctx->pc = 0x1722CCu;
    // 0x1722cc: 0x0  nop
    ctx->pc = 0x1722ccu;
    // NOP
    ctx->pc = 0x1722d0u;
}
