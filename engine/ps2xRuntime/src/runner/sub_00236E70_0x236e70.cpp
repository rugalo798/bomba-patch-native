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

// Function: sub_00236E70
// Address: 0x236e70 - 0x237140
void sub_00236E70_0x236e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236E70_0x236e70");
#endif

    switch (ctx->pc) {
        case 0x236ea8u: goto label_236ea8;
        case 0x236eb0u: goto label_236eb0;
        case 0x236ec0u: goto label_236ec0;
        case 0x236ec8u: goto label_236ec8;
        case 0x236edcu: goto label_236edc;
        case 0x236ee4u: goto label_236ee4;
        case 0x236eecu: goto label_236eec;
        case 0x236ef4u: goto label_236ef4;
        case 0x236efcu: goto label_236efc;
        case 0x236f1cu: goto label_236f1c;
        case 0x236f30u: goto label_236f30;
        case 0x236f48u: goto label_236f48;
        case 0x236f50u: goto label_236f50;
        case 0x236f58u: goto label_236f58;
        case 0x236f70u: goto label_236f70;
        case 0x236fa4u: goto label_236fa4;
        case 0x236fb8u: goto label_236fb8;
        case 0x236fd4u: goto label_236fd4;
        case 0x236fdcu: goto label_236fdc;
        case 0x236fe8u: goto label_236fe8;
        case 0x236ff4u: goto label_236ff4;
        case 0x237000u: goto label_237000;
        case 0x23700cu: goto label_23700c;
        case 0x237018u: goto label_237018;
        case 0x237024u: goto label_237024;
        case 0x237030u: goto label_237030;
        case 0x23703cu: goto label_23703c;
        case 0x237048u: goto label_237048;
        case 0x237054u: goto label_237054;
        case 0x237060u: goto label_237060;
        case 0x23706cu: goto label_23706c;
        case 0x237074u: goto label_237074;
        case 0x23707cu: goto label_23707c;
        case 0x237084u: goto label_237084;
        case 0x23708cu: goto label_23708c;
        case 0x237094u: goto label_237094;
        case 0x23709cu: goto label_23709c;
        case 0x2370a4u: goto label_2370a4;
        case 0x2370acu: goto label_2370ac;
        case 0x2370c4u: goto label_2370c4;
        case 0x2370d0u: goto label_2370d0;
        case 0x2370dcu: goto label_2370dc;
        case 0x2370e8u: goto label_2370e8;
        case 0x2370f0u: goto label_2370f0;
        case 0x2370f8u: goto label_2370f8;
        case 0x237100u: goto label_237100;
        case 0x237110u: goto label_237110;
        case 0x237118u: goto label_237118;
        case 0x237120u: goto label_237120;
        case 0x237128u: goto label_237128;
        case 0x237130u: goto label_237130;
        default: break;
    }

    ctx->pc = 0x236e70u;

    // 0x236e70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x236e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x236e74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x236e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x236e78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x236e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x236e7c: 0x8f829dac  lw          $v0, -0x6254($gp)
    ctx->pc = 0x236e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942124)));
    // 0x236e80: 0x504000ab  beql        $v0, $zero, . + 4 + (0xAB << 2)
    ctx->pc = 0x236E80u;
    {
        const bool branch_taken_0x236e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x236e80) {
            ctx->pc = 0x236E84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236E80u;
            // 0x236e84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237130u;
            goto label_237130;
        }
    }
    ctx->pc = 0x236E88u;
    // 0x236e88: 0x8f839db4  lw          $v1, -0x624C($gp)
    ctx->pc = 0x236e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942132)));
    // 0x236e8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x236e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236e90: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x236E90u;
    {
        const bool branch_taken_0x236e90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x236e90) {
            ctx->pc = 0x236EC0u;
            goto label_236ec0;
        }
    }
    ctx->pc = 0x236E98u;
    // 0x236e98: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x236E98u;
    {
        const bool branch_taken_0x236e98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x236e98) {
            ctx->pc = 0x236EA8u;
            goto label_236ea8;
        }
    }
    ctx->pc = 0x236EA0u;
    // 0x236ea0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x236EA0u;
    {
        const bool branch_taken_0x236ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x236ea0) {
            ctx->pc = 0x236F50u;
            goto label_236f50;
        }
    }
    ctx->pc = 0x236EA8u;
label_236ea8:
    // 0x236ea8: 0xc242388  jal         func_908E20
    ctx->pc = 0x236EA8u;
    SET_GPR_U32(ctx, 31, 0x236EB0u);
    ctx->pc = 0x908E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x908E20u, 0x236EA8u, 0x236EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236EB0u;
label_236eb0:
    // 0x236eb0: 0x8f829db4  lw          $v0, -0x624C($gp)
    ctx->pc = 0x236eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942132)));
    // 0x236eb4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x236eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x236eb8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x236EB8u;
    {
        const bool branch_taken_0x236eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236EB8u;
        // 0x236ebc: 0xaf829db4  sw          $v0, -0x624C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236eb8) {
            ctx->pc = 0x236F50u;
            goto label_236f50;
        }
    }
    ctx->pc = 0x236EC0u;
label_236ec0:
    // 0x236ec0: 0xc24234c  jal         func_908D30
    ctx->pc = 0x236EC0u;
    SET_GPR_U32(ctx, 31, 0x236EC8u);
    ctx->pc = 0x908D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x908D30u, 0x236EC0u, 0x236EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236EC8u;
label_236ec8:
    // 0x236ec8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x236ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236ecc: 0x14430020  bne         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x236ECCu;
    {
        const bool branch_taken_0x236ecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x236ecc) {
            ctx->pc = 0x236F50u;
            goto label_236f50;
        }
    }
    ctx->pc = 0x236ED4u;
    // 0x236ed4: 0xc08d4e8  jal         func_2353A0
    ctx->pc = 0x236ED4u;
    SET_GPR_U32(ctx, 31, 0x236EDCu);
    ctx->pc = 0x2353A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2353A0u, 0x236ED4u, 0x236EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236EDCu;
label_236edc:
    // 0x236edc: 0xc222934  jal         func_88A4D0
    ctx->pc = 0x236EDCu;
    SET_GPR_U32(ctx, 31, 0x236EE4u);
    ctx->pc = 0x88A4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A4D0u, 0x236EDCu, 0x236EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236EE4u;
label_236ee4:
    // 0x236ee4: 0xc06d148  jal         func_1B4520
    ctx->pc = 0x236EE4u;
    SET_GPR_U32(ctx, 31, 0x236EECu);
    ctx->pc = 0x1B4520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4520u, 0x236EE4u, 0x236EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236EECu;
label_236eec:
    // 0x236eec: 0xc08d278  jal         func_2349E0
    ctx->pc = 0x236EECu;
    SET_GPR_U32(ctx, 31, 0x236EF4u);
    ctx->pc = 0x236EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236EECu;
    // 0x236ef0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2349E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2349E0u, 0x236EECu, 0x236EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236EF4u;
label_236ef4:
    // 0x236ef4: 0xc08d05c  jal         func_234170
    ctx->pc = 0x236EF4u;
    SET_GPR_U32(ctx, 31, 0x236EFCu);
    ctx->pc = 0x236EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236EF4u;
    // 0x236ef8: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234170u, 0x236EF4u, 0x236EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236EFCu;
label_236efc:
    // 0x236efc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x236efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x236f00: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x236f00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x236f04: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x236F04u;
    {
        const bool branch_taken_0x236f04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x236f04) {
            ctx->pc = 0x236F58u;
            goto label_236f58;
        }
    }
    ctx->pc = 0x236F0Cu;
    // 0x236f0c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x236f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x236f10: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x236F10u;
    {
        const bool branch_taken_0x236f10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x236f10) {
            ctx->pc = 0x236F58u;
            goto label_236f58;
        }
    }
    ctx->pc = 0x236F18u;
    // 0x236f18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x236f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_236f1c:
    // 0x236f1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x236f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236f20: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x236F20u;
    {
        const bool branch_taken_0x236f20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x236f20) {
            ctx->pc = 0x236F70u;
            goto label_236f70;
        }
    }
    ctx->pc = 0x236F28u;
    // 0x236f28: 0x3c10003c  lui         $s0, 0x3C
    ctx->pc = 0x236f28u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
    // 0x236f2c: 0x26109930  addiu       $s0, $s0, -0x66D0
    ctx->pc = 0x236f2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940976));
label_236f30:
    // 0x236f30: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x236f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x236f34: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x236f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x236f38: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x236F38u;
    {
        const bool branch_taken_0x236f38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x236f38) {
            ctx->pc = 0x236F70u;
            goto label_236f70;
        }
    }
    ctx->pc = 0x236F40u;
    // 0x236f40: 0xc074244  jal         func_1D0910
    ctx->pc = 0x236F40u;
    SET_GPR_U32(ctx, 31, 0x236F48u);
    ctx->pc = 0x1D0910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0910u, 0x236F40u, 0x236F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236F48u;
label_236f48:
    // 0x236f48: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x236F48u;
    {
        const bool branch_taken_0x236f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236F48u;
        // 0x236f4c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236f48) {
            ctx->pc = 0x236F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236f30;
        }
    }
    ctx->pc = 0x236F50u;
label_236f50:
    // 0x236f50: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x236F50u;
    {
        const bool branch_taken_0x236f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236F50u;
        // 0x236f54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236f50) {
            ctx->pc = 0x237130u;
            goto label_237130;
        }
    }
    ctx->pc = 0x236F58u;
label_236f58:
    // 0x236f58: 0x8f839d84  lw          $v1, -0x627C($gp)
    ctx->pc = 0x236f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942084)));
    // 0x236f5c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x236f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x236f60: 0x5462ffee  bnel        $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x236F60u;
    {
        const bool branch_taken_0x236f60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x236f60) {
            ctx->pc = 0x236F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236F60u;
            // 0x236f64: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x236F1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236f1c;
        }
    }
    ctx->pc = 0x236F68u;
    // 0x236f68: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x236F68u;
    {
        const bool branch_taken_0x236f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236F68u;
        // 0x236f6c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236f68) {
            ctx->pc = 0x236F1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236f1c;
        }
    }
    ctx->pc = 0x236F70u;
label_236f70:
    // 0x236f70: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x236f70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x236f74: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x236f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x236f78: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x236f78u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x236f7c: 0x10830064  beq         $a0, $v1, . + 4 + (0x64 << 2)
    ctx->pc = 0x236F7Cu;
    {
        const bool branch_taken_0x236f7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236f7c) {
            ctx->pc = 0x237110u;
            goto label_237110;
        }
    }
    ctx->pc = 0x236F84u;
    // 0x236f84: 0x10800062  beqz        $a0, . + 4 + (0x62 << 2)
    ctx->pc = 0x236F84u;
    {
        const bool branch_taken_0x236f84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x236f84) {
            ctx->pc = 0x237110u;
            goto label_237110;
        }
    }
    ctx->pc = 0x236F8Cu;
    // 0x236f8c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x236f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x236f90: 0x1082005f  beq         $a0, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x236F90u;
    {
        const bool branch_taken_0x236f90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x236f90) {
            ctx->pc = 0x237110u;
            goto label_237110;
        }
    }
    ctx->pc = 0x236F98u;
    // 0x236f98: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x236f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x236f9c: 0x1082005c  beq         $a0, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x236F9Cu;
    {
        const bool branch_taken_0x236f9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x236f9c) {
            ctx->pc = 0x237110u;
            goto label_237110;
        }
    }
    ctx->pc = 0x236FA4u;
label_236fa4:
    // 0x236fa4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x236fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x236fa8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x236fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x236fac: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x236facu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x236fb0: 0x5443005b  bnel        $v0, $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x236FB0u;
    {
        const bool branch_taken_0x236fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x236fb0) {
            ctx->pc = 0x236FB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236FB0u;
            // 0x236fb4: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237120u;
            goto label_237120;
        }
    }
    ctx->pc = 0x236FB8u;
label_236fb8:
    // 0x236fb8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x236fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x236fbc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x236fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x236fc0: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x236fc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x236fc4: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x236FC4u;
    {
        const bool branch_taken_0x236fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x236fc4) {
            ctx->pc = 0x236FDCu;
            goto label_236fdc;
        }
    }
    ctx->pc = 0x236FCCu;
    // 0x236fcc: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x236FCCu;
    SET_GPR_U32(ctx, 31, 0x236FD4u);
    ctx->pc = 0x236FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236FCCu;
    // 0x236fd0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x236FCCu, 0x236FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236FD4u;
label_236fd4:
    // 0x236fd4: 0xc0799fc  jal         func_1E67F0
    ctx->pc = 0x236FD4u;
    SET_GPR_U32(ctx, 31, 0x236FDCu);
    ctx->pc = 0x236FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236FD4u;
    // 0x236fd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E67F0u, 0x236FD4u, 0x236FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236FDCu;
label_236fdc:
    // 0x236fdc: 0x24040133  addiu       $a0, $zero, 0x133
    ctx->pc = 0x236fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 307));
    // 0x236fe0: 0xc222804  jal         func_88A010
    ctx->pc = 0x236FE0u;
    SET_GPR_U32(ctx, 31, 0x236FE8u);
    ctx->pc = 0x236FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236FE0u;
    // 0x236fe4: 0x24054fdb  addiu       $a1, $zero, 0x4FDB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20443));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A010u, 0x236FE0u, 0x236FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236FE8u;
label_236fe8:
    // 0x236fe8: 0x24040134  addiu       $a0, $zero, 0x134
    ctx->pc = 0x236fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
    // 0x236fec: 0xc222804  jal         func_88A010
    ctx->pc = 0x236FECu;
    SET_GPR_U32(ctx, 31, 0x236FF4u);
    ctx->pc = 0x236FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236FECu;
    // 0x236ff0: 0x24054fdc  addiu       $a1, $zero, 0x4FDC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20444));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A010u, 0x236FECu, 0x236FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236FF4u;
label_236ff4:
    // 0x236ff4: 0x24040134  addiu       $a0, $zero, 0x134
    ctx->pc = 0x236ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
    // 0x236ff8: 0xc222804  jal         func_88A010
    ctx->pc = 0x236FF8u;
    SET_GPR_U32(ctx, 31, 0x237000u);
    ctx->pc = 0x236FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236FF8u;
    // 0x236ffc: 0x24054fdd  addiu       $a1, $zero, 0x4FDD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20445));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A010u, 0x236FF8u, 0x237000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237000u;
label_237000:
    // 0x237000: 0x24040134  addiu       $a0, $zero, 0x134
    ctx->pc = 0x237000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
    // 0x237004: 0xc222804  jal         func_88A010
    ctx->pc = 0x237004u;
    SET_GPR_U32(ctx, 31, 0x23700Cu);
    ctx->pc = 0x237008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237004u;
    // 0x237008: 0x24054fe0  addiu       $a1, $zero, 0x4FE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A010u, 0x237004u, 0x23700Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23700Cu;
label_23700c:
    // 0x23700c: 0x24040134  addiu       $a0, $zero, 0x134
    ctx->pc = 0x23700cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
    // 0x237010: 0xc222804  jal         func_88A010
    ctx->pc = 0x237010u;
    SET_GPR_U32(ctx, 31, 0x237018u);
    ctx->pc = 0x237014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237010u;
    // 0x237014: 0x24054fe1  addiu       $a1, $zero, 0x4FE1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20449));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A010u, 0x237010u, 0x237018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237018u;
label_237018:
    // 0x237018: 0x24040134  addiu       $a0, $zero, 0x134
    ctx->pc = 0x237018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
    // 0x23701c: 0xc222804  jal         func_88A010
    ctx->pc = 0x23701Cu;
    SET_GPR_U32(ctx, 31, 0x237024u);
    ctx->pc = 0x237020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23701Cu;
    // 0x237020: 0x24054fe2  addiu       $a1, $zero, 0x4FE2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20450));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A010u, 0x23701Cu, 0x237024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237024u;
label_237024:
    // 0x237024: 0x24040134  addiu       $a0, $zero, 0x134
    ctx->pc = 0x237024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
    // 0x237028: 0xc222804  jal         func_88A010
    ctx->pc = 0x237028u;
    SET_GPR_U32(ctx, 31, 0x237030u);
    ctx->pc = 0x23702Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237028u;
    // 0x23702c: 0x24054fe3  addiu       $a1, $zero, 0x4FE3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20451));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A010u, 0x237028u, 0x237030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237030u;
label_237030:
    // 0x237030: 0x24040134  addiu       $a0, $zero, 0x134
    ctx->pc = 0x237030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
    // 0x237034: 0xc222804  jal         func_88A010
    ctx->pc = 0x237034u;
    SET_GPR_U32(ctx, 31, 0x23703Cu);
    ctx->pc = 0x237038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237034u;
    // 0x237038: 0x24054fdf  addiu       $a1, $zero, 0x4FDF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20447));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A010u, 0x237034u, 0x23703Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23703Cu;
label_23703c:
    // 0x23703c: 0x24040134  addiu       $a0, $zero, 0x134
    ctx->pc = 0x23703cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
    // 0x237040: 0xc222804  jal         func_88A010
    ctx->pc = 0x237040u;
    SET_GPR_U32(ctx, 31, 0x237048u);
    ctx->pc = 0x237044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237040u;
    // 0x237044: 0x24054fde  addiu       $a1, $zero, 0x4FDE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20446));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A010u, 0x237040u, 0x237048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237048u;
label_237048:
    // 0x237048: 0x2404013a  addiu       $a0, $zero, 0x13A
    ctx->pc = 0x237048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 314));
    // 0x23704c: 0xc222804  jal         func_88A010
    ctx->pc = 0x23704Cu;
    SET_GPR_U32(ctx, 31, 0x237054u);
    ctx->pc = 0x237050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23704Cu;
    // 0x237050: 0x24054e2f  addiu       $a1, $zero, 0x4E2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20015));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A010u, 0x23704Cu, 0x237054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237054u;
label_237054:
    // 0x237054: 0x2404013a  addiu       $a0, $zero, 0x13A
    ctx->pc = 0x237054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 314));
    // 0x237058: 0xc222804  jal         func_88A010
    ctx->pc = 0x237058u;
    SET_GPR_U32(ctx, 31, 0x237060u);
    ctx->pc = 0x23705Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237058u;
    // 0x23705c: 0x24054e30  addiu       $a1, $zero, 0x4E30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A010u, 0x237058u, 0x237060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237060u;
label_237060:
    // 0x237060: 0x2404013a  addiu       $a0, $zero, 0x13A
    ctx->pc = 0x237060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 314));
    // 0x237064: 0xc222804  jal         func_88A010
    ctx->pc = 0x237064u;
    SET_GPR_U32(ctx, 31, 0x23706Cu);
    ctx->pc = 0x237068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237064u;
    // 0x237068: 0x24054fc9  addiu       $a1, $zero, 0x4FC9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20425));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A010u, 0x237064u, 0x23706Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23706Cu;
label_23706c:
    // 0x23706c: 0xc074e70  jal         func_1D39C0
    ctx->pc = 0x23706Cu;
    SET_GPR_U32(ctx, 31, 0x237074u);
    ctx->pc = 0x237070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23706Cu;
    // 0x237070: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D39C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D39C0u, 0x23706Cu, 0x237074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237074u;
label_237074:
    // 0x237074: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x237074u;
    SET_GPR_U32(ctx, 31, 0x23707Cu);
    ctx->pc = 0x237078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237074u;
    // 0x237078: 0x2404013a  addiu       $a0, $zero, 0x13A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 314));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x237074u, 0x23707Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23707Cu;
label_23707c:
    // 0x23707c: 0xc077588  jal         func_1DD620
    ctx->pc = 0x23707Cu;
    SET_GPR_U32(ctx, 31, 0x237084u);
    ctx->pc = 0x237080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23707Cu;
    // 0x237080: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD620u, 0x23707Cu, 0x237084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237084u;
label_237084:
    // 0x237084: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x237084u;
    SET_GPR_U32(ctx, 31, 0x23708Cu);
    ctx->pc = 0x237088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237084u;
    // 0x237088: 0x24040133  addiu       $a0, $zero, 0x133 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 307));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x237084u, 0x23708Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23708Cu;
label_23708c:
    // 0x23708c: 0xc077588  jal         func_1DD620
    ctx->pc = 0x23708Cu;
    SET_GPR_U32(ctx, 31, 0x237094u);
    ctx->pc = 0x237090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23708Cu;
    // 0x237090: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD620u, 0x23708Cu, 0x237094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237094u;
label_237094:
    // 0x237094: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x237094u;
    SET_GPR_U32(ctx, 31, 0x23709Cu);
    ctx->pc = 0x237098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237094u;
    // 0x237098: 0x24040134  addiu       $a0, $zero, 0x134 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x237094u, 0x23709Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23709Cu;
label_23709c:
    // 0x23709c: 0xc077588  jal         func_1DD620
    ctx->pc = 0x23709Cu;
    SET_GPR_U32(ctx, 31, 0x2370A4u);
    ctx->pc = 0x2370A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23709Cu;
    // 0x2370a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD620u, 0x23709Cu, 0x2370A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2370A4u;
label_2370a4:
    // 0x2370a4: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x2370A4u;
    SET_GPR_U32(ctx, 31, 0x2370ACu);
    ctx->pc = 0x2370A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2370A4u;
    // 0x2370a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x2370A4u, 0x2370ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2370ACu;
label_2370ac:
    // 0x2370ac: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2370acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2370b0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2370b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2370b4: 0x2442c690  addiu       $v0, $v0, -0x3970
    ctx->pc = 0x2370b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952592));
    // 0x2370b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2370b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2370bc: 0xc072fac  jal         func_1CBEB0
    ctx->pc = 0x2370BCu;
    SET_GPR_U32(ctx, 31, 0x2370C4u);
    ctx->pc = 0x2370C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2370BCu;
    // 0x2370c0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBEB0u, 0x2370BCu, 0x2370C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2370C4u;
label_2370c4:
    // 0x2370c4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2370c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2370c8: 0xc073028  jal         func_1CC0A0
    ctx->pc = 0x2370C8u;
    SET_GPR_U32(ctx, 31, 0x2370D0u);
    ctx->pc = 0x2370CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2370C8u;
    // 0x2370cc: 0x34440028  ori         $a0, $v0, 0x28 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC0A0u, 0x2370C8u, 0x2370D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2370D0u;
label_2370d0:
    // 0x2370d0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2370d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2370d4: 0xc073028  jal         func_1CC0A0
    ctx->pc = 0x2370D4u;
    SET_GPR_U32(ctx, 31, 0x2370DCu);
    ctx->pc = 0x2370D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2370D4u;
    // 0x2370d8: 0x34440393  ori         $a0, $v0, 0x393 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)915);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC0A0u, 0x2370D4u, 0x2370DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2370DCu;
label_2370dc:
    // 0x2370dc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2370dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2370e0: 0xc073028  jal         func_1CC0A0
    ctx->pc = 0x2370E0u;
    SET_GPR_U32(ctx, 31, 0x2370E8u);
    ctx->pc = 0x2370E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2370E0u;
    // 0x2370e4: 0x344403d1  ori         $a0, $v0, 0x3D1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)977);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC0A0u, 0x2370E0u, 0x2370E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2370E8u;
label_2370e8:
    // 0x2370e8: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x2370E8u;
    SET_GPR_U32(ctx, 31, 0x2370F0u);
    ctx->pc = 0x2370ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2370E8u;
    // 0x2370ec: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x2370E8u, 0x2370F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2370F0u;
label_2370f0:
    // 0x2370f0: 0xc0799fc  jal         func_1E67F0
    ctx->pc = 0x2370F0u;
    SET_GPR_U32(ctx, 31, 0x2370F8u);
    ctx->pc = 0x2370F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2370F0u;
    // 0x2370f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E67F0u, 0x2370F0u, 0x2370F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2370F8u;
label_2370f8:
    // 0x2370f8: 0xc2422cc  jal         func_908B30
    ctx->pc = 0x2370F8u;
    SET_GPR_U32(ctx, 31, 0x237100u);
    ctx->pc = 0x2370FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2370F8u;
    // 0x2370fc: 0xaf809da8  sw          $zero, -0x6258($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942120), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x908B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x908B30u, 0x2370F8u, 0x237100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237100u;
label_237100:
    // 0x237100: 0xaf809dac  sw          $zero, -0x6254($gp)
    ctx->pc = 0x237100u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942124), GPR_U32(ctx, 0));
    // 0x237104: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x237104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237108: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x237108u;
    {
        const bool branch_taken_0x237108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23710Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237108u;
        // 0x23710c: 0xaf809db4  sw          $zero, -0x624C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237108) {
            ctx->pc = 0x237130u;
            goto label_237130;
        }
    }
    ctx->pc = 0x237110u;
label_237110:
    // 0x237110: 0xc074e70  jal         func_1D39C0
    ctx->pc = 0x237110u;
    SET_GPR_U32(ctx, 31, 0x237118u);
    ctx->pc = 0x237114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237110u;
    // 0x237114: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D39C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D39C0u, 0x237110u, 0x237118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237118u;
label_237118:
    // 0x237118: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x237118u;
    {
        const bool branch_taken_0x237118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x237118) {
            ctx->pc = 0x236FA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236fa4;
        }
    }
    ctx->pc = 0x237120u;
label_237120:
    // 0x237120: 0xc073028  jal         func_1CC0A0
    ctx->pc = 0x237120u;
    SET_GPR_U32(ctx, 31, 0x237128u);
    ctx->pc = 0x237124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237120u;
    // 0x237124: 0x34440028  ori         $a0, $v0, 0x28 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC0A0u, 0x237120u, 0x237128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237128u;
label_237128:
    // 0x237128: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x237128u;
    {
        const bool branch_taken_0x237128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x237128) {
            ctx->pc = 0x236FB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236fb8;
        }
    }
    ctx->pc = 0x237130u;
label_237130:
    // 0x237130: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x237130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237134: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x237134u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237138: 0x3e00008  jr          $ra
    ctx->pc = 0x237138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237138u;
        // 0x23713c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237140u;
}
