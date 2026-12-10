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

// Function: sub_00171C30
// Address: 0x171c30 - 0x171cc0
void sub_00171C30_0x171c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171C30_0x171c30");
#endif

    switch (ctx->pc) {
        case 0x171c58u: goto label_171c58;
        case 0x171c90u: goto label_171c90;
        case 0x171ca4u: goto label_171ca4;
        case 0x171cacu: goto label_171cac;
        default: break;
    }

    ctx->pc = 0x171c30u;

    // 0x171c30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x171c34: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x171C34u;
    {
        const bool branch_taken_0x171c34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x171C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171C34u;
        // 0x171c38: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171c34) {
            ctx->pc = 0x171C58u;
            goto label_171c58;
        }
    }
    ctx->pc = 0x171C3Cu;
    // 0x171c3c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x171c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x171c40: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x171c40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x171c44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171c44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171c48: 0x2484e320  addiu       $a0, $a0, -0x1CE0
    ctx->pc = 0x171c48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959904));
    // 0x171c4c: 0x24a5e2b0  addiu       $a1, $a1, -0x1D50
    ctx->pc = 0x171c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959792));
    // 0x171c50: 0x805c610  j           func_171840
    ctx->pc = 0x171C50u;
    ctx->pc = 0x171C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171C50u;
    // 0x171c54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171840u;
    sub_00171840_0x171840(rdram, ctx, runtime); return;
    ctx->pc = 0x171C58u;
label_171c58:
    // 0x171c58: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x171c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x171c5c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x171C5Cu;
    {
        const bool branch_taken_0x171c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x171C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171C5Cu;
        // 0x171c60: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171c5c) {
            ctx->pc = 0x171C80u;
            goto label_171c80;
        }
    }
    ctx->pc = 0x171C64u;
    // 0x171c64: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x171c64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x171c68: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x171c68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x171c6c: 0x2484e330  addiu       $a0, $a0, -0x1CD0
    ctx->pc = 0x171c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959920));
    // 0x171c70: 0x24a5e2e0  addiu       $a1, $a1, -0x1D20
    ctx->pc = 0x171c70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959840));
    // 0x171c74: 0x805c610  j           func_171840
    ctx->pc = 0x171C74u;
    ctx->pc = 0x171C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171C74u;
    // 0x171c78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171840u;
    sub_00171840_0x171840(rdram, ctx, runtime); return;
    ctx->pc = 0x171C7Cu;
    // 0x171c7c: 0x0  nop
    ctx->pc = 0x171c7cu;
    // NOP
label_171c80:
    // 0x171c80: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x171c80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x171c84: 0xac85001c  sw          $a1, 0x1C($a0)
    ctx->pc = 0x171c84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 5));
    // 0x171c88: 0x3e00008  jr          $ra
    ctx->pc = 0x171C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171C88u;
        // 0x171c8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171C90u;
label_171c90:
    // 0x171c90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x171c94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x171c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x171c98: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x171c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x171c9c: 0xc05c5f6  jal         func_1717D8
    ctx->pc = 0x171C9Cu;
    SET_GPR_U32(ctx, 31, 0x171CA4u);
    ctx->pc = 0x171CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171C9Cu;
    // 0x171ca0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x171C9Cu, 0x171CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171CA4u;
label_171ca4:
    // 0x171ca4: 0xc05c730  jal         func_171CC0
    ctx->pc = 0x171CA4u;
    SET_GPR_U32(ctx, 31, 0x171CACu);
    ctx->pc = 0x171CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171CA4u;
    // 0x171ca8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171CC0u, 0x171CA4u, 0x171CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171CACu;
label_171cac:
    // 0x171cac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x171cacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171cb0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x171cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x171cb4: 0x805c5fc  j           func_1717F0
    ctx->pc = 0x171CB4u;
    ctx->pc = 0x171CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171CB4u;
    // 0x171cb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    sub_001717F0_0x1717f0(rdram, ctx, runtime); return;
    ctx->pc = 0x171CBCu;
    // 0x171cbc: 0x0  nop
    ctx->pc = 0x171cbcu;
    // NOP
    ctx->pc = 0x171cc0u;
}
