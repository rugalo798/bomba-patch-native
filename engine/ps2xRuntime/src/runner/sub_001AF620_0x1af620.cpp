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

// Function: sub_001AF620
// Address: 0x1af620 - 0x1af640
void sub_001AF620_0x1af620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF620_0x1af620");
#endif

    ctx->pc = 0x1af620u;

    // 0x1af620: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1af620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1af624: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1af624u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1af628: 0x246322c0  addiu       $v1, $v1, 0x22C0
    ctx->pc = 0x1af628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8896));
    // 0x1af62c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1af62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1af630: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1af630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1af634: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF634u;
        // 0x1af638: 0xa0660000  sb          $a2, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF63Cu;
    // 0x1af63c: 0x0  nop
    ctx->pc = 0x1af63cu;
    // NOP
    ctx->pc = 0x1af640u;
}
