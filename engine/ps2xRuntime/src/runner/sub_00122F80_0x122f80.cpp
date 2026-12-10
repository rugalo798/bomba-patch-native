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

// Function: sub_00122F80
// Address: 0x122f80 - 0x123100
void sub_00122F80_0x122f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122F80_0x122f80");
#endif

    switch (ctx->pc) {
        case 0x122f80u: goto label_122f80;
        case 0x122f84u: goto label_122f84;
        case 0x122f88u: goto label_122f88;
        case 0x122f8cu: goto label_122f8c;
        case 0x122f90u: goto label_122f90;
        case 0x122f94u: goto label_122f94;
        case 0x122f98u: goto label_122f98;
        case 0x122f9cu: goto label_122f9c;
        case 0x122fa0u: goto label_122fa0;
        case 0x122fa4u: goto label_122fa4;
        case 0x122fa8u: goto label_122fa8;
        case 0x122facu: goto label_122fac;
        case 0x122fb0u: goto label_122fb0;
        case 0x122fb4u: goto label_122fb4;
        case 0x122fb8u: goto label_122fb8;
        case 0x122fbcu: goto label_122fbc;
        case 0x122fc0u: goto label_122fc0;
        case 0x122fc4u: goto label_122fc4;
        case 0x122fc8u: goto label_122fc8;
        case 0x122fccu: goto label_122fcc;
        case 0x122fd0u: goto label_122fd0;
        case 0x122fd4u: goto label_122fd4;
        case 0x122fd8u: goto label_122fd8;
        case 0x122fdcu: goto label_122fdc;
        case 0x122fe0u: goto label_122fe0;
        case 0x122fe4u: goto label_122fe4;
        case 0x122fe8u: goto label_122fe8;
        case 0x122fecu: goto label_122fec;
        case 0x122ff0u: goto label_122ff0;
        case 0x122ff4u: goto label_122ff4;
        case 0x122ff8u: goto label_122ff8;
        case 0x122ffcu: goto label_122ffc;
        case 0x123000u: goto label_123000;
        case 0x123004u: goto label_123004;
        case 0x123008u: goto label_123008;
        case 0x12300cu: goto label_12300c;
        case 0x123010u: goto label_123010;
        case 0x123014u: goto label_123014;
        case 0x123018u: goto label_123018;
        case 0x12301cu: goto label_12301c;
        case 0x123020u: goto label_123020;
        case 0x123024u: goto label_123024;
        case 0x123028u: goto label_123028;
        case 0x12302cu: goto label_12302c;
        case 0x123030u: goto label_123030;
        case 0x123034u: goto label_123034;
        case 0x123038u: goto label_123038;
        case 0x12303cu: goto label_12303c;
        case 0x123040u: goto label_123040;
        case 0x123044u: goto label_123044;
        case 0x123048u: goto label_123048;
        case 0x12304cu: goto label_12304c;
        case 0x123050u: goto label_123050;
        case 0x123054u: goto label_123054;
        case 0x123058u: goto label_123058;
        case 0x12305cu: goto label_12305c;
        case 0x123060u: goto label_123060;
        case 0x123064u: goto label_123064;
        case 0x123068u: goto label_123068;
        case 0x12306cu: goto label_12306c;
        case 0x123070u: goto label_123070;
        case 0x123074u: goto label_123074;
        case 0x123078u: goto label_123078;
        case 0x12307cu: goto label_12307c;
        case 0x123080u: goto label_123080;
        case 0x123084u: goto label_123084;
        case 0x123088u: goto label_123088;
        case 0x12308cu: goto label_12308c;
        case 0x123090u: goto label_123090;
        case 0x123094u: goto label_123094;
        case 0x123098u: goto label_123098;
        case 0x12309cu: goto label_12309c;
        case 0x1230a0u: goto label_1230a0;
        case 0x1230a4u: goto label_1230a4;
        case 0x1230a8u: goto label_1230a8;
        case 0x1230acu: goto label_1230ac;
        case 0x1230b0u: goto label_1230b0;
        case 0x1230b4u: goto label_1230b4;
        case 0x1230b8u: goto label_1230b8;
        case 0x1230bcu: goto label_1230bc;
        case 0x1230c0u: goto label_1230c0;
        case 0x1230c4u: goto label_1230c4;
        case 0x1230c8u: goto label_1230c8;
        case 0x1230ccu: goto label_1230cc;
        case 0x1230d0u: goto label_1230d0;
        case 0x1230d4u: goto label_1230d4;
        case 0x1230d8u: goto label_1230d8;
        case 0x1230dcu: goto label_1230dc;
        case 0x1230e0u: goto label_1230e0;
        case 0x1230e4u: goto label_1230e4;
        case 0x1230e8u: goto label_1230e8;
        case 0x1230ecu: goto label_1230ec;
        case 0x1230f0u: goto label_1230f0;
        case 0x1230f4u: goto label_1230f4;
        case 0x1230f8u: goto label_1230f8;
        case 0x1230fcu: goto label_1230fc;
        default: break;
    }

    ctx->pc = 0x122f80u;

label_122f80:
    // 0x122f80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x122f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_122f84:
    // 0x122f84: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x122f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_122f88:
    // 0x122f88: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x122f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_122f8c:
    // 0x122f8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x122f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_122f90:
    // 0x122f90: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x122f90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_122f94:
    // 0x122f94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x122f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_122f98:
    // 0x122f98: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x122f98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_122f9c:
    // 0x122f9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x122f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_122fa0:
    // 0x122fa0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x122fa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_122fa4:
    // 0x122fa4: 0x8c840030  lw          $a0, 0x30($a0)
    ctx->pc = 0x122fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
label_122fa8:
    // 0x122fa8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x122fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_122fac:
    // 0x122fac: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x122facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_122fb0:
    // 0x122fb0: 0x40f809  jalr        $v0
label_122fb4:
    if (ctx->pc == 0x122FB4u) {
        ctx->pc = 0x122FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122FB0u;
        // 0x122fb4: 0x24060048  addiu       $a2, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122FB8u;
        goto label_122fb8;
    }
    ctx->pc = 0x122FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x122FB8u);
        ctx->pc = 0x122FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122FB0u;
        // 0x122fb4: 0x24060048  addiu       $a2, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122FB0u, 0x122FB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x122FB8u;
label_122fb8:
    // 0x122fb8: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
label_122fbc:
    if (ctx->pc == 0x122FBCu) {
        ctx->pc = 0x122FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122FB8u;
        // 0x122fbc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122FC0u;
        goto label_122fc0;
    }
    ctx->pc = 0x122FB8u;
    {
        const bool branch_taken_0x122fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x122FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122FB8u;
        // 0x122fbc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122fb8) {
            ctx->pc = 0x1230E0u;
            goto label_1230e0;
        }
    }
    ctx->pc = 0x122FC0u;
label_122fc0:
    // 0x122fc0: 0x8e640030  lw          $a0, 0x30($s3)
    ctx->pc = 0x122fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_122fc4:
    // 0x122fc4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x122fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_122fc8:
    // 0x122fc8: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x122fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_122fcc:
    // 0x122fcc: 0x40f809  jalr        $v0
label_122fd0:
    if (ctx->pc == 0x122FD0u) {
        ctx->pc = 0x122FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122FCCu;
        // 0x122fd0: 0x240605a0  addiu       $a2, $zero, 0x5A0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122FD4u;
        goto label_122fd4;
    }
    ctx->pc = 0x122FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x122FD4u);
        ctx->pc = 0x122FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122FCCu;
        // 0x122fd0: 0x240605a0  addiu       $a2, $zero, 0x5A0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1440));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122FCCu, 0x122FD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x122FD4u;
label_122fd4:
    // 0x122fd4: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
label_122fd8:
    if (ctx->pc == 0x122FD8u) {
        ctx->pc = 0x122FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122FD4u;
        // 0x122fd8: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122FDCu;
        goto label_122fdc;
    }
    ctx->pc = 0x122FD4u;
    {
        const bool branch_taken_0x122fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x122FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122FD4u;
        // 0x122fd8: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122fd4) {
            ctx->pc = 0x123074u;
            goto label_123074;
        }
    }
    ctx->pc = 0x122FDCu;
label_122fdc:
    // 0x122fdc: 0x8e640030  lw          $a0, 0x30($s3)
    ctx->pc = 0x122fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_122fe0:
    // 0x122fe0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x122fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_122fe4:
    // 0x122fe4: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x122fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_122fe8:
    // 0x122fe8: 0x40f809  jalr        $v0
label_122fec:
    if (ctx->pc == 0x122FECu) {
        ctx->pc = 0x122FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122FE8u;
        // 0x122fec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122FF0u;
        goto label_122ff0;
    }
    ctx->pc = 0x122FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x122FF0u);
        ctx->pc = 0x122FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122FE8u;
        // 0x122fec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122FE8u, 0x122FF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x122FF0u;
label_122ff0:
    // 0x122ff0: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
label_122ff4:
    if (ctx->pc == 0x122FF4u) {
        ctx->pc = 0x122FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122FF0u;
        // 0x122ff4: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x122FF8u;
        goto label_122ff8;
    }
    ctx->pc = 0x122FF0u;
    {
        const bool branch_taken_0x122ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x122FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122FF0u;
        // 0x122ff4: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122ff0) {
            ctx->pc = 0x12308Cu;
            goto label_12308c;
        }
    }
    ctx->pc = 0x122FF8u;
label_122ff8:
    // 0x122ff8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x122ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_122ffc:
    // 0x122ffc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x122ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_123000:
    // 0x123000: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x123000u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_123004:
    // 0x123004: 0xae12003c  sw          $s2, 0x3C($s0)
    ctx->pc = 0x123004u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 18));
label_123008:
    // 0x123008: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x123008u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_12300c:
    // 0x12300c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x12300cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_123010:
    // 0x123010: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x123010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_123014:
    // 0x123014: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x123014u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_123018:
    // 0x123018: 0x14200026  bnez        $at, . + 4 + (0x26 << 2)
label_12301c:
    if (ctx->pc == 0x12301Cu) {
        ctx->pc = 0x123020u;
        goto label_123020;
    }
    ctx->pc = 0x123018u;
    {
        const bool branch_taken_0x123018 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x123018) {
            ctx->pc = 0x1230B4u;
            goto label_1230b4;
        }
    }
    ctx->pc = 0x123020u;
label_123020:
    // 0x123020: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x123020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_123024:
    // 0x123024: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x123024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_123028:
    // 0x123028: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
label_12302c:
    if (ctx->pc == 0x12302Cu) {
        ctx->pc = 0x123030u;
        goto label_123030;
    }
    ctx->pc = 0x123028u;
    {
        const bool branch_taken_0x123028 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x123028) {
            ctx->pc = 0x1230CCu;
            goto label_1230cc;
        }
    }
    ctx->pc = 0x123030u;
label_123030:
    // 0x123030: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x123030u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_123034:
    // 0x123034: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x123034u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_123038:
    // 0x123038: 0xfe000020  sd          $zero, 0x20($s0)
    ctx->pc = 0x123038u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 0));
label_12303c:
    // 0x12303c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x12303cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_123040:
    // 0x123040: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x123040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
label_123044:
    // 0x123044: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x123044u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_123048:
    // 0x123048: 0x8e02003c  lw          $v0, 0x3C($s0)
    ctx->pc = 0x123048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_12304c:
    // 0x12304c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_123050:
    if (ctx->pc == 0x123050u) {
        ctx->pc = 0x123054u;
        goto label_123054;
    }
    ctx->pc = 0x12304Cu;
    {
        const bool branch_taken_0x12304c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12304c) {
            ctx->pc = 0x12306Cu;
            goto label_12306c;
        }
    }
    ctx->pc = 0x123054u;
label_123054:
    // 0x123054: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x123054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_123058:
    // 0x123058: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x123058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12305c:
    // 0x12305c: 0x40f809  jalr        $v0
label_123060:
    if (ctx->pc == 0x123060u) {
        ctx->pc = 0x123060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12305Cu;
        // 0x123060: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x123064u;
        goto label_123064;
    }
    ctx->pc = 0x12305Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x123064u);
        ctx->pc = 0x123060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12305Cu;
        // 0x123060: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12305Cu, 0x123064u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x123064u;
label_123064:
    // 0x123064: 0xfe020040  sd          $v0, 0x40($s0)
    ctx->pc = 0x123064u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 2));
label_123068:
    // 0x123068: 0xfe620038  sd          $v0, 0x38($s3)
    ctx->pc = 0x123068u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 56), GPR_U64(ctx, 2));
label_12306c:
    // 0x12306c: 0x1000001c  b           . + 4 + (0x1C << 2)
label_123070:
    if (ctx->pc == 0x123070u) {
        ctx->pc = 0x123070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12306Cu;
        // 0x123070: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x123074u;
        goto label_123074;
    }
    ctx->pc = 0x12306Cu;
    {
        const bool branch_taken_0x12306c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12306Cu;
        // 0x123070: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12306c) {
            ctx->pc = 0x1230E0u;
            goto label_1230e0;
        }
    }
    ctx->pc = 0x123074u;
label_123074:
    // 0x123074: 0x8e640030  lw          $a0, 0x30($s3)
    ctx->pc = 0x123074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_123078:
    // 0x123078: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x123078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_12307c:
    // 0x12307c: 0x40f809  jalr        $v0
label_123080:
    if (ctx->pc == 0x123080u) {
        ctx->pc = 0x123080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12307Cu;
        // 0x123080: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x123084u;
        goto label_123084;
    }
    ctx->pc = 0x12307Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x123084u);
        ctx->pc = 0x123080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12307Cu;
        // 0x123080: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12307Cu, 0x123084u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x123084u;
label_123084:
    // 0x123084: 0x10000016  b           . + 4 + (0x16 << 2)
label_123088:
    if (ctx->pc == 0x123088u) {
        ctx->pc = 0x123088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123084u;
        // 0x123088: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12308Cu;
        goto label_12308c;
    }
    ctx->pc = 0x123084u;
    {
        const bool branch_taken_0x123084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123084u;
        // 0x123088: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123084) {
            ctx->pc = 0x1230E0u;
            goto label_1230e0;
        }
    }
    ctx->pc = 0x12308Cu;
label_12308c:
    // 0x12308c: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x12308cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_123090:
    // 0x123090: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x123090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_123094:
    // 0x123094: 0x40f809  jalr        $v0
label_123098:
    if (ctx->pc == 0x123098u) {
        ctx->pc = 0x123098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123094u;
        // 0x123098: 0x8e640030  lw          $a0, 0x30($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12309Cu;
        goto label_12309c;
    }
    ctx->pc = 0x123094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12309Cu);
        ctx->pc = 0x123098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123094u;
        // 0x123098: 0x8e640030  lw          $a0, 0x30($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123094u, 0x12309Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12309Cu;
label_12309c:
    // 0x12309c: 0x8e640030  lw          $a0, 0x30($s3)
    ctx->pc = 0x12309cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_1230a0:
    // 0x1230a0: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x1230a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_1230a4:
    // 0x1230a4: 0x40f809  jalr        $v0
label_1230a8:
    if (ctx->pc == 0x1230A8u) {
        ctx->pc = 0x1230A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1230A4u;
        // 0x1230a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1230ACu;
        goto label_1230ac;
    }
    ctx->pc = 0x1230A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1230ACu);
        ctx->pc = 0x1230A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1230A4u;
        // 0x1230a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1230A4u, 0x1230ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1230ACu;
label_1230ac:
    // 0x1230ac: 0x1000000c  b           . + 4 + (0xC << 2)
label_1230b0:
    if (ctx->pc == 0x1230B0u) {
        ctx->pc = 0x1230B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1230ACu;
        // 0x1230b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1230B4u;
        goto label_1230b4;
    }
    ctx->pc = 0x1230ACu;
    {
        const bool branch_taken_0x1230ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1230B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1230ACu;
        // 0x1230b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1230ac) {
            ctx->pc = 0x1230E0u;
            goto label_1230e0;
        }
    }
    ctx->pc = 0x1230B4u;
label_1230b4:
    // 0x1230b4: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x1230b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1230b8:
    // 0x1230b8: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x1230b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_1230bc:
    // 0x1230bc: 0x40f809  jalr        $v0
label_1230c0:
    if (ctx->pc == 0x1230C0u) {
        ctx->pc = 0x1230C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1230BCu;
        // 0x1230c0: 0x8e640030  lw          $a0, 0x30($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1230C4u;
        goto label_1230c4;
    }
    ctx->pc = 0x1230BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1230C4u);
        ctx->pc = 0x1230C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1230BCu;
        // 0x1230c0: 0x8e640030  lw          $a0, 0x30($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1230BCu, 0x1230C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1230C4u;
label_1230c4:
    // 0x1230c4: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
label_1230c8:
    if (ctx->pc == 0x1230C8u) {
        ctx->pc = 0x1230C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1230C4u;
        // 0x1230c8: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1230CCu;
        goto label_1230cc;
    }
    ctx->pc = 0x1230C4u;
    {
        const bool branch_taken_0x1230c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1230C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1230C4u;
        // 0x1230c8: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1230c4) {
            ctx->pc = 0x123024u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123024;
        }
    }
    ctx->pc = 0x1230CCu;
label_1230cc:
    // 0x1230cc: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1230ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1230d0:
    // 0x1230d0: 0xc048510  jal         func_121440
label_1230d4:
    if (ctx->pc == 0x1230D4u) {
        ctx->pc = 0x1230D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1230D0u;
        // 0x1230d4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1230D8u;
        goto label_1230d8;
    }
    ctx->pc = 0x1230D0u;
    SET_GPR_U32(ctx, 31, 0x1230D8u);
    ctx->pc = 0x1230D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1230D0u;
    // 0x1230d4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121440u, 0x1230D0u, 0x1230D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1230D8u;
label_1230d8:
    // 0x1230d8: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
label_1230dc:
    if (ctx->pc == 0x1230DCu) {
        ctx->pc = 0x1230DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1230D8u;
        // 0x1230dc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1230E0u;
        goto label_1230e0;
    }
    ctx->pc = 0x1230D8u;
    {
        const bool branch_taken_0x1230d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1230DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1230D8u;
        // 0x1230dc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1230d8) {
            ctx->pc = 0x123034u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123034;
        }
    }
    ctx->pc = 0x1230E0u;
label_1230e0:
    // 0x1230e0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1230e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1230e4:
    // 0x1230e4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1230e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1230e8:
    // 0x1230e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1230e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1230ec:
    // 0x1230ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1230ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1230f0:
    // 0x1230f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1230f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1230f4:
    // 0x1230f4: 0x3e00008  jr          $ra
label_1230f8:
    if (ctx->pc == 0x1230F8u) {
        ctx->pc = 0x1230F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1230F4u;
        // 0x1230f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1230FCu;
        goto label_1230fc;
    }
    ctx->pc = 0x1230F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1230F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1230F4u;
        // 0x1230f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1230F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1230FCu;
label_1230fc:
    // 0x1230fc: 0x0  nop
    ctx->pc = 0x1230fcu;
    // NOP
    ctx->pc = 0x123100u;
}
