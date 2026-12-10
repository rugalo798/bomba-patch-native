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

// Function: sub_0015A7C8
// Address: 0x15a7c8 - 0x15a7f0
void sub_0015A7C8_0x15a7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A7C8_0x15a7c8");
#endif

    ctx->pc = 0x15a7c8u;

    // 0x15a7c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15a7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15a7cc: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15a7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15a7d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15a7d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15a7d4: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15a7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15a7d8: 0x2442e11c  addiu       $v0, $v0, -0x1EE4
    ctx->pc = 0x15a7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959388));
    // 0x15a7dc: 0x8c65e098  lw          $a1, -0x1F68($v1)
    ctx->pc = 0x15a7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x35E098u));
    // 0x15a7e0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x15a7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x35E11Cu));
    // 0x15a7e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15a7e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a7e8: 0x80569b8  j           func_15A6E0
    ctx->pc = 0x15A7E8u;
    ctx->pc = 0x15A7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A7E8u;
    // 0x15a7ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A6E0u, 0x15A7E8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15A7F0u;
}
