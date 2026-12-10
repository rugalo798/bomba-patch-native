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

// Function: sub_00128A00
// Address: 0x128a00 - 0x128af0
void sub_00128A00_0x128a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128A00_0x128a00");
#endif

    switch (ctx->pc) {
        case 0x128a30u: goto label_128a30;
        case 0x128a70u: goto label_128a70;
        case 0x128aa0u: goto label_128aa0;
        default: break;
    }

    ctx->pc = 0x128a00u;

    // 0x128a00: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x128a00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x128a04: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x128a04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x128a08: 0x2442ae60  addiu       $v0, $v0, -0x51A0
    ctx->pc = 0x128a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946400));
    // 0x128a0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x128a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x128a10: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x128a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x128a14: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x128A14u;
    {
        const bool branch_taken_0x128a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x128a14) {
            ctx->pc = 0x128A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x128A14u;
            // 0x128a18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x128A28u;
            goto label_128a28;
        }
    }
    ctx->pc = 0x128A1Cu;
    // 0x128a1c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x128a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x128a20: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x128a20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x128a24: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x128a24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_128a28:
    // 0x128a28: 0x3e00008  jr          $ra
    ctx->pc = 0x128A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128A28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128A30u;
label_128a30:
    // 0x128a30: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x128a30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x128a34: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x128a34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x128a38: 0x2463ae60  addiu       $v1, $v1, -0x51A0
    ctx->pc = 0x128a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946400));
    // 0x128a3c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x128a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x128a40: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x128a40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x128a44: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x128A44u;
    {
        const bool branch_taken_0x128a44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x128a44) {
            ctx->pc = 0x128A60u;
            goto label_128a60;
        }
    }
    ctx->pc = 0x128A4Cu;
    // 0x128a4c: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x128a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x128a50: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x128a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x128a54: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x128a54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x128a58: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x128a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x128a5c: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x128a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
label_128a60:
    // 0x128a60: 0x3e00008  jr          $ra
    ctx->pc = 0x128A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128A68u;
    // 0x128a68: 0x0  nop
    ctx->pc = 0x128a68u;
    // NOP
    // 0x128a6c: 0x0  nop
    ctx->pc = 0x128a6cu;
    // NOP
label_128a70:
    // 0x128a70: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x128a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x128a74: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x128a74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x128a78: 0x2442ae60  addiu       $v0, $v0, -0x51A0
    ctx->pc = 0x128a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946400));
    // 0x128a7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x128a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x128a80: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x128a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x128a84: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x128A84u;
    {
        const bool branch_taken_0x128a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x128a84) {
            ctx->pc = 0x128A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x128A84u;
            // 0x128a88: 0x8c42000c  lw          $v0, 0xC($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x128A90u;
            goto label_128a90;
        }
    }
    ctx->pc = 0x128A8Cu;
    // 0x128a8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x128a8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_128a90:
    // 0x128a90: 0x3e00008  jr          $ra
    ctx->pc = 0x128A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128A98u;
    // 0x128a98: 0x0  nop
    ctx->pc = 0x128a98u;
    // NOP
    // 0x128a9c: 0x0  nop
    ctx->pc = 0x128a9cu;
    // NOP
label_128aa0:
    // 0x128aa0: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x128aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x128aa4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x128aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x128aa8: 0x2463ae60  addiu       $v1, $v1, -0x51A0
    ctx->pc = 0x128aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946400));
    // 0x128aac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x128aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x128ab0: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x128ab0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x128ab4: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x128AB4u;
    {
        const bool branch_taken_0x128ab4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x128ab4) {
            ctx->pc = 0x128AE0u;
            goto label_128ae0;
        }
    }
    ctx->pc = 0x128ABCu;
    // 0x128abc: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x128abcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x128ac0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x128ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x128ac4: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x128ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x128ac8: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x128ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x128acc: 0x65082b  sltu        $at, $v1, $a1
    ctx->pc = 0x128accu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x128ad0: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x128AD0u;
    {
        const bool branch_taken_0x128ad0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x128ad0) {
            ctx->pc = 0x128ADCu;
            goto label_128adc;
        }
    }
    ctx->pc = 0x128AD8u;
    // 0x128ad8: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x128ad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_128adc:
    // 0x128adc: 0xacc5000c  sw          $a1, 0xC($a2)
    ctx->pc = 0x128adcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 5));
label_128ae0:
    // 0x128ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x128AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128AE8u;
    // 0x128ae8: 0x0  nop
    ctx->pc = 0x128ae8u;
    // NOP
    // 0x128aec: 0x0  nop
    ctx->pc = 0x128aecu;
    // NOP
    ctx->pc = 0x128af0u;
}
