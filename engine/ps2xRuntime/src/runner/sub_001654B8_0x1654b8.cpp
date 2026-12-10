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

// Function: sub_001654B8
// Address: 0x1654b8 - 0x165508
void sub_001654B8_0x1654b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001654B8_0x1654b8");
#endif

    switch (ctx->pc) {
        case 0x1654e0u: goto label_1654e0;
        case 0x1654e8u: goto label_1654e8;
        default: break;
    }

    ctx->pc = 0x1654b8u;

    // 0x1654b8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x1654b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1654bc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1654BCu;
    {
        const bool branch_taken_0x1654bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1654C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1654BCu;
        // 0x1654c0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1654bc) {
            ctx->pc = 0x1654E0u;
            goto label_1654e0;
        }
    }
    ctx->pc = 0x1654C4u;
    // 0x1654c4: 0xac880024  sw          $t0, 0x24($a0)
    ctx->pc = 0x1654c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 8));
    // 0x1654c8: 0xac850018  sw          $a1, 0x18($a0)
    ctx->pc = 0x1654c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 5));
    // 0x1654cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1654ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1654d0: 0xac86001c  sw          $a2, 0x1C($a0)
    ctx->pc = 0x1654d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 6));
    // 0x1654d4: 0xac830014  sw          $v1, 0x14($a0)
    ctx->pc = 0x1654d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
    // 0x1654d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1654D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1654DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1654D8u;
        // 0x1654dc: 0xac870020  sw          $a3, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1654D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1654E0u;
label_1654e0:
    // 0x1654e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1654E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1654E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1654E0u;
        // 0x1654e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1654E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1654E8u;
label_1654e8:
    // 0x1654e8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x1654e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1654ec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1654ECu;
    {
        const bool branch_taken_0x1654ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1654F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1654ECu;
        // 0x1654f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1654ec) {
            ctx->pc = 0x1654FCu;
            goto label_1654fc;
        }
    }
    ctx->pc = 0x1654F4u;
    // 0x1654f4: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1654f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1654f8: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x1654f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_1654fc:
    // 0x1654fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1654FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1654FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165504u;
    // 0x165504: 0x0  nop
    ctx->pc = 0x165504u;
    // NOP
    ctx->pc = 0x165508u;
}
