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

// Function: sub_002EC680
// Address: 0x2ec680 - 0x2ec6d0
void sub_002EC680_0x2ec680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EC680_0x2ec680");
#endif

    switch (ctx->pc) {
        case 0x2ec6a8u: goto label_2ec6a8;
        case 0x2ec6b8u: goto label_2ec6b8;
        default: break;
    }

    ctx->pc = 0x2ec680u;

    // 0x2ec680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ec680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ec684: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x2ec684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x2ec688: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ec688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ec68c: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x2ec68cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2ec690: 0x8ca3001c  lw          $v1, 0x1C($a1)
    ctx->pc = 0x2ec690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x2ec694: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ec694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2ec698: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EC698u;
    {
        const bool branch_taken_0x2ec698 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2EC69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC698u;
        // 0x2ec69c: 0xaca3001c  sw          $v1, 0x1C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec698) {
            ctx->pc = 0x2EC6A8u;
            goto label_2ec6a8;
        }
    }
    ctx->pc = 0x2EC6A0u;
    // 0x2ec6a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2EC6A0u;
    {
        const bool branch_taken_0x2ec6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC6A0u;
        // 0x2ec6a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec6a0) {
            ctx->pc = 0x2EC6BCu;
            goto label_2ec6bc;
        }
    }
    ctx->pc = 0x2EC6A8u;
label_2ec6a8:
    // 0x2ec6a8: 0xaca0001c  sw          $zero, 0x1C($a1)
    ctx->pc = 0x2ec6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 0));
    // 0x2ec6ac: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ec6acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ec6b0: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EC6B0u;
    SET_GPR_U32(ctx, 31, 0x2EC6B8u);
    ctx->pc = 0x2EC6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC6B0u;
    // 0x2ec6b4: 0x24a5c730  addiu       $a1, $a1, -0x38D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EC6B0u, 0x2EC6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC6B8u;
label_2ec6b8:
    // 0x2ec6b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ec6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ec6bc:
    // 0x2ec6bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ec6bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ec6c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2EC6C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EC6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC6C0u;
        // 0x2ec6c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC6C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EC6C8u;
    // 0x2ec6c8: 0x0  nop
    ctx->pc = 0x2ec6c8u;
    // NOP
    // 0x2ec6cc: 0x0  nop
    ctx->pc = 0x2ec6ccu;
    // NOP
    ctx->pc = 0x2ec6d0u;
}
