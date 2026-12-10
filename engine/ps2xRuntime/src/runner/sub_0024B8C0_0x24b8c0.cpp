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

// Function: sub_0024B8C0
// Address: 0x24b8c0 - 0x24b8e0
void sub_0024B8C0_0x24b8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B8C0_0x24b8c0");
#endif

    ctx->pc = 0x24b8c0u;

    // 0x24b8c0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24b8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24b8c4: 0xac64c0e8  sw          $a0, -0x3F18($v1)
    ctx->pc = 0x24b8c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56C0E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C0E8u, _value); } while (0);
    // 0x24b8c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24b8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24b8cc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24b8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24b8d0: 0x3e00008  jr          $ra
    ctx->pc = 0x24B8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B8D0u;
        // 0x24b8d4: 0xa064c0d2  sb          $a0, -0x3F2E($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294951122), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B8D8u;
    // 0x24b8d8: 0x0  nop
    ctx->pc = 0x24b8d8u;
    // NOP
    // 0x24b8dc: 0x0  nop
    ctx->pc = 0x24b8dcu;
    // NOP
    ctx->pc = 0x24b8e0u;
}
