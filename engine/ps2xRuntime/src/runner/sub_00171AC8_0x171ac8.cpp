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

// Function: sub_00171AC8
// Address: 0x171ac8 - 0x171b88
void sub_00171AC8_0x171ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171AC8_0x171ac8");
#endif

    switch (ctx->pc) {
        case 0x171b38u: goto label_171b38;
        case 0x171b64u: goto label_171b64;
        case 0x171b6cu: goto label_171b6c;
        case 0x171b74u: goto label_171b74;
        default: break;
    }

    ctx->pc = 0x171ac8u;

    // 0x171ac8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x171acc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x171accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x171ad0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x171ad0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171ad4: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x171AD4u;
    {
        const bool branch_taken_0x171ad4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x171AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171AD4u;
        // 0x171ad8: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171ad4) {
            ctx->pc = 0x171B00u;
            goto label_171b00;
        }
    }
    ctx->pc = 0x171ADCu;
    // 0x171adc: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x171adcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x171ae0: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x171ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x171ae4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x171ae4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171ae8: 0x2484e2a0  addiu       $a0, $a0, -0x1D60
    ctx->pc = 0x171ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959776));
    // 0x171aec: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x171aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x171af0: 0x24a5e2b0  addiu       $a1, $a1, -0x1D50
    ctx->pc = 0x171af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959792));
    // 0x171af4: 0x805c610  j           func_171840
    ctx->pc = 0x171AF4u;
    ctx->pc = 0x171AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171AF4u;
    // 0x171af8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171840u;
    sub_00171840_0x171840(rdram, ctx, runtime); return;
    ctx->pc = 0x171AFCu;
    // 0x171afc: 0x0  nop
    ctx->pc = 0x171afcu;
    // NOP
label_171b00:
    // 0x171b00: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x171b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x171b04: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x171B04u;
    {
        const bool branch_taken_0x171b04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x171B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B04u;
        // 0x171b08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171b04) {
            ctx->pc = 0x171B30u;
            goto label_171b30;
        }
    }
    ctx->pc = 0x171B0Cu;
    // 0x171b0c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x171b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x171b10: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x171b10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x171b14: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x171b14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171b18: 0x2484e2d0  addiu       $a0, $a0, -0x1D30
    ctx->pc = 0x171b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959824));
    // 0x171b1c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x171b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x171b20: 0x24a5e2e0  addiu       $a1, $a1, -0x1D20
    ctx->pc = 0x171b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959840));
    // 0x171b24: 0x805c610  j           func_171840
    ctx->pc = 0x171B24u;
    ctx->pc = 0x171B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171B24u;
    // 0x171b28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171840u;
    sub_00171840_0x171840(rdram, ctx, runtime); return;
    ctx->pc = 0x171B2Cu;
    // 0x171b2c: 0x0  nop
    ctx->pc = 0x171b2cu;
    // NOP
label_171b30:
    // 0x171b30: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x171B30u;
    SET_GPR_U32(ctx, 31, 0x171B38u);
    ctx->pc = 0x171B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171B30u;
    // 0x171b34: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x171B30u, 0x171B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171B38u;
label_171b38:
    // 0x171b38: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x171b38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x171b3c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x171b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x171b40: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x171b40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171b44: 0x3e00008  jr          $ra
    ctx->pc = 0x171B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B44u;
        // 0x171b48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171B4Cu;
    // 0x171b4c: 0x0  nop
    ctx->pc = 0x171b4cu;
    // NOP
    // 0x171b50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x171b54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x171b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x171b58: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x171b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x171b5c: 0xc05c5f6  jal         func_1717D8
    ctx->pc = 0x171B5Cu;
    SET_GPR_U32(ctx, 31, 0x171B64u);
    ctx->pc = 0x171B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171B5Cu;
    // 0x171b60: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x171B5Cu, 0x171B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171B64u;
label_171b64:
    // 0x171b64: 0xc05c6e2  jal         func_171B88
    ctx->pc = 0x171B64u;
    SET_GPR_U32(ctx, 31, 0x171B6Cu);
    ctx->pc = 0x171B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171B64u;
    // 0x171b68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171B88u, 0x171B64u, 0x171B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171B6Cu;
label_171b6c:
    // 0x171b6c: 0xc05c5fc  jal         func_1717F0
    ctx->pc = 0x171B6Cu;
    SET_GPR_U32(ctx, 31, 0x171B74u);
    ctx->pc = 0x171B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171B6Cu;
    // 0x171b70: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717F0u, 0x171B6Cu, 0x171B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171B74u;
label_171b74:
    // 0x171b74: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x171b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x171b78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x171b78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171b7c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x171b7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171b80: 0x3e00008  jr          $ra
    ctx->pc = 0x171B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B80u;
        // 0x171b84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171B88u;
}
