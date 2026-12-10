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

// Function: sub_0014CF30
// Address: 0x14cf30 - 0x14cf90
void sub_0014CF30_0x14cf30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014CF30_0x14cf30");
#endif

    switch (ctx->pc) {
        case 0x14cf80u: goto label_14cf80;
        default: break;
    }

    ctx->pc = 0x14cf30u;

    // 0x14cf30: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x14cf30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x14cf34: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x14cf34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14cf38: 0x24429030  addiu       $v0, $v0, -0x6FD0
    ctx->pc = 0x14cf38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938672));
    // 0x14cf3c: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x14cf3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x14cf40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14cf40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14cf44: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x14cf44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14cf48: 0xa61018  mult        $v0, $a1, $a2
    ctx->pc = 0x14cf48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x14cf4c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x14cf4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14cf50: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14CF50u;
    {
        const bool branch_taken_0x14cf50 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x14CF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CF50u;
        // 0x14cf54: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cf50) {
            ctx->pc = 0x14CF60u;
            goto label_14cf60;
        }
    }
    ctx->pc = 0x14CF58u;
    // 0x14cf58: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x14cf58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x14cf5c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x14cf5cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_14cf60:
    // 0x14cf60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14cf60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14cf64: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14CF64u;
    {
        const bool branch_taken_0x14cf64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x14CF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CF64u;
        // 0x14cf68: 0xe21021  addu        $v0, $a3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cf64) {
            ctx->pc = 0x14CF80u;
            goto label_14cf80;
        }
    }
    ctx->pc = 0x14CF6Cu;
    // 0x14cf6c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x14cf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14cf70: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x14CF70u;
    {
        const bool branch_taken_0x14cf70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14cf70) {
            ctx->pc = 0x14CF74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14CF70u;
            // 0x14cf74: 0x24420400  addiu       $v0, $v0, 0x400 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1024));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14CF84u;
            goto label_14cf84;
        }
    }
    ctx->pc = 0x14CF78u;
    // 0x14cf78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14CF78u;
    {
        const bool branch_taken_0x14cf78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14cf78) {
            ctx->pc = 0x14CF84u;
            goto label_14cf84;
        }
    }
    ctx->pc = 0x14CF80u;
label_14cf80:
    // 0x14cf80: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x14cf80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
label_14cf84:
    // 0x14cf84: 0x3e00008  jr          $ra
    ctx->pc = 0x14CF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14CF84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14CF8Cu;
    // 0x14cf8c: 0x0  nop
    ctx->pc = 0x14cf8cu;
    // NOP
    ctx->pc = 0x14cf90u;
}
