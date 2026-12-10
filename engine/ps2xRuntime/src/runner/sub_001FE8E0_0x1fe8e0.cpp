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

// Function: sub_001FE8E0
// Address: 0x1fe8e0 - 0x1fecd0
void sub_001FE8E0_0x1fe8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FE8E0_0x1fe8e0");
#endif

    switch (ctx->pc) {
        case 0x1fe90cu: goto label_1fe90c;
        case 0x1fe954u: goto label_1fe954;
        case 0x1fe994u: goto label_1fe994;
        case 0x1fea2cu: goto label_1fea2c;
        case 0x1fea34u: goto label_1fea34;
        case 0x1fea48u: goto label_1fea48;
        case 0x1fea50u: goto label_1fea50;
        case 0x1fea60u: goto label_1fea60;
        case 0x1fea7cu: goto label_1fea7c;
        case 0x1fea8cu: goto label_1fea8c;
        case 0x1fea94u: goto label_1fea94;
        case 0x1feaa4u: goto label_1feaa4;
        case 0x1fead8u: goto label_1fead8;
        case 0x1feae4u: goto label_1feae4;
        case 0x1feaf4u: goto label_1feaf4;
        case 0x1feb28u: goto label_1feb28;
        case 0x1feb34u: goto label_1feb34;
        case 0x1feb6cu: goto label_1feb6c;
        case 0x1febe0u: goto label_1febe0;
        case 0x1fec08u: goto label_1fec08;
        case 0x1fec4cu: goto label_1fec4c;
        case 0x1fec54u: goto label_1fec54;
        case 0x1fec5cu: goto label_1fec5c;
        case 0x1fec78u: goto label_1fec78;
        case 0x1fec80u: goto label_1fec80;
        case 0x1fecb8u: goto label_1fecb8;
        default: break;
    }

    ctx->pc = 0x1fe8e0u;

    // 0x1fe8e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1fe8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1fe8e4: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x1fe8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x1fe8e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1fe8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1fe8ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1fe8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1fe8f0: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1fe8f0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1fe8f4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1fe8f4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1fe8f8: 0x9450fc12  lhu         $s0, -0x3EE($v0)
    ctx->pc = 0x1fe8f8u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)FAST_READ16(0xC7FC12u));
    // 0x1fe8fc: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x1fe8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x1fe900: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x1fe900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x1fe904: 0xc262190  jal         func_988640
    ctx->pc = 0x1FE904u;
    SET_GPR_U32(ctx, 31, 0x1FE90Cu);
    ctx->pc = 0x1FE908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE904u;
    // 0x1fe908: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988640u, 0x1FE904u, 0x1FE90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE90Cu;
label_1fe90c:
    // 0x1fe90c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1fe90cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1fe910: 0x120300e9  beq         $s0, $v1, . + 4 + (0xE9 << 2)
    ctx->pc = 0x1FE910u;
    {
        const bool branch_taken_0x1fe910 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe910) {
            ctx->pc = 0x1FECB8u;
            goto label_1fecb8;
        }
    }
    ctx->pc = 0x1FE918u;
    // 0x1fe918: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1fe918u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1fe91c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1fe91cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fe920: 0x90642a50  lbu         $a0, 0x2A50($v1)
    ctx->pc = 0x1fe920u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x512A50u));
    // 0x1fe924: 0x1086004a  beq         $a0, $a2, . + 4 + (0x4A << 2)
    ctx->pc = 0x1FE924u;
    {
        const bool branch_taken_0x1fe924 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x1fe924) {
            ctx->pc = 0x1FEA50u;
            goto label_1fea50;
        }
    }
    ctx->pc = 0x1FE92Cu;
    // 0x1fe92c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1fe92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fe930: 0x10830047  beq         $a0, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x1FE930u;
    {
        const bool branch_taken_0x1fe930 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe930) {
            ctx->pc = 0x1FEA50u;
            goto label_1fea50;
        }
    }
    ctx->pc = 0x1FE938u;
    // 0x1fe938: 0x10800045  beqz        $a0, . + 4 + (0x45 << 2)
    ctx->pc = 0x1FE938u;
    {
        const bool branch_taken_0x1fe938 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe938) {
            ctx->pc = 0x1FEA50u;
            goto label_1fea50;
        }
    }
    ctx->pc = 0x1FE940u;
    // 0x1fe940: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1fe940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fe944: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FE944u;
    {
        const bool branch_taken_0x1fe944 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe944) {
            ctx->pc = 0x1FE954u;
            goto label_1fe954;
        }
    }
    ctx->pc = 0x1FE94Cu;
    // 0x1fe94c: 0x100000c1  b           . + 4 + (0xC1 << 2)
    ctx->pc = 0x1FE94Cu;
    {
        const bool branch_taken_0x1fe94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe94c) {
            ctx->pc = 0x1FEC54u;
            goto label_1fec54;
        }
    }
    ctx->pc = 0x1FE954u;
label_1fe954:
    // 0x1fe954: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1fe954u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1fe958: 0x24030354  addiu       $v1, $zero, 0x354
    ctx->pc = 0x1fe958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x1fe95c: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x1fe95cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1fe960: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x1fe960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x1fe964: 0x8f858190  lw          $a1, -0x7E70($gp)
    ctx->pc = 0x1fe964u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934928)));
    // 0x1fe968: 0x9043fbd9  lbu         $v1, -0x427($v0)
    ctx->pc = 0x1fe968u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC7FBD9u));
    // 0x1fe96c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1fe96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1fe970: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1fe970u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1fe974: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1fe974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1fe978: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1fe978u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1fe97c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1fe97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1fe980: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x1fe980u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1fe984: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FE984u;
    {
        const bool branch_taken_0x1fe984 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1fe984) {
            ctx->pc = 0x1FE994u;
            goto label_1fe994;
        }
    }
    ctx->pc = 0x1FE98Cu;
    // 0x1fe98c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FE98Cu;
    {
        const bool branch_taken_0x1fe98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe98c) {
            ctx->pc = 0x1FE998u;
            goto label_1fe998;
        }
    }
    ctx->pc = 0x1FE994u;
label_1fe994:
    // 0x1fe994: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x1fe994u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1fe998:
    // 0x1fe998: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fe998u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe99c: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x1fe99cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x1fe9a0: 0xc444fbdc  lwc1        $f4, -0x424($v0)
    ctx->pc = 0x1fe9a0u;
    { uint32_t bits = FAST_READ32(0xC7FBDCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1fe9a4: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1fe9a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fe9a8: 0x46041001  sub.s       $f0, $f2, $f4
    ctx->pc = 0x1fe9a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x1fe9ac: 0x46000145  abs.s       $f5, $f0
    ctx->pc = 0x1fe9acu;
    ctx->f[5] = FPU_ABS_S(ctx->f[0]);
    // 0x1fe9b0: 0x6163c  dsll32      $v0, $a2, 24
    ctx->pc = 0x1fe9b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 24));
    // 0x1fe9b4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1fe9b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1fe9b8: 0x3c054000  lui         $a1, 0x4000
    ctx->pc = 0x1fe9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
    // 0x1fe9bc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fe9bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fe9c0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1fe9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1fe9c4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fe9c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fe9c8: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x1fe9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x1fe9cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fe9ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe9d0: 0x0  nop
    ctx->pc = 0x1fe9d0u;
    // NOP
    // 0x1fe9d4: 0x460100c2  mul.s       $f3, $f0, $f1
    ctx->pc = 0x1fe9d4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1fe9d8: 0x3c02c597  lui         $v0, 0xC597
    ctx->pc = 0x1fe9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50583 << 16));
    // 0x1fe9dc: 0x3442de14  ori         $v0, $v0, 0xDE14
    ctx->pc = 0x1fe9dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)56852);
    // 0x1fe9e0: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x1fe9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x1fe9e4: 0x3c024688  lui         $v0, 0x4688
    ctx->pc = 0x1fe9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18056 << 16));
    // 0x1fe9e8: 0x34421829  ori         $v0, $v0, 0x1829
    ctx->pc = 0x1fe9e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6185);
    // 0x1fe9ec: 0x46041040  add.s       $f1, $f2, $f4
    ctx->pc = 0x1fe9ecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[4]);
    // 0x1fe9f0: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x1fe9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x1fe9f4: 0x3c024446  lui         $v0, 0x4446
    ctx->pc = 0x1fe9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17478 << 16));
    // 0x1fe9f8: 0x3443d000  ori         $v1, $v0, 0xD000
    ctx->pc = 0x1fe9f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x1fe9fc: 0x3c02458f  lui         $v0, 0x458F
    ctx->pc = 0x1fe9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17807 << 16));
    // 0x1fea00: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x1fea00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x1fea04: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1fea04u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fea08: 0x34420c00  ori         $v0, $v0, 0xC00
    ctx->pc = 0x1fea08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3072);
    // 0x1fea0c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1fea0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fea10: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1fea10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x1fea14: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1fea14u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fea18: 0x46041018  adda.s      $f2, $f4
    ctx->pc = 0x1fea18u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[4]));
    // 0x1fea1c: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x1fea1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1fea20: 0x4605181d  msub.s      $f0, $f3, $f5
    ctx->pc = 0x1fea20u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[5]));
    // 0x1fea24: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x1FEA24u;
    SET_GPR_U32(ctx, 31, 0x1FEA2Cu);
    ctx->pc = 0x1FEA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEA24u;
    // 0x1fea28: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x1FEA24u, 0x1FEA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEA2Cu;
label_1fea2c:
    // 0x1fea2c: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x1FEA2Cu;
    SET_GPR_U32(ctx, 31, 0x1FEA34u);
    ctx->pc = 0x1FEA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEA2Cu;
    // 0x1fea30: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x1FEA2Cu, 0x1FEA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEA34u;
label_1fea34:
    // 0x1fea34: 0x3c024480  lui         $v0, 0x4480
    ctx->pc = 0x1fea34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17536 << 16));
    // 0x1fea38: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1fea38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1fea3c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fea3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fea40: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1FEA40u;
    SET_GPR_U32(ctx, 31, 0x1FEA48u);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1FEA40u, 0x1FEA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEA48u;
label_1fea48:
    // 0x1fea48: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x1FEA48u;
    {
        const bool branch_taken_0x1fea48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fea48) {
            ctx->pc = 0x1FEC54u;
            goto label_1fec54;
        }
    }
    ctx->pc = 0x1FEA50u;
label_1fea50:
    // 0x1fea50: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x1fea50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1fea54: 0x27a5006f  addiu       $a1, $sp, 0x6F
    ctx->pc = 0x1fea54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 111));
    // 0x1fea58: 0xc07f8e4  jal         func_1FE390
    ctx->pc = 0x1FEA58u;
    SET_GPR_U32(ctx, 31, 0x1FEA60u);
    ctx->pc = 0x1FEA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEA58u;
    // 0x1fea5c: 0xafa0005c  sw          $zero, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE390u, 0x1FEA58u, 0x1FEA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEA60u;
label_1fea60:
    // 0x1fea60: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
    ctx->pc = 0x1fea60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fea64: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x1fea64u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1fea68: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x1fea68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x1fea6c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fea6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fea70: 0x30e2000f  andi        $v0, $a3, 0xF
    ctx->pc = 0x1fea70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x1fea74: 0x14400079  bnez        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x1FEA74u;
    {
        const bool branch_taken_0x1fea74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FEA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA74u;
        // 0x1fea78: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fea74) {
            ctx->pc = 0x1FEC5Cu;
            goto label_1fec5c;
        }
    }
    ctx->pc = 0x1FEA7Cu;
label_1fea7c:
    // 0x1fea7c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1fea7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1fea80: 0x8c422a54  lw          $v0, 0x2A54($v0)
    ctx->pc = 0x1fea80u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x512A54u));
    // 0x1fea84: 0x1440007e  bnez        $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x1FEA84u;
    {
        const bool branch_taken_0x1fea84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fea84) {
            ctx->pc = 0x1FEC80u;
            goto label_1fec80;
        }
    }
    ctx->pc = 0x1FEA8Cu;
label_1fea8c:
    // 0x1fea8c: 0xc068218  jal         func_1A0860
    ctx->pc = 0x1FEA8Cu;
    SET_GPR_U32(ctx, 31, 0x1FEA94u);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x1FEA8Cu, 0x1FEA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEA94u;
label_1fea94:
    // 0x1fea94: 0x3c024130  lui         $v0, 0x4130
    ctx->pc = 0x1fea94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16688 << 16));
    // 0x1fea98: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1fea98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1fea9c: 0xc068218  jal         func_1A0860
    ctx->pc = 0x1FEA9Cu;
    SET_GPR_U32(ctx, 31, 0x1FEAA4u);
    ctx->pc = 0x1FEAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEA9Cu;
    // 0x1feaa0: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x1FEA9Cu, 0x1FEAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEAA4u;
label_1feaa4:
    // 0x1feaa4: 0xc7a30068  lwc1        $f3, 0x68($sp)
    ctx->pc = 0x1feaa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1feaa8: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x1feaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x1feaac: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1feaacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1feab0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1feab0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1feab4: 0x0  nop
    ctx->pc = 0x1feab4u;
    // NOP
    // 0x1feab8: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x1feab8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1feabc: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x1feabcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x1feac0: 0x4615a01c  madd.s      $f0, $f20, $f21
    ctx->pc = 0x1feac0u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[21]));
    // 0x1feac4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1feac4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1feac8: 0x0  nop
    ctx->pc = 0x1feac8u;
    // NOP
    // 0x1feacc: 0x0  nop
    ctx->pc = 0x1feaccu;
    // NOP
    // 0x1fead0: 0xc068214  jal         func_1A0850
    ctx->pc = 0x1FEAD0u;
    SET_GPR_U32(ctx, 31, 0x1FEAD8u);
    ctx->pc = 0x1FEAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEAD0u;
    // 0x1fead4: 0xe7a00050  swc1        $f0, 0x50($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0850u, 0x1FEAD0u, 0x1FEAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEAD8u;
label_1fead8:
    // 0x1fead8: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1fead8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1feadc: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1FEADCu;
    SET_GPR_U32(ctx, 31, 0x1FEAE4u);
    ctx->pc = 0x1FEAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEADCu;
    // 0x1feae0: 0x27b00058  addiu       $s0, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1FEADCu, 0x1FEAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEAE4u;
label_1feae4:
    // 0x1feae4: 0x3c024130  lui         $v0, 0x4130
    ctx->pc = 0x1feae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16688 << 16));
    // 0x1feae8: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1feae8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1feaec: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1FEAECu;
    SET_GPR_U32(ctx, 31, 0x1FEAF4u);
    ctx->pc = 0x1FEAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEAECu;
    // 0x1feaf0: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1FEAECu, 0x1FEAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEAF4u;
label_1feaf4:
    // 0x1feaf4: 0xc7a30064  lwc1        $f3, 0x64($sp)
    ctx->pc = 0x1feaf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1feaf8: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x1feaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x1feafc: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1feafcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1feb00: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1feb00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1feb04: 0x0  nop
    ctx->pc = 0x1feb04u;
    // NOP
    // 0x1feb08: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x1feb08u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1feb0c: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x1feb0cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x1feb10: 0x4615a01c  madd.s      $f0, $f20, $f21
    ctx->pc = 0x1feb10u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[21]));
    // 0x1feb14: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1feb14u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1feb18: 0x0  nop
    ctx->pc = 0x1feb18u;
    // NOP
    // 0x1feb1c: 0x0  nop
    ctx->pc = 0x1feb1cu;
    // NOP
    // 0x1feb20: 0xc068278  jal         func_1A09E0
    ctx->pc = 0x1FEB20u;
    SET_GPR_U32(ctx, 31, 0x1FEB28u);
    ctx->pc = 0x1FEB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEB20u;
    // 0x1feb24: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09E0u, 0x1FEB20u, 0x1FEB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEB28u;
label_1feb28:
    // 0x1feb28: 0xc7a10060  lwc1        $f1, 0x60($sp)
    ctx->pc = 0x1feb28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1feb2c: 0xc068278  jal         func_1A09E0
    ctx->pc = 0x1FEB2Cu;
    SET_GPR_U32(ctx, 31, 0x1FEB34u);
    ctx->pc = 0x1FEB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEB2Cu;
    // 0x1feb30: 0x46000d00  add.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09E0u, 0x1FEB2Cu, 0x1FEB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEB34u;
label_1feb34:
    // 0x1feb34: 0x3c034190  lui         $v1, 0x4190
    ctx->pc = 0x1feb34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16784 << 16));
    // 0x1feb38: 0x3c024198  lui         $v0, 0x4198
    ctx->pc = 0x1feb38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16792 << 16));
    // 0x1feb3c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1feb3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1feb40: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1feb40u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1feb44: 0x0  nop
    ctx->pc = 0x1feb44u;
    // NOP
    // 0x1feb48: 0x46141018  adda.s      $f2, $f20
    ctx->pc = 0x1feb48u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[20]));
    // 0x1feb4c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1feb4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1feb50: 0x0  nop
    ctx->pc = 0x1feb50u;
    // NOP
    // 0x1feb54: 0x4600181c  madd.s      $f0, $f3, $f0
    ctx->pc = 0x1feb54u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x1feb58: 0x46010503  div.s       $f20, $f0, $f1
    ctx->pc = 0x1feb58u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1feb5c: 0x0  nop
    ctx->pc = 0x1feb5cu;
    // NOP
    // 0x1feb60: 0x0  nop
    ctx->pc = 0x1feb60u;
    // NOP
    // 0x1feb64: 0xc068278  jal         func_1A09E0
    ctx->pc = 0x1FEB64u;
    SET_GPR_U32(ctx, 31, 0x1FEB6Cu);
    ctx->pc = 0x1A09E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09E0u, 0x1FEB64u, 0x1FEB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEB6Cu;
label_1feb6c:
    // 0x1feb6c: 0x46140041  sub.s       $f1, $f0, $f20
    ctx->pc = 0x1feb6cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x1feb70: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1feb70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1feb74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1feb74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1feb78: 0x0  nop
    ctx->pc = 0x1feb78u;
    // NOP
    // 0x1feb7c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1feb7cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1feb80: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x1FEB80u;
    {
        const bool branch_taken_0x1feb80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1feb80) {
            ctx->pc = 0x1FEBA4u;
            goto label_1feba4;
        }
    }
    ctx->pc = 0x1FEB88u;
    // 0x1feb88: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1feb88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1feb8c: 0x8c422a54  lw          $v0, 0x2A54($v0)
    ctx->pc = 0x1feb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x512A54u));
    // 0x1feb90: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FEB90u;
    {
        const bool branch_taken_0x1feb90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1feb90) {
            ctx->pc = 0x1FEBA4u;
            goto label_1feba4;
        }
    }
    ctx->pc = 0x1FEB98u;
    // 0x1feb98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1feb98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1feb9c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1feb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1feba0: 0xac432a54  sw          $v1, 0x2A54($v0)
    ctx->pc = 0x1feba0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x512A54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x512A54u, _value); } while (0);
label_1feba4:
    // 0x1feba4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1feba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1feba8: 0x90442a50  lbu         $a0, 0x2A50($v0)
    ctx->pc = 0x1feba8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x512A50u));
    // 0x1febac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1febacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1febb0: 0x1082001f  beq         $a0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1FEBB0u;
    {
        const bool branch_taken_0x1febb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FEBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEBB0u;
        // 0x1febb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1febb0) {
            ctx->pc = 0x1FEC30u;
            goto label_1fec30;
        }
    }
    ctx->pc = 0x1FEBB8u;
    // 0x1febb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1febb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1febbc: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1FEBBCu;
    {
        const bool branch_taken_0x1febbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1febbc) {
            ctx->pc = 0x1FEC08u;
            goto label_1fec08;
        }
    }
    ctx->pc = 0x1FEBC4u;
    // 0x1febc4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1febc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1febc8: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FEBC8u;
    {
        const bool branch_taken_0x1febc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1febc8) {
            ctx->pc = 0x1FEBE0u;
            goto label_1febe0;
        }
    }
    ctx->pc = 0x1FEBD0u;
    // 0x1febd0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FEBD0u;
    {
        const bool branch_taken_0x1febd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1febd0) {
            ctx->pc = 0x1FEBE0u;
            goto label_1febe0;
        }
    }
    ctx->pc = 0x1FEBD8u;
    // 0x1febd8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1FEBD8u;
    {
        const bool branch_taken_0x1febd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1febd8) {
            ctx->pc = 0x1FEC30u;
            goto label_1fec30;
        }
    }
    ctx->pc = 0x1FEBE0u;
label_1febe0:
    // 0x1febe0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1febe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1febe4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1febe4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1febe8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1febe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1febec: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x1febecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x1febf0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1febf0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1febf4: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x1FEBF4u;
    {
        const bool branch_taken_0x1febf4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1febf4) {
            ctx->pc = 0x1FEC30u;
            goto label_1fec30;
        }
    }
    ctx->pc = 0x1FEBFCu;
    // 0x1febfc: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x1febfcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1fec00: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1FEC00u;
    {
        const bool branch_taken_0x1fec00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC00u;
        // 0x1fec04: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fec00) {
            ctx->pc = 0x1FEC30u;
            goto label_1fec30;
        }
    }
    ctx->pc = 0x1FEC08u;
label_1fec08:
    // 0x1fec08: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1fec08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fec0c: 0x3c02453b  lui         $v0, 0x453B
    ctx->pc = 0x1fec0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17723 << 16));
    // 0x1fec10: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x1fec10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1fec14: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fec14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fec18: 0x0  nop
    ctx->pc = 0x1fec18u;
    // NOP
    // 0x1fec1c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1fec1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fec20: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1FEC20u;
    {
        const bool branch_taken_0x1fec20 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fec20) {
            ctx->pc = 0x1FEC30u;
            goto label_1fec30;
        }
    }
    ctx->pc = 0x1FEC28u;
    // 0x1fec28: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1fec28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1fec2c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1fec2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1fec30:
    // 0x1fec30: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FEC30u;
    {
        const bool branch_taken_0x1fec30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fec30) {
            ctx->pc = 0x1FEC44u;
            goto label_1fec44;
        }
    }
    ctx->pc = 0x1FEC38u;
    // 0x1fec38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fec38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fec3c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1fec3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1fec40: 0xac432a54  sw          $v1, 0x2A54($v0)
    ctx->pc = 0x1fec40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x512A54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x512A54u, _value); } while (0);
label_1fec44:
    // 0x1fec44: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x1FEC44u;
    SET_GPR_U32(ctx, 31, 0x1FEC4Cu);
    ctx->pc = 0x1FEC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEC44u;
    // 0x1fec48: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x1FEC44u, 0x1FEC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEC4Cu;
label_1fec4c:
    // 0x1fec4c: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1FEC4Cu;
    SET_GPR_U32(ctx, 31, 0x1FEC54u);
    ctx->pc = 0x1FEC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEC4Cu;
    // 0x1fec50: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1FEC4Cu, 0x1FEC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEC54u;
label_1fec54:
    // 0x1fec54: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1FEC54u;
    {
        const bool branch_taken_0x1fec54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC54u;
        // 0x1fec58: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fec54) {
            ctx->pc = 0x1FECBCu;
            goto label_1fecbc;
        }
    }
    ctx->pc = 0x1FEC5Cu;
label_1fec5c:
    // 0x1fec5c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fec5cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fec60: 0x93a9006f  lbu         $t1, 0x6F($sp)
    ctx->pc = 0x1fec60u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x1fec64: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x1fec64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1fec68: 0x27a50064  addiu       $a1, $sp, 0x64
    ctx->pc = 0x1fec68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x1fec6c: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x1fec6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1fec70: 0xc07f848  jal         func_1FE120
    ctx->pc = 0x1FEC70u;
    SET_GPR_U32(ctx, 31, 0x1FEC78u);
    ctx->pc = 0x1FEC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEC70u;
    // 0x1fec74: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE120u, 0x1FEC70u, 0x1FEC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEC78u;
label_1fec78:
    // 0x1fec78: 0x1000ff80  b           . + 4 + (-0x80 << 2)
    ctx->pc = 0x1FEC78u;
    {
        const bool branch_taken_0x1fec78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fec78) {
            ctx->pc = 0x1FEA7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fea7c;
        }
    }
    ctx->pc = 0x1FEC80u;
label_1fec80:
    // 0x1fec80: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
    ctx->pc = 0x1fec80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fec84: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1fec84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1fec88: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x1fec88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1fec8c: 0xc7a30068  lwc1        $f3, 0x68($sp)
    ctx->pc = 0x1fec8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1fec90: 0xc7a20064  lwc1        $f2, 0x64($sp)
    ctx->pc = 0x1fec90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fec94: 0xc7a10060  lwc1        $f1, 0x60($sp)
    ctx->pc = 0x1fec94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fec98: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x1fec98u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x1fec9c: 0x460418c3  div.s       $f3, $f3, $f4
    ctx->pc = 0x1fec9cu;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[4]); }
    // 0x1feca0: 0x46041083  div.s       $f2, $f2, $f4
    ctx->pc = 0x1feca0u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[4]); }
    // 0x1feca4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1feca4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1feca8: 0xe7a30068  swc1        $f3, 0x68($sp)
    ctx->pc = 0x1feca8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1fecac: 0xe7a20064  swc1        $f2, 0x64($sp)
    ctx->pc = 0x1fecacu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1fecb0: 0x1000ff76  b           . + 4 + (-0x8A << 2)
    ctx->pc = 0x1FECB0u;
    {
        const bool branch_taken_0x1fecb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FECB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FECB0u;
        // 0x1fecb4: 0xe7a00060  swc1        $f0, 0x60($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fecb0) {
            ctx->pc = 0x1FEA8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fea8c;
        }
    }
    ctx->pc = 0x1FECB8u;
label_1fecb8:
    // 0x1fecb8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1fecb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1fecbc:
    // 0x1fecbc: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1fecbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1fecc0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1fecc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fecc4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1fecc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1fecc8: 0x3e00008  jr          $ra
    ctx->pc = 0x1FECC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FECC8u;
        // 0x1feccc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FECC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FECD0u;
}
