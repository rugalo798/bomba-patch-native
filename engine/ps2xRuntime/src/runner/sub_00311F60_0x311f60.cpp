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

// Function: sub_00311F60
// Address: 0x311f60 - 0x312420
void sub_00311F60_0x311f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00311F60_0x311f60");
#endif

    switch (ctx->pc) {
        case 0x311f98u: goto label_311f98;
        case 0x311fa8u: goto label_311fa8;
        case 0x311fc0u: goto label_311fc0;
        case 0x311fecu: goto label_311fec;
        case 0x312014u: goto label_312014;
        case 0x312024u: goto label_312024;
        case 0x312030u: goto label_312030;
        case 0x31204cu: goto label_31204c;
        case 0x31207cu: goto label_31207c;
        case 0x3120b0u: goto label_3120b0;
        case 0x3120e4u: goto label_3120e4;
        case 0x3120ecu: goto label_3120ec;
        case 0x312108u: goto label_312108;
        case 0x312148u: goto label_312148;
        case 0x312170u: goto label_312170;
        case 0x31217cu: goto label_31217c;
        case 0x312194u: goto label_312194;
        case 0x3121a4u: goto label_3121a4;
        case 0x3121b8u: goto label_3121b8;
        case 0x3121f8u: goto label_3121f8;
        case 0x312228u: goto label_312228;
        case 0x312234u: goto label_312234;
        case 0x312250u: goto label_312250;
        case 0x312264u: goto label_312264;
        case 0x312274u: goto label_312274;
        case 0x312280u: goto label_312280;
        case 0x3122b4u: goto label_3122b4;
        case 0x3122c0u: goto label_3122c0;
        case 0x3122d8u: goto label_3122d8;
        case 0x3122e8u: goto label_3122e8;
        case 0x3122f4u: goto label_3122f4;
        case 0x3122fcu: goto label_3122fc;
        case 0x312308u: goto label_312308;
        case 0x312318u: goto label_312318;
        case 0x31233cu: goto label_31233c;
        case 0x31234cu: goto label_31234c;
        case 0x31236cu: goto label_31236c;
        case 0x312374u: goto label_312374;
        case 0x312384u: goto label_312384;
        case 0x31238cu: goto label_31238c;
        case 0x3123c0u: goto label_3123c0;
        case 0x3123e4u: goto label_3123e4;
        default: break;
    }

    ctx->pc = 0x311f60u;

    // 0x311f60: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x311f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x311f64: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x311f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x311f68: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x311f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x311f6c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x311f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x311f70: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x311f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x311f74: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x311f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x311f78: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x311f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x311f7c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x311f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x311f80: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x311f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x311f84: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x311f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x311f88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x311f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x311f8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x311f8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311f90: 0xc0c5c78  jal         func_3171E0
    ctx->pc = 0x311F90u;
    SET_GPR_U32(ctx, 31, 0x311F98u);
    ctx->pc = 0x311F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311F90u;
    // 0x311f94: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171E0u, 0x311F90u, 0x311F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311F98u;
label_311f98:
    // 0x311f98: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x311F98u;
    {
        const bool branch_taken_0x311f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x311f98) {
            ctx->pc = 0x311F9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311F98u;
            // 0x311f9c: 0x8e30003c  lw          $s0, 0x3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311FA8u;
            goto label_311fa8;
        }
    }
    ctx->pc = 0x311FA0u;
    // 0x311fa0: 0x10000110  b           . + 4 + (0x110 << 2)
    ctx->pc = 0x311FA0u;
    {
        const bool branch_taken_0x311fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311FA0u;
        // 0x311fa4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311fa0) {
            ctx->pc = 0x3123E4u;
            goto label_3123e4;
        }
    }
    ctx->pc = 0x311FA8u;
label_311fa8:
    // 0x311fa8: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x311fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x311fac: 0x92040078  lbu         $a0, 0x78($s0)
    ctx->pc = 0x311facu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x311fb0: 0x26140074  addiu       $s4, $s0, 0x74
    ctx->pc = 0x311fb0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    // 0x311fb4: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x311fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x311fb8: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x311FB8u;
    SET_GPR_U32(ctx, 31, 0x311FC0u);
    ctx->pc = 0x311FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311FB8u;
    // 0x311fbc: 0x26930020  addiu       $s3, $s4, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x311FB8u, 0x311FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311FC0u;
label_311fc0:
    // 0x311fc0: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x311fc0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x311fc4: 0x151880  sll         $v1, $s5, 2
    ctx->pc = 0x311fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x311fc8: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x311fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x311fcc: 0x8c83030c  lw          $v1, 0x30C($a0)
    ctx->pc = 0x311fccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 780)));
    // 0x311fd0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x311fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x311fd4: 0xac83030c  sw          $v1, 0x30C($a0)
    ctx->pc = 0x311fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 780), GPR_U32(ctx, 3));
    // 0x311fd8: 0xa202000e  sb          $v0, 0xE($s0)
    ctx->pc = 0x311fd8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 2));
    // 0x311fdc: 0x92920004  lbu         $s2, 0x4($s4)
    ctx->pc = 0x311fdcu;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x311fe0: 0x9202003c  lbu         $v0, 0x3C($s0)
    ctx->pc = 0x311fe0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x311fe4: 0x545200c5  bnel        $v0, $s2, . + 4 + (0xC5 << 2)
    ctx->pc = 0x311FE4u;
    {
        const bool branch_taken_0x311fe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x311fe4) {
            ctx->pc = 0x311FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311FE4u;
            // 0x311fe8: 0x2604003d  addiu       $a0, $s0, 0x3D (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 61));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3122FCu;
            goto label_3122fc;
        }
    }
    ctx->pc = 0x311FECu;
label_311fec:
    // 0x311fec: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x311fecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x311ff0: 0x9202003d  lbu         $v0, 0x3D($s0)
    ctx->pc = 0x311ff0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 61)));
    // 0x311ff4: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x311FF4u;
    {
        const bool branch_taken_0x311ff4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x311ff4) {
            ctx->pc = 0x311FF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311FF4u;
            // 0x311ff8: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312008u;
            goto label_312008;
        }
    }
    ctx->pc = 0x311FFCu;
    // 0x311ffc: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x311ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x312000: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x312000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x312004: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x312004u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
label_312008:
    // 0x312008: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x312008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31200c: 0xc0c4734  jal         func_311CD0
    ctx->pc = 0x31200Cu;
    SET_GPR_U32(ctx, 31, 0x312014u);
    ctx->pc = 0x312010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31200Cu;
    // 0x312010: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311CD0u, 0x31200Cu, 0x312014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312014u;
label_312014:
    // 0x312014: 0x92860004  lbu         $a2, 0x4($s4)
    ctx->pc = 0x312014u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x312018: 0x27a400fc  addiu       $a0, $sp, 0xFC
    ctx->pc = 0x312018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x31201c: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x31201Cu;
    SET_GPR_U32(ctx, 31, 0x312024u);
    ctx->pc = 0x312020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31201Cu;
    // 0x312020: 0x27a500f8  addiu       $a1, $sp, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x31201Cu, 0x312024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312024u;
label_312024:
    // 0x312024: 0x96640006  lhu         $a0, 0x6($s3)
    ctx->pc = 0x312024u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x312028: 0xc0c38d8  jal         func_30E360
    ctx->pc = 0x312028u;
    SET_GPR_U32(ctx, 31, 0x312030u);
    ctx->pc = 0x31202Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312028u;
    // 0x31202c: 0x27a500f4  addiu       $a1, $sp, 0xF4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30E360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30E360u, 0x312028u, 0x312030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312030u;
label_312030:
    // 0x312030: 0xc7a100fc  lwc1        $f1, 0xFC($sp)
    ctx->pc = 0x312030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x312034: 0x3c024570  lui         $v0, 0x4570
    ctx->pc = 0x312034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17776 << 16));
    // 0x312038: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x312038u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31203c: 0x0  nop
    ctx->pc = 0x31203cu;
    // NOP
    // 0x312040: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x312040u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x312044: 0x450200cf  bc1fl       . + 4 + (0xCF << 2)
    ctx->pc = 0x312044u;
    {
        const bool branch_taken_0x312044 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x312044) {
            ctx->pc = 0x312048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312044u;
            // 0x312048: 0x92840004  lbu         $a0, 0x4($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312384u;
            goto label_312384;
        }
    }
    ctx->pc = 0x31204Cu;
label_31204c:
    // 0x31204c: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x31204cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x312050: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x312050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x312054: 0x2c41000d  sltiu       $at, $v0, 0xD
    ctx->pc = 0x312054u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x312058: 0x1020002b  beqz        $at, . + 4 + (0x2B << 2)
    ctx->pc = 0x312058u;
    {
        const bool branch_taken_0x312058 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x312058) {
            ctx->pc = 0x312108u;
            goto label_312108;
        }
    }
    ctx->pc = 0x312060u;
    // 0x312060: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x312060u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x312064: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x312064u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x312068: 0x24632840  addiu       $v1, $v1, 0x2840
    ctx->pc = 0x312068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10304));
    // 0x31206c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x31206cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x312070: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x312070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x312074: 0x400008  jr          $v0
    ctx->pc = 0x312074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x31207Cu: goto label_31207c;
            case 0x3120B0u: goto label_3120b0;
            case 0x3120E4u: goto label_3120e4;
            case 0x3120ECu: goto label_3120ec;
            case 0x312108u: goto label_312108;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312074u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x31207Cu;
label_31207c:
    // 0x31207c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x31207cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x312080: 0x3c170031  lui         $s7, 0x31
    ctx->pc = 0x312080u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)49 << 16));
    // 0x312084: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x312084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x312088: 0x3c160031  lui         $s6, 0x31
    ctx->pc = 0x312088u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)49 << 16));
    // 0x31208c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x31208cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x312090: 0x26f7d7e0  addiu       $s7, $s7, -0x2820
    ctx->pc = 0x312090u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294957024));
    // 0x312094: 0x3442000d  ori         $v0, $v0, 0xD
    ctx->pc = 0x312094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
    // 0x312098: 0x26d6d240  addiu       $s6, $s6, -0x2DC0
    ctx->pc = 0x312098u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294955584));
    // 0x31209c: 0x24140004  addiu       $s4, $zero, 0x4
    ctx->pc = 0x31209cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3120a0: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x3120a0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3120a4: 0x2415000c  addiu       $s5, $zero, 0xC
    ctx->pc = 0x3120a4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3120a8: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x3120A8u;
    {
        const bool branch_taken_0x3120a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3120ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3120A8u;
        // 0x3120ac: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3120a8) {
            ctx->pc = 0x312234u;
            goto label_312234;
        }
    }
    ctx->pc = 0x3120B0u;
label_3120b0:
    // 0x3120b0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x3120b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x3120b4: 0x3c170031  lui         $s7, 0x31
    ctx->pc = 0x3120b4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)49 << 16));
    // 0x3120b8: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x3120b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x3120bc: 0x3c160031  lui         $s6, 0x31
    ctx->pc = 0x3120bcu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)49 << 16));
    // 0x3120c0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x3120c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x3120c4: 0x26f7feb0  addiu       $s7, $s7, -0x150
    ctx->pc = 0x3120c4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294966960));
    // 0x3120c8: 0x3442000f  ori         $v0, $v0, 0xF
    ctx->pc = 0x3120c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
    // 0x3120cc: 0x26d6e5e0  addiu       $s6, $s6, -0x1A20
    ctx->pc = 0x3120ccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294960608));
    // 0x3120d0: 0x24140008  addiu       $s4, $zero, 0x8
    ctx->pc = 0x3120d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x3120d4: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x3120d4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3120d8: 0x2415000d  addiu       $s5, $zero, 0xD
    ctx->pc = 0x3120d8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x3120dc: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x3120DCu;
    {
        const bool branch_taken_0x3120dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3120E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3120DCu;
        // 0x3120e0: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3120dc) {
            ctx->pc = 0x312234u;
            goto label_312234;
        }
    }
    ctx->pc = 0x3120E4u;
label_3120e4:
    // 0x3120e4: 0x100000bf  b           . + 4 + (0xBF << 2)
    ctx->pc = 0x3120E4u;
    {
        const bool branch_taken_0x3120e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3120E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3120E4u;
        // 0x3120e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3120e4) {
            ctx->pc = 0x3123E4u;
            goto label_3123e4;
        }
    }
    ctx->pc = 0x3120ECu;
label_3120ec:
    // 0x3120ec: 0x3c170031  lui         $s7, 0x31
    ctx->pc = 0x3120ecu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)49 << 16));
    // 0x3120f0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x3120f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3120f4: 0x26f702b0  addiu       $s7, $s7, 0x2B0
    ctx->pc = 0x3120f4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 688));
    // 0x3120f8: 0x24140008  addiu       $s4, $zero, 0x8
    ctx->pc = 0x3120f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x3120fc: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x3120fcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312100: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x312100u;
    {
        const bool branch_taken_0x312100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312100u;
        // 0x312104: 0x2415000e  addiu       $s5, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312100) {
            ctx->pc = 0x312234u;
            goto label_312234;
        }
    }
    ctx->pc = 0x312108u;
label_312108:
    // 0x312108: 0x96640006  lhu         $a0, 0x6($s3)
    ctx->pc = 0x312108u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x31210c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x31210cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x312110: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x312110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x312114: 0x3c170031  lui         $s7, 0x31
    ctx->pc = 0x312114u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)49 << 16));
    // 0x312118: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x312118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x31211c: 0x3c160031  lui         $s6, 0x31
    ctx->pc = 0x31211cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)49 << 16));
    // 0x312120: 0x34420011  ori         $v0, $v0, 0x11
    ctx->pc = 0x312120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    // 0x312124: 0x24054000  addiu       $a1, $zero, 0x4000
    ctx->pc = 0x312124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x312128: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x312128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x31212c: 0x3406c000  ori         $a2, $zero, 0xC000
    ctx->pc = 0x31212cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    // 0x312130: 0x26f702b0  addiu       $s7, $s7, 0x2B0
    ctx->pc = 0x312130u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 688));
    // 0x312134: 0x26d6f6e0  addiu       $s6, $s6, -0x920
    ctx->pc = 0x312134u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294964960));
    // 0x312138: 0x24140008  addiu       $s4, $zero, 0x8
    ctx->pc = 0x312138u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x31213c: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x31213cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x312140: 0xc0c9550  jal         func_325540
    ctx->pc = 0x312140u;
    SET_GPR_U32(ctx, 31, 0x312148u);
    ctx->pc = 0x312144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312140u;
    // 0x312144: 0x2415000e  addiu       $s5, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325540u, 0x312140u, 0x312148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312148u;
label_312148:
    // 0x312148: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x312148u;
    {
        const bool branch_taken_0x312148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x312148) {
            ctx->pc = 0x312170u;
            goto label_312170;
        }
    }
    ctx->pc = 0x312150u;
    // 0x312150: 0xc7a100fc  lwc1        $f1, 0xFC($sp)
    ctx->pc = 0x312150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x312154: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x312154u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x312158: 0x0  nop
    ctx->pc = 0x312158u;
    // NOP
    // 0x31215c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x31215cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x312160: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x312160u;
    {
        const bool branch_taken_0x312160 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x312160) {
            ctx->pc = 0x312170u;
            goto label_312170;
        }
    }
    ctx->pc = 0x312168u;
    // 0x312168: 0xc0cd138  jal         func_3344E0
    ctx->pc = 0x312168u;
    SET_GPR_U32(ctx, 31, 0x312170u);
    ctx->pc = 0x31216Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312168u;
    // 0x31216c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3344E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3344E0u, 0x312168u, 0x312170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312170u;
label_312170:
    // 0x312170: 0xc7ad00f8  lwc1        $f13, 0xF8($sp)
    ctx->pc = 0x312170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x312174: 0xc0c90a4  jal         func_324290
    ctx->pc = 0x312174u;
    SET_GPR_U32(ctx, 31, 0x31217Cu);
    ctx->pc = 0x312178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312174u;
    // 0x312178: 0xc7ac00fc  lwc1        $f12, 0xFC($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324290u, 0x312174u, 0x31217Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31217Cu;
label_31217c:
    // 0x31217c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x31217Cu;
    {
        const bool branch_taken_0x31217c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31217c) {
            ctx->pc = 0x3121A4u;
            goto label_3121a4;
        }
    }
    ctx->pc = 0x312184u;
    // 0x312184: 0x96640006  lhu         $a0, 0x6($s3)
    ctx->pc = 0x312184u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x312188: 0x24054000  addiu       $a1, $zero, 0x4000
    ctx->pc = 0x312188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x31218c: 0xc0c9550  jal         func_325540
    ctx->pc = 0x31218Cu;
    SET_GPR_U32(ctx, 31, 0x312194u);
    ctx->pc = 0x312190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31218Cu;
    // 0x312190: 0x3406c000  ori         $a2, $zero, 0xC000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    ctx->in_delay_slot = false;
    ctx->pc = 0x325540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325540u, 0x31218Cu, 0x312194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312194u;
label_312194:
    // 0x312194: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x312194u;
    {
        const bool branch_taken_0x312194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x312194) {
            ctx->pc = 0x3121A4u;
            goto label_3121a4;
        }
    }
    ctx->pc = 0x31219Cu;
    // 0x31219c: 0xc0cd154  jal         func_334550
    ctx->pc = 0x31219Cu;
    SET_GPR_U32(ctx, 31, 0x3121A4u);
    ctx->pc = 0x3121A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31219Cu;
    // 0x3121a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334550u, 0x31219Cu, 0x3121A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3121A4u;
label_3121a4:
    // 0x3121a4: 0xc7b400fc  lwc1        $f20, 0xFC($sp)
    ctx->pc = 0x3121a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x3121a8: 0x96720006  lhu         $s2, 0x6($s3)
    ctx->pc = 0x3121a8u;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x3121ac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x3121acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x3121b0: 0xc0c706c  jal         func_31C1B0
    ctx->pc = 0x3121B0u;
    SET_GPR_U32(ctx, 31, 0x3121B8u);
    ctx->pc = 0x3121B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3121B0u;
    // 0x3121b4: 0x34440062  ori         $a0, $v0, 0x62 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)98);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C1B0u, 0x3121B0u, 0x3121B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3121B8u;
label_3121b8:
    // 0x3121b8: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x3121B8u;
    {
        const bool branch_taken_0x3121b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3121b8) {
            ctx->pc = 0x312234u;
            goto label_312234;
        }
    }
    ctx->pc = 0x3121C0u;
    // 0x3121c0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x3121c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3121c4: 0x0  nop
    ctx->pc = 0x3121c4u;
    // NOP
    // 0x3121c8: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x3121c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3121cc: 0x45010019  bc1t        . + 4 + (0x19 << 2)
    ctx->pc = 0x3121CCu;
    {
        const bool branch_taken_0x3121cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x3121cc) {
            ctx->pc = 0x312234u;
            goto label_312234;
        }
    }
    ctx->pc = 0x3121D4u;
    // 0x3121d4: 0x3c0245d0  lui         $v0, 0x45D0
    ctx->pc = 0x3121d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17872 << 16));
    // 0x3121d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3121d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3121dc: 0x0  nop
    ctx->pc = 0x3121dcu;
    // NOP
    // 0x3121e0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x3121e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3121e4: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x3121E4u;
    {
        const bool branch_taken_0x3121e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x3121e4) {
            ctx->pc = 0x312234u;
            goto label_312234;
        }
    }
    ctx->pc = 0x3121ECu;
    // 0x3121ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3121ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3121f0: 0xc0c38d8  jal         func_30E360
    ctx->pc = 0x3121F0u;
    SET_GPR_U32(ctx, 31, 0x3121F8u);
    ctx->pc = 0x3121F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3121F0u;
    // 0x3121f4: 0x27a500ec  addiu       $a1, $sp, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30E360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30E360u, 0x3121F0u, 0x3121F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3121F8u;
label_3121f8:
    // 0x3121f8: 0x8fa300ec  lw          $v1, 0xEC($sp)
    ctx->pc = 0x3121f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x3121fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3121fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x312200: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x312200u;
    {
        const bool branch_taken_0x312200 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x312200) {
            ctx->pc = 0x312234u;
            goto label_312234;
        }
    }
    ctx->pc = 0x312208u;
    // 0x312208: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x312208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x31220c: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x31220cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x312210: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x312210u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x312214: 0x24a5e6a0  addiu       $a1, $a1, -0x1960
    ctx->pc = 0x312214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960800));
    // 0x312218: 0x34440062  ori         $a0, $v0, 0x62
    ctx->pc = 0x312218u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)98);
    // 0x31221c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x31221cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x312220: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x312220u;
    SET_GPR_U32(ctx, 31, 0x312228u);
    ctx->pc = 0x312224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312220u;
    // 0x312224: 0x24e72810  addiu       $a3, $a3, 0x2810 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x312220u, 0x312228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312228u;
label_312228:
    // 0x312228: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x312228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31222c: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x31222Cu;
    SET_GPR_U32(ctx, 31, 0x312234u);
    ctx->pc = 0x312230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31222Cu;
    // 0x312230: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x31222Cu, 0x312234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312234u;
label_312234:
    // 0x312234: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x312234u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x312238: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x312238u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x31223c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x31223cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x312240: 0x24a5de40  addiu       $a1, $a1, -0x21C0
    ctx->pc = 0x312240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958656));
    // 0x312244: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x312244u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x312248: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x312248u;
    SET_GPR_U32(ctx, 31, 0x312250u);
    ctx->pc = 0x31224Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312248u;
    // 0x31224c: 0x24e72810  addiu       $a3, $a3, 0x2810 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x312248u, 0x312250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312250u;
label_312250:
    // 0x312250: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x312250u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312254: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x312254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312258: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x312258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31225c: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x31225Cu;
    SET_GPR_U32(ctx, 31, 0x312264u);
    ctx->pc = 0x312260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31225Cu;
    // 0x312260: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x31225Cu, 0x312264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312264u;
label_312264:
    // 0x312264: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x312264u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x312268: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x312268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31226c: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x31226Cu;
    SET_GPR_U32(ctx, 31, 0x312274u);
    ctx->pc = 0x312270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31226Cu;
    // 0x312270: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x31226Cu, 0x312274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312274u;
label_312274:
    // 0x312274: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x312274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312278: 0xc0c70e8  jal         func_31C3A0
    ctx->pc = 0x312278u;
    SET_GPR_U32(ctx, 31, 0x312280u);
    ctx->pc = 0x31227Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312278u;
    // 0x31227c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x312278u, 0x312280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312280u;
label_312280:
    // 0x312280: 0x13c0000f  beqz        $fp, . + 4 + (0xF << 2)
    ctx->pc = 0x312280u;
    {
        const bool branch_taken_0x312280 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x312280) {
            ctx->pc = 0x3122C0u;
            goto label_3122c0;
        }
    }
    ctx->pc = 0x312288u;
    // 0x312288: 0x9263000c  lbu         $v1, 0xC($s3)
    ctx->pc = 0x312288u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x31228c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x31228cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x312290: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x312290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x312294: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x312294u;
    {
        const bool branch_taken_0x312294 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x312294) {
            ctx->pc = 0x3122C0u;
            goto label_3122c0;
        }
    }
    ctx->pc = 0x31229Cu;
    // 0x31229c: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x31229cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3122a0: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3122a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x3122a4: 0x8fa600b0  lw          $a2, 0xB0($sp)
    ctx->pc = 0x3122a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3122a8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3122a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3122ac: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x3122ACu;
    SET_GPR_U32(ctx, 31, 0x3122B4u);
    ctx->pc = 0x3122B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3122ACu;
    // 0x3122b0: 0x24e72810  addiu       $a3, $a3, 0x2810 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x3122ACu, 0x3122B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3122B4u;
label_3122b4:
    // 0x3122b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3122b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3122b8: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x3122B8u;
    SET_GPR_U32(ctx, 31, 0x3122C0u);
    ctx->pc = 0x3122BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3122B8u;
    // 0x3122bc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x3122B8u, 0x3122C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3122C0u;
label_3122c0:
    // 0x3122c0: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3122c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x3122c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3122c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3122c8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x3122c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3122cc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3122ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3122d0: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x3122D0u;
    SET_GPR_U32(ctx, 31, 0x3122D8u);
    ctx->pc = 0x3122D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3122D0u;
    // 0x3122d4: 0x24e72810  addiu       $a3, $a3, 0x2810 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x3122D0u, 0x3122D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3122D8u;
label_3122d8:
    // 0x3122d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3122d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3122dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3122dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3122e0: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x3122E0u;
    SET_GPR_U32(ctx, 31, 0x3122E8u);
    ctx->pc = 0x3122E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3122E0u;
    // 0x3122e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x3122E0u, 0x3122E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3122E8u;
label_3122e8:
    // 0x3122e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3122e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3122ec: 0xc0c70e8  jal         func_31C3A0
    ctx->pc = 0x3122ECu;
    SET_GPR_U32(ctx, 31, 0x3122F4u);
    ctx->pc = 0x3122F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3122ECu;
    // 0x3122f0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x3122ECu, 0x3122F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3122F4u;
label_3122f4:
    // 0x3122f4: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x3122F4u;
    {
        const bool branch_taken_0x3122f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3122F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3122F4u;
        // 0x3122f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3122f4) {
            ctx->pc = 0x3123E4u;
            goto label_3123e4;
        }
    }
    ctx->pc = 0x3122FCu;
label_3122fc:
    // 0x3122fc: 0x2605003c  addiu       $a1, $s0, 0x3C
    ctx->pc = 0x3122fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x312300: 0xc06fb7e  jal         func_1BEDF8
    ctx->pc = 0x312300u;
    SET_GPR_U32(ctx, 31, 0x312308u);
    ctx->pc = 0x312304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312300u;
    // 0x312304: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDF8u, 0x312300u, 0x312308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312308u;
label_312308:
    // 0x312308: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x312308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x31230c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x31230cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312310: 0xc0bc9a8  jal         func_2F26A0
    ctx->pc = 0x312310u;
    SET_GPR_U32(ctx, 31, 0x312318u);
    ctx->pc = 0x312314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312310u;
    // 0x312314: 0xa212003c  sb          $s2, 0x3C($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F26A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F26A0u, 0x312310u, 0x312318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312318u;
label_312318:
    // 0x312318: 0xc7a100f0  lwc1        $f1, 0xF0($sp)
    ctx->pc = 0x312318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x31231c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x31231cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x312320: 0x0  nop
    ctx->pc = 0x312320u;
    // NOP
    // 0x312324: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x312324u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x312328: 0x4501ff30  bc1t        . + 4 + (-0xD0 << 2)
    ctx->pc = 0x312328u;
    {
        const bool branch_taken_0x312328 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x312328) {
            ctx->pc = 0x311FECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_311fec;
        }
    }
    ctx->pc = 0x312330u;
    // 0x312330: 0x9205003d  lbu         $a1, 0x3D($s0)
    ctx->pc = 0x312330u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 61)));
    // 0x312334: 0xc0c9344  jal         func_324D10
    ctx->pc = 0x312334u;
    SET_GPR_U32(ctx, 31, 0x31233Cu);
    ctx->pc = 0x312338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312334u;
    // 0x312338: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D10u, 0x312334u, 0x31233Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31233Cu;
label_31233c:
    // 0x31233c: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x31233Cu;
    {
        const bool branch_taken_0x31233c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31233c) {
            ctx->pc = 0x312340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31233Cu;
            // 0x312340: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31236Cu;
            goto label_31236c;
        }
    }
    ctx->pc = 0x312344u;
    // 0x312344: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x312344u;
    SET_GPR_U32(ctx, 31, 0x31234Cu);
    ctx->pc = 0x312348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312344u;
    // 0x312348: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x312344u, 0x31234Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31234Cu;
label_31234c:
    // 0x31234c: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x31234cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x312350: 0x90830049  lbu         $v1, 0x49($a0)
    ctx->pc = 0x312350u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 73)));
    // 0x312354: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x312354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x312358: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x312358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x31235c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x31235cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x312360: 0xa0830049  sb          $v1, 0x49($a0)
    ctx->pc = 0x312360u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 73), (uint8_t)GPR_U32(ctx, 3));
    // 0x312364: 0x1000ff21  b           . + 4 + (-0xDF << 2)
    ctx->pc = 0x312364u;
    {
        const bool branch_taken_0x312364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312364u;
        // 0x312368: 0xa0400049  sb          $zero, 0x49($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 73), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312364) {
            ctx->pc = 0x311FECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_311fec;
        }
    }
    ctx->pc = 0x31236Cu;
label_31236c:
    // 0x31236c: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x31236Cu;
    SET_GPR_U32(ctx, 31, 0x312374u);
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x31236Cu, 0x312374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312374u;
label_312374:
    // 0x312374: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x312374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x312378: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x312378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x31237c: 0x1000ff1b  b           . + 4 + (-0xE5 << 2)
    ctx->pc = 0x31237Cu;
    {
        const bool branch_taken_0x31237c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31237Cu;
        // 0x312380: 0xa0400049  sb          $zero, 0x49($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 73), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31237c) {
            ctx->pc = 0x311FECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_311fec;
        }
    }
    ctx->pc = 0x312384u;
label_312384:
    // 0x312384: 0xc0bc8f0  jal         func_2F23C0
    ctx->pc = 0x312384u;
    SET_GPR_U32(ctx, 31, 0x31238Cu);
    ctx->pc = 0x2F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F23C0u, 0x312384u, 0x31238Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31238Cu;
label_31238c:
    // 0x31238c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x31238cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x312390: 0x1444ff2e  bne         $v0, $a0, . + 4 + (-0xD2 << 2)
    ctx->pc = 0x312390u;
    {
        const bool branch_taken_0x312390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x312390) {
            ctx->pc = 0x31204Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31204c;
        }
    }
    ctx->pc = 0x312398u;
    // 0x312398: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x312398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x31239c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x31239cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3123a0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3123A0u;
    {
        const bool branch_taken_0x3123a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3123a0) {
            ctx->pc = 0x3123C0u;
            goto label_3123c0;
        }
    }
    ctx->pc = 0x3123A8u;
    // 0x3123a8: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3123A8u;
    {
        const bool branch_taken_0x3123a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x3123a8) {
            ctx->pc = 0x3123C0u;
            goto label_3123c0;
        }
    }
    ctx->pc = 0x3123B0u;
    // 0x3123b0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3123B0u;
    {
        const bool branch_taken_0x3123b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3123b0) {
            ctx->pc = 0x3123C0u;
            goto label_3123c0;
        }
    }
    ctx->pc = 0x3123B8u;
    // 0x3123b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3123B8u;
    {
        const bool branch_taken_0x3123b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3123BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3123B8u;
        // 0x3123bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3123b8) {
            ctx->pc = 0x3123C4u;
            goto label_3123c4;
        }
    }
    ctx->pc = 0x3123C0u;
label_3123c0:
    // 0x3123c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3123c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3123c4:
    // 0x3123c4: 0x1040ff21  beqz        $v0, . + 4 + (-0xDF << 2)
    ctx->pc = 0x3123C4u;
    {
        const bool branch_taken_0x3123c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3123c4) {
            ctx->pc = 0x31204Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31204c;
        }
    }
    ctx->pc = 0x3123CCu;
    // 0x3123cc: 0x151040  sll         $v0, $s5, 1
    ctx->pc = 0x3123ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x3123d0: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x3123d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x3123d4: 0x8462005c  lh          $v0, 0x5C($v1)
    ctx->pc = 0x3123d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 92)));
    // 0x3123d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3123d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3123dc: 0x1000ff1b  b           . + 4 + (-0xE5 << 2)
    ctx->pc = 0x3123DCu;
    {
        const bool branch_taken_0x3123dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3123E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3123DCu;
        // 0x3123e0: 0xa462005c  sh          $v0, 0x5C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 92), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3123dc) {
            ctx->pc = 0x31204Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31204c;
        }
    }
    ctx->pc = 0x3123E4u;
label_3123e4:
    // 0x3123e4: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x3123e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3123e8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x3123e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x3123ec: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x3123ecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3123f0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x3123f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3123f4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x3123f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3123f8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x3123f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3123fc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x3123fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x312400: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x312400u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x312404: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x312404u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x312408: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x312408u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31240c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31240cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x312410: 0x3e00008  jr          $ra
    ctx->pc = 0x312410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x312414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312410u;
        // 0x312414: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x312418u;
    // 0x312418: 0x0  nop
    ctx->pc = 0x312418u;
    // NOP
    // 0x31241c: 0x0  nop
    ctx->pc = 0x31241cu;
    // NOP
    ctx->pc = 0x312420u;
}
