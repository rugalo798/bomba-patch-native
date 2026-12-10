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

// Function: sub_001BA230
// Address: 0x1ba230 - 0x1ba440
void sub_001BA230_0x1ba230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA230_0x1ba230");
#endif

    switch (ctx->pc) {
        case 0x1ba270u: goto label_1ba270;
        case 0x1ba278u: goto label_1ba278;
        case 0x1ba280u: goto label_1ba280;
        case 0x1ba288u: goto label_1ba288;
        case 0x1ba290u: goto label_1ba290;
        case 0x1ba2a4u: goto label_1ba2a4;
        case 0x1ba2acu: goto label_1ba2ac;
        case 0x1ba2d0u: goto label_1ba2d0;
        case 0x1ba324u: goto label_1ba324;
        case 0x1ba364u: goto label_1ba364;
        case 0x1ba390u: goto label_1ba390;
        case 0x1ba398u: goto label_1ba398;
        case 0x1ba3b0u: goto label_1ba3b0;
        case 0x1ba3b8u: goto label_1ba3b8;
        case 0x1ba3d4u: goto label_1ba3d4;
        case 0x1ba3e0u: goto label_1ba3e0;
        case 0x1ba424u: goto label_1ba424;
        case 0x1ba42cu: goto label_1ba42c;
        default: break;
    }

    ctx->pc = 0x1ba230u;

    // 0x1ba230: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ba230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ba234: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ba234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ba238: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ba238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ba23c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ba23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ba240: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x1ba240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1ba244: 0x8c820078  lw          $v0, 0x78($a0)
    ctx->pc = 0x1ba244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 120)));
    // 0x1ba248: 0x8c900028  lw          $s0, 0x28($a0)
    ctx->pc = 0x1ba248u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1ba24c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ba24cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ba250: 0x286200ff  slti        $v0, $v1, 0xFF
    ctx->pc = 0x1ba250u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1ba254: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BA254u;
    {
        const bool branch_taken_0x1ba254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA254u;
        // 0x1ba258: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba254) {
            ctx->pc = 0x1BA260u;
            goto label_1ba260;
        }
    }
    ctx->pc = 0x1BA25Cu;
    // 0x1ba25c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1ba25cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1ba260:
    // 0x1ba260: 0xae23002c  sw          $v1, 0x2C($s1)
    ctx->pc = 0x1ba260u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
    // 0x1ba264: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x1ba264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x1ba268: 0xc0736c4  jal         func_1CDB10
    ctx->pc = 0x1BA268u;
    SET_GPR_U32(ctx, 31, 0x1BA270u);
    ctx->pc = 0x1BA26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA268u;
    // 0x1ba26c: 0x306500ff  andi        $a1, $v1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB10u, 0x1BA268u, 0x1BA270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA270u;
label_1ba270:
    // 0x1ba270: 0xc05355c  jal         func_14D570
    ctx->pc = 0x1BA270u;
    SET_GPR_U32(ctx, 31, 0x1BA278u);
    ctx->pc = 0x14D570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D570u, 0x1BA270u, 0x1BA278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA278u;
label_1ba278:
    // 0x1ba278: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x1BA278u;
    {
        const bool branch_taken_0x1ba278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba278) {
            ctx->pc = 0x1BA3B8u;
            goto label_1ba3b8;
        }
    }
    ctx->pc = 0x1BA280u;
label_1ba280:
    // 0x1ba280: 0xc06ee90  jal         func_1BBA40
    ctx->pc = 0x1BA280u;
    SET_GPR_U32(ctx, 31, 0x1BA288u);
    ctx->pc = 0x1BBA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBA40u, 0x1BA280u, 0x1BA288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA288u;
label_1ba288:
    // 0x1ba288: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x1BA288u;
    {
        const bool branch_taken_0x1ba288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba288) {
            ctx->pc = 0x1BA3D4u;
            goto label_1ba3d4;
        }
    }
    ctx->pc = 0x1BA290u;
label_1ba290:
    // 0x1ba290: 0x92240088  lbu         $a0, 0x88($s1)
    ctx->pc = 0x1ba290u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 136)));
    // 0x1ba294: 0x417bc  dsll32      $v0, $a0, 30
    ctx->pc = 0x1ba294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 30));
    // 0x1ba298: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x1ba298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x1ba29c: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x1BA29Cu;
    {
        const bool branch_taken_0x1ba29c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba29c) {
            ctx->pc = 0x1BA3E0u;
            goto label_1ba3e0;
        }
    }
    ctx->pc = 0x1BA2A4u;
label_1ba2a4:
    // 0x1ba2a4: 0xc0d48c4  jal         func_352310
    ctx->pc = 0x1BA2A4u;
    SET_GPR_U32(ctx, 31, 0x1BA2ACu);
    ctx->pc = 0x1BA2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA2A4u;
    // 0x1ba2a8: 0xae300028  sw          $s0, 0x28($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x352310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352310u, 0x1BA2A4u, 0x1BA2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA2ACu;
label_1ba2ac:
    // 0x1ba2ac: 0x8e300044  lw          $s0, 0x44($s1)
    ctx->pc = 0x1ba2acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x1ba2b0: 0x1200005e  beqz        $s0, . + 4 + (0x5E << 2)
    ctx->pc = 0x1BA2B0u;
    {
        const bool branch_taken_0x1ba2b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba2b0) {
            ctx->pc = 0x1BA42Cu;
            goto label_1ba42c;
        }
    }
    ctx->pc = 0x1BA2B8u;
    // 0x1ba2b8: 0x92220050  lbu         $v0, 0x50($s1)
    ctx->pc = 0x1ba2b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x1ba2bc: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BA2BCu;
    {
        const bool branch_taken_0x1ba2bc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1ba2bc) {
            ctx->pc = 0x1BA2D0u;
            goto label_1ba2d0;
        }
    }
    ctx->pc = 0x1BA2C4u;
    // 0x1ba2c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ba2c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ba2c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1BA2C8u;
    {
        const bool branch_taken_0x1ba2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA2C8u;
        // 0x1ba2cc: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba2c8) {
            ctx->pc = 0x1BA2ECu;
            goto label_1ba2ec;
        }
    }
    ctx->pc = 0x1BA2D0u;
label_1ba2d0:
    // 0x1ba2d0: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1ba2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1ba2d4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ba2d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ba2d8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1ba2d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1ba2dc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ba2dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ba2e0: 0x0  nop
    ctx->pc = 0x1ba2e0u;
    // NOP
    // 0x1ba2e4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1ba2e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ba2e8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1ba2e8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1ba2ec:
    // 0x1ba2ec: 0x3c02424c  lui         $v0, 0x424C
    ctx->pc = 0x1ba2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16972 << 16));
    // 0x1ba2f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ba2f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ba2f4: 0x0  nop
    ctx->pc = 0x1ba2f4u;
    // NOP
    // 0x1ba2f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1ba2f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ba2fc: 0x45010026  bc1t        . + 4 + (0x26 << 2)
    ctx->pc = 0x1BA2FCu;
    {
        const bool branch_taken_0x1ba2fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ba2fc) {
            ctx->pc = 0x1BA398u;
            goto label_1ba398;
        }
    }
    ctx->pc = 0x1BA304u;
    // 0x1ba304: 0xc621004c  lwc1        $f1, 0x4C($s1)
    ctx->pc = 0x1ba304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ba308: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1ba308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1ba30c: 0x344240de  ori         $v0, $v0, 0x40DE
    ctx->pc = 0x1ba30cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16606);
    // 0x1ba310: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ba310u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ba314: 0x0  nop
    ctx->pc = 0x1ba314u;
    // NOP
    // 0x1ba318: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x1ba318u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ba31c: 0xc047466  jal         func_11D198
    ctx->pc = 0x1BA31Cu;
    SET_GPR_U32(ctx, 31, 0x1BA324u);
    ctx->pc = 0x1BA320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA31Cu;
    // 0x1ba320: 0xe62c004c  swc1        $f12, 0x4C($s1) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 76), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x1BA31Cu, 0x1BA324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA324u;
label_1ba324:
    // 0x1ba324: 0x3c0242cc  lui         $v0, 0x42CC
    ctx->pc = 0x1ba324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17100 << 16));
    // 0x1ba328: 0x3c034319  lui         $v1, 0x4319
    ctx->pc = 0x1ba328u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17177 << 16));
    // 0x1ba32c: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x1ba32cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1ba330: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1ba330u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1ba334: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1ba334u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ba338: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1ba338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x1ba33c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ba33cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ba340: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x1ba340u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x1ba344: 0x4600201c  madd.s      $f0, $f4, $f0
    ctx->pc = 0x1ba344u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[0]));
    // 0x1ba348: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1ba348u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ba34c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1BA34Cu;
    {
        const bool branch_taken_0x1ba34c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ba34c) {
            ctx->pc = 0x1BA364u;
            goto label_1ba364;
        }
    }
    ctx->pc = 0x1BA354u;
    // 0x1ba354: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ba354u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ba358: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1ba358u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1ba35c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1BA35Cu;
    {
        const bool branch_taken_0x1ba35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA35Cu;
        // 0x1ba360: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba35c) {
            ctx->pc = 0x1BA380u;
            goto label_1ba380;
        }
    }
    ctx->pc = 0x1BA364u;
label_1ba364:
    // 0x1ba364: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1ba364u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1ba368: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1ba368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1ba36c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ba36cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ba370: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1ba370u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1ba374: 0x0  nop
    ctx->pc = 0x1ba374u;
    // NOP
    // 0x1ba378: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1ba378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1ba37c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ba37cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1ba380:
    // 0x1ba380: 0xa2230050  sb          $v1, 0x50($s1)
    ctx->pc = 0x1ba380u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 80), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ba384: 0x92250050  lbu         $a1, 0x50($s1)
    ctx->pc = 0x1ba384u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x1ba388: 0xc075644  jal         func_1D5910
    ctx->pc = 0x1BA388u;
    SET_GPR_U32(ctx, 31, 0x1BA390u);
    ctx->pc = 0x1BA38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA388u;
    // 0x1ba38c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5910u, 0x1BA388u, 0x1BA390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA390u;
label_1ba390:
    // 0x1ba390: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1BA390u;
    {
        const bool branch_taken_0x1ba390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba390) {
            ctx->pc = 0x1BA3B0u;
            goto label_1ba3b0;
        }
    }
    ctx->pc = 0x1BA398u;
label_1ba398:
    // 0x1ba398: 0x92220050  lbu         $v0, 0x50($s1)
    ctx->pc = 0x1ba398u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x1ba39c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ba39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ba3a0: 0xa2220050  sb          $v0, 0x50($s1)
    ctx->pc = 0x1ba3a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 80), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ba3a4: 0x92250050  lbu         $a1, 0x50($s1)
    ctx->pc = 0x1ba3a4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x1ba3a8: 0xc075644  jal         func_1D5910
    ctx->pc = 0x1BA3A8u;
    SET_GPR_U32(ctx, 31, 0x1BA3B0u);
    ctx->pc = 0x1BA3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA3A8u;
    // 0x1ba3ac: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5910u, 0x1BA3A8u, 0x1BA3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA3B0u;
label_1ba3b0:
    // 0x1ba3b0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1BA3B0u;
    {
        const bool branch_taken_0x1ba3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA3B0u;
        // 0x1ba3b4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba3b0) {
            ctx->pc = 0x1BA430u;
            goto label_1ba430;
        }
    }
    ctx->pc = 0x1BA3B8u;
label_1ba3b8:
    // 0x1ba3b8: 0x92240088  lbu         $a0, 0x88($s1)
    ctx->pc = 0x1ba3b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 136)));
    // 0x1ba3bc: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x1ba3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1ba3c0: 0x64030002  daddiu      $v1, $zero, 0x2
    ctx->pc = 0x1ba3c0u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x1ba3c4: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1ba3c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1ba3c8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ba3c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ba3cc: 0x1000ffac  b           . + 4 + (-0x54 << 2)
    ctx->pc = 0x1BA3CCu;
    {
        const bool branch_taken_0x1ba3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA3CCu;
        // 0x1ba3d0: 0xa2220088  sb          $v0, 0x88($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 136), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba3cc) {
            ctx->pc = 0x1BA280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba280;
        }
    }
    ctx->pc = 0x1BA3D4u;
label_1ba3d4:
    // 0x1ba3d4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1ba3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ba3d8: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x1BA3D8u;
    {
        const bool branch_taken_0x1ba3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA3D8u;
        // 0x1ba3dc: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba3d8) {
            ctx->pc = 0x1BA290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba290;
        }
    }
    ctx->pc = 0x1BA3E0u;
label_1ba3e0:
    // 0x1ba3e0: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x1ba3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1ba3e4: 0x30030001  andi        $v1, $zero, 0x1
    ctx->pc = 0x1ba3e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x1ba3e8: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1ba3e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1ba3ec: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ba3ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ba3f0: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1ba3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ba3f4: 0xa2220088  sb          $v0, 0x88($s1)
    ctx->pc = 0x1ba3f4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 136), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ba3f8: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x1ba3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1ba3fc: 0x92260088  lbu         $a2, 0x88($s1)
    ctx->pc = 0x1ba3fcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 136)));
    // 0x1ba400: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1ba400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ba404: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x1ba404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x1ba408: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1ba408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1ba40c: 0xa2230088  sb          $v1, 0x88($s1)
    ctx->pc = 0x1ba40cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 136), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ba410: 0xae20007c  sw          $zero, 0x7C($s1)
    ctx->pc = 0x1ba410u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 0));
    // 0x1ba414: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x1ba414u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    // 0x1ba418: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x1ba418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x1ba41c: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1BA41Cu;
    SET_GPR_U32(ctx, 31, 0x1BA424u);
    ctx->pc = 0x1BA420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA41Cu;
    // 0x1ba420: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1BA41Cu, 0x1BA424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA424u;
label_1ba424:
    // 0x1ba424: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x1BA424u;
    {
        const bool branch_taken_0x1ba424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba424) {
            ctx->pc = 0x1BA2A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba2a4;
        }
    }
    ctx->pc = 0x1BA42Cu;
label_1ba42c:
    // 0x1ba42c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ba42cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1ba430:
    // 0x1ba430: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ba430u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ba434: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ba434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ba438: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA438u;
        // 0x1ba43c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA440u;
}
