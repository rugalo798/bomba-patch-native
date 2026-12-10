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

// Function: sub_00184690
// Address: 0x184690 - 0x1846c0
void sub_00184690_0x184690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184690_0x184690");
#endif

    switch (ctx->pc) {
        case 0x1846a4u: goto label_1846a4;
        default: break;
    }

    ctx->pc = 0x184690u;

    // 0x184690: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x184690u;
    {
        const bool branch_taken_0x184690 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x184690) {
            ctx->pc = 0x1846A4u;
            goto label_1846a4;
        }
    }
    ctx->pc = 0x184698u;
    // 0x184698: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x184698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18469c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x18469Cu;
    {
        const bool branch_taken_0x18469c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1846A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18469Cu;
        // 0x1846a0: 0x9042f9c9  lbu         $v0, -0x637($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294965705)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18469c) {
            ctx->pc = 0x1846ACu;
            goto label_1846ac;
        }
    }
    ctx->pc = 0x1846A4u;
label_1846a4:
    // 0x1846a4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1846a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1846a8: 0x9042f9c8  lbu         $v0, -0x638($v0)
    ctx->pc = 0x1846a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4FF9C8u));
label_1846ac:
    // 0x1846ac: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1846ACu;
    {
        const bool branch_taken_0x1846ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1846ac) {
            ctx->pc = 0x1846B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1846ACu;
            // 0x1846b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1846B8u;
            goto label_1846b8;
        }
    }
    ctx->pc = 0x1846B4u;
    // 0x1846b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1846b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1846b8:
    // 0x1846b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1846B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1846B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1846C0u;
}
