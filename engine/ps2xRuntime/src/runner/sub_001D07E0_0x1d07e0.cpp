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

// Function: sub_001D07E0
// Address: 0x1d07e0 - 0x1d0850
void sub_001D07E0_0x1d07e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D07E0_0x1d07e0");
#endif

    switch (ctx->pc) {
        case 0x1d0840u: goto label_1d0840;
        default: break;
    }

    ctx->pc = 0x1d07e0u;

    // 0x1d07e0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d07e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d07e4: 0x8c43a62c  lw          $v1, -0x59D4($v0)
    ctx->pc = 0x1d07e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A62Cu));
    // 0x1d07e8: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1D07E8u;
    {
        const bool branch_taken_0x1d07e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D07ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07E8u;
        // 0x1d07ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d07e8) {
            ctx->pc = 0x1D0824u;
            goto label_1d0824;
        }
    }
    ctx->pc = 0x1D07F0u;
    // 0x1d07f0: 0x480000c  bltz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D07F0u;
    {
        const bool branch_taken_0x1d07f0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1d07f0) {
            ctx->pc = 0x1D0824u;
            goto label_1d0824;
        }
    }
    ctx->pc = 0x1D07F8u;
    // 0x1d07f8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d07f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d07fc: 0x8c42a610  lw          $v0, -0x59F0($v0)
    ctx->pc = 0x1d07fcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A610u));
    // 0x1d0800: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x1d0800u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d0804: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D0804u;
    {
        const bool branch_taken_0x1d0804 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0804) {
            ctx->pc = 0x1D0824u;
            goto label_1d0824;
        }
    }
    ctx->pc = 0x1D080Cu;
    // 0x1d080c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1d080cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1d0810: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d0810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d0814: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1d0814u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d0818: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d0818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d081c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d081cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d0820: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x1d0820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1d0824:
    // 0x1d0824: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D0824u;
    {
        const bool branch_taken_0x1d0824 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0824) {
            ctx->pc = 0x1D0840u;
            goto label_1d0840;
        }
    }
    ctx->pc = 0x1D082Cu;
    // 0x1d082c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1d082cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d0830: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0830u;
    {
        const bool branch_taken_0x1d0830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0830) {
            ctx->pc = 0x1D0840u;
            goto label_1d0840;
        }
    }
    ctx->pc = 0x1D0838u;
    // 0x1d0838: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D0838u;
    {
        const bool branch_taken_0x1d0838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D083Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0838u;
        // 0x1d083c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0838) {
            ctx->pc = 0x1D0844u;
            goto label_1d0844;
        }
    }
    ctx->pc = 0x1D0840u;
label_1d0840:
    // 0x1d0840: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d0840u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d0844:
    // 0x1d0844: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D084Cu;
    // 0x1d084c: 0x0  nop
    ctx->pc = 0x1d084cu;
    // NOP
    ctx->pc = 0x1d0850u;
}
