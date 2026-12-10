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

// Function: title_sub_008CD940
// Address: 0x8cd940 - 0x8cd948
void title_sub_008CD940_0x8cd940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CD940_0x8cd940");
#endif

    ctx->pc = 0x8cd940u;

    // 0x8cd940: 0x823361c  j           func_8CD870
    ctx->pc = 0x8CD940u;
    ctx->pc = 0x8CD870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD870u, 0x8CD940u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x8CD948u;
}
