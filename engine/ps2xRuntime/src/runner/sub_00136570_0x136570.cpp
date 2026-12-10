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

// Function: sub_00136570
// Address: 0x136570 - 0x136590
void sub_00136570_0x136570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136570_0x136570");
#endif

    ctx->pc = 0x136570u;

    // 0x136570: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136570u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136574: 0xac60cbc0  sw          $zero, -0x3440($v1)
    ctx->pc = 0x136574u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DCBC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBC0u, _value); } while (0);
    // 0x136578: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136578u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13657c: 0x3e00008  jr          $ra
    ctx->pc = 0x13657Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13657Cu;
        // 0x136580: 0xac60cbc4  sw          $zero, -0x343C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953924), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13657Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136584u;
    // 0x136584: 0x0  nop
    ctx->pc = 0x136584u;
    // NOP
    // 0x136588: 0x0  nop
    ctx->pc = 0x136588u;
    // NOP
    // 0x13658c: 0x0  nop
    ctx->pc = 0x13658cu;
    // NOP
    ctx->pc = 0x136590u;
}
