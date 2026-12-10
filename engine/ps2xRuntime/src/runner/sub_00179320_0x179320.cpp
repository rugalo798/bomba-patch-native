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

// Function: sub_00179320
// Address: 0x179320 - 0x179350
void sub_00179320_0x179320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179320_0x179320");
#endif

    switch (ctx->pc) {
        case 0x179320u: goto label_179320;
        case 0x179324u: goto label_179324;
        case 0x179328u: goto label_179328;
        case 0x17932cu: goto label_17932c;
        case 0x179330u: goto label_179330;
        case 0x179334u: goto label_179334;
        case 0x179338u: goto label_179338;
        case 0x17933cu: goto label_17933c;
        case 0x179340u: goto label_179340;
        case 0x179344u: goto label_179344;
        case 0x179348u: goto label_179348;
        case 0x17934cu: goto label_17934c;
        default: break;
    }

    ctx->pc = 0x179320u;

label_179320:
    // 0x179320: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x179320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_179324:
    // 0x179324: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x179324u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_179328:
    // 0x179328: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x179328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
label_17932c:
    // 0x17932c: 0x2442e6a0  addiu       $v0, $v0, -0x1960
    ctx->pc = 0x17932cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960800));
label_179330:
    // 0x179330: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x179330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_179334:
    // 0x179334: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x179334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_179338:
    // 0x179338: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x179338u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_17933c:
    // 0x17933c: 0x400008  jr          $v0
label_179340:
    if (ctx->pc == 0x179340u) {
        ctx->pc = 0x179344u;
        goto label_179344;
    }
    ctx->pc = 0x17933Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17933Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x179344u;
label_179344:
    // 0x179344: 0x0  nop
    ctx->pc = 0x179344u;
    // NOP
label_179348:
    // 0x179348: 0x0  nop
    ctx->pc = 0x179348u;
    // NOP
label_17934c:
    // 0x17934c: 0x0  nop
    ctx->pc = 0x17934cu;
    // NOP
    ctx->pc = 0x179350u;
}
