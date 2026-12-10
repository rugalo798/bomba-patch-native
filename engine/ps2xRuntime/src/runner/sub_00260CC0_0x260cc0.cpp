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

// Function: sub_00260CC0
// Address: 0x260cc0 - 0x260d50
void sub_00260CC0_0x260cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260CC0_0x260cc0");
#endif

    switch (ctx->pc) {
        case 0x260cc0u: goto label_260cc0;
        case 0x260cc4u: goto label_260cc4;
        case 0x260cc8u: goto label_260cc8;
        case 0x260cccu: goto label_260ccc;
        case 0x260cd0u: goto label_260cd0;
        case 0x260cd4u: goto label_260cd4;
        case 0x260cd8u: goto label_260cd8;
        case 0x260cdcu: goto label_260cdc;
        case 0x260ce0u: goto label_260ce0;
        case 0x260ce4u: goto label_260ce4;
        case 0x260ce8u: goto label_260ce8;
        case 0x260cecu: goto label_260cec;
        case 0x260cf0u: goto label_260cf0;
        case 0x260cf4u: goto label_260cf4;
        case 0x260cf8u: goto label_260cf8;
        case 0x260cfcu: goto label_260cfc;
        case 0x260d00u: goto label_260d00;
        case 0x260d04u: goto label_260d04;
        case 0x260d08u: goto label_260d08;
        case 0x260d0cu: goto label_260d0c;
        case 0x260d10u: goto label_260d10;
        case 0x260d14u: goto label_260d14;
        case 0x260d18u: goto label_260d18;
        case 0x260d1cu: goto label_260d1c;
        case 0x260d20u: goto label_260d20;
        case 0x260d24u: goto label_260d24;
        case 0x260d28u: goto label_260d28;
        case 0x260d2cu: goto label_260d2c;
        case 0x260d30u: goto label_260d30;
        case 0x260d34u: goto label_260d34;
        case 0x260d38u: goto label_260d38;
        case 0x260d3cu: goto label_260d3c;
        case 0x260d40u: goto label_260d40;
        case 0x260d44u: goto label_260d44;
        case 0x260d48u: goto label_260d48;
        case 0x260d4cu: goto label_260d4c;
        default: break;
    }

    ctx->pc = 0x260cc0u;

label_260cc0:
    // 0x260cc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x260cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_260cc4:
    // 0x260cc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x260cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_260cc8:
    // 0x260cc8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x260cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_260ccc:
    // 0x260ccc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x260cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_260cd0:
    // 0x260cd0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_260cd4:
    if (ctx->pc == 0x260CD4u) {
        ctx->pc = 0x260CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260CD0u;
        // 0x260cd4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260CD8u;
        goto label_260cd8;
    }
    ctx->pc = 0x260CD0u;
    {
        const bool branch_taken_0x260cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x260CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260CD0u;
        // 0x260cd4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260cd0) {
            ctx->pc = 0x260CE0u;
            goto label_260ce0;
        }
    }
    ctx->pc = 0x260CD8u;
label_260cd8:
    // 0x260cd8: 0x1000000c  b           . + 4 + (0xC << 2)
label_260cdc:
    if (ctx->pc == 0x260CDCu) {
        ctx->pc = 0x260CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260CD8u;
        // 0x260cdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260CE0u;
        goto label_260ce0;
    }
    ctx->pc = 0x260CD8u;
    {
        const bool branch_taken_0x260cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260CD8u;
        // 0x260cdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260cd8) {
            ctx->pc = 0x260D0Cu;
            goto label_260d0c;
        }
    }
    ctx->pc = 0x260CE0u;
label_260ce0:
    // 0x260ce0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x260ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_260ce4:
    // 0x260ce4: 0x40f809  jalr        $v0
label_260ce8:
    if (ctx->pc == 0x260CE8u) {
        ctx->pc = 0x260CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260CE4u;
        // 0x260ce8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260CECu;
        goto label_260cec;
    }
    ctx->pc = 0x260CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x260CECu);
        ctx->pc = 0x260CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260CE4u;
        // 0x260ce8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260CE4u, 0x260CECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x260CECu;
label_260cec:
    // 0x260cec: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_260cf0:
    if (ctx->pc == 0x260CF0u) {
        ctx->pc = 0x260CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260CECu;
        // 0x260cf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260CF4u;
        goto label_260cf4;
    }
    ctx->pc = 0x260CECu;
    {
        const bool branch_taken_0x260cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x260cec) {
            ctx->pc = 0x260CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260CECu;
            // 0x260cf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260D0Cu;
            goto label_260d0c;
        }
    }
    ctx->pc = 0x260CF4u;
label_260cf4:
    // 0x260cf4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x260cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_260cf8:
    // 0x260cf8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_260cfc:
    if (ctx->pc == 0x260CFCu) {
        ctx->pc = 0x260D00u;
        goto label_260d00;
    }
    ctx->pc = 0x260CF8u;
    {
        const bool branch_taken_0x260cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x260cf8) {
            ctx->pc = 0x260D08u;
            goto label_260d08;
        }
    }
    ctx->pc = 0x260D00u;
label_260d00:
    // 0x260d00: 0x40f809  jalr        $v0
label_260d04:
    if (ctx->pc == 0x260D04u) {
        ctx->pc = 0x260D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D00u;
        // 0x260d04: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260D08u;
        goto label_260d08;
    }
    ctx->pc = 0x260D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x260D08u);
        ctx->pc = 0x260D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D00u;
        // 0x260d04: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260D00u, 0x260D08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x260D08u;
label_260d08:
    // 0x260d08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x260d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_260d0c:
    // 0x260d0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x260d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_260d10:
    // 0x260d10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x260d10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_260d14:
    // 0x260d14: 0x3e00008  jr          $ra
label_260d18:
    if (ctx->pc == 0x260D18u) {
        ctx->pc = 0x260D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D14u;
        // 0x260d18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260D1Cu;
        goto label_260d1c;
    }
    ctx->pc = 0x260D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D14u;
        // 0x260d18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260D1Cu;
label_260d1c:
    // 0x260d1c: 0x0  nop
    ctx->pc = 0x260d1cu;
    // NOP
label_260d20:
    // 0x260d20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x260d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_260d24:
    // 0x260d24: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_260d28:
    if (ctx->pc == 0x260D28u) {
        ctx->pc = 0x260D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D24u;
        // 0x260d28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260D2Cu;
        goto label_260d2c;
    }
    ctx->pc = 0x260D24u;
    {
        const bool branch_taken_0x260d24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x260D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D24u;
        // 0x260d28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260d24) {
            ctx->pc = 0x260D3Cu;
            goto label_260d3c;
        }
    }
    ctx->pc = 0x260D2Cu;
label_260d2c:
    // 0x260d2c: 0xc06de48  jal         func_1B7920
label_260d30:
    if (ctx->pc == 0x260D30u) {
        ctx->pc = 0x260D34u;
        goto label_260d34;
    }
    ctx->pc = 0x260D2Cu;
    SET_GPR_U32(ctx, 31, 0x260D34u);
    ctx->pc = 0x1B7920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7920u, 0x260D2Cu, 0x260D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260D34u;
label_260d34:
    // 0x260d34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x260d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_260d38:
    // 0x260d38: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x260d38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_260d3c:
    // 0x260d3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x260d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_260d40:
    // 0x260d40: 0x3e00008  jr          $ra
label_260d44:
    if (ctx->pc == 0x260D44u) {
        ctx->pc = 0x260D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D40u;
        // 0x260d44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260D48u;
        goto label_260d48;
    }
    ctx->pc = 0x260D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260D40u;
        // 0x260d44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260D48u;
label_260d48:
    // 0x260d48: 0x0  nop
    ctx->pc = 0x260d48u;
    // NOP
label_260d4c:
    // 0x260d4c: 0x0  nop
    ctx->pc = 0x260d4cu;
    // NOP
    ctx->pc = 0x260d50u;
}
