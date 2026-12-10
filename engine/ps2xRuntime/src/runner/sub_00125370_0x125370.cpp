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

// Function: sub_00125370
// Address: 0x125370 - 0x125390
void sub_00125370_0x125370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125370_0x125370");
#endif

    ctx->pc = 0x125370u;

    // 0x125370: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x125370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x125374: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x125374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x125378: 0xe46cab30  swc1        $f12, -0x54D0($v1)
    ctx->pc = 0x125378u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x3DAB30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAB30u, _value); } while (0); }
    // 0x12537c: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x12537cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x125380: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x125380u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x125384: 0xa085ae42  sb          $a1, -0x51BE($a0)
    ctx->pc = 0x125384u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x3DAE42u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3DAE42u, _value); } while (0);
    // 0x125388: 0x3e00008  jr          $ra
    ctx->pc = 0x125388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12538Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125388u;
        // 0x12538c: 0xa060ae44  sb          $zero, -0x51BC($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294946372), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125390u;
}
