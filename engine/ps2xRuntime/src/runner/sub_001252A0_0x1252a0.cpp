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

// Function: sub_001252A0
// Address: 0x1252a0 - 0x1252c0
void sub_001252A0_0x1252a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001252A0_0x1252a0");
#endif

    ctx->pc = 0x1252a0u;

    // 0x1252a0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1252a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1252a4: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1252a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1252a8: 0xa067ae42  sb          $a3, -0x51BE($v1)
    ctx->pc = 0x1252a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x3DAE42u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3DAE42u, _value); } while (0);
    // 0x1252ac: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x1252acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x1252b0: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1252b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1252b4: 0xacc4ab44  sw          $a0, -0x54BC($a2)
    ctx->pc = 0x1252b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3DAB44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAB44u, _value); } while (0);
    // 0x1252b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1252B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1252BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1252B8u;
        // 0x1252bc: 0xac65ab48  sw          $a1, -0x54B8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294945608), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1252B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1252C0u;
}
