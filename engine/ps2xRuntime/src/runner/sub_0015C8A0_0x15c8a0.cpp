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

// Function: sub_0015C8A0
// Address: 0x15c8a0 - 0x15c8d0
void sub_0015C8A0_0x15c8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C8A0_0x15c8a0");
#endif

    switch (ctx->pc) {
        case 0x15c8b8u: goto label_15c8b8;
        default: break;
    }

    ctx->pc = 0x15c8a0u;

    // 0x15c8a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c8a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c8a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c8ac: 0x805c49c  j           func_171270
    ctx->pc = 0x15C8ACu;
    ctx->pc = 0x15C8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C8ACu;
    // 0x15c8b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171270u, 0x15C8ACu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C8B4u;
    // 0x15c8b4: 0x0  nop
    ctx->pc = 0x15c8b4u;
    // NOP
label_15c8b8:
    // 0x15c8b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c8bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c8bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c8c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c8c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c8c4: 0x805c4ba  j           func_1712E8
    ctx->pc = 0x15C8C4u;
    ctx->pc = 0x15C8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C8C4u;
    // 0x15c8c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1712E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1712E8u, 0x15C8C4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C8CCu;
    // 0x15c8cc: 0x0  nop
    ctx->pc = 0x15c8ccu;
    // NOP
    ctx->pc = 0x15c8d0u;
}
