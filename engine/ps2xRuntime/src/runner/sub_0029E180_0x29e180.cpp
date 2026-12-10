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

// Function: sub_0029E180
// Address: 0x29e180 - 0x29e1a0
void sub_0029E180_0x29e180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029E180_0x29e180");
#endif

    ctx->pc = 0x29e180u;

    // 0x29e180: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e180u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e184: 0x3e00008  jr          $ra
    ctx->pc = 0x29E184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29E188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E184u;
        // 0x29e188: 0xa0641735  sb          $a0, 0x1735($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5941), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29E18Cu;
    // 0x29e18c: 0x0  nop
    ctx->pc = 0x29e18cu;
    // NOP
    // 0x29e190: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29e190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29e194: 0x3e00008  jr          $ra
    ctx->pc = 0x29E194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29E198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E194u;
        // 0x29e198: 0xe46c1930  swc1        $f12, 0x1930($v1) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6448), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29E19Cu;
    // 0x29e19c: 0x0  nop
    ctx->pc = 0x29e19cu;
    // NOP
    ctx->pc = 0x29e1a0u;
}
