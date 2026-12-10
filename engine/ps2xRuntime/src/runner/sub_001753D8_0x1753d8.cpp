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

// Function: sub_001753D8
// Address: 0x1753d8 - 0x1753f0
void sub_001753D8_0x1753d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001753D8_0x1753d8");
#endif

    ctx->pc = 0x1753d8u;

    // 0x1753d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1753d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1753dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1753dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1753e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1753e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1753e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1753e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1753e8: 0x805d49e  j           func_175278
    ctx->pc = 0x1753E8u;
    ctx->pc = 0x1753ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1753E8u;
    // 0x1753ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175278u, 0x1753E8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1753F0u;
}
