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

// Function: sub_00309C60
// Address: 0x309c60 - 0x309c90
void sub_00309C60_0x309c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00309C60_0x309c60");
#endif

    ctx->pc = 0x309c60u;

    // 0x309c60: 0x28c10002  slti        $at, $a2, 0x2
    ctx->pc = 0x309c60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x309c64: 0x50200005  beql        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x309C64u;
    {
        const bool branch_taken_0x309c64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x309c64) {
            ctx->pc = 0x309C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309C64u;
            // 0x309c68: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309C7Cu;
            goto label_309c7c;
        }
    }
    ctx->pc = 0x309C6Cu;
    // 0x309c6c: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x309c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x309c70: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x309c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x309c74: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x309c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x309c78: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x309c78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_309c7c:
    // 0x309c7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x309c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x309c80: 0x3e00008  jr          $ra
    ctx->pc = 0x309C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309C88u;
    // 0x309c88: 0x0  nop
    ctx->pc = 0x309c88u;
    // NOP
    // 0x309c8c: 0x0  nop
    ctx->pc = 0x309c8cu;
    // NOP
    ctx->pc = 0x309c90u;
}
