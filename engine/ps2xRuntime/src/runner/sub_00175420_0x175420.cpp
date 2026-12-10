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

// Function: sub_00175420
// Address: 0x175420 - 0x175438
void sub_00175420_0x175420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175420_0x175420");
#endif

    ctx->pc = 0x175420u;

    // 0x175420: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x175420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x175424: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x175424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x175428: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x175428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17542c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17542cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x175430: 0x805d49e  j           func_175278
    ctx->pc = 0x175430u;
    ctx->pc = 0x175434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175430u;
    // 0x175434: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175278u, 0x175430u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x175438u;
}
