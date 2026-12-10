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

// Function: sub_00249890
// Address: 0x249890 - 0x2498b0
void sub_00249890_0x249890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249890_0x249890");
#endif

    ctx->pc = 0x249890u;

    // 0x249890: 0x24021cb0  addiu       $v0, $zero, 0x1CB0
    ctx->pc = 0x249890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7344));
    // 0x249894: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x249894u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x249898: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x249898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x24989c: 0x24424e38  addiu       $v0, $v0, 0x4E38
    ctx->pc = 0x24989cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20024));
    // 0x2498a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2498a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2498a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2498A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2498A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2498A4u;
        // 0x2498a8: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2498A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2498ACu;
    // 0x2498ac: 0x0  nop
    ctx->pc = 0x2498acu;
    // NOP
    ctx->pc = 0x2498b0u;
}
