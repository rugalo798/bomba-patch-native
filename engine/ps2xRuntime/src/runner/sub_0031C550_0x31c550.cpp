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

// Function: sub_0031C550
// Address: 0x31c550 - 0x31c590
void sub_0031C550_0x31c550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C550_0x31c550");
#endif

    switch (ctx->pc) {
        case 0x31c560u: goto label_31c560;
        case 0x31c578u: goto label_31c578;
        default: break;
    }

    ctx->pc = 0x31c550u;

    // 0x31c550: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x31c550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x31c554: 0x2463cd34  addiu       $v1, $v1, -0x32CC
    ctx->pc = 0x31c554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954292));
    // 0x31c558: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x31C558u;
    {
        const bool branch_taken_0x31c558 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c558) {
            ctx->pc = 0x31C580u;
            goto label_31c580;
        }
    }
    ctx->pc = 0x31C560u;
label_31c560:
    // 0x31c560: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x31c560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x31c564: 0x54440004  bnel        $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x31C564u;
    {
        const bool branch_taken_0x31c564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x31c564) {
            ctx->pc = 0x31C568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C564u;
            // 0x31c568: 0x8c630014  lw          $v1, 0x14($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C578u;
            goto label_31c578;
        }
    }
    ctx->pc = 0x31C56Cu;
    // 0x31c56c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31c56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31c570: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x31C570u;
    {
        const bool branch_taken_0x31c570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C570u;
        // 0x31c574: 0xa062001a  sb          $v0, 0x1A($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 26), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c570) {
            ctx->pc = 0x31C584u;
            goto label_31c584;
        }
    }
    ctx->pc = 0x31C578u;
label_31c578:
    // 0x31c578: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x31C578u;
    {
        const bool branch_taken_0x31c578 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c578) {
            ctx->pc = 0x31C560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31c560;
        }
    }
    ctx->pc = 0x31C580u;
label_31c580:
    // 0x31c580: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31c580u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31c584:
    // 0x31c584: 0x3e00008  jr          $ra
    ctx->pc = 0x31C584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C58Cu;
    // 0x31c58c: 0x0  nop
    ctx->pc = 0x31c58cu;
    // NOP
    ctx->pc = 0x31c590u;
}
