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

// Function: sub_00125330
// Address: 0x125330 - 0x125350
void sub_00125330_0x125330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125330_0x125330");
#endif

    ctx->pc = 0x125330u;

    // 0x125330: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x125330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x125334: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x125334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x125338: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x125338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x12533c: 0xa085ae42  sb          $a1, -0x51BE($a0)
    ctx->pc = 0x12533cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x3DAE42u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3DAE42u, _value); } while (0);
    // 0x125340: 0x3e00008  jr          $ra
    ctx->pc = 0x125340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125340u;
        // 0x125344: 0xe46cab4c  swc1        $f12, -0x54B4($v1) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294945612), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125348u;
    // 0x125348: 0x0  nop
    ctx->pc = 0x125348u;
    // NOP
    // 0x12534c: 0x0  nop
    ctx->pc = 0x12534cu;
    // NOP
    ctx->pc = 0x125350u;
}
