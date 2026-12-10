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

// Function: sub_0019E810
// Address: 0x19e810 - 0x19e830
void sub_0019E810_0x19e810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E810_0x19e810");
#endif

    ctx->pc = 0x19e810u;

    // 0x19e810: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e814: 0xa064f9ca  sb          $a0, -0x636($v1)
    ctx->pc = 0x19e814u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FF9CAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FF9CAu, _value); } while (0);
    // 0x19e818: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e81c: 0x3e00008  jr          $ra
    ctx->pc = 0x19E81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E81Cu;
        // 0x19e820: 0xa065f9cb  sb          $a1, -0x635($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294965707), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E81Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E824u;
    // 0x19e824: 0x0  nop
    ctx->pc = 0x19e824u;
    // NOP
    // 0x19e828: 0x0  nop
    ctx->pc = 0x19e828u;
    // NOP
    // 0x19e82c: 0x0  nop
    ctx->pc = 0x19e82cu;
    // NOP
    ctx->pc = 0x19e830u;
}
