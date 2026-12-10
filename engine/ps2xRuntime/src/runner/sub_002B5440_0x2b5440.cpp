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

// Function: sub_002B5440
// Address: 0x2b5440 - 0x2b5470
void sub_002B5440_0x2b5440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B5440_0x2b5440");
#endif

    switch (ctx->pc) {
        case 0x2b5440u: goto label_2b5440;
        case 0x2b5444u: goto label_2b5444;
        case 0x2b5448u: goto label_2b5448;
        case 0x2b544cu: goto label_2b544c;
        case 0x2b5450u: goto label_2b5450;
        case 0x2b5454u: goto label_2b5454;
        case 0x2b5458u: goto label_2b5458;
        case 0x2b545cu: goto label_2b545c;
        case 0x2b5460u: goto label_2b5460;
        case 0x2b5464u: goto label_2b5464;
        case 0x2b5468u: goto label_2b5468;
        case 0x2b546cu: goto label_2b546c;
        default: break;
    }

    ctx->pc = 0x2b5440u;

label_2b5440:
    // 0x2b5440: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2b5440u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2b5444:
    // 0x2b5444: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2b5444u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2b5448:
    // 0x2b5448: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2b5448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2b544c:
    // 0x2b544c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2b544cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
label_2b5450:
    // 0x2b5450: 0x2442ebe0  addiu       $v0, $v0, -0x1420
    ctx->pc = 0x2b5450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962144));
label_2b5454:
    // 0x2b5454: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b5454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2b5458:
    // 0x2b5458: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2b5458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2b545c:
    // 0x2b545c: 0x400008  jr          $v0
label_2b5460:
    if (ctx->pc == 0x2B5460u) {
        ctx->pc = 0x2B5464u;
        goto label_2b5464;
    }
    ctx->pc = 0x2B545Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B545Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B5464u;
label_2b5464:
    // 0x2b5464: 0x0  nop
    ctx->pc = 0x2b5464u;
    // NOP
label_2b5468:
    // 0x2b5468: 0x0  nop
    ctx->pc = 0x2b5468u;
    // NOP
label_2b546c:
    // 0x2b546c: 0x0  nop
    ctx->pc = 0x2b546cu;
    // NOP
    ctx->pc = 0x2b5470u;
}
