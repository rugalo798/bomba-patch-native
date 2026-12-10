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

// Function: sub_00177320
// Address: 0x177320 - 0x177340
void sub_00177320_0x177320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00177320_0x177320");
#endif

    ctx->pc = 0x177320u;

    // 0x177320: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x177320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x177324: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x177324u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x177328: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x177328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x17732c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x17732cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x177330: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x177330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x177334: 0x3e00008  jr          $ra
    ctx->pc = 0x177334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x177338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177334u;
        // 0x177338: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x177334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17733Cu;
    // 0x17733c: 0x0  nop
    ctx->pc = 0x17733cu;
    // NOP
    ctx->pc = 0x177340u;
}
