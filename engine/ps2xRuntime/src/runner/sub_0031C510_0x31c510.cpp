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

// Function: sub_0031C510
// Address: 0x31c510 - 0x31c550
void sub_0031C510_0x31c510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C510_0x31c510");
#endif

    switch (ctx->pc) {
        case 0x31c520u: goto label_31c520;
        case 0x31c538u: goto label_31c538;
        default: break;
    }

    ctx->pc = 0x31c510u;

    // 0x31c510: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x31c510u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x31c514: 0x2463cd34  addiu       $v1, $v1, -0x32CC
    ctx->pc = 0x31c514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954292));
    // 0x31c518: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x31C518u;
    {
        const bool branch_taken_0x31c518 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c518) {
            ctx->pc = 0x31C540u;
            goto label_31c540;
        }
    }
    ctx->pc = 0x31C520u;
label_31c520:
    // 0x31c520: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x31c520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x31c524: 0x54440004  bnel        $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x31C524u;
    {
        const bool branch_taken_0x31c524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x31c524) {
            ctx->pc = 0x31C528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C524u;
            // 0x31c528: 0x8c630014  lw          $v1, 0x14($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C538u;
            goto label_31c538;
        }
    }
    ctx->pc = 0x31C52Cu;
    // 0x31c52c: 0xa060001a  sb          $zero, 0x1A($v1)
    ctx->pc = 0x31c52cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x31c530: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x31C530u;
    {
        const bool branch_taken_0x31c530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C530u;
        // 0x31c534: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c530) {
            ctx->pc = 0x31C544u;
            goto label_31c544;
        }
    }
    ctx->pc = 0x31C538u;
label_31c538:
    // 0x31c538: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x31C538u;
    {
        const bool branch_taken_0x31c538 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c538) {
            ctx->pc = 0x31C520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31c520;
        }
    }
    ctx->pc = 0x31C540u;
label_31c540:
    // 0x31c540: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31c540u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31c544:
    // 0x31c544: 0x3e00008  jr          $ra
    ctx->pc = 0x31C544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C54Cu;
    // 0x31c54c: 0x0  nop
    ctx->pc = 0x31c54cu;
    // NOP
    ctx->pc = 0x31c550u;
}
