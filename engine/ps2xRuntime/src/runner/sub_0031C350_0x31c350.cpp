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

// Function: sub_0031C350
// Address: 0x31c350 - 0x31c3a0
void sub_0031C350_0x31c350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C350_0x31c350");
#endif

    switch (ctx->pc) {
        case 0x31c360u: goto label_31c360;
        case 0x31c380u: goto label_31c380;
        default: break;
    }

    ctx->pc = 0x31c350u;

    // 0x31c350: 0x3c06005d  lui         $a2, 0x5D
    ctx->pc = 0x31c350u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)93 << 16));
    // 0x31c354: 0x24c6cd34  addiu       $a2, $a2, -0x32CC
    ctx->pc = 0x31c354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954292));
    // 0x31c358: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x31C358u;
    {
        const bool branch_taken_0x31c358 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c358) {
            ctx->pc = 0x31C388u;
            goto label_31c388;
        }
    }
    ctx->pc = 0x31C360u;
label_31c360:
    // 0x31c360: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x31c360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x31c364: 0x54440006  bnel        $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x31C364u;
    {
        const bool branch_taken_0x31c364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x31c364) {
            ctx->pc = 0x31C368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C364u;
            // 0x31c368: 0x8cc60014  lw          $a2, 0x14($a2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C380u;
            goto label_31c380;
        }
    }
    ctx->pc = 0x31C36Cu;
    // 0x31c36c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31c36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31c370: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x31c370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x31c374: 0xa0c2001b  sb          $v0, 0x1B($a2)
    ctx->pc = 0x31c374u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 27), (uint8_t)GPR_U32(ctx, 2));
    // 0x31c378: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x31C378u;
    {
        const bool branch_taken_0x31c378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C378u;
        // 0x31c37c: 0xacc30020  sw          $v1, 0x20($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c378) {
            ctx->pc = 0x31C38Cu;
            goto label_31c38c;
        }
    }
    ctx->pc = 0x31C380u;
label_31c380:
    // 0x31c380: 0x14c0fff7  bnez        $a2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x31C380u;
    {
        const bool branch_taken_0x31c380 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c380) {
            ctx->pc = 0x31C360u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31c360;
        }
    }
    ctx->pc = 0x31C388u;
label_31c388:
    // 0x31c388: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31c388u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31c38c:
    // 0x31c38c: 0x3e00008  jr          $ra
    ctx->pc = 0x31C38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C394u;
    // 0x31c394: 0x0  nop
    ctx->pc = 0x31c394u;
    // NOP
    // 0x31c398: 0x0  nop
    ctx->pc = 0x31c398u;
    // NOP
    // 0x31c39c: 0x0  nop
    ctx->pc = 0x31c39cu;
    // NOP
    ctx->pc = 0x31c3a0u;
}
