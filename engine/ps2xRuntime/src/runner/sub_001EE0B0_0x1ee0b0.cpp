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

// Function: sub_001EE0B0
// Address: 0x1ee0b0 - 0x1ee100
void sub_001EE0B0_0x1ee0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE0B0_0x1ee0b0");
#endif

    switch (ctx->pc) {
        case 0x1ee0e8u: goto label_1ee0e8;
        default: break;
    }

    ctx->pc = 0x1ee0b0u;

    // 0x1ee0b0: 0x5080000e  beql        $a0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1EE0B0u;
    {
        const bool branch_taken_0x1ee0b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee0b0) {
            ctx->pc = 0x1EE0B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EE0B0u;
            // 0x1ee0b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EE0ECu;
            goto label_1ee0ec;
        }
    }
    ctx->pc = 0x1EE0B8u;
    // 0x1ee0b8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x1ee0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1ee0bc: 0x4a0000a  bltz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x1EE0BCu;
    {
        const bool branch_taken_0x1ee0bc = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x1EE0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE0BCu;
        // 0x1ee0c0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee0bc) {
            ctx->pc = 0x1EE0E8u;
            goto label_1ee0e8;
        }
    }
    ctx->pc = 0x1EE0C4u;
    // 0x1ee0c4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1ee0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ee0c8: 0xa2082b  sltu        $at, $a1, $v0
    ctx->pc = 0x1ee0c8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1ee0cc: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EE0CCu;
    {
        const bool branch_taken_0x1ee0cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee0cc) {
            ctx->pc = 0x1EE0E8u;
            goto label_1ee0e8;
        }
    }
    ctx->pc = 0x1EE0D4u;
    // 0x1ee0d4: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1ee0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1ee0d8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1ee0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1ee0dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ee0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ee0e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1EE0E0u;
    {
        const bool branch_taken_0x1ee0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE0E0u;
        // 0x1ee0e4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee0e0) {
            ctx->pc = 0x1EE0ECu;
            goto label_1ee0ec;
        }
    }
    ctx->pc = 0x1EE0E8u;
label_1ee0e8:
    // 0x1ee0e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ee0e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ee0ec:
    // 0x1ee0ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE0ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE0F4u;
    // 0x1ee0f4: 0x0  nop
    ctx->pc = 0x1ee0f4u;
    // NOP
    // 0x1ee0f8: 0x0  nop
    ctx->pc = 0x1ee0f8u;
    // NOP
    // 0x1ee0fc: 0x0  nop
    ctx->pc = 0x1ee0fcu;
    // NOP
    ctx->pc = 0x1ee100u;
}
