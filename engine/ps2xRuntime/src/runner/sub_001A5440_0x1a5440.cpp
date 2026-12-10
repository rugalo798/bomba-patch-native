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

// Function: sub_001A5440
// Address: 0x1a5440 - 0x1a5490
void sub_001A5440_0x1a5440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A5440_0x1a5440");
#endif

    ctx->pc = 0x1a5440u;

    // 0x1a5440: 0x90830033  lbu         $v1, 0x33($a0)
    ctx->pc = 0x1a5440u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 51)));
    // 0x1a5444: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a5444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a5448: 0x5062000f  beql        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1A5448u;
    {
        const bool branch_taken_0x1a5448 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a5448) {
            ctx->pc = 0x1A544Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5448u;
            // 0x1a544c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5488u;
            goto label_1a5488;
        }
    }
    ctx->pc = 0x1A5450u;
    // 0x1a5450: 0x5060000d  beql        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1A5450u;
    {
        const bool branch_taken_0x1a5450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5450) {
            ctx->pc = 0x1A5454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5450u;
            // 0x1a5454: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A5488u;
            goto label_1a5488;
        }
    }
    ctx->pc = 0x1A5458u;
    // 0x1a5458: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a5458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a545c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a545cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a5460: 0x24422874  addiu       $v0, $v0, 0x2874
    ctx->pc = 0x1a5460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10356));
    // 0x1a5464: 0x90850031  lbu         $a1, 0x31($a0)
    ctx->pc = 0x1a5464u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 49)));
    // 0x1a5468: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a5468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a546c: 0x94830040  lhu         $v1, 0x40($a0)
    ctx->pc = 0x1a546cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x1a5470: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a5470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a5474: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1a5474u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1a5478: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a5478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a547c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a547cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a5480: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a5480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a5484: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1a5484u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1a5488:
    // 0x1a5488: 0x3e00008  jr          $ra
    ctx->pc = 0x1A5488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A5490u;
}
