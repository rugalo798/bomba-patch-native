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

// Function: sub_001AF5E0
// Address: 0x1af5e0 - 0x1af620
void sub_001AF5E0_0x1af5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF5E0_0x1af5e0");
#endif

    ctx->pc = 0x1af5e0u;

    // 0x1af5e0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1af5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1af5e4: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x1af5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1af5e8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1af5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1af5ec: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1af5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1af5f0: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1af5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1af5f4: 0x24c62030  addiu       $a2, $a2, 0x2030
    ctx->pc = 0x1af5f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8240));
    // 0x1af5f8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1af5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1af5fc: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1af5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1af600: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x1af600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1af604: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1af604u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1af608: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1af608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1af60c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF60Cu;
        // 0x1af610: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF60Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF614u;
    // 0x1af614: 0x0  nop
    ctx->pc = 0x1af614u;
    // NOP
    // 0x1af618: 0x0  nop
    ctx->pc = 0x1af618u;
    // NOP
    // 0x1af61c: 0x0  nop
    ctx->pc = 0x1af61cu;
    // NOP
    ctx->pc = 0x1af620u;
}
