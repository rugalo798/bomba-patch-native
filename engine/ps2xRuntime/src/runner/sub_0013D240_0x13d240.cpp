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

// Function: sub_0013D240
// Address: 0x13d240 - 0x13d270
void sub_0013D240_0x13d240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D240_0x13d240");
#endif

    ctx->pc = 0x13d240u;

    // 0x13d240: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d244: 0xa064da30  sb          $a0, -0x25D0($v1)
    ctx->pc = 0x13d244u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4DDA30u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DDA30u, _value); } while (0);
    // 0x13d248: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d248u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d24c: 0xa065da31  sb          $a1, -0x25CF($v1)
    ctx->pc = 0x13d24cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4DDA31u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DDA31u, _value); } while (0);
    // 0x13d250: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d250u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d254: 0xa064da32  sb          $a0, -0x25CE($v1)
    ctx->pc = 0x13d254u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4DDA32u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DDA32u, _value); } while (0);
    // 0x13d258: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d25c: 0x3e00008  jr          $ra
    ctx->pc = 0x13D25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D25Cu;
        // 0x13d260: 0xa065da33  sb          $a1, -0x25CD($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294957619), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D264u;
    // 0x13d264: 0x0  nop
    ctx->pc = 0x13d264u;
    // NOP
    // 0x13d268: 0x0  nop
    ctx->pc = 0x13d268u;
    // NOP
    // 0x13d26c: 0x0  nop
    ctx->pc = 0x13d26cu;
    // NOP
    ctx->pc = 0x13d270u;
}
