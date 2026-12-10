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

// Function: sub_00162CE8
// Address: 0x162ce8 - 0x162d00
void sub_00162CE8_0x162ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162CE8_0x162ce8");
#endif

    ctx->pc = 0x162ce8u;

    // 0x162ce8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x162cec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x162cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x162cf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x162cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162cf4: 0x8057274  j           func_15C9D0
    ctx->pc = 0x162CF4u;
    ctx->pc = 0x162CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162CF4u;
    // 0x162cf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C9D0u, 0x162CF4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x162CFCu;
    // 0x162cfc: 0x0  nop
    ctx->pc = 0x162cfcu;
    // NOP
    ctx->pc = 0x162d00u;
}
