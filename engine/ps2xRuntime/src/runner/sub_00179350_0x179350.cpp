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

// Function: sub_00179350
// Address: 0x179350 - 0x179370
void sub_00179350_0x179350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179350_0x179350");
#endif

    ctx->pc = 0x179350u;

    // 0x179350: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x179350u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179354: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x179354u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179358: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x179358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17935c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x17935cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179360: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x179360u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x179364: 0x805e4ec  j           func_1793B0
    ctx->pc = 0x179364u;
    ctx->pc = 0x179368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179364u;
    // 0x179368: 0x2484e600  addiu       $a0, $a0, -0x1A00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1793B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1793B0u, 0x179364u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x17936Cu;
    // 0x17936c: 0x0  nop
    ctx->pc = 0x17936cu;
    // NOP
    ctx->pc = 0x179370u;
}
