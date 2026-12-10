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

// Function: sub_00171B88
// Address: 0x171b88 - 0x171c30
void sub_00171B88_0x171b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171B88_0x171b88");
#endif

    switch (ctx->pc) {
        case 0x171ba8u: goto label_171ba8;
        case 0x171bccu: goto label_171bcc;
        case 0x171c04u: goto label_171c04;
        case 0x171c14u: goto label_171c14;
        default: break;
    }

    ctx->pc = 0x171b88u;

    // 0x171b88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x171b8c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x171B8Cu;
    {
        const bool branch_taken_0x171b8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x171B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B8Cu;
        // 0x171b90: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171b8c) {
            ctx->pc = 0x171BA8u;
            goto label_171ba8;
        }
    }
    ctx->pc = 0x171B94u;
    // 0x171b94: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x171b94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x171b98: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x171b98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x171b9c: 0x2484e300  addiu       $a0, $a0, -0x1D00
    ctx->pc = 0x171b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959872));
    // 0x171ba0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x171BA0u;
    {
        const bool branch_taken_0x171ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171BA0u;
        // 0x171ba4: 0x24a5e2b0  addiu       $a1, $a1, -0x1D50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171ba0) {
            ctx->pc = 0x171BC4u;
            goto label_171bc4;
        }
    }
    ctx->pc = 0x171BA8u;
label_171ba8:
    // 0x171ba8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x171ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x171bac: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x171BACu;
    {
        const bool branch_taken_0x171bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x171bac) {
            ctx->pc = 0x171BB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x171BACu;
            // 0x171bb0: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x171BD0u;
            goto label_171bd0;
        }
    }
    ctx->pc = 0x171BB4u;
    // 0x171bb4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x171bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x171bb8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x171bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x171bbc: 0x2484e310  addiu       $a0, $a0, -0x1CF0
    ctx->pc = 0x171bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959888));
    // 0x171bc0: 0x24a5e2e0  addiu       $a1, $a1, -0x1D20
    ctx->pc = 0x171bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959840));
label_171bc4:
    // 0x171bc4: 0xc05c610  jal         func_171840
    ctx->pc = 0x171BC4u;
    SET_GPR_U32(ctx, 31, 0x171BCCu);
    ctx->pc = 0x171840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171840u, 0x171BC4u, 0x171BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171BCCu;
label_171bcc:
    // 0x171bcc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x171bccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_171bd0:
    // 0x171bd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x171BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171BD4u;
        // 0x171bd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171BDCu;
    // 0x171bdc: 0x0  nop
    ctx->pc = 0x171bdcu;
    // NOP
    // 0x171be0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x171be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x171be4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x171be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x171be8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x171be8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171bec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x171becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x171bf0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x171bf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171bf4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x171bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x171bf8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x171bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x171bfc: 0xc05c5f6  jal         func_1717D8
    ctx->pc = 0x171BFCu;
    SET_GPR_U32(ctx, 31, 0x171C04u);
    ctx->pc = 0x171C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171BFCu;
    // 0x171c00: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x171BFCu, 0x171C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171C04u;
label_171c04:
    // 0x171c04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x171c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171c08: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x171c08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171c0c: 0xc05c70c  jal         func_171C30
    ctx->pc = 0x171C0Cu;
    SET_GPR_U32(ctx, 31, 0x171C14u);
    ctx->pc = 0x171C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171C0Cu;
    // 0x171c10: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171C30u, 0x171C0Cu, 0x171C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171C14u;
label_171c14:
    // 0x171c14: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x171c14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171c18: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x171c18u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x171c1c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x171c1cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x171c20: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x171c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x171c24: 0x805c5fc  j           func_1717F0
    ctx->pc = 0x171C24u;
    ctx->pc = 0x171C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171C24u;
    // 0x171c28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    sub_001717F0_0x1717f0(rdram, ctx, runtime); return;
    ctx->pc = 0x171C2Cu;
    // 0x171c2c: 0x0  nop
    ctx->pc = 0x171c2cu;
    // NOP
    ctx->pc = 0x171c30u;
}
