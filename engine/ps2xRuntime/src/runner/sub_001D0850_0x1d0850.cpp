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

// Function: sub_001D0850
// Address: 0x1d0850 - 0x1d08c0
void sub_001D0850_0x1d0850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0850_0x1d0850");
#endif

    switch (ctx->pc) {
        case 0x1d08b0u: goto label_1d08b0;
        default: break;
    }

    ctx->pc = 0x1d0850u;

    // 0x1d0850: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d0850u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d0854: 0x8c65a62c  lw          $a1, -0x59D4($v1)
    ctx->pc = 0x1d0854u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x50A62Cu));
    // 0x1d0858: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x1D0858u;
    {
        const bool branch_taken_0x1d0858 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0858u;
        // 0x1d085c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0858) {
            ctx->pc = 0x1D0894u;
            goto label_1d0894;
        }
    }
    ctx->pc = 0x1D0860u;
    // 0x1d0860: 0x480000c  bltz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D0860u;
    {
        const bool branch_taken_0x1d0860 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1d0860) {
            ctx->pc = 0x1D0894u;
            goto label_1d0894;
        }
    }
    ctx->pc = 0x1D0868u;
    // 0x1d0868: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d0868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d086c: 0x8c63a610  lw          $v1, -0x59F0($v1)
    ctx->pc = 0x1d086cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A610u));
    // 0x1d0870: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x1d0870u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d0874: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D0874u;
    {
        const bool branch_taken_0x1d0874 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0874) {
            ctx->pc = 0x1D0894u;
            goto label_1d0894;
        }
    }
    ctx->pc = 0x1D087Cu;
    // 0x1d087c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1d087cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1d0880: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d0880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d0884: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1d0884u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d0888: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d0888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d088c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d088cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d0890: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1d0890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_1d0894:
    // 0x1d0894: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D0894u;
    {
        const bool branch_taken_0x1d0894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0894) {
            ctx->pc = 0x1D08B0u;
            goto label_1d08b0;
        }
    }
    ctx->pc = 0x1D089Cu;
    // 0x1d089c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d089cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d08a0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D08A0u;
    {
        const bool branch_taken_0x1d08a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d08a0) {
            ctx->pc = 0x1D08B0u;
            goto label_1d08b0;
        }
    }
    ctx->pc = 0x1D08A8u;
    // 0x1d08a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D08A8u;
    {
        const bool branch_taken_0x1d08a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d08a8) {
            ctx->pc = 0x1D08B4u;
            goto label_1d08b4;
        }
    }
    ctx->pc = 0x1D08B0u;
label_1d08b0:
    // 0x1d08b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d08b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d08b4:
    // 0x1d08b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D08B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D08B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D08BCu;
    // 0x1d08bc: 0x0  nop
    ctx->pc = 0x1d08bcu;
    // NOP
    ctx->pc = 0x1d08c0u;
}
