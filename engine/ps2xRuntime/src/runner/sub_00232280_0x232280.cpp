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

// Function: sub_00232280
// Address: 0x232280 - 0x2322a0
void sub_00232280_0x232280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232280_0x232280");
#endif

    ctx->pc = 0x232280u;

    // 0x232280: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x232280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x232284: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x232284u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x232288: 0x2442bd20  addiu       $v0, $v0, -0x42E0
    ctx->pc = 0x232288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950176));
    // 0x23228c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23228cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x232290: 0x822286c  j           func_88A1B0
    ctx->pc = 0x232290u;
    ctx->pc = 0x232294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232290u;
    // 0x232294: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1B0u, 0x232290u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x232298u;
    // 0x232298: 0x0  nop
    ctx->pc = 0x232298u;
    // NOP
    // 0x23229c: 0x0  nop
    ctx->pc = 0x23229cu;
    // NOP
    ctx->pc = 0x2322a0u;
}
