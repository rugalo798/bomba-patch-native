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

// Function: sub_00141700
// Address: 0x141700 - 0x141750
void sub_00141700_0x141700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141700_0x141700");
#endif

    switch (ctx->pc) {
        case 0x14172cu: goto label_14172c;
        case 0x141710u: goto label_141710;
        default: break;
    }

    ctx->pc = 0x141700u;

    // 0x141700: 0x3e00008  jr          $ra
    ctx->pc = 0x141700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141708u;
    // 0x141708: 0x0  nop
    ctx->pc = 0x141708u;
    // NOP
    // 0x14170c: 0x0  nop
    ctx->pc = 0x14170cu;
    // NOP
label_141710:
    // 0x141710: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x141710u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x141714: 0x8c638ae8  lw          $v1, -0x7518($v1)
    ctx->pc = 0x141714u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4E8AE8u));
    // 0x141718: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x141718u;
    {
        const bool branch_taken_0x141718 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x14171Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141718u;
        // 0x14171c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141718) {
            ctx->pc = 0x141748u;
            goto label_141748;
        }
    }
    ctx->pc = 0x141720u;
    // 0x141720: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x141720u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x141724: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x141724u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x141728: 0x24a57528  addiu       $a1, $a1, 0x7528
    ctx->pc = 0x141728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29992));
label_14172c:
    // 0x14172c: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x14172cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x141730: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x141730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x141734: 0x8c648ae8  lw          $a0, -0x7518($v1)
    ctx->pc = 0x141734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294937320)));
    // 0x141738: 0x24a50018  addiu       $a1, $a1, 0x18
    ctx->pc = 0x141738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    // 0x14173c: 0x86082b  sltu        $at, $a0, $a2
    ctx->pc = 0x14173cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x141740: 0x1020fffa  beqz        $at, . + 4 + (-0x6 << 2)
    ctx->pc = 0x141740u;
    {
        const bool branch_taken_0x141740 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x141740) {
            ctx->pc = 0x14172Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14172c;
        }
    }
    ctx->pc = 0x141748u;
label_141748:
    // 0x141748: 0x3e00008  jr          $ra
    ctx->pc = 0x141748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141750u;
}
