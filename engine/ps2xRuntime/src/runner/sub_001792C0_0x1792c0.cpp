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

// Function: sub_001792C0
// Address: 0x1792c0 - 0x1792f0
void sub_001792C0_0x1792c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001792C0_0x1792c0");
#endif

    switch (ctx->pc) {
        case 0x1792c0u: goto label_1792c0;
        case 0x1792c4u: goto label_1792c4;
        case 0x1792c8u: goto label_1792c8;
        case 0x1792ccu: goto label_1792cc;
        case 0x1792d0u: goto label_1792d0;
        case 0x1792d4u: goto label_1792d4;
        case 0x1792d8u: goto label_1792d8;
        case 0x1792dcu: goto label_1792dc;
        case 0x1792e0u: goto label_1792e0;
        case 0x1792e4u: goto label_1792e4;
        case 0x1792e8u: goto label_1792e8;
        case 0x1792ecu: goto label_1792ec;
        default: break;
    }

    ctx->pc = 0x1792c0u;

label_1792c0:
    // 0x1792c0: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x1792c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_1792c4:
    // 0x1792c4: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1792c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1792c8:
    // 0x1792c8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1792c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1792cc:
    // 0x1792cc: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x1792ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1792d0:
    // 0x1792d0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1792d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1792d4:
    // 0x1792d4: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1792d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
label_1792d8:
    // 0x1792d8: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x1792d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1792dc:
    // 0x1792dc: 0x2442e650  addiu       $v0, $v0, -0x19B0
    ctx->pc = 0x1792dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960720));
label_1792e0:
    // 0x1792e0: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x1792e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1792e4:
    // 0x1792e4: 0x400008  jr          $v0
label_1792e8:
    if (ctx->pc == 0x1792E8u) {
        ctx->pc = 0x1792ECu;
        goto label_1792ec;
    }
    ctx->pc = 0x1792E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1792E4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1792ECu;
label_1792ec:
    // 0x1792ec: 0x0  nop
    ctx->pc = 0x1792ecu;
    // NOP
    ctx->pc = 0x1792f0u;
}
