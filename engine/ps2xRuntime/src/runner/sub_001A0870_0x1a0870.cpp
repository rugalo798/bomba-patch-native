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

// Function: sub_001A0870
// Address: 0x1a0870 - 0x1a08a0
void sub_001A0870_0x1a0870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0870_0x1a0870");
#endif

    ctx->pc = 0x1a0870u;

    // 0x1a0870: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0870u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0874: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1a0874u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1a0878: 0xc4600020  lwc1        $f0, 0x20($v1)
    ctx->pc = 0x1a0878u;
    { uint32_t bits = FAST_READ32(0x500020u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a087c: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1a087cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1a0880: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0884: 0xc4a00024  lwc1        $f0, 0x24($a1)
    ctx->pc = 0x1a0884u;
    { uint32_t bits = FAST_READ32(0x500024u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a0888: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x1a0888u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1a088c: 0xc4600028  lwc1        $f0, 0x28($v1)
    ctx->pc = 0x1a088cu;
    { uint32_t bits = FAST_READ32(0x500028u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a0890: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0890u;
        // 0x1a0894: 0xe4800008  swc1        $f0, 0x8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0898u;
    // 0x1a0898: 0x0  nop
    ctx->pc = 0x1a0898u;
    // NOP
    // 0x1a089c: 0x0  nop
    ctx->pc = 0x1a089cu;
    // NOP
    ctx->pc = 0x1a08a0u;
}
