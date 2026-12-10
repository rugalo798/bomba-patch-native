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

// Function: sub_00160CA8
// Address: 0x160ca8 - 0x160d48
void sub_00160CA8_0x160ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160CA8_0x160ca8");
#endif

    switch (ctx->pc) {
        case 0x160ca8u: goto label_160ca8;
        case 0x160cacu: goto label_160cac;
        case 0x160cb0u: goto label_160cb0;
        case 0x160cb4u: goto label_160cb4;
        case 0x160cb8u: goto label_160cb8;
        case 0x160cbcu: goto label_160cbc;
        case 0x160cc0u: goto label_160cc0;
        case 0x160cc4u: goto label_160cc4;
        case 0x160cc8u: goto label_160cc8;
        case 0x160cccu: goto label_160ccc;
        case 0x160cd0u: goto label_160cd0;
        case 0x160cd4u: goto label_160cd4;
        case 0x160cd8u: goto label_160cd8;
        case 0x160cdcu: goto label_160cdc;
        case 0x160ce0u: goto label_160ce0;
        case 0x160ce4u: goto label_160ce4;
        case 0x160ce8u: goto label_160ce8;
        case 0x160cecu: goto label_160cec;
        case 0x160cf0u: goto label_160cf0;
        case 0x160cf4u: goto label_160cf4;
        case 0x160cf8u: goto label_160cf8;
        case 0x160cfcu: goto label_160cfc;
        case 0x160d00u: goto label_160d00;
        case 0x160d04u: goto label_160d04;
        case 0x160d08u: goto label_160d08;
        case 0x160d0cu: goto label_160d0c;
        case 0x160d10u: goto label_160d10;
        case 0x160d14u: goto label_160d14;
        case 0x160d18u: goto label_160d18;
        case 0x160d1cu: goto label_160d1c;
        case 0x160d20u: goto label_160d20;
        case 0x160d24u: goto label_160d24;
        case 0x160d28u: goto label_160d28;
        case 0x160d2cu: goto label_160d2c;
        case 0x160d30u: goto label_160d30;
        case 0x160d34u: goto label_160d34;
        case 0x160d38u: goto label_160d38;
        case 0x160d3cu: goto label_160d3c;
        case 0x160d40u: goto label_160d40;
        case 0x160d44u: goto label_160d44;
        default: break;
    }

    ctx->pc = 0x160ca8u;

label_160ca8:
    // 0x160ca8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x160ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_160cac:
    // 0x160cac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x160cacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_160cb0:
    // 0x160cb0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x160cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_160cb4:
    // 0x160cb4: 0xc05549a  jal         func_155268
label_160cb8:
    if (ctx->pc == 0x160CB8u) {
        ctx->pc = 0x160CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160CB4u;
        // 0x160cb8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160CBCu;
        goto label_160cbc;
    }
    ctx->pc = 0x160CB4u;
    SET_GPR_U32(ctx, 31, 0x160CBCu);
    ctx->pc = 0x160CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160CB4u;
    // 0x160cb8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x160CB4u, 0x160CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160CBCu;
label_160cbc:
    // 0x160cbc: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x160cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_160cc0:
    // 0x160cc0: 0xc0571ea  jal         func_15C7A8
label_160cc4:
    if (ctx->pc == 0x160CC4u) {
        ctx->pc = 0x160CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160CC0u;
        // 0x160cc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160CC8u;
        goto label_160cc8;
    }
    ctx->pc = 0x160CC0u;
    SET_GPR_U32(ctx, 31, 0x160CC8u);
    ctx->pc = 0x160CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160CC0u;
    // 0x160cc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C7A8u, 0x160CC0u, 0x160CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160CC8u;
label_160cc8:
    // 0x160cc8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x160cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_160ccc:
    // 0x160ccc: 0xc0571f0  jal         func_15C7C0
label_160cd0:
    if (ctx->pc == 0x160CD0u) {
        ctx->pc = 0x160CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160CCCu;
        // 0x160cd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160CD4u;
        goto label_160cd4;
    }
    ctx->pc = 0x160CCCu;
    SET_GPR_U32(ctx, 31, 0x160CD4u);
    ctx->pc = 0x160CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160CCCu;
    // 0x160cd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C7C0u, 0x160CCCu, 0x160CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160CD4u;
label_160cd4:
    // 0x160cd4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x160cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_160cd8:
    // 0x160cd8: 0xc05c374  jal         func_170DD0
label_160cdc:
    if (ctx->pc == 0x160CDCu) {
        ctx->pc = 0x160CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160CD8u;
        // 0x160cdc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160CE0u;
        goto label_160ce0;
    }
    ctx->pc = 0x160CD8u;
    SET_GPR_U32(ctx, 31, 0x160CE0u);
    ctx->pc = 0x160CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160CD8u;
    // 0x160cdc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170DD0u, 0x160CD8u, 0x160CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160CE0u;
label_160ce0:
    // 0x160ce0: 0xc057380  jal         func_15CE00
label_160ce4:
    if (ctx->pc == 0x160CE4u) {
        ctx->pc = 0x160CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160CE0u;
        // 0x160ce4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160CE8u;
        goto label_160ce8;
    }
    ctx->pc = 0x160CE0u;
    SET_GPR_U32(ctx, 31, 0x160CE8u);
    ctx->pc = 0x160CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160CE0u;
    // 0x160ce4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CE00u, 0x160CE0u, 0x160CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160CE8u;
label_160ce8:
    // 0x160ce8: 0x82030002  lb          $v1, 0x2($s0)
    ctx->pc = 0x160ce8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
label_160cec:
    // 0x160cec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x160cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_160cf0:
    // 0x160cf0: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
label_160cf4:
    if (ctx->pc == 0x160CF4u) {
        ctx->pc = 0x160CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160CF0u;
        // 0x160cf4: 0x8e040074  lw          $a0, 0x74($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160CF8u;
        goto label_160cf8;
    }
    ctx->pc = 0x160CF0u;
    {
        const bool branch_taken_0x160cf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x160cf0) {
            ctx->pc = 0x160CF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x160CF0u;
            // 0x160cf4: 0x8e040074  lw          $a0, 0x74($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x160D1Cu;
            goto label_160d1c;
        }
    }
    ctx->pc = 0x160CF8u;
label_160cf8:
    // 0x160cf8: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x160cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_160cfc:
    // 0x160cfc: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
label_160d00:
    if (ctx->pc == 0x160D00u) {
        ctx->pc = 0x160D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160CFCu;
        // 0x160d00: 0x8e040074  lw          $a0, 0x74($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160D04u;
        goto label_160d04;
    }
    ctx->pc = 0x160CFCu;
    {
        const bool branch_taken_0x160cfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x160cfc) {
            ctx->pc = 0x160D00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x160CFCu;
            // 0x160d00: 0x8e040074  lw          $a0, 0x74($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x160D1Cu;
            goto label_160d1c;
        }
    }
    ctx->pc = 0x160D04u;
label_160d04:
    // 0x160d04: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x160d04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_160d08:
    // 0x160d08: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x160d08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_160d0c:
    // 0x160d0c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x160d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_160d10:
    // 0x160d10: 0x40f809  jalr        $v0
label_160d14:
    if (ctx->pc == 0x160D14u) {
        ctx->pc = 0x160D18u;
        goto label_160d18;
    }
    ctx->pc = 0x160D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x160D18u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160D10u, 0x160D18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x160D18u;
label_160d18:
    // 0x160d18: 0x8e040074  lw          $a0, 0x74($s0)
    ctx->pc = 0x160d18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_160d1c:
    // 0x160d1c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_160d20:
    if (ctx->pc == 0x160D20u) {
        ctx->pc = 0x160D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160D1Cu;
        // 0x160d20: 0xa20000ac  sb          $zero, 0xAC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 172), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160D24u;
        goto label_160d24;
    }
    ctx->pc = 0x160D1Cu;
    {
        const bool branch_taken_0x160d1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x160d1c) {
            ctx->pc = 0x160D20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x160D1Cu;
            // 0x160d20: 0xa20000ac  sb          $zero, 0xAC($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 172), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x160D30u;
            goto label_160d30;
        }
    }
    ctx->pc = 0x160D24u;
label_160d24:
    // 0x160d24: 0xc054534  jal         func_1514D0
label_160d28:
    if (ctx->pc == 0x160D28u) {
        ctx->pc = 0x160D2Cu;
        goto label_160d2c;
    }
    ctx->pc = 0x160D24u;
    SET_GPR_U32(ctx, 31, 0x160D2Cu);
    ctx->pc = 0x1514D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1514D0u, 0x160D24u, 0x160D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160D2Cu;
label_160d2c:
    // 0x160d2c: 0xa20000ac  sb          $zero, 0xAC($s0)
    ctx->pc = 0x160d2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 172), (uint8_t)GPR_U32(ctx, 0));
label_160d30:
    // 0x160d30: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x160d30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_160d34:
    // 0x160d34: 0xa2000001  sb          $zero, 0x1($s0)
    ctx->pc = 0x160d34u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
label_160d38:
    // 0x160d38: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x160d38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_160d3c:
    // 0x160d3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x160d3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_160d40:
    // 0x160d40: 0x80554a0  j           func_155280
label_160d44:
    if (ctx->pc == 0x160D44u) {
        ctx->pc = 0x160D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160D40u;
        // 0x160d44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160D48u;
        goto label_fallthrough_0x160d40;
    }
    ctx->pc = 0x160D40u;
    ctx->pc = 0x160D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160D40u;
    // 0x160d44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155280u;
    sub_00155280_0x155280(rdram, ctx, runtime); return;
label_fallthrough_0x160d40:
    ctx->pc = 0x160D48u;
}
