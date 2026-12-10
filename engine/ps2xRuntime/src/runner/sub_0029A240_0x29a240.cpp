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

// Function: sub_0029A240
// Address: 0x29a240 - 0x29a490
void sub_0029A240_0x29a240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029A240_0x29a240");
#endif

    switch (ctx->pc) {
        case 0x29a290u: goto label_29a290;
        case 0x29a2a0u: goto label_29a2a0;
        case 0x29a2f0u: goto label_29a2f0;
        case 0x29a3e4u: goto label_29a3e4;
        case 0x29a3fcu: goto label_29a3fc;
        case 0x29a41cu: goto label_29a41c;
        case 0x29a44cu: goto label_29a44c;
        case 0x29a468u: goto label_29a468;
        case 0x29a484u: goto label_29a484;
        default: break;
    }

    ctx->pc = 0x29a240u;

    // 0x29a240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x29a240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x29a244: 0x3c063f80  lui         $a2, 0x3F80
    ctx->pc = 0x29a244u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
    // 0x29a248: 0xc7a70000  lwc1        $f7, 0x0($sp)
    ctx->pc = 0x29a248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x29a24c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29a24cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29a250: 0xc7a80004  lwc1        $f8, 0x4($sp)
    ctx->pc = 0x29a250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x29a254: 0xa0082a  slt         $at, $a1, $zero
    ctx->pc = 0x29a254u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x29a258: 0xc7a90008  lwc1        $f9, 0x8($sp)
    ctx->pc = 0x29a258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x29a25c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x29a25cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a260: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29a260u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29a264: 0x244213b0  addiu       $v0, $v0, 0x13B0
    ctx->pc = 0x29a264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5040));
    // 0x29a268: 0x44868800  mtc1        $a2, $f17
    ctx->pc = 0x29a268u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x29a26c: 0xc7aa000c  lwc1        $f10, 0xC($sp)
    ctx->pc = 0x29a26cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x29a270: 0x46000486  mov.s       $f18, $f0
    ctx->pc = 0x29a270u;
    ctx->f[18] = FPU_MOV_S(ctx->f[0]);
    // 0x29a274: 0x14200065  bnez        $at, . + 4 + (0x65 << 2)
    ctx->pc = 0x29A274u;
    {
        const bool branch_taken_0x29a274 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x29A278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A274u;
        // 0x29a278: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a274) {
            ctx->pc = 0x29A40Cu;
            goto label_29a40c;
        }
    }
    ctx->pc = 0x29A27Cu;
    // 0x29a27c: 0x3c074000  lui         $a3, 0x4000
    ctx->pc = 0x29a27cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16384 << 16));
    // 0x29a280: 0x240a000f  addiu       $t2, $zero, 0xF
    ctx->pc = 0x29a280u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x29a284: 0x44872000  mtc1        $a3, $f4
    ctx->pc = 0x29a284u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x29a288: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x29a288u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29a28c: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x29a28cu;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_29a290:
    // 0x29a290: 0x463821  addu        $a3, $v0, $a2
    ctx->pc = 0x29a290u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x29a294: 0x14c0006d  bnez        $a2, . + 4 + (0x6D << 2)
    ctx->pc = 0x29A294u;
    {
        const bool branch_taken_0x29a294 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x29A298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A294u;
        // 0x29a298: 0x90eb00ca  lbu         $t3, 0xCA($a3) (Delay Slot)
        SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 202)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a294) {
            ctx->pc = 0x29A44Cu;
            goto label_29a44c;
        }
    }
    ctx->pc = 0x29A29Cu;
    // 0x29a29c: 0xb3840  sll         $a3, $t3, 1
    ctx->pc = 0x29a29cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 11), 1));
label_29a2a0:
    // 0x29a2a0: 0xb40c0  sll         $t0, $t3, 3
    ctx->pc = 0x29a2a0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x29a2a4: 0xeb3821  addu        $a3, $a3, $t3
    ctx->pc = 0x29a2a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x29a2a8: 0x484021  addu        $t0, $v0, $t0
    ctx->pc = 0x29a2a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x29a2ac: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x29a2acu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x29a2b0: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x29a2b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x29a2b4: 0xc5030264  lwc1        $f3, 0x264($t0)
    ctx->pc = 0x29a2b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 612)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29a2b8: 0xc4e10108  lwc1        $f1, 0x108($a3)
    ctx->pc = 0x29a2b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29a2bc: 0xc5060260  lwc1        $f6, 0x260($t0)
    ctx->pc = 0x29a2bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 608)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x29a2c0: 0xc4e50104  lwc1        $f5, 0x104($a3)
    ctx->pc = 0x29a2c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x29a2c4: 0x46030c00  add.s       $f16, $f1, $f3
    ctx->pc = 0x29a2c4u;
    ctx->f[16] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x29a2c8: 0x46062bc0  add.s       $f15, $f5, $f6
    ctx->pc = 0x29a2c8u;
    ctx->f[15] = FPU_ADD_S(ctx->f[5], ctx->f[6]);
    // 0x29a2cc: 0x46062b81  sub.s       $f14, $f5, $f6
    ctx->pc = 0x29a2ccu;
    ctx->f[14] = FPU_SUB_S(ctx->f[5], ctx->f[6]);
    // 0x29a2d0: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x29A2D0u;
    {
        const bool branch_taken_0x29a2d0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x29A2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A2D0u;
        // 0x29a2d4: 0x460308c1  sub.s       $f3, $f1, $f3 (Delay Slot)
        ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a2d0) {
            ctx->pc = 0x29A2F0u;
            goto label_29a2f0;
        }
    }
    ctx->pc = 0x29A2D8u;
    // 0x29a2d8: 0x140402d  daddu       $t0, $t2, $zero
    ctx->pc = 0x29a2d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a2dc: 0x46007ac6  mov.s       $f11, $f15
    ctx->pc = 0x29a2dcu;
    ctx->f[11] = FPU_MOV_S(ctx->f[15]);
    // 0x29a2e0: 0x46008346  mov.s       $f13, $f16
    ctx->pc = 0x29a2e0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[16]);
    // 0x29a2e4: 0x46007146  mov.s       $f5, $f14
    ctx->pc = 0x29a2e4u;
    ctx->f[5] = FPU_MOV_S(ctx->f[14]);
    // 0x29a2e8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x29A2E8u;
    {
        const bool branch_taken_0x29a2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A2E8u;
        // 0x29a2ec: 0x46001986  mov.s       $f6, $f3 (Delay Slot)
        ctx->f[6] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a2e8) {
            ctx->pc = 0x29A350u;
            goto label_29a350;
        }
    }
    ctx->pc = 0x29A2F0u;
label_29a2f0:
    // 0x29a2f0: 0x46097836  c.le.s      $f15, $f9
    ctx->pc = 0x29a2f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[15], ctx->f[9])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a2f4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x29a2f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a2f8: 0x46004ac6  mov.s       $f11, $f9
    ctx->pc = 0x29a2f8u;
    ctx->f[11] = FPU_MOV_S(ctx->f[9]);
    // 0x29a2fc: 0x46005346  mov.s       $f13, $f10
    ctx->pc = 0x29a2fcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[10]);
    // 0x29a300: 0x46003946  mov.s       $f5, $f7
    ctx->pc = 0x29a300u;
    ctx->f[5] = FPU_MOV_S(ctx->f[7]);
    // 0x29a304: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29A304u;
    {
        const bool branch_taken_0x29a304 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29A308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A304u;
        // 0x29a308: 0x46004186  mov.s       $f6, $f8 (Delay Slot)
        ctx->f[6] = FPU_MOV_S(ctx->f[8]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a304) {
            ctx->pc = 0x29A314u;
            goto label_29a314;
        }
    }
    ctx->pc = 0x29A30Cu;
    // 0x29a30c: 0x46007ac6  mov.s       $f11, $f15
    ctx->pc = 0x29a30cu;
    ctx->f[11] = FPU_MOV_S(ctx->f[15]);
    // 0x29a310: 0x35080001  ori         $t0, $t0, 0x1
    ctx->pc = 0x29a310u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)1);
label_29a314:
    // 0x29a314: 0x460a8036  c.le.s      $f16, $f10
    ctx->pc = 0x29a314u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[16], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a318: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29A318u;
    {
        const bool branch_taken_0x29a318 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29a318) {
            ctx->pc = 0x29A328u;
            goto label_29a328;
        }
    }
    ctx->pc = 0x29A320u;
    // 0x29a320: 0x46008346  mov.s       $f13, $f16
    ctx->pc = 0x29a320u;
    ctx->f[13] = FPU_MOV_S(ctx->f[16]);
    // 0x29a324: 0x35080002  ori         $t0, $t0, 0x2
    ctx->pc = 0x29a324u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)2);
label_29a328:
    // 0x29a328: 0x46077034  c.lt.s      $f14, $f7
    ctx->pc = 0x29a328u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[14], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a32c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x29A32Cu;
    {
        const bool branch_taken_0x29a32c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29a32c) {
            ctx->pc = 0x29A33Cu;
            goto label_29a33c;
        }
    }
    ctx->pc = 0x29A334u;
    // 0x29a334: 0x46007146  mov.s       $f5, $f14
    ctx->pc = 0x29a334u;
    ctx->f[5] = FPU_MOV_S(ctx->f[14]);
    // 0x29a338: 0x35080004  ori         $t0, $t0, 0x4
    ctx->pc = 0x29a338u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)4);
label_29a33c:
    // 0x29a33c: 0x46081834  c.lt.s      $f3, $f8
    ctx->pc = 0x29a33cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[8])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a340: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x29A340u;
    {
        const bool branch_taken_0x29a340 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29a340) {
            ctx->pc = 0x29A350u;
            goto label_29a350;
        }
    }
    ctx->pc = 0x29A348u;
    // 0x29a348: 0x46001986  mov.s       $f6, $f3
    ctx->pc = 0x29a348u;
    ctx->f[6] = FPU_MOV_S(ctx->f[3]);
    // 0x29a34c: 0x35080008  ori         $t0, $t0, 0x8
    ctx->pc = 0x29a34cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)8);
label_29a350:
    // 0x29a350: 0x460e7841  sub.s       $f1, $f15, $f14
    ctx->pc = 0x29a350u;
    ctx->f[1] = FPU_SUB_S(ctx->f[15], ctx->f[14]);
    // 0x29a354: 0x46038401  sub.s       $f16, $f16, $f3
    ctx->pc = 0x29a354u;
    ctx->f[16] = FPU_SUB_S(ctx->f[16], ctx->f[3]);
    // 0x29a358: 0x460123c2  mul.s       $f15, $f4, $f1
    ctx->pc = 0x29a358u;
    ctx->f[15] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x29a35c: 0x460558c1  sub.s       $f3, $f11, $f5
    ctx->pc = 0x29a35cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[11], ctx->f[5]);
    // 0x29a360: 0x46037836  c.le.s      $f15, $f3
    ctx->pc = 0x29a360u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[15], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a364: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x29A364u;
    {
        const bool branch_taken_0x29a364 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29A368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A364u;
        // 0x29a368: 0x46066b81  sub.s       $f14, $f13, $f6 (Delay Slot)
        ctx->f[14] = FPU_SUB_S(ctx->f[13], ctx->f[6]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a364) {
            ctx->pc = 0x29A370u;
            goto label_29a370;
        }
    }
    ctx->pc = 0x29A36Cu;
    // 0x29a36c: 0x46001bc6  mov.s       $f15, $f3
    ctx->pc = 0x29a36cu;
    ctx->f[15] = FPU_MOV_S(ctx->f[3]);
label_29a370:
    // 0x29a370: 0x46102042  mul.s       $f1, $f4, $f16
    ctx->pc = 0x29a370u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[16]);
    // 0x29a374: 0x460e0836  c.le.s      $f1, $f14
    ctx->pc = 0x29a374u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[14])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a378: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x29A378u;
    {
        const bool branch_taken_0x29a378 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29a378) {
            ctx->pc = 0x29A384u;
            goto label_29a384;
        }
    }
    ctx->pc = 0x29A380u;
    // 0x29a380: 0x46007046  mov.s       $f1, $f14
    ctx->pc = 0x29a380u;
    ctx->f[1] = FPU_MOV_S(ctx->f[14]);
label_29a384:
    // 0x29a384: 0x460e1b82  mul.s       $f14, $f3, $f14
    ctx->pc = 0x29a384u;
    ctx->f[14] = FPU_MUL_S(ctx->f[3], ctx->f[14]);
    // 0x29a388: 0x46121018  adda.s      $f2, $f18
    ctx->pc = 0x29a388u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[18]));
    // 0x29a38c: 0x460178dc  madd.s      $f3, $f15, $f1
    ctx->pc = 0x29a38cu;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[15], ctx->f[1]));
    // 0x29a390: 0x460e1836  c.le.s      $f3, $f14
    ctx->pc = 0x29a390u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[14])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a394: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x29A394u;
    {
        const bool branch_taken_0x29a394 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29a394) {
            ctx->pc = 0x29A3A0u;
            goto label_29a3a0;
        }
    }
    ctx->pc = 0x29A39Cu;
    // 0x29a39c: 0x460070c6  mov.s       $f3, $f14
    ctx->pc = 0x29a39cu;
    ctx->f[3] = FPU_MOV_S(ctx->f[14]);
label_29a3a0:
    // 0x29a3a0: 0x0  nop
    ctx->pc = 0x29a3a0u;
    // NOP
    // 0x29a3a4: 0x0  nop
    ctx->pc = 0x29a3a4u;
    // NOP
    // 0x29a3a8: 0x460e1843  div.s       $f1, $f3, $f14
    ctx->pc = 0x29a3a8u;
    { if (ctx->f[14] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[3], ctx->f[14]); }
    // 0x29a3ac: 0x0  nop
    ctx->pc = 0x29a3acu;
    // NOP
    // 0x29a3b0: 0x0  nop
    ctx->pc = 0x29a3b0u;
    // NOP
    // 0x29a3b4: 0x1033824  and         $a3, $t0, $v1
    ctx->pc = 0x29a3b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) & GPR_U64(ctx, 3));
    // 0x29a3b8: 0x1107002b  beq         $t0, $a3, . + 4 + (0x2B << 2)
    ctx->pc = 0x29A3B8u;
    {
        const bool branch_taken_0x29a3b8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 7));
        if (branch_taken_0x29a3b8) {
            ctx->pc = 0x29A468u;
            goto label_29a468;
        }
    }
    ctx->pc = 0x29A3C0u;
    // 0x29a3c0: 0x460c0834  c.lt.s      $f1, $f12
    ctx->pc = 0x29a3c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a3c4: 0x45010028  bc1t        . + 4 + (0x28 << 2)
    ctx->pc = 0x29A3C4u;
    {
        const bool branch_taken_0x29a3c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29a3c4) {
            ctx->pc = 0x29A468u;
            goto label_29a468;
        }
    }
    ctx->pc = 0x29A3CCu;
    // 0x29a3cc: 0x46005a46  mov.s       $f9, $f11
    ctx->pc = 0x29a3ccu;
    ctx->f[9] = FPU_MOV_S(ctx->f[11]);
    // 0x29a3d0: 0x46006a86  mov.s       $f10, $f13
    ctx->pc = 0x29a3d0u;
    ctx->f[10] = FPU_MOV_S(ctx->f[13]);
    // 0x29a3d4: 0x460029c6  mov.s       $f7, $f5
    ctx->pc = 0x29a3d4u;
    ctx->f[7] = FPU_MOV_S(ctx->f[5]);
    // 0x29a3d8: 0x46003206  mov.s       $f8, $f6
    ctx->pc = 0x29a3d8u;
    ctx->f[8] = FPU_MOV_S(ctx->f[6]);
    // 0x29a3dc: 0x46001c86  mov.s       $f18, $f3
    ctx->pc = 0x29a3dcu;
    ctx->f[18] = FPU_MOV_S(ctx->f[3]);
    // 0x29a3e0: 0x46000c46  mov.s       $f17, $f1
    ctx->pc = 0x29a3e0u;
    ctx->f[17] = FPU_MOV_S(ctx->f[1]);
label_29a3e4:
    // 0x29a3e4: 0x46008836  c.le.s      $f17, $f0
    ctx->pc = 0x29a3e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[17], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a3e8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x29A3E8u;
    {
        const bool branch_taken_0x29a3e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29a3e8) {
            ctx->pc = 0x29A3F4u;
            goto label_29a3f4;
        }
    }
    ctx->pc = 0x29A3F0u;
    // 0x29a3f0: 0x46008806  mov.s       $f0, $f17
    ctx->pc = 0x29a3f0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[17]);
label_29a3f4:
    // 0x29a3f4: 0x106a0005  beq         $v1, $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x29A3F4u;
    {
        const bool branch_taken_0x29a3f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        if (branch_taken_0x29a3f4) {
            ctx->pc = 0x29A40Cu;
            goto label_29a40c;
        }
    }
    ctx->pc = 0x29A3FCu;
label_29a3fc:
    // 0x29a3fc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x29a3fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x29a400: 0xa6082a  slt         $at, $a1, $a2
    ctx->pc = 0x29a400u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x29a404: 0x1020ffa2  beqz        $at, . + 4 + (-0x5E << 2)
    ctx->pc = 0x29A404u;
    {
        const bool branch_taken_0x29a404 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x29a404) {
            ctx->pc = 0x29A290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29a290;
        }
    }
    ctx->pc = 0x29A40Cu;
label_29a40c:
    // 0x29a40c: 0x28c1001d  slti        $at, $a2, 0x1D
    ctx->pc = 0x29a40cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x29a410: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x29A410u;
    {
        const bool branch_taken_0x29a410 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x29a410) {
            ctx->pc = 0x29A484u;
            goto label_29a484;
        }
    }
    ctx->pc = 0x29A418u;
    // 0x29a418: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x29a418u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29a41c:
    // 0x29a41c: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x29a41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x29a420: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x29a420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x29a424: 0x906700ca  lbu         $a3, 0xCA($v1)
    ctx->pc = 0x29a424u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 202)));
    // 0x29a428: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x29a428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x29a42c: 0xe83804  sllv        $a3, $t0, $a3
    ctx->pc = 0x29a42cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 7) & 0x1F));
    // 0x29a430: 0x28c3001d  slti        $v1, $a2, 0x1D
    ctx->pc = 0x29a430u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x29a434: 0xe03827  not         $a3, $a3
    ctx->pc = 0x29a434u;
    SET_GPR_U64(ctx, 7, ~(GPR_U64(ctx, 7) | GPR_U64(ctx, 0)));
    // 0x29a438: 0xa72824  and         $a1, $a1, $a3
    ctx->pc = 0x29a438u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 7));
    // 0x29a43c: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x29A43Cu;
    {
        const bool branch_taken_0x29a43c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x29A440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A43Cu;
        // 0x29a440: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a43c) {
            ctx->pc = 0x29A41Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29a41c;
        }
    }
    ctx->pc = 0x29A444u;
    // 0x29a444: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x29A444u;
    {
        const bool branch_taken_0x29a444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A444u;
        // 0x29a448: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a444) {
            ctx->pc = 0x29A488u;
            goto label_29a488;
        }
    }
    ctx->pc = 0x29A44Cu;
label_29a44c:
    // 0x29a44c: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x29a44cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x29a450: 0x1694004  sllv        $t0, $t1, $t3
    ctx->pc = 0x29a450u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 11) & 0x1F));
    // 0x29a454: 0xe83824  and         $a3, $a3, $t0
    ctx->pc = 0x29a454u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 8));
    // 0x29a458: 0x10e0ffe8  beqz        $a3, . + 4 + (-0x18 << 2)
    ctx->pc = 0x29A458u;
    {
        const bool branch_taken_0x29a458 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x29a458) {
            ctx->pc = 0x29A3FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29a3fc;
        }
    }
    ctx->pc = 0x29A460u;
    // 0x29a460: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x29A460u;
    {
        const bool branch_taken_0x29a460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A460u;
        // 0x29a464: 0xb3840  sll         $a3, $t3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a460) {
            ctx->pc = 0x29A2A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29a2a0;
        }
    }
    ctx->pc = 0x29A468u;
label_29a468:
    // 0x29a468: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x29a468u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x29a46c: 0x1693804  sllv        $a3, $t1, $t3
    ctx->pc = 0x29a46cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 11) & 0x1F));
    // 0x29a470: 0xe04027  not         $t0, $a3
    ctx->pc = 0x29a470u;
    SET_GPR_U64(ctx, 8, ~(GPR_U64(ctx, 7) | GPR_U64(ctx, 0)));
    // 0x29a474: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x29a474u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x29a478: 0xe83824  and         $a3, $a3, $t0
    ctx->pc = 0x29a478u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 8));
    // 0x29a47c: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x29A47Cu;
    {
        const bool branch_taken_0x29a47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A47Cu;
        // 0x29a480: 0xac870000  sw          $a3, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a47c) {
            ctx->pc = 0x29A3E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29a3e4;
        }
    }
    ctx->pc = 0x29A484u;
label_29a484:
    // 0x29a484: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x29a484u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_29a488:
    // 0x29a488: 0x3e00008  jr          $ra
    ctx->pc = 0x29A488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29A488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29A490u;
}
