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

// Function: sub_0014F760
// Address: 0x14f760 - 0x14f790
void sub_0014F760_0x14f760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F760_0x14f760");
#endif

    ctx->pc = 0x14f760u;

    // 0x14f760: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x14f760u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14f764: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x14f764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14f768: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x14f768u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14f76c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14f76cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14f770: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14f770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14f774: 0x2442cf4c  addiu       $v0, $v0, -0x30B4
    ctx->pc = 0x14f774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954828));
    // 0x14f778: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14f778u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14f77c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14f77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f780: 0x3e00008  jr          $ra
    ctx->pc = 0x14F780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F780u;
        // 0x14f784: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F788u;
    // 0x14f788: 0x0  nop
    ctx->pc = 0x14f788u;
    // NOP
    // 0x14f78c: 0x0  nop
    ctx->pc = 0x14f78cu;
    // NOP
    ctx->pc = 0x14f790u;
}
