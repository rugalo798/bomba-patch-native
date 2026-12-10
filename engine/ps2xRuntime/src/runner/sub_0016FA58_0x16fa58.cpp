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

// Function: sub_0016FA58
// Address: 0x16fa58 - 0x16fb38
void sub_0016FA58_0x16fa58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FA58_0x16fa58");
#endif

    switch (ctx->pc) {
        case 0x16fa58u: goto label_16fa58;
        case 0x16fa5cu: goto label_16fa5c;
        case 0x16fa60u: goto label_16fa60;
        case 0x16fa64u: goto label_16fa64;
        case 0x16fa68u: goto label_16fa68;
        case 0x16fa6cu: goto label_16fa6c;
        case 0x16fa70u: goto label_16fa70;
        case 0x16fa74u: goto label_16fa74;
        case 0x16fa78u: goto label_16fa78;
        case 0x16fa7cu: goto label_16fa7c;
        case 0x16fa80u: goto label_16fa80;
        case 0x16fa84u: goto label_16fa84;
        case 0x16fa88u: goto label_16fa88;
        case 0x16fa8cu: goto label_16fa8c;
        case 0x16fa90u: goto label_16fa90;
        case 0x16fa94u: goto label_16fa94;
        case 0x16fa98u: goto label_16fa98;
        case 0x16fa9cu: goto label_16fa9c;
        case 0x16faa0u: goto label_16faa0;
        case 0x16faa4u: goto label_16faa4;
        case 0x16faa8u: goto label_16faa8;
        case 0x16faacu: goto label_16faac;
        case 0x16fab0u: goto label_16fab0;
        case 0x16fab4u: goto label_16fab4;
        case 0x16fab8u: goto label_16fab8;
        case 0x16fabcu: goto label_16fabc;
        case 0x16fac0u: goto label_16fac0;
        case 0x16fac4u: goto label_16fac4;
        case 0x16fac8u: goto label_16fac8;
        case 0x16faccu: goto label_16facc;
        case 0x16fad0u: goto label_16fad0;
        case 0x16fad4u: goto label_16fad4;
        case 0x16fad8u: goto label_16fad8;
        case 0x16fadcu: goto label_16fadc;
        case 0x16fae0u: goto label_16fae0;
        case 0x16fae4u: goto label_16fae4;
        case 0x16fae8u: goto label_16fae8;
        case 0x16faecu: goto label_16faec;
        case 0x16faf0u: goto label_16faf0;
        case 0x16faf4u: goto label_16faf4;
        case 0x16faf8u: goto label_16faf8;
        case 0x16fafcu: goto label_16fafc;
        case 0x16fb00u: goto label_16fb00;
        case 0x16fb04u: goto label_16fb04;
        case 0x16fb08u: goto label_16fb08;
        case 0x16fb0cu: goto label_16fb0c;
        case 0x16fb10u: goto label_16fb10;
        case 0x16fb14u: goto label_16fb14;
        case 0x16fb18u: goto label_16fb18;
        case 0x16fb1cu: goto label_16fb1c;
        case 0x16fb20u: goto label_16fb20;
        case 0x16fb24u: goto label_16fb24;
        case 0x16fb28u: goto label_16fb28;
        case 0x16fb2cu: goto label_16fb2c;
        case 0x16fb30u: goto label_16fb30;
        case 0x16fb34u: goto label_16fb34;
        default: break;
    }

    ctx->pc = 0x16fa58u;

label_16fa58:
    // 0x16fa58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16fa58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16fa5c:
    // 0x16fa5c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16fa5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_16fa60:
    // 0x16fa60: 0x3c120037  lui         $s2, 0x37
    ctx->pc = 0x16fa60u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)55 << 16));
label_16fa64:
    // 0x16fa64: 0x8e420310  lw          $v0, 0x310($s2)
    ctx->pc = 0x16fa64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 784)));
label_16fa68:
    // 0x16fa68: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16fa68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16fa6c:
    // 0x16fa6c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x16fa6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16fa70:
    // 0x16fa70: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16fa70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16fa74:
    // 0x16fa74: 0x1840001e  blez        $v0, . + 4 + (0x1E << 2)
label_16fa78:
    if (ctx->pc == 0x16FA78u) {
        ctx->pc = 0x16FA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FA74u;
        // 0x16fa78: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FA7Cu;
        goto label_16fa7c;
    }
    ctx->pc = 0x16FA74u;
    {
        const bool branch_taken_0x16fa74 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x16FA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FA74u;
        // 0x16fa78: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fa74) {
            ctx->pc = 0x16FAF0u;
            goto label_16faf0;
        }
    }
    ctx->pc = 0x16FA7Cu;
label_16fa7c:
    // 0x16fa7c: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16fa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_16fa80:
    // 0x16fa80: 0x24500370  addiu       $s0, $v0, 0x370
    ctx->pc = 0x16fa80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 880));
label_16fa84:
    // 0x16fa84: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x16fa84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_16fa88:
    // 0x16fa88: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_16fa8c:
    if (ctx->pc == 0x16FA8Cu) {
        ctx->pc = 0x16FA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FA88u;
        // 0x16fa8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FA90u;
        goto label_16fa90;
    }
    ctx->pc = 0x16FA88u;
    {
        const bool branch_taken_0x16fa88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16FA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FA88u;
        // 0x16fa8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fa88) {
            ctx->pc = 0x16FA98u;
            goto label_16fa98;
        }
    }
    ctx->pc = 0x16FA90u;
label_16fa90:
    // 0x16fa90: 0xc05d014  jal         func_174050
label_16fa94:
    if (ctx->pc == 0x16FA94u) {
        ctx->pc = 0x16FA98u;
        goto label_16fa98;
    }
    ctx->pc = 0x16FA90u;
    SET_GPR_U32(ctx, 31, 0x16FA98u);
    ctx->pc = 0x174050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174050u, 0x16FA90u, 0x16FA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FA98u;
label_16fa98:
    // 0x16fa98: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x16fa98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_16fa9c:
    // 0x16fa9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_16faa0:
    if (ctx->pc == 0x16FAA0u) {
        ctx->pc = 0x16FAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FA9Cu;
        // 0x16faa0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FAA4u;
        goto label_16faa4;
    }
    ctx->pc = 0x16FA9Cu;
    {
        const bool branch_taken_0x16fa9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16FAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FA9Cu;
        // 0x16faa0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fa9c) {
            ctx->pc = 0x16FAB4u;
            goto label_16fab4;
        }
    }
    ctx->pc = 0x16FAA4u;
label_16faa4:
    // 0x16faa4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x16faa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_16faa8:
    // 0x16faa8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x16faa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_16faac:
    // 0x16faac: 0x60f809  jalr        $v1
label_16fab0:
    if (ctx->pc == 0x16FAB0u) {
        ctx->pc = 0x16FAB4u;
        goto label_16fab4;
    }
    ctx->pc = 0x16FAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x16FAB4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FAACu, 0x16FAB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16FAB4u;
label_16fab4:
    // 0x16fab4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x16fab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_16fab8:
    // 0x16fab8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_16fabc:
    if (ctx->pc == 0x16FABCu) {
        ctx->pc = 0x16FABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FAB8u;
        // 0x16fabc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FAC0u;
        goto label_16fac0;
    }
    ctx->pc = 0x16FAB8u;
    {
        const bool branch_taken_0x16fab8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16fab8) {
            ctx->pc = 0x16FABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16FAB8u;
            // 0x16fabc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16FACCu;
            goto label_16facc;
        }
    }
    ctx->pc = 0x16FAC0u;
label_16fac0:
    // 0x16fac0: 0xc05d212  jal         func_174848
label_16fac4:
    if (ctx->pc == 0x16FAC4u) {
        ctx->pc = 0x16FAC8u;
        goto label_16fac8;
    }
    ctx->pc = 0x16FAC0u;
    SET_GPR_U32(ctx, 31, 0x16FAC8u);
    ctx->pc = 0x174848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174848u, 0x16FAC0u, 0x16FAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FAC8u;
label_16fac8:
    // 0x16fac8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16fac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16facc:
    // 0x16facc: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x16faccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_16fad0:
    // 0x16fad0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16fad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16fad4:
    // 0x16fad4: 0xc06fbc0  jal         func_1BEF00
label_16fad8:
    if (ctx->pc == 0x16FAD8u) {
        ctx->pc = 0x16FAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FAD4u;
        // 0x16fad8: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FADCu;
        goto label_16fadc;
    }
    ctx->pc = 0x16FAD4u;
    SET_GPR_U32(ctx, 31, 0x16FADCu);
    ctx->pc = 0x16FAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FAD4u;
    // 0x16fad8: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x16FAD4u, 0x16FADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FADCu;
label_16fadc:
    // 0x16fadc: 0x8e430310  lw          $v1, 0x310($s2)
    ctx->pc = 0x16fadcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 784)));
label_16fae0:
    // 0x16fae0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x16fae0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_16fae4:
    // 0x16fae4: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x16fae4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_16fae8:
    // 0x16fae8: 0x5460ffe7  bnel        $v1, $zero, . + 4 + (-0x19 << 2)
label_16faec:
    if (ctx->pc == 0x16FAECu) {
        ctx->pc = 0x16FAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FAE8u;
        // 0x16faec: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FAF0u;
        goto label_16faf0;
    }
    ctx->pc = 0x16FAE8u;
    {
        const bool branch_taken_0x16fae8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16fae8) {
            ctx->pc = 0x16FAECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16FAE8u;
            // 0x16faec: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16FA88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16fa88;
        }
    }
    ctx->pc = 0x16FAF0u;
label_16faf0:
    // 0x16faf0: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16faf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_16faf4:
    // 0x16faf4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x16faf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16faf8:
    // 0x16faf8: 0x24510324  addiu       $s1, $v0, 0x324
    ctx->pc = 0x16faf8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 804));
label_16fafc:
    // 0x16fafc: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x16fafcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_16fb00:
    // 0x16fb00: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
label_16fb04:
    if (ctx->pc == 0x16FB04u) {
        ctx->pc = 0x16FB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FB00u;
        // 0x16fb04: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FB08u;
        goto label_16fb08;
    }
    ctx->pc = 0x16FB00u;
    {
        const bool branch_taken_0x16fb00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x16FB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FB00u;
        // 0x16fb04: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fb00) {
            ctx->pc = 0x16FB24u;
            goto label_16fb24;
        }
    }
    ctx->pc = 0x16FB08u;
label_16fb08:
    // 0x16fb08: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x16fb08u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
label_16fb0c:
    // 0x16fb0c: 0x2610031c  addiu       $s0, $s0, 0x31C
    ctx->pc = 0x16fb0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 796));
label_16fb10:
    // 0x16fb10: 0xc043600  jal         func_10D800
label_16fb14:
    if (ctx->pc == 0x16FB14u) {
        ctx->pc = 0x16FB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FB10u;
        // 0x16fb14: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FB18u;
        goto label_16fb18;
    }
    ctx->pc = 0x16FB10u;
    SET_GPR_U32(ctx, 31, 0x16FB18u);
    ctx->pc = 0x16FB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FB10u;
    // 0x16fb14: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D800u, 0x16FB10u, 0x16FB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FB18u;
label_16fb18:
    // 0x16fb18: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x16fb18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_16fb1c:
    // 0x16fb1c: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x16fb1cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
label_16fb20:
    // 0x16fb20: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16fb20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16fb24:
    // 0x16fb24: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16fb24u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16fb28:
    // 0x16fb28: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16fb28u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16fb2c:
    // 0x16fb2c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16fb2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16fb30:
    // 0x16fb30: 0x3e00008  jr          $ra
label_16fb34:
    if (ctx->pc == 0x16FB34u) {
        ctx->pc = 0x16FB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FB30u;
        // 0x16fb34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FB38u;
        goto label_fallthrough_0x16fb30;
    }
    ctx->pc = 0x16FB30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16FB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FB30u;
        // 0x16fb34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FB30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16fb30:
    ctx->pc = 0x16FB38u;
}
