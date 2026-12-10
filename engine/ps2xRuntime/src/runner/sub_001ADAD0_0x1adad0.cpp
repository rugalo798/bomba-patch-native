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

// Function: sub_001ADAD0
// Address: 0x1adad0 - 0x1adc00
void sub_001ADAD0_0x1adad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ADAD0_0x1adad0");
#endif

    switch (ctx->pc) {
        case 0x1adaecu: goto label_1adaec;
        case 0x1adb04u: goto label_1adb04;
        case 0x1adb20u: goto label_1adb20;
        case 0x1adb30u: goto label_1adb30;
        case 0x1adb40u: goto label_1adb40;
        case 0x1adb50u: goto label_1adb50;
        case 0x1adb7cu: goto label_1adb7c;
        case 0x1adb84u: goto label_1adb84;
        case 0x1adba0u: goto label_1adba0;
        case 0x1adba8u: goto label_1adba8;
        default: break;
    }

    ctx->pc = 0x1adad0u;

    // 0x1adad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1adad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1adad4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1adad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1adad8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1adad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1adadc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1adadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1adae0: 0x8f839bf8  lw          $v1, -0x6408($gp)
    ctx->pc = 0x1adae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941688)));
    // 0x1adae4: 0x5060002e  beql        $v1, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x1ADAE4u;
    {
        const bool branch_taken_0x1adae4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1adae4) {
            ctx->pc = 0x1ADAE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ADAE4u;
            // 0x1adae8: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ADBA0u;
            goto label_1adba0;
        }
    }
    ctx->pc = 0x1ADAECu;
label_1adaec:
    // 0x1adaec: 0x8f849bf8  lw          $a0, -0x6408($gp)
    ctx->pc = 0x1adaecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941688)));
    // 0x1adaf0: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x1adaf0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1adaf4: 0x10200028  beqz        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x1ADAF4u;
    {
        const bool branch_taken_0x1adaf4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADAF4u;
        // 0x1adaf8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adaf4) {
            ctx->pc = 0x1ADB98u;
            goto label_1adb98;
        }
    }
    ctx->pc = 0x1ADAFCu;
    // 0x1adafc: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x1adafcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x1adb00: 0x26101cf0  addiu       $s0, $s0, 0x1CF0
    ctx->pc = 0x1adb00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 7408));
label_1adb04:
    // 0x1adb04: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x1adb04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1adb08: 0x16220017  bne         $s1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1ADB08u;
    {
        const bool branch_taken_0x1adb08 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1ADB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADB08u;
        // 0x1adb0c: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adb08) {
            ctx->pc = 0x1ADB68u;
            goto label_1adb68;
        }
    }
    ctx->pc = 0x1ADB10u;
    // 0x1adb10: 0x3c02001b  lui         $v0, 0x1B
    ctx->pc = 0x1adb10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27 << 16));
    // 0x1adb14: 0x2442e430  addiu       $v0, $v0, -0x1BD0
    ctx->pc = 0x1adb14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960176));
    // 0x1adb18: 0x10a20023  beq         $a1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1ADB18u;
    {
        const bool branch_taken_0x1adb18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1adb18) {
            ctx->pc = 0x1ADBA8u;
            goto label_1adba8;
        }
    }
    ctx->pc = 0x1ADB20u;
label_1adb20:
    // 0x1adb20: 0x3c02001b  lui         $v0, 0x1B
    ctx->pc = 0x1adb20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27 << 16));
    // 0x1adb24: 0x2442dce0  addiu       $v0, $v0, -0x2320
    ctx->pc = 0x1adb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958304));
    // 0x1adb28: 0x10a20023  beq         $a1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1ADB28u;
    {
        const bool branch_taken_0x1adb28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1adb28) {
            ctx->pc = 0x1ADBB8u;
            goto label_1adbb8;
        }
    }
    ctx->pc = 0x1ADB30u;
label_1adb30:
    // 0x1adb30: 0x3c02001b  lui         $v0, 0x1B
    ctx->pc = 0x1adb30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27 << 16));
    // 0x1adb34: 0x2442dfc0  addiu       $v0, $v0, -0x2040
    ctx->pc = 0x1adb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959040));
    // 0x1adb38: 0x10a20023  beq         $a1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1ADB38u;
    {
        const bool branch_taken_0x1adb38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1adb38) {
            ctx->pc = 0x1ADBC8u;
            goto label_1adbc8;
        }
    }
    ctx->pc = 0x1ADB40u;
label_1adb40:
    // 0x1adb40: 0x3c02001b  lui         $v0, 0x1B
    ctx->pc = 0x1adb40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27 << 16));
    // 0x1adb44: 0x2442ddc0  addiu       $v0, $v0, -0x2240
    ctx->pc = 0x1adb44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958528));
    // 0x1adb48: 0x10a20023  beq         $a1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1ADB48u;
    {
        const bool branch_taken_0x1adb48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1adb48) {
            ctx->pc = 0x1ADBD8u;
            goto label_1adbd8;
        }
    }
    ctx->pc = 0x1ADB50u;
label_1adb50:
    // 0x1adb50: 0x3c02001b  lui         $v0, 0x1B
    ctx->pc = 0x1adb50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27 << 16));
    // 0x1adb54: 0x2442de70  addiu       $v0, $v0, -0x2190
    ctx->pc = 0x1adb54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958704));
    // 0x1adb58: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ADB58u;
    {
        const bool branch_taken_0x1adb58 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x1adb58) {
            ctx->pc = 0x1ADB68u;
            goto label_1adb68;
        }
    }
    ctx->pc = 0x1ADB60u;
    // 0x1adb60: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1adb60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1adb64: 0x24a5de40  addiu       $a1, $a1, -0x21C0
    ctx->pc = 0x1adb64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958656));
label_1adb68:
    // 0x1adb68: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1adb68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1adb6c: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x1adb6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1adb70: 0x8e080010  lw          $t0, 0x10($s0)
    ctx->pc = 0x1adb70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1adb74: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1ADB74u;
    SET_GPR_U32(ctx, 31, 0x1ADB7Cu);
    ctx->pc = 0x1ADB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADB74u;
    // 0x1adb78: 0x8e07000c  lw          $a3, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1ADB74u, 0x1ADB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADB7Cu;
label_1adb7c:
    // 0x1adb7c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1ADB7Cu;
    SET_GPR_U32(ctx, 31, 0x1ADB84u);
    ctx->pc = 0x1ADB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADB7Cu;
    // 0x1adb80: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1ADB7Cu, 0x1ADB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADB84u;
label_1adb84:
    // 0x1adb84: 0x8f849bf8  lw          $a0, -0x6408($gp)
    ctx->pc = 0x1adb84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941688)));
    // 0x1adb88: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1adb88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1adb8c: 0x224182a  slt         $v1, $s1, $a0
    ctx->pc = 0x1adb8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1adb90: 0x1460ffdc  bnez        $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1ADB90u;
    {
        const bool branch_taken_0x1adb90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ADB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADB90u;
        // 0x1adb94: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adb90) {
            ctx->pc = 0x1ADB04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1adb04;
        }
    }
    ctx->pc = 0x1ADB98u;
label_1adb98:
    // 0x1adb98: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1ADB98u;
    {
        const bool branch_taken_0x1adb98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADB98u;
        // 0x1adb9c: 0xaf809bf8  sw          $zero, -0x6408($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941688), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adb98) {
            ctx->pc = 0x1ADBE8u;
            goto label_1adbe8;
        }
    }
    ctx->pc = 0x1ADBA0u;
label_1adba0:
    // 0x1adba0: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x1ADBA0u;
    {
        const bool branch_taken_0x1adba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADBA0u;
        // 0x1adba4: 0xa0830064  sb          $v1, 0x64($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 100), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adba0) {
            ctx->pc = 0x1ADAECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1adaec;
        }
    }
    ctx->pc = 0x1ADBA8u;
label_1adba8:
    // 0x1adba8: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1adba8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1adbac: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x1ADBACu;
    {
        const bool branch_taken_0x1adbac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADBACu;
        // 0x1adbb0: 0x24a5e400  addiu       $a1, $a1, -0x1C00 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adbac) {
            ctx->pc = 0x1ADB20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1adb20;
        }
    }
    ctx->pc = 0x1ADBB4u;
    // 0x1adbb4: 0x0  nop
    ctx->pc = 0x1adbb4u;
    // NOP
label_1adbb8:
    // 0x1adbb8: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1adbb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1adbbc: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x1ADBBCu;
    {
        const bool branch_taken_0x1adbbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADBBCu;
        // 0x1adbc0: 0x24a5dc00  addiu       $a1, $a1, -0x2400 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adbbc) {
            ctx->pc = 0x1ADB30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1adb30;
        }
    }
    ctx->pc = 0x1ADBC4u;
    // 0x1adbc4: 0x0  nop
    ctx->pc = 0x1adbc4u;
    // NOP
label_1adbc8:
    // 0x1adbc8: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1adbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1adbcc: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x1ADBCCu;
    {
        const bool branch_taken_0x1adbcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADBCCu;
        // 0x1adbd0: 0x24a5df50  addiu       $a1, $a1, -0x20B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adbcc) {
            ctx->pc = 0x1ADB40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1adb40;
        }
    }
    ctx->pc = 0x1ADBD4u;
    // 0x1adbd4: 0x0  nop
    ctx->pc = 0x1adbd4u;
    // NOP
label_1adbd8:
    // 0x1adbd8: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1adbd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1adbdc: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x1ADBDCu;
    {
        const bool branch_taken_0x1adbdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADBDCu;
        // 0x1adbe0: 0x24a5dd30  addiu       $a1, $a1, -0x22D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adbdc) {
            ctx->pc = 0x1ADB50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1adb50;
        }
    }
    ctx->pc = 0x1ADBE4u;
    // 0x1adbe4: 0x0  nop
    ctx->pc = 0x1adbe4u;
    // NOP
label_1adbe8:
    // 0x1adbe8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1adbe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1adbec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1adbecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1adbf0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1adbf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1adbf4: 0x3e00008  jr          $ra
    ctx->pc = 0x1ADBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ADBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADBF4u;
        // 0x1adbf8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ADBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ADBFCu;
    // 0x1adbfc: 0x0  nop
    ctx->pc = 0x1adbfcu;
    // NOP
    ctx->pc = 0x1adc00u;
}
