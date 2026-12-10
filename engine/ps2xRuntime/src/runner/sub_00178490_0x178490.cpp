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

// Function: sub_00178490
// Address: 0x178490 - 0x1784b0
void sub_00178490_0x178490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178490_0x178490");
#endif

    ctx->pc = 0x178490u;

    // 0x178490: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x178490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x178494: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x178494u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x178498: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x178498u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x17849c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x17849cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1784a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1784a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1784a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1784A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1784A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1784A4u;
        // 0x1784a8: 0xa066000c  sb          $a2, 0xC($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1784A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1784ACu;
    // 0x1784ac: 0x0  nop
    ctx->pc = 0x1784acu;
    // NOP
    ctx->pc = 0x1784b0u;
}
