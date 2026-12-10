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

// Function: sub_00134610
// Address: 0x134610 - 0x134660
void sub_00134610_0x134610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00134610_0x134610");
#endif

    switch (ctx->pc) {
        case 0x134634u: goto label_134634;
        case 0x13464cu: goto label_13464c;
        default: break;
    }

    ctx->pc = 0x134610u;

    // 0x134610: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x134610u;
    {
        const bool branch_taken_0x134610 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x134610) {
            ctx->pc = 0x134658u;
            goto label_134658;
        }
    }
    ctx->pc = 0x134618u;
    // 0x134618: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x134618u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x13461c: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x13461cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x134620: 0x24a5c300  addiu       $a1, $a1, -0x3D00
    ctx->pc = 0x134620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951680));
    // 0x134624: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x134624u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x134628: 0x8c65c290  lw          $a1, -0x3D70($v1)
    ctx->pc = 0x134628u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294951568)));
    // 0x13462c: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x13462Cu;
    {
        const bool branch_taken_0x13462c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x13462c) {
            ctx->pc = 0x134658u;
            goto label_134658;
        }
    }
    ctx->pc = 0x134634u;
label_134634:
    // 0x134634: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x134634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x134638: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x134638u;
    {
        const bool branch_taken_0x134638 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x134638) {
            ctx->pc = 0x13464Cu;
            goto label_13464c;
        }
    }
    ctx->pc = 0x134640u;
    // 0x134640: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x134640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x134644: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x134644u;
    {
        const bool branch_taken_0x134644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134644u;
        // 0x134648: 0xa0a3000e  sb          $v1, 0xE($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 14), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134644) {
            ctx->pc = 0x134658u;
            goto label_134658;
        }
    }
    ctx->pc = 0x13464Cu;
label_13464c:
    // 0x13464c: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x13464cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x134650: 0x14a0fff8  bnez        $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x134650u;
    {
        const bool branch_taken_0x134650 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x134650) {
            ctx->pc = 0x134634u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134634;
        }
    }
    ctx->pc = 0x134658u;
label_134658:
    // 0x134658: 0x3e00008  jr          $ra
    ctx->pc = 0x134658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x134660u;
}
