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

// Function: sub_0014F5A0
// Address: 0x14f5a0 - 0x14f5d0
void sub_0014F5A0_0x14f5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F5A0_0x14f5a0");
#endif

    ctx->pc = 0x14f5a0u;

    // 0x14f5a0: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x14f5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14f5a4: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x14f5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14f5a8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x14f5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14f5ac: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14f5acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14f5b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14f5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14f5b4: 0x2442cf60  addiu       $v0, $v0, -0x30A0
    ctx->pc = 0x14f5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954848));
    // 0x14f5b8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14f5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14f5bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14f5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f5c0: 0x3e00008  jr          $ra
    ctx->pc = 0x14F5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F5C0u;
        // 0x14f5c4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F5C8u;
    // 0x14f5c8: 0x0  nop
    ctx->pc = 0x14f5c8u;
    // NOP
    // 0x14f5cc: 0x0  nop
    ctx->pc = 0x14f5ccu;
    // NOP
    ctx->pc = 0x14f5d0u;
}
