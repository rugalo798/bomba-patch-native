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

// Function: sub_001BE040
// Address: 0x1be040 - 0x1be060
void sub_001BE040_0x1be040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE040_0x1be040");
#endif

    ctx->pc = 0x1be040u;

    // 0x1be040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1be040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1be044: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1be044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1be048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1be048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1be04c: 0x8c44b1a8  lw          $a0, -0x4E58($v0)
    ctx->pc = 0x1be04cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x37B1A8u));
    // 0x1be050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1be050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1be054: 0x806f802  j           func_1BE008
    ctx->pc = 0x1BE054u;
    ctx->pc = 0x1BE058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE054u;
    // 0x1be058: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE008u, 0x1BE054u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BE05Cu;
    // 0x1be05c: 0x0  nop
    ctx->pc = 0x1be05cu;
    // NOP
    ctx->pc = 0x1be060u;
}
