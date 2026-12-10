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

// Function: sub_0012B380
// Address: 0x12b380 - 0x12b3b0
void sub_0012B380_0x12b380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012B380_0x12b380");
#endif

    ctx->pc = 0x12b380u;

    // 0x12b380: 0x4102b  sltu        $v0, $zero, $a0
    ctx->pc = 0x12b380u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x12b384: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x12B384u;
    {
        const bool branch_taken_0x12b384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b384) {
            ctx->pc = 0x12B3A0u;
            goto label_12b3a0;
        }
    }
    ctx->pc = 0x12B38Cu;
    // 0x12b38c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x12b38cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12b390: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x12b390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x12b394: 0x34421207  ori         $v0, $v0, 0x1207
    ctx->pc = 0x12b394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4615);
    // 0x12b398: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x12b398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x12b39c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x12b39cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_12b3a0:
    // 0x12b3a0: 0x3e00008  jr          $ra
    ctx->pc = 0x12B3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B3A8u;
    // 0x12b3a8: 0x0  nop
    ctx->pc = 0x12b3a8u;
    // NOP
    // 0x12b3ac: 0x0  nop
    ctx->pc = 0x12b3acu;
    // NOP
    ctx->pc = 0x12b3b0u;
}
