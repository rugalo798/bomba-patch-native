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

// Function: sub_0016D238
// Address: 0x16d238 - 0x16d258
void sub_0016D238_0x16d238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D238_0x16d238");
#endif

    ctx->pc = 0x16d238u;

    // 0x16d238: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16d238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16d23c: 0x3e00008  jr          $ra
    ctx->pc = 0x16D23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D23Cu;
        // 0x16d240: 0xac449f54  sw          $a0, -0x60AC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294942548), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D23Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D244u;
    // 0x16d244: 0x0  nop
    ctx->pc = 0x16d244u;
    // NOP
    // 0x16d248: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16d248u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16d24c: 0x3e00008  jr          $ra
    ctx->pc = 0x16D24Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D24Cu;
        // 0x16d250: 0x8c629f54  lw          $v0, -0x60AC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294942548)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D24Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D254u;
    // 0x16d254: 0x0  nop
    ctx->pc = 0x16d254u;
    // NOP
    ctx->pc = 0x16d258u;
}
