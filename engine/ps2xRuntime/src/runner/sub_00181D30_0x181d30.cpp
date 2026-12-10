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

// Function: sub_00181D30
// Address: 0x181d30 - 0x181d50
void sub_00181D30_0x181d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181D30_0x181d30");
#endif

    ctx->pc = 0x181d30u;

    // 0x181d30: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181d30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181d34: 0xac60fa48  sw          $zero, -0x5B8($v1)
    ctx->pc = 0x181d34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA48u, _value); } while (0);
    // 0x181d38: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181d38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181d3c: 0xac60fa50  sw          $zero, -0x5B0($v1)
    ctx->pc = 0x181d3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA50u, _value); } while (0);
    // 0x181d40: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181d40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181d44: 0x3e00008  jr          $ra
    ctx->pc = 0x181D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181D44u;
        // 0x181d48: 0xac60fa58  sw          $zero, -0x5A8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294965848), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181D4Cu;
    // 0x181d4c: 0x0  nop
    ctx->pc = 0x181d4cu;
    // NOP
    ctx->pc = 0x181d50u;
}
