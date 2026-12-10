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

// Function: sub_0017F850
// Address: 0x17f850 - 0x17f890
void sub_0017F850_0x17f850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F850_0x17f850");
#endif

    switch (ctx->pc) {
        case 0x17f878u: goto label_17f878;
        default: break;
    }

    ctx->pc = 0x17f850u;

    // 0x17f850: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17f850u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17f854: 0x8c65fa40  lw          $a1, -0x5C0($v1)
    ctx->pc = 0x17f854u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17f858: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x17F858u;
    {
        const bool branch_taken_0x17f858 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f858) {
            ctx->pc = 0x17F87Cu;
            goto label_17f87c;
        }
    }
    ctx->pc = 0x17F860u;
    // 0x17f860: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17f860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17f864: 0x54830004  bnel        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17F864u;
    {
        const bool branch_taken_0x17f864 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x17f864) {
            ctx->pc = 0x17F868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17F864u;
            // 0x17f868: 0x2403002a  addiu       $v1, $zero, 0x2A (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17F878u;
            goto label_17f878;
        }
    }
    ctx->pc = 0x17F86Cu;
    // 0x17f86c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x17f86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17f870: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x17F870u;
    {
        const bool branch_taken_0x17f870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F870u;
        // 0x17f874: 0xa0a3002b  sb          $v1, 0x2B($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 43), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f870) {
            ctx->pc = 0x17F87Cu;
            goto label_17f87c;
        }
    }
    ctx->pc = 0x17F878u;
label_17f878:
    // 0x17f878: 0xa0a3002b  sb          $v1, 0x2B($a1)
    ctx->pc = 0x17f878u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 43), (uint8_t)GPR_U32(ctx, 3));
label_17f87c:
    // 0x17f87c: 0x3e00008  jr          $ra
    ctx->pc = 0x17F87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F87Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F884u;
    // 0x17f884: 0x0  nop
    ctx->pc = 0x17f884u;
    // NOP
    // 0x17f888: 0x0  nop
    ctx->pc = 0x17f888u;
    // NOP
    // 0x17f88c: 0x0  nop
    ctx->pc = 0x17f88cu;
    // NOP
    ctx->pc = 0x17f890u;
}
