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

// Function: sub_0013E6A0
// Address: 0x13e6a0 - 0x13e700
void sub_0013E6A0_0x13e6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E6A0_0x13e6a0");
#endif

    switch (ctx->pc) {
        case 0x13e6b8u: goto label_13e6b8;
        case 0x13e6e4u: goto label_13e6e4;
        default: break;
    }

    ctx->pc = 0x13e6a0u;

    // 0x13e6a0: 0x8c880038  lw          $t0, 0x38($a0)
    ctx->pc = 0x13e6a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x13e6a4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13e6a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e6a8: 0x8c83003c  lw          $v1, 0x3C($a0)
    ctx->pc = 0x13e6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x13e6ac: 0x8082b  sltu        $at, $zero, $t0
    ctx->pc = 0x13e6acu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x13e6b0: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x13E6B0u;
    {
        const bool branch_taken_0x13e6b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E6B0u;
        // 0x13e6b4: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e6b0) {
            ctx->pc = 0x13E6F0u;
            goto label_13e6f0;
        }
    }
    ctx->pc = 0x13E6B8u;
label_13e6b8:
    // 0x13e6b8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13e6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13e6bc: 0x54c30009  bnel        $a2, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x13E6BCu;
    {
        const bool branch_taken_0x13e6bc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x13e6bc) {
            ctx->pc = 0x13E6C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E6BCu;
            // 0x13e6c0: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E6E4u;
            goto label_13e6e4;
        }
    }
    ctx->pc = 0x13E6C4u;
    // 0x13e6c4: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x13e6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x13e6c8: 0x92080  sll         $a0, $t1, 2
    ctx->pc = 0x13e6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x13e6cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e6d0: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x13e6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x13e6d4: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x13e6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x13e6d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e6dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x13E6DCu;
    {
        const bool branch_taken_0x13e6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E6DCu;
        // 0x13e6e0: 0xac670000  sw          $a3, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e6dc) {
            ctx->pc = 0x13E6F0u;
            goto label_13e6f0;
        }
    }
    ctx->pc = 0x13E6E4u;
label_13e6e4:
    // 0x13e6e4: 0x128182b  sltu        $v1, $t1, $t0
    ctx->pc = 0x13e6e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x13e6e8: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x13E6E8u;
    {
        const bool branch_taken_0x13e6e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x13E6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E6E8u;
        // 0x13e6ec: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e6e8) {
            ctx->pc = 0x13E6B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e6b8;
        }
    }
    ctx->pc = 0x13E6F0u;
label_13e6f0:
    // 0x13e6f0: 0x3e00008  jr          $ra
    ctx->pc = 0x13E6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E6F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E6F8u;
    // 0x13e6f8: 0x0  nop
    ctx->pc = 0x13e6f8u;
    // NOP
    // 0x13e6fc: 0x0  nop
    ctx->pc = 0x13e6fcu;
    // NOP
    ctx->pc = 0x13e700u;
}
