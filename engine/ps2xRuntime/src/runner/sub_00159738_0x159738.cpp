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

// Function: sub_00159738
// Address: 0x159738 - 0x159750
void sub_00159738_0x159738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159738_0x159738");
#endif

    ctx->pc = 0x159738u;

    // 0x159738: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x159738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15973c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15973cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x159740: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x159740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159744: 0x8057d74  j           func_15F5D0
    ctx->pc = 0x159744u;
    ctx->pc = 0x159748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159744u;
    // 0x159748: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F5D0u, 0x159744u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15974Cu;
    // 0x15974c: 0x0  nop
    ctx->pc = 0x15974cu;
    // NOP
    ctx->pc = 0x159750u;
}
