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

// Function: sub_0014F730
// Address: 0x14f730 - 0x14f760
void sub_0014F730_0x14f730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F730_0x14f730");
#endif

    ctx->pc = 0x14f730u;

    // 0x14f730: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x14f730u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14f734: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x14f734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14f738: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x14f738u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14f73c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14f73cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14f740: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14f740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14f744: 0x2442cf50  addiu       $v0, $v0, -0x30B0
    ctx->pc = 0x14f744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954832));
    // 0x14f748: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14f748u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14f74c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14f74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f750: 0x3e00008  jr          $ra
    ctx->pc = 0x14F750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F750u;
        // 0x14f754: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F758u;
    // 0x14f758: 0x0  nop
    ctx->pc = 0x14f758u;
    // NOP
    // 0x14f75c: 0x0  nop
    ctx->pc = 0x14f75cu;
    // NOP
    ctx->pc = 0x14f760u;
}
