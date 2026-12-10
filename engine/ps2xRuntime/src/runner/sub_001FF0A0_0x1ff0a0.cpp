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

// Function: sub_001FF0A0
// Address: 0x1ff0a0 - 0x1ff0d0
void sub_001FF0A0_0x1ff0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FF0A0_0x1ff0a0");
#endif

    ctx->pc = 0x1ff0a0u;

    // 0x1ff0a0: 0xa080004d  sb          $zero, 0x4D($a0)
    ctx->pc = 0x1ff0a0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 77), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ff0a4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1ff0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1ff0a8: 0xac830048  sw          $v1, 0x48($a0)
    ctx->pc = 0x1ff0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
    // 0x1ff0ac: 0xa080004c  sb          $zero, 0x4C($a0)
    ctx->pc = 0x1ff0acu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 76), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ff0b0: 0x94830030  lhu         $v1, 0x30($a0)
    ctx->pc = 0x1ff0b0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1ff0b4: 0xa483003c  sh          $v1, 0x3C($a0)
    ctx->pc = 0x1ff0b4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 60), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ff0b8: 0xc4800038  lwc1        $f0, 0x38($a0)
    ctx->pc = 0x1ff0b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ff0bc: 0xe4800040  swc1        $f0, 0x40($a0)
    ctx->pc = 0x1ff0bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 64), bits); }
    // 0x1ff0c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FF0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FF0C0u;
        // 0x1ff0c4: 0xa0800051  sb          $zero, 0x51($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 81), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF0C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF0C8u;
    // 0x1ff0c8: 0x0  nop
    ctx->pc = 0x1ff0c8u;
    // NOP
    // 0x1ff0cc: 0x0  nop
    ctx->pc = 0x1ff0ccu;
    // NOP
    ctx->pc = 0x1ff0d0u;
}
