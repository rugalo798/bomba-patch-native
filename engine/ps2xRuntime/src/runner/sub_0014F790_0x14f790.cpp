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

// Function: sub_0014F790
// Address: 0x14f790 - 0x14f7c0
void sub_0014F790_0x14f790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F790_0x14f790");
#endif

    ctx->pc = 0x14f790u;

    // 0x14f790: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x14f790u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14f794: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x14f794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14f798: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x14f798u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14f79c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14f79cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14f7a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14f7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14f7a4: 0x2442cf48  addiu       $v0, $v0, -0x30B8
    ctx->pc = 0x14f7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954824));
    // 0x14f7a8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14f7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14f7ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14f7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f7b0: 0x3e00008  jr          $ra
    ctx->pc = 0x14F7B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F7B0u;
        // 0x14f7b4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F7B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F7B8u;
    // 0x14f7b8: 0x0  nop
    ctx->pc = 0x14f7b8u;
    // NOP
    // 0x14f7bc: 0x0  nop
    ctx->pc = 0x14f7bcu;
    // NOP
    ctx->pc = 0x14f7c0u;
}
