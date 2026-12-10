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

// Function: sub_0014D7F0
// Address: 0x14d7f0 - 0x14d820
void sub_0014D7F0_0x14d7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D7F0_0x14d7f0");
#endif

    ctx->pc = 0x14d7f0u;

    // 0x14d7f0: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14d7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14d7f4: 0xac6491f0  sw          $a0, -0x6E10($v1)
    ctx->pc = 0x14d7f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3591F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3591F0u, _value); } while (0);
    // 0x14d7f8: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14d7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14d7fc: 0xac6591f4  sw          $a1, -0x6E0C($v1)
    ctx->pc = 0x14d7fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x3591F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3591F4u, _value); } while (0);
    // 0x14d800: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14d800u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14d804: 0xac6691f8  sw          $a2, -0x6E08($v1)
    ctx->pc = 0x14d804u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x3591F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3591F8u, _value); } while (0);
    // 0x14d808: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14d808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14d80c: 0x3e00008  jr          $ra
    ctx->pc = 0x14D80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14D810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D80Cu;
        // 0x14d810: 0xac6791fc  sw          $a3, -0x6E04($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294939132), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D814u;
    // 0x14d814: 0x0  nop
    ctx->pc = 0x14d814u;
    // NOP
    // 0x14d818: 0x0  nop
    ctx->pc = 0x14d818u;
    // NOP
    // 0x14d81c: 0x0  nop
    ctx->pc = 0x14d81cu;
    // NOP
    ctx->pc = 0x14d820u;
}
