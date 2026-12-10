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

// Function: sub_00179290
// Address: 0x179290 - 0x1792c0
void sub_00179290_0x179290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179290_0x179290");
#endif

    switch (ctx->pc) {
        case 0x179290u: goto label_179290;
        case 0x179294u: goto label_179294;
        case 0x179298u: goto label_179298;
        case 0x17929cu: goto label_17929c;
        case 0x1792a0u: goto label_1792a0;
        case 0x1792a4u: goto label_1792a4;
        case 0x1792a8u: goto label_1792a8;
        case 0x1792acu: goto label_1792ac;
        case 0x1792b0u: goto label_1792b0;
        case 0x1792b4u: goto label_1792b4;
        case 0x1792b8u: goto label_1792b8;
        case 0x1792bcu: goto label_1792bc;
        default: break;
    }

    ctx->pc = 0x179290u;

label_179290:
    // 0x179290: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x179290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_179294:
    // 0x179294: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x179294u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_179298:
    // 0x179298: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x179298u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_17929c:
    // 0x17929c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x17929cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1792a0:
    // 0x1792a0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1792a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1792a4:
    // 0x1792a4: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1792a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
label_1792a8:
    // 0x1792a8: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x1792a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1792ac:
    // 0x1792ac: 0x2442e650  addiu       $v0, $v0, -0x19B0
    ctx->pc = 0x1792acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960720));
label_1792b0:
    // 0x1792b0: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x1792b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1792b4:
    // 0x1792b4: 0x400008  jr          $v0
label_1792b8:
    if (ctx->pc == 0x1792B8u) {
        ctx->pc = 0x1792BCu;
        goto label_1792bc;
    }
    ctx->pc = 0x1792B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1792B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1792BCu;
label_1792bc:
    // 0x1792bc: 0x0  nop
    ctx->pc = 0x1792bcu;
    // NOP
    ctx->pc = 0x1792c0u;
}
