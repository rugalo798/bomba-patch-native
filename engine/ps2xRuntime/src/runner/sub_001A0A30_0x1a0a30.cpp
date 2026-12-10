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

// Function: sub_001A0A30
// Address: 0x1a0a30 - 0x1a0a50
void sub_001A0A30_0x1a0a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0A30_0x1a0a30");
#endif

    ctx->pc = 0x1a0a30u;

    // 0x1a0a30: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0a30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0a34: 0xc460fff0  lwc1        $f0, -0x10($v1)
    ctx->pc = 0x1a0a34u;
    { uint32_t bits = FAST_READ32(0x4FFFF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a0a38: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0a38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0a3c: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1a0a3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1a0a40: 0xc460fff4  lwc1        $f0, -0xC($v1)
    ctx->pc = 0x1a0a40u;
    { uint32_t bits = FAST_READ32(0x4FFFF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a0a44: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0A44u;
        // 0x1a0a48: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0A4Cu;
    // 0x1a0a4c: 0x0  nop
    ctx->pc = 0x1a0a4cu;
    // NOP
    ctx->pc = 0x1a0a50u;
}
