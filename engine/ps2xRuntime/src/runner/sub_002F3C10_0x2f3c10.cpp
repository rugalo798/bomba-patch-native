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

// Function: sub_002F3C10
// Address: 0x2f3c10 - 0x2f3c30
void sub_002F3C10_0x2f3c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3C10_0x2f3c10");
#endif

    ctx->pc = 0x2f3c10u;

    // 0x2f3c10: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3c14: 0xc4401930  lwc1        $f0, 0x1930($v0)
    ctx->pc = 0x2f3c14u;
    { uint32_t bits = FAST_READ32(0x571930u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f3c18: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2f3c18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2f3c1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f3c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f3c20: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3C20u;
        // 0x2f3c24: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3C28u;
    // 0x2f3c28: 0x0  nop
    ctx->pc = 0x2f3c28u;
    // NOP
    // 0x2f3c2c: 0x0  nop
    ctx->pc = 0x2f3c2cu;
    // NOP
    ctx->pc = 0x2f3c30u;
}
