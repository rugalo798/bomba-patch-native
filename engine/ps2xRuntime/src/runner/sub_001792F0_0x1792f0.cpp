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

// Function: sub_001792F0
// Address: 0x1792f0 - 0x179320
void sub_001792F0_0x1792f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001792F0_0x1792f0");
#endif

    switch (ctx->pc) {
        case 0x1792f0u: goto label_1792f0;
        case 0x1792f4u: goto label_1792f4;
        case 0x1792f8u: goto label_1792f8;
        case 0x1792fcu: goto label_1792fc;
        case 0x179300u: goto label_179300;
        case 0x179304u: goto label_179304;
        case 0x179308u: goto label_179308;
        case 0x17930cu: goto label_17930c;
        case 0x179310u: goto label_179310;
        case 0x179314u: goto label_179314;
        case 0x179318u: goto label_179318;
        case 0x17931cu: goto label_17931c;
        default: break;
    }

    ctx->pc = 0x1792f0u;

label_1792f0:
    // 0x1792f0: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x1792f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_1792f4:
    // 0x1792f4: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x1792f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1792f8:
    // 0x1792f8: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1792f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
label_1792fc:
    // 0x1792fc: 0x2442e650  addiu       $v0, $v0, -0x19B0
    ctx->pc = 0x1792fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960720));
label_179300:
    // 0x179300: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x179300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_179304:
    // 0x179304: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x179304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_179308:
    // 0x179308: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x179308u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_17930c:
    // 0x17930c: 0x400008  jr          $v0
label_179310:
    if (ctx->pc == 0x179310u) {
        ctx->pc = 0x179314u;
        goto label_179314;
    }
    ctx->pc = 0x17930Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17930Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x179314u;
label_179314:
    // 0x179314: 0x0  nop
    ctx->pc = 0x179314u;
    // NOP
label_179318:
    // 0x179318: 0x0  nop
    ctx->pc = 0x179318u;
    // NOP
label_17931c:
    // 0x17931c: 0x0  nop
    ctx->pc = 0x17931cu;
    // NOP
    ctx->pc = 0x179320u;
}
