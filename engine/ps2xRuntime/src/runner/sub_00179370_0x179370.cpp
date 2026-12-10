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

// Function: sub_00179370
// Address: 0x179370 - 0x179390
void sub_00179370_0x179370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179370_0x179370");
#endif

    ctx->pc = 0x179370u;

    // 0x179370: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x179370u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179374: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x179374u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179378: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x179378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17937c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x17937cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179380: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x179380u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x179384: 0x805e4ec  j           func_1793B0
    ctx->pc = 0x179384u;
    ctx->pc = 0x179388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179384u;
    // 0x179388: 0x2484e650  addiu       $a0, $a0, -0x19B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1793B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1793B0u, 0x179384u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x17938Cu;
    // 0x17938c: 0x0  nop
    ctx->pc = 0x17938cu;
    // NOP
    ctx->pc = 0x179390u;
}
