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

// Function: sub_001252F0
// Address: 0x1252f0 - 0x125310
void sub_001252F0_0x1252f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001252F0_0x1252f0");
#endif

    ctx->pc = 0x1252f0u;

    // 0x1252f0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1252f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1252f4: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1252f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1252f8: 0xa067ae42  sb          $a3, -0x51BE($v1)
    ctx->pc = 0x1252f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x3DAE42u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3DAE42u, _value); } while (0);
    // 0x1252fc: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x1252fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x125300: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x125300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x125304: 0xacc4ab5c  sw          $a0, -0x54A4($a2)
    ctx->pc = 0x125304u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3DAB5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAB5Cu, _value); } while (0);
    // 0x125308: 0x3e00008  jr          $ra
    ctx->pc = 0x125308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12530Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125308u;
        // 0x12530c: 0xac65ab60  sw          $a1, -0x54A0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294945632), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125310u;
}
