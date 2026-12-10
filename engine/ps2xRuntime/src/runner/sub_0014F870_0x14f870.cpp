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

// Function: sub_0014F870
// Address: 0x14f870 - 0x14f8b0
void sub_0014F870_0x14f870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F870_0x14f870");
#endif

    ctx->pc = 0x14f870u;

    // 0x14f870: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x14f870u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14f874: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x14f874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14f878: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x14f878u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14f87c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14f87cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14f880: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14f880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14f884: 0x2442cf44  addiu       $v0, $v0, -0x30BC
    ctx->pc = 0x14f884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954820));
    // 0x14f888: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14f888u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14f88c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14f88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f890: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14f890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14f894: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x14f894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x14f898: 0xa21026  xor         $v0, $a1, $v0
    ctx->pc = 0x14f898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 2));
    // 0x14f89c: 0x3e00008  jr          $ra
    ctx->pc = 0x14F89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F89Cu;
        // 0x14f8a0: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F8A4u;
    // 0x14f8a4: 0x0  nop
    ctx->pc = 0x14f8a4u;
    // NOP
    // 0x14f8a8: 0x0  nop
    ctx->pc = 0x14f8a8u;
    // NOP
    // 0x14f8ac: 0x0  nop
    ctx->pc = 0x14f8acu;
    // NOP
    ctx->pc = 0x14f8b0u;
}
