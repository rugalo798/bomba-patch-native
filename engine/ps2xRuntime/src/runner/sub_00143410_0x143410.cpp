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

// Function: sub_00143410
// Address: 0x143410 - 0x143460
void sub_00143410_0x143410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143410_0x143410");
#endif

    switch (ctx->pc) {
        case 0x143424u: goto label_143424;
        case 0x143450u: goto label_143450;
        default: break;
    }

    ctx->pc = 0x143410u;

    // 0x143410: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x143410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x143414: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x143414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x143418: 0x27a3001c  addiu       $v1, $sp, 0x1C
    ctx->pc = 0x143418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x14341c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x14341Cu;
    {
        const bool branch_taken_0x14341c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x143420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14341Cu;
        // 0x143420: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14341c) {
            ctx->pc = 0x143440u;
            goto label_143440;
        }
    }
    ctx->pc = 0x143424u;
label_143424:
    // 0x143424: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x143424u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x143428: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x143428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x14342c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x14342cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x143430: 0x0  nop
    ctx->pc = 0x143430u;
    // NOP
    // 0x143434: 0x0  nop
    ctx->pc = 0x143434u;
    // NOP
    // 0x143438: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x143438u;
    {
        const bool branch_taken_0x143438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x143438) {
            ctx->pc = 0x143424u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143424;
        }
    }
    ctx->pc = 0x143440u;
label_143440:
    // 0x143440: 0xa3a5001c  sb          $a1, 0x1C($sp)
    ctx->pc = 0x143440u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 5));
    // 0x143444: 0xa3a6001d  sb          $a2, 0x1D($sp)
    ctx->pc = 0x143444u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 29), (uint8_t)GPR_U32(ctx, 6));
    // 0x143448: 0xc050ec4  jal         func_143B10
    ctx->pc = 0x143448u;
    SET_GPR_U32(ctx, 31, 0x143450u);
    ctx->pc = 0x14344Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143448u;
    // 0x14344c: 0x27a5001c  addiu       $a1, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143B10u, 0x143448u, 0x143450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143450u;
label_143450:
    // 0x143450: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x143450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x143454: 0x3e00008  jr          $ra
    ctx->pc = 0x143454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143454u;
        // 0x143458: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14345Cu;
    // 0x14345c: 0x0  nop
    ctx->pc = 0x14345cu;
    // NOP
    ctx->pc = 0x143460u;
}
