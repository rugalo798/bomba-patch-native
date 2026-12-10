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

// Function: sub_002F31F0
// Address: 0x2f31f0 - 0x2f3210
void sub_002F31F0_0x2f31f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F31F0_0x2f31f0");
#endif

    ctx->pc = 0x2f31f0u;

    // 0x2f31f0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f31f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f31f4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f31f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f31f8: 0x244218e0  addiu       $v0, $v0, 0x18E0
    ctx->pc = 0x2f31f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6368));
    // 0x2f31fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f31fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f3200: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3200u;
        // 0x2f3204: 0xc4400000  lwc1        $f0, 0x0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3208u;
    // 0x2f3208: 0x0  nop
    ctx->pc = 0x2f3208u;
    // NOP
    // 0x2f320c: 0x0  nop
    ctx->pc = 0x2f320cu;
    // NOP
    ctx->pc = 0x2f3210u;
}
