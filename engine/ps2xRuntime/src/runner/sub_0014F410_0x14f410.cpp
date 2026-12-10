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

// Function: sub_0014F410
// Address: 0x14f410 - 0x14f420
void sub_0014F410_0x14f410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F410_0x14f410");
#endif

    ctx->pc = 0x14f410u;

    // 0x14f410: 0x804a380  j           func_128E00
    ctx->pc = 0x14F410u;
    ctx->pc = 0x128E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128E00u, 0x14F410u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14F418u;
    // 0x14f418: 0x0  nop
    ctx->pc = 0x14f418u;
    // NOP
    // 0x14f41c: 0x0  nop
    ctx->pc = 0x14f41cu;
    // NOP
    ctx->pc = 0x14f420u;
}
