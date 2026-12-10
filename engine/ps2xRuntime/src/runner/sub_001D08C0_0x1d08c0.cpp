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

// Function: sub_001D08C0
// Address: 0x1d08c0 - 0x1d0910
void sub_001D08C0_0x1d08c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D08C0_0x1d08c0");
#endif

    ctx->pc = 0x1d08c0u;

    // 0x1d08c0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d08c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d08c4: 0x8c65a62c  lw          $a1, -0x59D4($v1)
    ctx->pc = 0x1d08c4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x50A62Cu));
    // 0x1d08c8: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x1D08C8u;
    {
        const bool branch_taken_0x1d08c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D08CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D08C8u;
        // 0x1d08cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d08c8) {
            ctx->pc = 0x1D0904u;
            goto label_1d0904;
        }
    }
    ctx->pc = 0x1D08D0u;
    // 0x1d08d0: 0x480000c  bltz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D08D0u;
    {
        const bool branch_taken_0x1d08d0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1d08d0) {
            ctx->pc = 0x1D0904u;
            goto label_1d0904;
        }
    }
    ctx->pc = 0x1D08D8u;
    // 0x1d08d8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d08d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d08dc: 0x8c63a610  lw          $v1, -0x59F0($v1)
    ctx->pc = 0x1d08dcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A610u));
    // 0x1d08e0: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x1d08e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d08e4: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D08E4u;
    {
        const bool branch_taken_0x1d08e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d08e4) {
            ctx->pc = 0x1D0904u;
            goto label_1d0904;
        }
    }
    ctx->pc = 0x1D08ECu;
    // 0x1d08ec: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1d08ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1d08f0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d08f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d08f4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1d08f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d08f8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d08f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d08fc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d08fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d0900: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1d0900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_1d0904:
    // 0x1d0904: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D090Cu;
    // 0x1d090c: 0x0  nop
    ctx->pc = 0x1d090cu;
    // NOP
    ctx->pc = 0x1d0910u;
}
