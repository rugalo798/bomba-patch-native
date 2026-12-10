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

// Function: sub_0012F830
// Address: 0x12f830 - 0x12f890
void sub_0012F830_0x12f830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F830_0x12f830");
#endif

    switch (ctx->pc) {
        case 0x12f844u: goto label_12f844;
        case 0x12f854u: goto label_12f854;
        case 0x12f884u: goto label_12f884;
        default: break;
    }

    ctx->pc = 0x12f830u;

    // 0x12f830: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x12f830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x12f834: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x12f834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x12f838: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x12f838u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x12f83c: 0x54c00005  bnel        $a2, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x12F83Cu;
    {
        const bool branch_taken_0x12f83c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x12f83c) {
            ctx->pc = 0x12F840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12F83Cu;
            // 0x12f840: 0x3c030005  lui         $v1, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12F854u;
            goto label_12f854;
        }
    }
    ctx->pc = 0x12F844u;
label_12f844:
    // 0x12f844: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x12f844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x12f848: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x12f848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x12f84c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x12F84Cu;
    {
        const bool branch_taken_0x12f84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F84Cu;
        // 0x12f850: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f84c) {
            ctx->pc = 0x12F884u;
            goto label_12f884;
        }
    }
    ctx->pc = 0x12F854u;
label_12f854:
    // 0x12f854: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x12f854u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f858: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x12f858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x12f85c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x12f85cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x12f860: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x12f860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12f864: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x12f864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x12f868: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x12f868u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x12f86c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x12f86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x12f870: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x12f870u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x12f874: 0x1010  mfhi        $v0
    ctx->pc = 0x12f874u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x12f878: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x12f878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x12f87c: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x12F87Cu;
    {
        const bool branch_taken_0x12f87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F87Cu;
        // 0x12f880: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f87c) {
            ctx->pc = 0x12F844u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f844;
        }
    }
    ctx->pc = 0x12F884u;
label_12f884:
    // 0x12f884: 0x3e00008  jr          $ra
    ctx->pc = 0x12F884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F88Cu;
    // 0x12f88c: 0x0  nop
    ctx->pc = 0x12f88cu;
    // NOP
    ctx->pc = 0x12f890u;
}
