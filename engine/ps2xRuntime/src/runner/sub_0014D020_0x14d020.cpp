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

// Function: sub_0014D020
// Address: 0x14d020 - 0x14d060
void sub_0014D020_0x14d020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D020_0x14d020");
#endif

    ctx->pc = 0x14d020u;

    // 0x14d020: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x14d020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x14d024: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x14d024u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14d028: 0x24429030  addiu       $v0, $v0, -0x6FD0
    ctx->pc = 0x14d028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938672));
    // 0x14d02c: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x14d02cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x14d030: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14d030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14d034: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x14d034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14d038: 0xa61018  mult        $v0, $a1, $a2
    ctx->pc = 0x14d038u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x14d03c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x14d03cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14d040: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14D040u;
    {
        const bool branch_taken_0x14d040 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x14D044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D040u;
        // 0x14d044: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d040) {
            ctx->pc = 0x14D050u;
            goto label_14d050;
        }
    }
    ctx->pc = 0x14D048u;
    // 0x14d048: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x14d048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x14d04c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x14d04cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_14d050:
    // 0x14d050: 0x3e00008  jr          $ra
    ctx->pc = 0x14D050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14D054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D050u;
        // 0x14d054: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D058u;
    // 0x14d058: 0x0  nop
    ctx->pc = 0x14d058u;
    // NOP
    // 0x14d05c: 0x0  nop
    ctx->pc = 0x14d05cu;
    // NOP
    ctx->pc = 0x14d060u;
}
