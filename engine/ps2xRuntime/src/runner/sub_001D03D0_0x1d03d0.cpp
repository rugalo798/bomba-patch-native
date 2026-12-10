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

// Function: sub_001D03D0
// Address: 0x1d03d0 - 0x1d0450
void sub_001D03D0_0x1d03d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D03D0_0x1d03d0");
#endif

    switch (ctx->pc) {
        case 0x1d0428u: goto label_1d0428;
        case 0x1d0438u: goto label_1d0438;
        case 0x1d0440u: goto label_1d0440;
        default: break;
    }

    ctx->pc = 0x1d03d0u;

    // 0x1d03d0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d03d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d03d4: 0x8c43a62c  lw          $v1, -0x59D4($v0)
    ctx->pc = 0x1d03d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A62Cu));
    // 0x1d03d8: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1D03D8u;
    {
        const bool branch_taken_0x1d03d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D03DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D03D8u;
        // 0x1d03dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d03d8) {
            ctx->pc = 0x1D0414u;
            goto label_1d0414;
        }
    }
    ctx->pc = 0x1D03E0u;
    // 0x1d03e0: 0x480000c  bltz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D03E0u;
    {
        const bool branch_taken_0x1d03e0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1d03e0) {
            ctx->pc = 0x1D0414u;
            goto label_1d0414;
        }
    }
    ctx->pc = 0x1D03E8u;
    // 0x1d03e8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d03e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d03ec: 0x8c42a610  lw          $v0, -0x59F0($v0)
    ctx->pc = 0x1d03ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A610u));
    // 0x1d03f0: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x1d03f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d03f4: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D03F4u;
    {
        const bool branch_taken_0x1d03f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d03f4) {
            ctx->pc = 0x1D0414u;
            goto label_1d0414;
        }
    }
    ctx->pc = 0x1D03FCu;
    // 0x1d03fc: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1d03fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1d0400: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d0400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d0404: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1d0404u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d0408: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d0408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d040c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d040cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d0410: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x1d0410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1d0414:
    // 0x1d0414: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D0414u;
    {
        const bool branch_taken_0x1d0414 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0414) {
            ctx->pc = 0x1D0438u;
            goto label_1d0438;
        }
    }
    ctx->pc = 0x1D041Cu;
    // 0x1d041c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1d041cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d0420: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D0420u;
    {
        const bool branch_taken_0x1d0420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0420) {
            ctx->pc = 0x1D0438u;
            goto label_1d0438;
        }
    }
    ctx->pc = 0x1D0428u;
label_1d0428:
    // 0x1d0428: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D0428u;
    {
        const bool branch_taken_0x1d0428 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0428) {
            ctx->pc = 0x1D0440u;
            goto label_1d0440;
        }
    }
    ctx->pc = 0x1D0430u;
    // 0x1d0430: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D0430u;
    {
        const bool branch_taken_0x1d0430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0430u;
        // 0x1d0434: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0430) {
            ctx->pc = 0x1D0444u;
            goto label_1d0444;
        }
    }
    ctx->pc = 0x1D0438u;
label_1d0438:
    // 0x1d0438: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1D0438u;
    {
        const bool branch_taken_0x1d0438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0438u;
        // 0x1d043c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0438) {
            ctx->pc = 0x1D0428u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0428;
        }
    }
    ctx->pc = 0x1D0440u;
label_1d0440:
    // 0x1d0440: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d0440u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d0444:
    // 0x1d0444: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D044Cu;
    // 0x1d044c: 0x0  nop
    ctx->pc = 0x1d044cu;
    // NOP
    ctx->pc = 0x1d0450u;
}
