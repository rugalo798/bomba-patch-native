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

// Function: sub_0013E650
// Address: 0x13e650 - 0x13e6a0
void sub_0013E650_0x13e650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E650_0x13e650");
#endif

    switch (ctx->pc) {
        case 0x13e668u: goto label_13e668;
        case 0x13e688u: goto label_13e688;
        default: break;
    }

    ctx->pc = 0x13e650u;

    // 0x13e650: 0x8c880038  lw          $t0, 0x38($a0)
    ctx->pc = 0x13e650u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x13e654: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13e654u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e658: 0x8c83003c  lw          $v1, 0x3C($a0)
    ctx->pc = 0x13e658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x13e65c: 0x8082b  sltu        $at, $zero, $t0
    ctx->pc = 0x13e65cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x13e660: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x13E660u;
    {
        const bool branch_taken_0x13e660 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E660u;
        // 0x13e664: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e660) {
            ctx->pc = 0x13E698u;
            goto label_13e698;
        }
    }
    ctx->pc = 0x13E668u;
label_13e668:
    // 0x13e668: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13e668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13e66c: 0x54c30006  bnel        $a2, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x13E66Cu;
    {
        const bool branch_taken_0x13e66c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x13e66c) {
            ctx->pc = 0x13E670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E66Cu;
            // 0x13e670: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E688u;
            goto label_13e688;
        }
    }
    ctx->pc = 0x13E674u;
    // 0x13e674: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x13e674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x13e678: 0x92080  sll         $a0, $t1, 2
    ctx->pc = 0x13e678u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x13e67c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e680: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x13E680u;
    {
        const bool branch_taken_0x13e680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E680u;
        // 0x13e684: 0xac670000  sw          $a3, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e680) {
            ctx->pc = 0x13E698u;
            goto label_13e698;
        }
    }
    ctx->pc = 0x13E688u;
label_13e688:
    // 0x13e688: 0x128182b  sltu        $v1, $t1, $t0
    ctx->pc = 0x13e688u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x13e68c: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x13E68Cu;
    {
        const bool branch_taken_0x13e68c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x13E690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E68Cu;
        // 0x13e690: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e68c) {
            ctx->pc = 0x13E668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e668;
        }
    }
    ctx->pc = 0x13E694u;
    // 0x13e694: 0x0  nop
    ctx->pc = 0x13e694u;
    // NOP
label_13e698:
    // 0x13e698: 0x3e00008  jr          $ra
    ctx->pc = 0x13E698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E6A0u;
}
