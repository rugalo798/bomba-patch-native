#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D5388
// Address: 0x8d5388 - 0x8d5398
void title_sub_008D5388_0x8d5388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D5388_0x8d5388");
#endif

    ctx->pc = 0x8d5388u;

    // 0x8d5388: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x8d5388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d538c: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x8d538cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x8d5390: 0x8042012  j           func_108048
    ctx->pc = 0x8D5390u;
    ctx->pc = 0x8D5394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D5390u;
    // 0x8d5394: 0x248467d0  addiu       $a0, $a0, 0x67D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x8D5390u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x8D5398u;
}
