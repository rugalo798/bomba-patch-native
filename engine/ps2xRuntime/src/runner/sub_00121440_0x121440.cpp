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

// Function: sub_00121440
// Address: 0x121440 - 0x121460
void sub_00121440_0x121440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121440_0x121440");
#endif

    switch (ctx->pc) {
        case 0x121440u: goto label_121440;
        case 0x121444u: goto label_121444;
        case 0x121448u: goto label_121448;
        case 0x12144cu: goto label_12144c;
        case 0x121450u: goto label_121450;
        case 0x121454u: goto label_121454;
        case 0x121458u: goto label_121458;
        case 0x12145cu: goto label_12145c;
        default: break;
    }

    ctx->pc = 0x121440u;

label_121440:
    // 0x121440: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x121440u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_121444:
    // 0x121444: 0x8ca2002c  lw          $v0, 0x2C($a1)
    ctx->pc = 0x121444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
label_121448:
    // 0x121448: 0x8ca40030  lw          $a0, 0x30($a1)
    ctx->pc = 0x121448u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
label_12144c:
    // 0x12144c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x12144cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_121450:
    // 0x121450: 0x400008  jr          $v0
label_121454:
    if (ctx->pc == 0x121454u) {
        ctx->pc = 0x121458u;
        goto label_121458;
    }
    ctx->pc = 0x121450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121450u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x121458u;
label_121458:
    // 0x121458: 0x0  nop
    ctx->pc = 0x121458u;
    // NOP
label_12145c:
    // 0x12145c: 0x0  nop
    ctx->pc = 0x12145cu;
    // NOP
    ctx->pc = 0x121460u;
}
