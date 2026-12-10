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

// Function: sub_002FDAD0
// Address: 0x2fdad0 - 0x2fdc70
void sub_002FDAD0_0x2fdad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FDAD0_0x2fdad0");
#endif

    switch (ctx->pc) {
        case 0x2fdae8u: goto label_2fdae8;
        case 0x2fdaf0u: goto label_2fdaf0;
        case 0x2fdaf8u: goto label_2fdaf8;
        case 0x2fdb00u: goto label_2fdb00;
        case 0x2fdb18u: goto label_2fdb18;
        case 0x2fdb64u: goto label_2fdb64;
        case 0x2fdb70u: goto label_2fdb70;
        case 0x2fdb80u: goto label_2fdb80;
        case 0x2fdb9cu: goto label_2fdb9c;
        case 0x2fdbacu: goto label_2fdbac;
        case 0x2fdbbcu: goto label_2fdbbc;
        case 0x2fdbccu: goto label_2fdbcc;
        case 0x2fdbe4u: goto label_2fdbe4;
        case 0x2fdbf0u: goto label_2fdbf0;
        case 0x2fdbf8u: goto label_2fdbf8;
        case 0x2fdc00u: goto label_2fdc00;
        case 0x2fdc08u: goto label_2fdc08;
        case 0x2fdc2cu: goto label_2fdc2c;
        case 0x2fdc38u: goto label_2fdc38;
        case 0x2fdc44u: goto label_2fdc44;
        case 0x2fdc4cu: goto label_2fdc4c;
        case 0x2fdc54u: goto label_2fdc54;
        default: break;
    }

    ctx->pc = 0x2fdad0u;

    // 0x2fdad0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2fdad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2fdad4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2fdad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2fdad8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fdad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2fdadc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2fdadcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdae0: 0xc0bceb0  jal         func_2F3AC0
    ctx->pc = 0x2FDAE0u;
    SET_GPR_U32(ctx, 31, 0x2FDAE8u);
    ctx->pc = 0x2FDAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDAE0u;
    // 0x2fdae4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3AC0u, 0x2FDAE0u, 0x2FDAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDAE8u;
label_2fdae8:
    // 0x2fdae8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FDAE8u;
    {
        const bool branch_taken_0x2fdae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fdae8) {
            ctx->pc = 0x2FDAF8u;
            goto label_2fdaf8;
        }
    }
    ctx->pc = 0x2FDAF0u;
label_2fdaf0:
    // 0x2fdaf0: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x2FDAF0u;
    {
        const bool branch_taken_0x2fdaf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDAF0u;
        // 0x2fdaf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdaf0) {
            ctx->pc = 0x2FDC54u;
            goto label_2fdc54;
        }
    }
    ctx->pc = 0x2FDAF8u;
label_2fdaf8:
    // 0x2fdaf8: 0xc0bd79c  jal         func_2F5E70
    ctx->pc = 0x2FDAF8u;
    SET_GPR_U32(ctx, 31, 0x2FDB00u);
    ctx->pc = 0x2F5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5E70u, 0x2FDAF8u, 0x2FDB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDB00u;
label_2fdb00:
    // 0x2fdb00: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x2FDB00u;
    {
        const bool branch_taken_0x2fdb00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fdb00) {
            ctx->pc = 0x2FDAF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fdaf0;
        }
    }
    ctx->pc = 0x2FDB08u;
    // 0x2fdb08: 0x8e30003c  lw          $s0, 0x3C($s1)
    ctx->pc = 0x2fdb08u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x2fdb0c: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x2fdb0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x2fdb10: 0x54400039  bnel        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x2FDB10u;
    {
        const bool branch_taken_0x2fdb10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fdb10) {
            ctx->pc = 0x2FDB14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FDB10u;
            // 0x2fdb14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FDBF8u;
            goto label_2fdbf8;
        }
    }
    ctx->pc = 0x2FDB18u;
label_2fdb18:
    // 0x2fdb18: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x2fdb18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x2fdb1c: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x2fdb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x2fdb20: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x2fdb20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x2fdb24: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x2fdb24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2fdb28: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x2fdb28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x2fdb2c: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x2fdb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x2fdb30: 0x8e220040  lw          $v0, 0x40($s1)
    ctx->pc = 0x2fdb30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x2fdb34: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x2fdb34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x2fdb38: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x2fdb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x2fdb3c: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x2fdb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x2fdb40: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x2fdb40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x2fdb44: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x2fdb44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x2fdb48: 0x8e220050  lw          $v0, 0x50($s1)
    ctx->pc = 0x2fdb48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x2fdb4c: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x2fdb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x2fdb50: 0x8e220054  lw          $v0, 0x54($s1)
    ctx->pc = 0x2fdb50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x2fdb54: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x2fdb54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x2fdb58: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2fdb58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2fdb5c: 0xc0bff80  jal         func_2FFE00
    ctx->pc = 0x2FDB5Cu;
    SET_GPR_U32(ctx, 31, 0x2FDB64u);
    ctx->pc = 0x2FDB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDB5Cu;
    // 0x2fdb60: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FFE00u, 0x2FDB5Cu, 0x2FDB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDB64u;
label_2fdb64:
    // 0x2fdb64: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x2fdb64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2fdb68: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x2FDB68u;
    SET_GPR_U32(ctx, 31, 0x2FDB70u);
    ctx->pc = 0x2FDB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDB68u;
    // 0x2fdb6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x2FDB68u, 0x2FDB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDB70u;
label_2fdb70:
    // 0x2fdb70: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x2fdb70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2fdb74: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x2FDB74u;
    {
        const bool branch_taken_0x2fdb74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fdb74) {
            ctx->pc = 0x2FDB78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FDB74u;
            // 0x2fdb78: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FDC00u;
            goto label_2fdc00;
        }
    }
    ctx->pc = 0x2FDB7Cu;
    // 0x2fdb7c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2fdb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2fdb80:
    // 0x2fdb80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fdb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdb84: 0xa2020009  sb          $v0, 0x9($s0)
    ctx->pc = 0x2fdb84u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x2fdb88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2fdb88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdb8c: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x2fdb8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x2fdb90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2fdb90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdb94: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x2FDB94u;
    SET_GPR_U32(ctx, 31, 0x2FDB9Cu);
    ctx->pc = 0x2FDB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDB94u;
    // 0x2fdb98: 0xa380a16c  sb          $zero, -0x5E94($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943084), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x2FDB94u, 0x2FDB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDB9Cu;
label_2fdb9c:
    // 0x2fdb9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fdb9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdba0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2fdba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fdba4: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x2FDBA4u;
    SET_GPR_U32(ctx, 31, 0x2FDBACu);
    ctx->pc = 0x2FDBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDBA4u;
    // 0x2fdba8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x2FDBA4u, 0x2FDBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDBACu;
label_2fdbac:
    // 0x2fdbac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fdbacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdbb0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2fdbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2fdbb4: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x2FDBB4u;
    SET_GPR_U32(ctx, 31, 0x2FDBBCu);
    ctx->pc = 0x2FDBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDBB4u;
    // 0x2fdbb8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x2FDBB4u, 0x2FDBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDBBCu;
label_2fdbbc:
    // 0x2fdbbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fdbbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdbc0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2fdbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2fdbc4: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x2FDBC4u;
    SET_GPR_U32(ctx, 31, 0x2FDBCCu);
    ctx->pc = 0x2FDBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDBC4u;
    // 0x2fdbc8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x2FDBC4u, 0x2FDBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDBCCu;
label_2fdbcc:
    // 0x2fdbcc: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2fdbccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2fdbd0: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2fdbd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2fdbd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fdbd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdbd8: 0x24a5ddc0  addiu       $a1, $a1, -0x2240
    ctx->pc = 0x2fdbd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958528));
    // 0x2fdbdc: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x2FDBDCu;
    SET_GPR_U32(ctx, 31, 0x2FDBE4u);
    ctx->pc = 0x2FDBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDBDCu;
    // 0x2fdbe0: 0x24c62568  addiu       $a2, $a2, 0x2568 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x2FDBDCu, 0x2FDBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDBE4u;
label_2fdbe4:
    // 0x2fdbe4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fdbe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdbe8: 0xc0c70e8  jal         func_31C3A0
    ctx->pc = 0x2FDBE8u;
    SET_GPR_U32(ctx, 31, 0x2FDBF0u);
    ctx->pc = 0x2FDBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDBE8u;
    // 0x2fdbec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x2FDBE8u, 0x2FDBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDBF0u;
label_2fdbf0:
    // 0x2fdbf0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2FDBF0u;
    {
        const bool branch_taken_0x2fdbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDBF0u;
        // 0x2fdbf4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdbf0) {
            ctx->pc = 0x2FDC54u;
            goto label_2fdc54;
        }
    }
    ctx->pc = 0x2FDBF8u;
label_2fdbf8:
    // 0x2fdbf8: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x2FDBF8u;
    {
        const bool branch_taken_0x2fdbf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDBF8u;
        // 0x2fdbfc: 0xa382a144  sb          $v0, -0x5EBC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943044), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdbf8) {
            ctx->pc = 0x2FDB18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fdb18;
        }
    }
    ctx->pc = 0x2FDC00u;
label_2fdc00:
    // 0x2fdc00: 0xc0c0ab4  jal         func_302AD0
    ctx->pc = 0x2FDC00u;
    SET_GPR_U32(ctx, 31, 0x2FDC08u);
    ctx->pc = 0x302AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302AD0u, 0x2FDC00u, 0x2FDC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDC08u;
label_2fdc08:
    // 0x2fdc08: 0x8e25003c  lw          $a1, 0x3C($s1)
    ctx->pc = 0x2fdc08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x2fdc0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fdc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fdc10: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x2fdc10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x2fdc14: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x2fdc14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x2fdc18: 0xa0a2000b  sb          $v0, 0xB($a1)
    ctx->pc = 0x2fdc18u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x2fdc1c: 0x90a50005  lbu         $a1, 0x5($a1)
    ctx->pc = 0x2fdc1cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x2fdc20: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x2fdc20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2fdc24: 0xc0c5d48  jal         func_317520
    ctx->pc = 0x2FDC24u;
    SET_GPR_U32(ctx, 31, 0x2FDC2Cu);
    ctx->pc = 0x2FDC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDC24u;
    // 0x2fdc28: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317520u, 0x2FDC24u, 0x2FDC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDC2Cu;
label_2fdc2c:
    // 0x2fdc2c: 0x8e240050  lw          $a0, 0x50($s1)
    ctx->pc = 0x2fdc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x2fdc30: 0xc0c4908  jal         func_312420
    ctx->pc = 0x2FDC30u;
    SET_GPR_U32(ctx, 31, 0x2FDC38u);
    ctx->pc = 0x2FDC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDC30u;
    // 0x2fdc34: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312420u, 0x2FDC30u, 0x2FDC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDC38u;
label_2fdc38:
    // 0x2fdc38: 0x8e240054  lw          $a0, 0x54($s1)
    ctx->pc = 0x2fdc38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x2fdc3c: 0xc0cb0a8  jal         func_32C2A0
    ctx->pc = 0x2FDC3Cu;
    SET_GPR_U32(ctx, 31, 0x2FDC44u);
    ctx->pc = 0x2FDC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDC3Cu;
    // 0x2fdc40: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C2A0u, 0x2FDC3Cu, 0x2FDC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDC44u;
label_2fdc44:
    // 0x2fdc44: 0xc0c5be8  jal         func_316FA0
    ctx->pc = 0x2FDC44u;
    SET_GPR_U32(ctx, 31, 0x2FDC4Cu);
    ctx->pc = 0x2FDC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDC44u;
    // 0x2fdc48: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316FA0u, 0x2FDC44u, 0x2FDC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDC4Cu;
label_2fdc4c:
    // 0x2fdc4c: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x2FDC4Cu;
    {
        const bool branch_taken_0x2fdc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDC4Cu;
        // 0x2fdc50: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdc4c) {
            ctx->pc = 0x2FDB80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fdb80;
        }
    }
    ctx->pc = 0x2FDC54u;
label_2fdc54:
    // 0x2fdc54: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2fdc54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2fdc58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fdc58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fdc5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2fdc5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fdc60: 0x3e00008  jr          $ra
    ctx->pc = 0x2FDC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FDC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDC60u;
        // 0x2fdc64: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FDC60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FDC68u;
    // 0x2fdc68: 0x0  nop
    ctx->pc = 0x2fdc68u;
    // NOP
    // 0x2fdc6c: 0x0  nop
    ctx->pc = 0x2fdc6cu;
    // NOP
    ctx->pc = 0x2fdc70u;
}
