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

// Function: sub_0014D540
// Address: 0x14d540 - 0x14d570
void sub_0014D540_0x14d540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D540_0x14d540");
#endif

    ctx->pc = 0x14d540u;

    // 0x14d540: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14d540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14d544: 0x8c42cf00  lw          $v0, -0x3100($v0)
    ctx->pc = 0x14d544u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4ECF00u));
    // 0x14d548: 0x401026  xor         $v0, $v0, $zero
    ctx->pc = 0x14d548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x14d54c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x14d54cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x14d550: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14D550u;
    {
        const bool branch_taken_0x14d550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d550) {
            ctx->pc = 0x14D568u;
            goto label_14d568;
        }
    }
    ctx->pc = 0x14D558u;
    // 0x14d558: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14d558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14d55c: 0x8c42cf04  lw          $v0, -0x30FC($v0)
    ctx->pc = 0x14d55cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4ECF04u));
    // 0x14d560: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x14d560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x14d564: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x14d564u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_14d568:
    // 0x14d568: 0x3e00008  jr          $ra
    ctx->pc = 0x14D568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D570u;
}
