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

// Function: sub_0030A030
// Address: 0x30a030 - 0x30a060
void sub_0030A030_0x30a030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030A030_0x30a030");
#endif

    ctx->pc = 0x30a030u;

    // 0x30a030: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x30a030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x30a034: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x30a034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x30a038: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30a038u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30a03c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x30A03Cu;
    {
        const bool branch_taken_0x30a03c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30a03c) {
            ctx->pc = 0x30A050u;
            goto label_30a050;
        }
    }
    ctx->pc = 0x30A044u;
    // 0x30a044: 0x8c820048  lw          $v0, 0x48($a0)
    ctx->pc = 0x30a044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x30a048: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x30a048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x30a04c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x30a04cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_30a050:
    // 0x30a050: 0x3e00008  jr          $ra
    ctx->pc = 0x30A050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A058u;
    // 0x30a058: 0x0  nop
    ctx->pc = 0x30a058u;
    // NOP
    // 0x30a05c: 0x0  nop
    ctx->pc = 0x30a05cu;
    // NOP
    ctx->pc = 0x30a060u;
}
