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

// Function: sub_00179550
// Address: 0x179550 - 0x179570
void sub_00179550_0x179550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179550_0x179550");
#endif

    ctx->pc = 0x179550u;

    // 0x179550: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x179550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x179554: 0xac641090  sw          $a0, 0x1090($v1)
    ctx->pc = 0x179554u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4F1090u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F1090u, _value); } while (0);
    // 0x179558: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x179558u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x17955c: 0x3e00008  jr          $ra
    ctx->pc = 0x17955Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17955Cu;
        // 0x179560: 0xac641094  sw          $a0, 0x1094($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4244), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17955Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179564u;
    // 0x179564: 0x0  nop
    ctx->pc = 0x179564u;
    // NOP
    // 0x179568: 0x0  nop
    ctx->pc = 0x179568u;
    // NOP
    // 0x17956c: 0x0  nop
    ctx->pc = 0x17956cu;
    // NOP
    ctx->pc = 0x179570u;
}
