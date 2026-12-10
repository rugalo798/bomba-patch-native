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

// Function: sub_00124FF0
// Address: 0x124ff0 - 0x125010
void sub_00124FF0_0x124ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124FF0_0x124ff0");
#endif

    ctx->pc = 0x124ff0u;

    // 0x124ff0: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x124ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x124ff4: 0xac60ab68  sw          $zero, -0x5498($v1)
    ctx->pc = 0x124ff4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3DAB68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DAB68u, _value); } while (0);
    // 0x124ff8: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x124ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x124ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x124FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124FFCu;
        // 0x125000: 0xac60ab64  sw          $zero, -0x549C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294945636), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125004u;
    // 0x125004: 0x0  nop
    ctx->pc = 0x125004u;
    // NOP
    // 0x125008: 0x0  nop
    ctx->pc = 0x125008u;
    // NOP
    // 0x12500c: 0x0  nop
    ctx->pc = 0x12500cu;
    // NOP
    ctx->pc = 0x125010u;
}
