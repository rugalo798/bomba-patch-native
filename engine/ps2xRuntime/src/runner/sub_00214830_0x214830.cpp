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

// Function: sub_00214830
// Address: 0x214830 - 0x214840
void sub_00214830_0x214830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214830_0x214830");
#endif

    ctx->pc = 0x214830u;

    // 0x214830: 0x80851c4  j           func_214710
    ctx->pc = 0x214830u;
    ctx->pc = 0x214834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214830u;
    // 0x214834: 0x84a50004  lh          $a1, 0x4($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214710u, 0x214830u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x214838u;
    // 0x214838: 0x0  nop
    ctx->pc = 0x214838u;
    // NOP
    // 0x21483c: 0x0  nop
    ctx->pc = 0x21483cu;
    // NOP
    ctx->pc = 0x214840u;
}
