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

// Function: sub_001A0940
// Address: 0x1a0940 - 0x1a0970
void sub_001A0940_0x1a0940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0940_0x1a0940");
#endif

    ctx->pc = 0x1a0940u;

    // 0x1a0940: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0944: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1a0944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1a0948: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x1a0948u;
    { uint32_t bits = FAST_READ32(0x500010u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a094c: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1a094cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1a0950: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a0950u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a0954: 0xc4a00014  lwc1        $f0, 0x14($a1)
    ctx->pc = 0x1a0954u;
    { uint32_t bits = FAST_READ32(0x500014u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a0958: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x1a0958u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1a095c: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x1a095cu;
    { uint32_t bits = FAST_READ32(0x500018u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a0960: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0960u;
        // 0x1a0964: 0xe4800008  swc1        $f0, 0x8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0968u;
    // 0x1a0968: 0x0  nop
    ctx->pc = 0x1a0968u;
    // NOP
    // 0x1a096c: 0x0  nop
    ctx->pc = 0x1a096cu;
    // NOP
    ctx->pc = 0x1a0970u;
}
