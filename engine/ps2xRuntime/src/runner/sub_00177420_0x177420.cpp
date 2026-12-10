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

// Function: sub_00177420
// Address: 0x177420 - 0x177440
void sub_00177420_0x177420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00177420_0x177420");
#endif

    ctx->pc = 0x177420u;

    // 0x177420: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x177420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x177424: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x177424u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x177428: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x177428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x17742c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x17742cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x177430: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x177430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x177434: 0x3e00008  jr          $ra
    ctx->pc = 0x177434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x177438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177434u;
        // 0x177438: 0xa066000c  sb          $a2, 0xC($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x177434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17743Cu;
    // 0x17743c: 0x0  nop
    ctx->pc = 0x17743cu;
    // NOP
    ctx->pc = 0x177440u;
}
