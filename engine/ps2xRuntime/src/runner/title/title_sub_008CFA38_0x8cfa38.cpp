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

// Function: title_sub_008CFA38
// Address: 0x8cfa38 - 0x8cfa70
void title_sub_008CFA38_0x8cfa38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CFA38_0x8cfa38");
#endif

    switch (ctx->pc) {
        case 0x8cfa64u: goto label_8cfa64;
        default: break;
    }

    ctx->pc = 0x8cfa38u;

    // 0x8cfa38: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cfa38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cfa3c: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x8cfa3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x8cfa40: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x8cfa40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x8cfa44: 0x34a54000  ori         $a1, $a1, 0x4000
    ctx->pc = 0x8cfa44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16384);
    // 0x8cfa48: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x8cfa48u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u));
    // 0x8cfa4c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x8cfa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x8cfa50: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x8cfa50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x8cfa54: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CFA54u;
    {
        const bool branch_taken_0x8cfa54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x8cfa54) {
            ctx->pc = 0x8CFA64u;
            goto label_8cfa64;
        }
    }
    ctx->pc = 0x8CFA5Cu;
    // 0x8cfa5c: 0x8233504  j           func_8CD410
    ctx->pc = 0x8CFA5Cu;
    ctx->pc = 0x8CD410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD410u, 0x8CFA5Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x8CFA64u;
label_8cfa64:
    // 0x8cfa64: 0x3e00008  jr          $ra
    ctx->pc = 0x8CFA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CFA64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CFA6Cu;
    // 0x8cfa6c: 0x0  nop
    ctx->pc = 0x8cfa6cu;
    // NOP
    ctx->pc = 0x8cfa70u;
}
