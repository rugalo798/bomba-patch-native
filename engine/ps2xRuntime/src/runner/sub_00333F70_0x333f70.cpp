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

// Function: sub_00333F70
// Address: 0x333f70 - 0x3342b0
void sub_00333F70_0x333f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00333F70_0x333f70");
#endif

    switch (ctx->pc) {
        case 0x333fa0u: goto label_333fa0;
        case 0x333facu: goto label_333fac;
        case 0x333fb8u: goto label_333fb8;
        case 0x333fc0u: goto label_333fc0;
        case 0x333fc8u: goto label_333fc8;
        case 0x333ff4u: goto label_333ff4;
        case 0x334004u: goto label_334004;
        case 0x334020u: goto label_334020;
        case 0x334028u: goto label_334028;
        case 0x33403cu: goto label_33403c;
        case 0x334044u: goto label_334044;
        case 0x33404cu: goto label_33404c;
        case 0x334054u: goto label_334054;
        case 0x334060u: goto label_334060;
        case 0x334068u: goto label_334068;
        case 0x334070u: goto label_334070;
        case 0x334078u: goto label_334078;
        case 0x334084u: goto label_334084;
        case 0x334094u: goto label_334094;
        case 0x3340a4u: goto label_3340a4;
        case 0x3340acu: goto label_3340ac;
        case 0x3340b4u: goto label_3340b4;
        case 0x3340bcu: goto label_3340bc;
        case 0x3340e0u: goto label_3340e0;
        case 0x3340f4u: goto label_3340f4;
        case 0x334100u: goto label_334100;
        case 0x334118u: goto label_334118;
        case 0x334124u: goto label_334124;
        case 0x334130u: goto label_334130;
        case 0x334144u: goto label_334144;
        case 0x334180u: goto label_334180;
        case 0x3341b0u: goto label_3341b0;
        case 0x3341c0u: goto label_3341c0;
        case 0x3341d0u: goto label_3341d0;
        case 0x3341dcu: goto label_3341dc;
        case 0x33421cu: goto label_33421c;
        case 0x33422cu: goto label_33422c;
        case 0x334240u: goto label_334240;
        case 0x334250u: goto label_334250;
        case 0x334260u: goto label_334260;
        case 0x334270u: goto label_334270;
        case 0x334280u: goto label_334280;
        case 0x33428cu: goto label_33428c;
        default: break;
    }

    ctx->pc = 0x333f70u;

    // 0x333f70: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x333f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x333f74: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x333f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x333f78: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x333f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x333f7c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x333f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x333f80: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x333f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x333f84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x333f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x333f88: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x333f88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333f8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x333f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x333f90: 0x8c91003c  lw          $s1, 0x3C($a0)
    ctx->pc = 0x333f90u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x333f94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x333f94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333f98: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x333F98u;
    SET_GPR_U32(ctx, 31, 0x333FA0u);
    ctx->pc = 0x333F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333F98u;
    // 0x333f9c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x333F98u, 0x333FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333FA0u;
label_333fa0:
    // 0x333fa0: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x333fa0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x333fa4: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x333FA4u;
    SET_GPR_U32(ctx, 31, 0x333FACu);
    ctx->pc = 0x333FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333FA4u;
    // 0x333fa8: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x333FA4u, 0x333FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333FACu;
label_333fac:
    // 0x333fac: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x333facu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x333fb0: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x333FB0u;
    SET_GPR_U32(ctx, 31, 0x333FB8u);
    ctx->pc = 0x333FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333FB0u;
    // 0x333fb4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x333FB0u, 0x333FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333FB8u;
label_333fb8:
    // 0x333fb8: 0xc2e9034  jal         func_BA40D0
    ctx->pc = 0x333FB8u;
    SET_GPR_U32(ctx, 31, 0x333FC0u);
    ctx->pc = 0x333FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333FB8u;
    // 0x333fbc: 0x2429025  or          $s2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA40D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA40D0u, 0x333FB8u, 0x333FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333FC0u;
label_333fc0:
    // 0x333fc0: 0xc0bc978  jal         func_2F25E0
    ctx->pc = 0x333FC0u;
    SET_GPR_U32(ctx, 31, 0x333FC8u);
    ctx->pc = 0x333FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333FC0u;
    // 0x333fc4: 0x2429025  or          $s2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25E0u, 0x333FC0u, 0x333FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333FC8u;
label_333fc8:
    // 0x333fc8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x333fc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x333fcc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x333fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x333fd0: 0x2421025  or          $v0, $s2, $v0
    ctx->pc = 0x333fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x333fd4: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x333FD4u;
    {
        const bool branch_taken_0x333fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x333fd4) {
            ctx->pc = 0x333FD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x333FD4u;
            // 0x333fd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33403Cu;
            goto label_33403c;
        }
    }
    ctx->pc = 0x333FDCu;
    // 0x333fdc: 0x8e12003c  lw          $s2, 0x3C($s0)
    ctx->pc = 0x333fdcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x333fe0: 0x27a4008c  addiu       $a0, $sp, 0x8C
    ctx->pc = 0x333fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x333fe4: 0x27a50088  addiu       $a1, $sp, 0x88
    ctx->pc = 0x333fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x333fe8: 0x92460078  lbu         $a2, 0x78($s2)
    ctx->pc = 0x333fe8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 120)));
    // 0x333fec: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x333FECu;
    SET_GPR_U32(ctx, 31, 0x333FF4u);
    ctx->pc = 0x333FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333FECu;
    // 0x333ff0: 0x26510074  addiu       $s1, $s2, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x333FECu, 0x333FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333FF4u;
label_333ff4:
    // 0x333ff4: 0x92260020  lbu         $a2, 0x20($s1)
    ctx->pc = 0x333ff4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x333ff8: 0x27a40084  addiu       $a0, $sp, 0x84
    ctx->pc = 0x333ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x333ffc: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x333FFCu;
    SET_GPR_U32(ctx, 31, 0x334004u);
    ctx->pc = 0x334000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333FFCu;
    // 0x334000: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x333FFCu, 0x334004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334004u;
label_334004:
    // 0x334004: 0xc7a1008c  lwc1        $f1, 0x8C($sp)
    ctx->pc = 0x334004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x334008: 0x3c024440  lui         $v0, 0x4440
    ctx->pc = 0x334008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17472 << 16));
    // 0x33400c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x33400cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x334010: 0xc7ad0088  lwc1        $f13, 0x88($sp)
    ctx->pc = 0x334010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x334014: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x334014u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x334018: 0xc0c9060  jal         func_324180
    ctx->pc = 0x334018u;
    SET_GPR_U32(ctx, 31, 0x334020u);
    ctx->pc = 0x33401Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334018u;
    // 0x33401c: 0xe7ac008c  swc1        $f12, 0x8C($sp) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x334018u, 0x334020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334020u;
label_334020:
    // 0x334020: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x334020u;
    {
        const bool branch_taken_0x334020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x334020) {
            ctx->pc = 0x334024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334020u;
            // 0x334024: 0xc7ac008c  lwc1        $f12, 0x8C($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x33404Cu;
            goto label_33404c;
        }
    }
    ctx->pc = 0x334028u;
label_334028:
    // 0x334028: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x334028u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x33402c: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x33402Cu;
    {
        const bool branch_taken_0x33402c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33402c) {
            ctx->pc = 0x334030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33402Cu;
            // 0x334030: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334070u;
            goto label_334070;
        }
    }
    ctx->pc = 0x334034u;
    // 0x334034: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x334034u;
    {
        const bool branch_taken_0x334034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334034u;
        // 0x334038: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334034) {
            ctx->pc = 0x334290u;
            goto label_334290;
        }
    }
    ctx->pc = 0x33403Cu;
label_33403c:
    // 0x33403c: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x33403Cu;
    SET_GPR_U32(ctx, 31, 0x334044u);
    ctx->pc = 0x334040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33403Cu;
    // 0x334040: 0xa220000b  sb          $zero, 0xB($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x33403Cu, 0x334044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334044u;
label_334044:
    // 0x334044: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x334044u;
    {
        const bool branch_taken_0x334044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334044u;
        // 0x334048: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334044) {
            ctx->pc = 0x334290u;
            goto label_334290;
        }
    }
    ctx->pc = 0x33404Cu;
label_33404c:
    // 0x33404c: 0xc0c8fb4  jal         func_323ED0
    ctx->pc = 0x33404Cu;
    SET_GPR_U32(ctx, 31, 0x334054u);
    ctx->pc = 0x334050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33404Cu;
    // 0x334050: 0xc7ad0088  lwc1        $f13, 0x88($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x323ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323ED0u, 0x33404Cu, 0x334054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334054u;
label_334054:
    // 0x334054: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x334054u;
    {
        const bool branch_taken_0x334054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x334054) {
            ctx->pc = 0x334028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_334028;
        }
    }
    ctx->pc = 0x33405Cu;
    // 0x33405c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33405cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_334060:
    // 0x334060: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x334060u;
    SET_GPR_U32(ctx, 31, 0x334068u);
    ctx->pc = 0x334064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334060u;
    // 0x334064: 0xa240000b  sb          $zero, 0xB($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 11), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x334060u, 0x334068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334068u;
label_334068:
    // 0x334068: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x334068u;
    {
        const bool branch_taken_0x334068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33406Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334068u;
        // 0x33406c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334068) {
            ctx->pc = 0x334290u;
            goto label_334290;
        }
    }
    ctx->pc = 0x334070u;
label_334070:
    // 0x334070: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x334070u;
    SET_GPR_U32(ctx, 31, 0x334078u);
    ctx->pc = 0x334074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334070u;
    // 0x334074: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x334070u, 0x334078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334078u;
label_334078:
    // 0x334078: 0x92240004  lbu         $a0, 0x4($s1)
    ctx->pc = 0x334078u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x33407c: 0xc0c9344  jal         func_324D10
    ctx->pc = 0x33407Cu;
    SET_GPR_U32(ctx, 31, 0x334084u);
    ctx->pc = 0x334080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33407Cu;
    // 0x334080: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D10u, 0x33407Cu, 0x334084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334084u;
label_334084:
    // 0x334084: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x334084u;
    {
        const bool branch_taken_0x334084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x334084) {
            ctx->pc = 0x334088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334084u;
            // 0x334088: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3340A4u;
            goto label_3340a4;
        }
    }
    ctx->pc = 0x33408Cu;
    // 0x33408c: 0xc0c931c  jal         func_324C70
    ctx->pc = 0x33408Cu;
    SET_GPR_U32(ctx, 31, 0x334094u);
    ctx->pc = 0x334090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33408Cu;
    // 0x334090: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324C70u, 0x33408Cu, 0x334094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334094u;
label_334094:
    // 0x334094: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x334094u;
    {
        const bool branch_taken_0x334094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x334094) {
            ctx->pc = 0x334098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334094u;
            // 0x334098: 0x24040023  addiu       $a0, $zero, 0x23 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3340B4u;
            goto label_3340b4;
        }
    }
    ctx->pc = 0x33409Cu;
    // 0x33409c: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x33409Cu;
    {
        const bool branch_taken_0x33409c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3340A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33409Cu;
        // 0x3340a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33409c) {
            ctx->pc = 0x334290u;
            goto label_334290;
        }
    }
    ctx->pc = 0x3340A4u;
label_3340a4:
    // 0x3340a4: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x3340A4u;
    SET_GPR_U32(ctx, 31, 0x3340ACu);
    ctx->pc = 0x3340A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3340A4u;
    // 0x3340a8: 0xa240000b  sb          $zero, 0xB($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 11), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x3340A4u, 0x3340ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3340ACu;
label_3340ac:
    // 0x3340ac: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x3340ACu;
    {
        const bool branch_taken_0x3340ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3340B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3340ACu;
        // 0x3340b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3340ac) {
            ctx->pc = 0x334290u;
            goto label_334290;
        }
    }
    ctx->pc = 0x3340B4u;
label_3340b4:
    // 0x3340b4: 0xc0c706c  jal         func_31C1B0
    ctx->pc = 0x3340B4u;
    SET_GPR_U32(ctx, 31, 0x3340BCu);
    ctx->pc = 0x31C1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C1B0u, 0x3340B4u, 0x3340BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3340BCu;
label_3340bc:
    // 0x3340bc: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3340BCu;
    {
        const bool branch_taken_0x3340bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3340bc) {
            ctx->pc = 0x334100u;
            goto label_334100;
        }
    }
    ctx->pc = 0x3340C4u;
    // 0x3340c4: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x3340c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x3340c8: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3340c8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x3340cc: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x3340ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x3340d0: 0x24a53d70  addiu       $a1, $a1, 0x3D70
    ctx->pc = 0x3340d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15728));
    // 0x3340d4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3340d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3340d8: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x3340D8u;
    SET_GPR_U32(ctx, 31, 0x3340E0u);
    ctx->pc = 0x3340DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3340D8u;
    // 0x3340dc: 0x24e76cb8  addiu       $a3, $a3, 0x6CB8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x3340D8u, 0x3340E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3340E0u;
label_3340e0:
    // 0x3340e0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3340e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3340e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3340e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3340e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3340e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3340ec: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x3340ECu;
    SET_GPR_U32(ctx, 31, 0x3340F4u);
    ctx->pc = 0x3340F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3340ECu;
    // 0x3340f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x3340ECu, 0x3340F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3340F4u;
label_3340f4:
    // 0x3340f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3340f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3340f8: 0xc0c70e8  jal         func_31C3A0
    ctx->pc = 0x3340F8u;
    SET_GPR_U32(ctx, 31, 0x334100u);
    ctx->pc = 0x3340FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3340F8u;
    // 0x3340fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x3340F8u, 0x334100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334100u;
label_334100:
    // 0x334100: 0x96330026  lhu         $s3, 0x26($s1)
    ctx->pc = 0x334100u;
    SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 38)));
    // 0x334104: 0x27b40060  addiu       $s4, $sp, 0x60
    ctx->pc = 0x334104u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x334108: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33410c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x33410cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x334110: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x334110u;
    SET_GPR_U32(ctx, 31, 0x334118u);
    ctx->pc = 0x334114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334110u;
    // 0x334114: 0x27a6007c  addiu       $a2, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x334110u, 0x334118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334118u;
label_334118:
    // 0x334118: 0x92250004  lbu         $a1, 0x4($s1)
    ctx->pc = 0x334118u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x33411c: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x33411Cu;
    SET_GPR_U32(ctx, 31, 0x334124u);
    ctx->pc = 0x334120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33411Cu;
    // 0x334120: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x33411Cu, 0x334124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334124u;
label_334124:
    // 0x334124: 0xc7ad0080  lwc1        $f13, 0x80($sp)
    ctx->pc = 0x334124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x334128: 0xc0c8fb4  jal         func_323ED0
    ctx->pc = 0x334128u;
    SET_GPR_U32(ctx, 31, 0x334130u);
    ctx->pc = 0x33412Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334128u;
    // 0x33412c: 0xc7ac0084  lwc1        $f12, 0x84($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x323ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323ED0u, 0x334128u, 0x334130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334130u;
label_334130:
    // 0x334130: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x334130u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x334134: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334138: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x334138u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x33413c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33413Cu;
    SET_GPR_U32(ctx, 31, 0x334144u);
    ctx->pc = 0x334140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33413Cu;
    // 0x334140: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33413Cu, 0x334144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334144u;
label_334144:
    // 0x334144: 0xc7a10088  lwc1        $f1, 0x88($sp)
    ctx->pc = 0x334144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x334148: 0x3271ffff  andi        $s1, $s3, 0xFFFF
    ctx->pc = 0x334148u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x33414c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x33414cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x334150: 0x0  nop
    ctx->pc = 0x334150u;
    // NOP
    // 0x334154: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x334154u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x334158: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x334158u;
    {
        const bool branch_taken_0x334158 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x33415Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334158u;
        // 0x33415c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334158) {
            ctx->pc = 0x334164u;
            goto label_334164;
        }
    }
    ctx->pc = 0x334160u;
    // 0x334160: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x334160u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_334164:
    // 0x334164: 0x3402d001  ori         $v0, $zero, 0xD001
    ctx->pc = 0x334164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)53249);
    // 0x334168: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x334168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x33416c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x33416cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x334170: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x334170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x334174: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x334174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x334178: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334178u;
    SET_GPR_U32(ctx, 31, 0x334180u);
    ctx->pc = 0x33417Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334178u;
    // 0x33417c: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334178u, 0x334180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334180u;
label_334180:
    // 0x334180: 0xc7a10088  lwc1        $f1, 0x88($sp)
    ctx->pc = 0x334180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x334184: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x334184u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x334188: 0x0  nop
    ctx->pc = 0x334188u;
    // NOP
    // 0x33418c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x33418cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x334190: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x334190u;
    {
        const bool branch_taken_0x334190 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x334194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334190u;
        // 0x334194: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334190) {
            ctx->pc = 0x33419Cu;
            goto label_33419c;
        }
    }
    ctx->pc = 0x334198u;
    // 0x334198: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x334198u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33419c:
    // 0x33419c: 0x2a223000  slti        $v0, $s1, 0x3000
    ctx->pc = 0x33419cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)12288) ? 1 : 0);
    // 0x3341a0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x3341a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x3341a4: 0x623024  and         $a2, $v1, $v0
    ctx->pc = 0x3341a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x3341a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3341A8u;
    SET_GPR_U32(ctx, 31, 0x3341B0u);
    ctx->pc = 0x3341ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3341A8u;
    // 0x3341ac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3341A8u, 0x3341B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3341B0u;
label_3341b0:
    // 0x3341b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3341b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3341b4: 0x24055000  addiu       $a1, $zero, 0x5000
    ctx->pc = 0x3341b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20480));
    // 0x3341b8: 0xc0c9560  jal         func_325580
    ctx->pc = 0x3341B8u;
    SET_GPR_U32(ctx, 31, 0x3341C0u);
    ctx->pc = 0x3341BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3341B8u;
    // 0x3341bc: 0x3406b000  ori         $a2, $zero, 0xB000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45056);
    ctx->in_delay_slot = false;
    ctx->pc = 0x325580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325580u, 0x3341B8u, 0x3341C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3341C0u;
label_3341c0:
    // 0x3341c0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3341c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3341c4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x3341c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x3341c8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3341C8u;
    SET_GPR_U32(ctx, 31, 0x3341D0u);
    ctx->pc = 0x3341CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3341C8u;
    // 0x3341cc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3341C8u, 0x3341D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3341D0u;
label_3341d0:
    // 0x3341d0: 0xc7ad0088  lwc1        $f13, 0x88($sp)
    ctx->pc = 0x3341d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x3341d4: 0xc0c8fb4  jal         func_323ED0
    ctx->pc = 0x3341D4u;
    SET_GPR_U32(ctx, 31, 0x3341DCu);
    ctx->pc = 0x3341D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3341D4u;
    // 0x3341d8: 0xc7ac008c  lwc1        $f12, 0x8C($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x323ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323ED0u, 0x3341D4u, 0x3341DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3341DCu;
label_3341dc:
    // 0x3341dc: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3341dcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3341e0: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x3341E0u;
    {
        const bool branch_taken_0x3341e0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3341e0) {
            ctx->pc = 0x334210u;
            goto label_334210;
        }
    }
    ctx->pc = 0x3341E8u;
    // 0x3341e8: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x3341e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x3341ec: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x3341ecu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x3341f0: 0x3c024512  lui         $v0, 0x4512
    ctx->pc = 0x3341f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17682 << 16));
    // 0x3341f4: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x3341f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x3341f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3341f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3341fc: 0x0  nop
    ctx->pc = 0x3341fcu;
    // NOP
    // 0x334200: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x334200u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x334204: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x334204u;
    {
        const bool branch_taken_0x334204 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x334208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334204u;
        // 0x334208: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334204) {
            ctx->pc = 0x334210u;
            goto label_334210;
        }
    }
    ctx->pc = 0x33420Cu;
    // 0x33420c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x33420cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_334210:
    // 0x334210: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334214: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334214u;
    SET_GPR_U32(ctx, 31, 0x33421Cu);
    ctx->pc = 0x334218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334214u;
    // 0x334218: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334214u, 0x33421Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33421Cu;
label_33421c:
    // 0x33421c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x33421cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334220: 0x24040026  addiu       $a0, $zero, 0x26
    ctx->pc = 0x334220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x334224: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x334224u;
    SET_GPR_U32(ctx, 31, 0x33422Cu);
    ctx->pc = 0x334228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334224u;
    // 0x334228: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x334224u, 0x33422Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33422Cu;
label_33422c:
    // 0x33422c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x33422Cu;
    {
        const bool branch_taken_0x33422c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33422c) {
            ctx->pc = 0x334280u;
            goto label_334280;
        }
    }
    ctx->pc = 0x334234u;
    // 0x334234: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x334234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x334238: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x334238u;
    SET_GPR_U32(ctx, 31, 0x334240u);
    ctx->pc = 0x33423Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334238u;
    // 0x33423c: 0x34440011  ori         $a0, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x334238u, 0x334240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334240u;
label_334240:
    // 0x334240: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x334240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x334244: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x334244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x334248: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x334248u;
    SET_GPR_U32(ctx, 31, 0x334250u);
    ctx->pc = 0x33424Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334248u;
    // 0x33424c: 0x3444000b  ori         $a0, $v0, 0xB (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x334248u, 0x334250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334250u;
label_334250:
    // 0x334250: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x334250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x334254: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x334254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x334258: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x334258u;
    SET_GPR_U32(ctx, 31, 0x334260u);
    ctx->pc = 0x33425Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334258u;
    // 0x33425c: 0x3444000d  ori         $a0, $v0, 0xD (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x334258u, 0x334260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334260u;
label_334260:
    // 0x334260: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x334260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x334264: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x334264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x334268: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x334268u;
    SET_GPR_U32(ctx, 31, 0x334270u);
    ctx->pc = 0x33426Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334268u;
    // 0x33426c: 0x3444000f  ori         $a0, $v0, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x334268u, 0x334270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334270u;
label_334270:
    // 0x334270: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x334270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x334274: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x334274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x334278: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x334278u;
    SET_GPR_U32(ctx, 31, 0x334280u);
    ctx->pc = 0x33427Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334278u;
    // 0x33427c: 0x34440011  ori         $a0, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x334278u, 0x334280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334280u;
label_334280:
    // 0x334280: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x334280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334284: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x334284u;
    SET_GPR_U32(ctx, 31, 0x33428Cu);
    ctx->pc = 0x334288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334284u;
    // 0x334288: 0xa240000b  sb          $zero, 0xB($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 11), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x334284u, 0x33428Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33428Cu;
label_33428c:
    // 0x33428c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33428cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_334290:
    // 0x334290: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x334290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x334294: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x334294u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x334298: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x334298u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33429c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33429cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3342a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3342a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3342a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3342a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3342a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3342A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3342ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3342A8u;
        // 0x3342ac: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3342A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3342B0u;
}
