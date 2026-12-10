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

// Function: sub_008CE100
// Address: 0x8ce100 - 0x8ce120
void sub_008CE100_0x8ce100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CE100_0x8ce100");
#endif

    ctx->pc = 0x8ce100u;

    // 0x8ce100: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8ce100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8ce104: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x8ce104u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x8ce108: 0x2463fab8  addiu       $v1, $v1, -0x548
    ctx->pc = 0x8ce108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965944));
    // 0x8ce10c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x8ce10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8ce110: 0x3e00008  jr          $ra
    ctx->pc = 0x8CE110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CE114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE110u;
        // 0x8ce114: 0xe46c0000  swc1        $f12, 0x0($v1) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CE110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CE118u;
    // 0x8ce118: 0x0  nop
    ctx->pc = 0x8ce118u;
    // NOP
    // 0x8ce11c: 0x0  nop
    ctx->pc = 0x8ce11cu;
    // NOP
    ctx->pc = 0x8ce120u;
}
