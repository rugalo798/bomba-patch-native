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

// Function: sub_0015C858
// Address: 0x15c858 - 0x15c888
void sub_0015C858_0x15c858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C858_0x15c858");
#endif

    ctx->pc = 0x15c858u;

    // 0x15c858: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c85c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c85cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c860: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c864: 0x805c454  j           func_171150
    ctx->pc = 0x15C864u;
    ctx->pc = 0x15C868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C864u;
    // 0x15c868: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171150u, 0x15C864u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C86Cu;
    // 0x15c86c: 0x0  nop
    ctx->pc = 0x15c86cu;
    // NOP
    // 0x15c870: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c874: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c87c: 0x805c47e  j           func_1711F8
    ctx->pc = 0x15C87Cu;
    ctx->pc = 0x15C880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C87Cu;
    // 0x15c880: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1711F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1711F8u, 0x15C87Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C884u;
    // 0x15c884: 0x0  nop
    ctx->pc = 0x15c884u;
    // NOP
    ctx->pc = 0x15c888u;
}
