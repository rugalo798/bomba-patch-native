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

// Function: sub_00177440
// Address: 0x177440 - 0x177460
void sub_00177440_0x177440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00177440_0x177440");
#endif

    ctx->pc = 0x177440u;

    // 0x177440: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x177440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x177444: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x177444u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x177448: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x177448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x17744c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x17744cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x177450: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x177450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x177454: 0x3e00008  jr          $ra
    ctx->pc = 0x177454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x177458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177454u;
        // 0x177458: 0xac660010  sw          $a2, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x177454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17745Cu;
    // 0x17745c: 0x0  nop
    ctx->pc = 0x17745cu;
    // NOP
    ctx->pc = 0x177460u;
}
