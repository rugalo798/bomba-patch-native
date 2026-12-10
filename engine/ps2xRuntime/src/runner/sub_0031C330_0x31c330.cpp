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

// Function: sub_0031C330
// Address: 0x31c330 - 0x31c350
void sub_0031C330_0x31c330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C330_0x31c330");
#endif

    ctx->pc = 0x31c330u;

    // 0x31c330: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x31c330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x31c334: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31c334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31c338: 0x3c05005d  lui         $a1, 0x5D
    ctx->pc = 0x31c338u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)93 << 16));
    // 0x31c33c: 0xac64ccac  sw          $a0, -0x3354($v1)
    ctx->pc = 0x31c33cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5CCCACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5CCCACu, _value); } while (0);
    // 0x31c340: 0x3e00008  jr          $ra
    ctx->pc = 0x31C340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C340u;
        // 0x31c344: 0xa0a2cca1  sb          $v0, -0x335F($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 4294954145), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C348u;
    // 0x31c348: 0x0  nop
    ctx->pc = 0x31c348u;
    // NOP
    // 0x31c34c: 0x0  nop
    ctx->pc = 0x31c34cu;
    // NOP
    ctx->pc = 0x31c350u;
}
