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

// Function: sub_0028EB90
// Address: 0x28eb90 - 0x28ebb0
void sub_0028EB90_0x28eb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028EB90_0x28eb90");
#endif

    ctx->pc = 0x28eb90u;

    // 0x28eb90: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x28eb90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x28eb94: 0x3e00008  jr          $ra
    ctx->pc = 0x28EB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28EB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EB94u;
        // 0x28eb98: 0xa0641608  sb          $a0, 0x1608($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5640), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28EB94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28EB9Cu;
    // 0x28eb9c: 0x0  nop
    ctx->pc = 0x28eb9cu;
    // NOP
    // 0x28eba0: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x28eba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x28eba4: 0x3e00008  jr          $ra
    ctx->pc = 0x28EBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28EBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EBA4u;
        // 0x28eba8: 0xa4642a30  sh          $a0, 0x2A30($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 10800), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28EBA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28EBACu;
    // 0x28ebac: 0x0  nop
    ctx->pc = 0x28ebacu;
    // NOP
    ctx->pc = 0x28ebb0u;
}
