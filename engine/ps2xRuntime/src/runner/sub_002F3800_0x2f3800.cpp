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

// Function: sub_002F3800
// Address: 0x2f3800 - 0x2f3830
void sub_002F3800_0x2f3800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3800_0x2f3800");
#endif

    ctx->pc = 0x2f3800u;

    // 0x2f3800: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3804: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2f3804u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2f3808: 0xc4401858  lwc1        $f0, 0x1858($v0)
    ctx->pc = 0x2f3808u;
    { uint32_t bits = FAST_READ32(0x571858u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f380c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f380cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f3810: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x2f3810u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x2f3814: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f3814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f3818: 0xc4a0185c  lwc1        $f0, 0x185C($a1)
    ctx->pc = 0x2f3818u;
    { uint32_t bits = FAST_READ32(0x57185Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f381c: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x2f381cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x2f3820: 0xc4601860  lwc1        $f0, 0x1860($v1)
    ctx->pc = 0x2f3820u;
    { uint32_t bits = FAST_READ32(0x571860u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f3824: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3824u;
        // 0x2f3828: 0xe4800008  swc1        $f0, 0x8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F382Cu;
    // 0x2f382c: 0x0  nop
    ctx->pc = 0x2f382cu;
    // NOP
    ctx->pc = 0x2f3830u;
}
