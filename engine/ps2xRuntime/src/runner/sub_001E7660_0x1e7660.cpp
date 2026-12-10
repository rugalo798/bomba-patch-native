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

// Function: sub_001E7660
// Address: 0x1e7660 - 0x1e7ac0
void sub_001E7660_0x1e7660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7660_0x1e7660");
#endif

    switch (ctx->pc) {
        case 0x1e7688u: goto label_1e7688;
        case 0x1e7734u: goto label_1e7734;
        case 0x1e7768u: goto label_1e7768;
        case 0x1e7784u: goto label_1e7784;
        case 0x1e778cu: goto label_1e778c;
        case 0x1e77bcu: goto label_1e77bc;
        case 0x1e77d0u: goto label_1e77d0;
        case 0x1e77d8u: goto label_1e77d8;
        case 0x1e77e8u: goto label_1e77e8;
        case 0x1e78f0u: goto label_1e78f0;
        case 0x1e7904u: goto label_1e7904;
        case 0x1e79f0u: goto label_1e79f0;
        case 0x1e79fcu: goto label_1e79fc;
        case 0x1e7a08u: goto label_1e7a08;
        case 0x1e7a60u: goto label_1e7a60;
        case 0x1e7aa0u: goto label_1e7aa0;
        default: break;
    }

    ctx->pc = 0x1e7660u;

    // 0x1e7660: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1e7660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1e7664: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1e7664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e7668: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1e7668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1e766c: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x1e766cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1e7670: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e7670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e7674: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e7674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e7678: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1e7678u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e767c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e767cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e7680: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E7680u;
    {
        const bool branch_taken_0x1e7680 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7680u;
        // 0x1e7684: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7680) {
            ctx->pc = 0x1E76A4u;
            goto label_1e76a4;
        }
    }
    ctx->pc = 0x1E7688u;
label_1e7688:
    // 0x1e7688: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1e7688u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e768c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e768cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e7690: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e7690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e7694: 0x0  nop
    ctx->pc = 0x1e7694u;
    // NOP
    // 0x1e7698: 0x0  nop
    ctx->pc = 0x1e7698u;
    // NOP
    // 0x1e769c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E769Cu;
    {
        const bool branch_taken_0x1e769c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e769c) {
            ctx->pc = 0x1E7688u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7688;
        }
    }
    ctx->pc = 0x1E76A4u;
label_1e76a4:
    // 0x1e76a4: 0xc6650008  lwc1        $f5, 0x8($s3)
    ctx->pc = 0x1e76a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1e76a8: 0x92660048  lbu         $a2, 0x48($s3)
    ctx->pc = 0x1e76a8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x1e76ac: 0xc6620010  lwc1        $f2, 0x10($s3)
    ctx->pc = 0x1e76acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e76b0: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1e76b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1e76b4: 0xc664000c  lwc1        $f4, 0xC($s3)
    ctx->pc = 0x1e76b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1e76b8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1e76b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1e76bc: 0xc6600014  lwc1        $f0, 0x14($s3)
    ctx->pc = 0x1e76bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e76c0: 0x27a70058  addiu       $a3, $sp, 0x58
    ctx->pc = 0x1e76c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1e76c4: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1e76c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1e76c8: 0x246347e0  addiu       $v1, $v1, 0x47E0
    ctx->pc = 0x1e76c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18400));
    // 0x1e76cc: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x1e76ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1e76d0: 0x640c0  sll         $t0, $a2, 3
    ctx->pc = 0x1e76d0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1e76d4: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1e76d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1e76d8: 0xe7a50050  swc1        $f5, 0x50($sp)
    ctx->pc = 0x1e76d8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1e76dc: 0x683021  addu        $a2, $v1, $t0
    ctx->pc = 0x1e76dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x1e76e0: 0xe7a20058  swc1        $f2, 0x58($sp)
    ctx->pc = 0x1e76e0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1e76e4: 0x244247e4  addiu       $v0, $v0, 0x47E4
    ctx->pc = 0x1e76e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18404));
    // 0x1e76e8: 0xc4e50000  lwc1        $f5, 0x0($a3)
    ctx->pc = 0x1e76e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1e76ec: 0x481821  addu        $v1, $v0, $t0
    ctx->pc = 0x1e76ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1e76f0: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1e76f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x1e76f4: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x1e76f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
    // 0x1e76f8: 0xe7a40054  swc1        $f4, 0x54($sp)
    ctx->pc = 0x1e76f8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1e76fc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e76fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1e7700: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1e7700u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e7704: 0xc4c20000  lwc1        $f2, 0x0($a2)
    ctx->pc = 0x1e7704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e7708: 0xc4840000  lwc1        $f4, 0x0($a0)
    ctx->pc = 0x1e7708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1e770c: 0x46050818  adda.s      $f1, $f5
    ctx->pc = 0x1e770cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[5]));
    // 0x1e7710: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1e7710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e7714: 0x44823000  mtc1        $v0, $f6
    ctx->pc = 0x1e7714u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x1e7718: 0x4602189d  msub.s      $f2, $f3, $f2
    ctx->pc = 0x1e7718u;
    ctx->f[2] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x1e771c: 0x46040818  adda.s      $f1, $f4
    ctx->pc = 0x1e771cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[4]));
    // 0x1e7720: 0x46061036  c.le.s      $f2, $f6
    ctx->pc = 0x1e7720u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e7724: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7724u;
    {
        const bool branch_taken_0x1e7724 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E7728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7724u;
        // 0x1e7728: 0x4600181d  msub.s      $f0, $f3, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7724) {
            ctx->pc = 0x1E7734u;
            goto label_1e7734;
        }
    }
    ctx->pc = 0x1E772Cu;
    // 0x1e772c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E772Cu;
    {
        const bool branch_taken_0x1e772c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E772Cu;
        // 0x1e7730: 0x3c027f7f  lui         $v0, 0x7F7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e772c) {
            ctx->pc = 0x1E7748u;
            goto label_1e7748;
        }
    }
    ctx->pc = 0x1E7734u;
label_1e7734:
    // 0x1e7734: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x1e7734u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e7738: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1E7738u;
    {
        const bool branch_taken_0x1e7738 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e7738) {
            ctx->pc = 0x1E773Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E7738u;
            // 0x1e773c: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E7740u;
            goto label_1e7740;
        }
    }
    ctx->pc = 0x1E7740u;
label_1e7740:
    // 0x1e7740: 0x46000986  mov.s       $f6, $f1
    ctx->pc = 0x1e7740u;
    ctx->f[6] = FPU_MOV_S(ctx->f[1]);
    // 0x1e7744: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x1e7744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
label_1e7748:
    // 0x1e7748: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e7748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1e774c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e774cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e7750: 0x0  nop
    ctx->pc = 0x1e7750u;
    // NOP
    // 0x1e7754: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1e7754u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e7758: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7758u;
    {
        const bool branch_taken_0x1e7758 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e7758) {
            ctx->pc = 0x1E7768u;
            goto label_1e7768;
        }
    }
    ctx->pc = 0x1E7760u;
    // 0x1e7760: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E7760u;
    {
        const bool branch_taken_0x1e7760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7760u;
        // 0x1e7764: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7760) {
            ctx->pc = 0x1E7788u;
            goto label_1e7788;
        }
    }
    ctx->pc = 0x1E7768u;
label_1e7768:
    // 0x1e7768: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1e7768u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e776c: 0x0  nop
    ctx->pc = 0x1e776cu;
    // NOP
    // 0x1e7770: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1e7770u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e7774: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7774u;
    {
        const bool branch_taken_0x1e7774 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e7774) {
            ctx->pc = 0x1E7778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E7774u;
            // 0x1e7778: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E7784u;
            goto label_1e7784;
        }
    }
    ctx->pc = 0x1E777Cu;
    // 0x1e777c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1E777Cu;
    {
        const bool branch_taken_0x1e777c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e777c) {
            ctx->pc = 0x1E7784u;
            goto label_1e7784;
        }
    }
    ctx->pc = 0x1E7784u;
label_1e7784:
    // 0x1e7784: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e7784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e7788:
    // 0x1e7788: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e7788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e778c:
    // 0x1e778c: 0x2662021  addu        $a0, $s3, $a2
    ctx->pc = 0x1e778cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x1e7790: 0xa083004a  sb          $v1, 0x4A($a0)
    ctx->pc = 0x1e7790u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 74), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e7794: 0x24c60003  addiu       $a2, $a2, 0x3
    ctx->pc = 0x1e7794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x1e7798: 0xa083004b  sb          $v1, 0x4B($a0)
    ctx->pc = 0x1e7798u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 75), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e779c: 0x28c20009  slti        $v0, $a2, 0x9
    ctx->pc = 0x1e779cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1e77a0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E77A0u;
    {
        const bool branch_taken_0x1e77a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E77A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E77A0u;
        // 0x1e77a4: 0xa083004c  sb          $v1, 0x4C($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 76), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e77a0) {
            ctx->pc = 0x1E778Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e778c;
        }
    }
    ctx->pc = 0x1E77A8u;
    // 0x1e77a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e77a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e77ac: 0x0  nop
    ctx->pc = 0x1e77acu;
    // NOP
    // 0x1e77b0: 0x46060032  c.eq.s      $f0, $f6
    ctx->pc = 0x1e77b0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e77b4: 0x4503008e  bc1tl       . + 4 + (0x8E << 2)
    ctx->pc = 0x1E77B4u;
    {
        const bool branch_taken_0x1e77b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e77b4) {
            ctx->pc = 0x1E77B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E77B4u;
            // 0x1e77b8: 0xa260004e  sb          $zero, 0x4E($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 78), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E79F0u;
            goto label_1e79f0;
        }
    }
    ctx->pc = 0x1E77BCu;
label_1e77bc:
    // 0x1e77bc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e77bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e77c0: 0x0  nop
    ctx->pc = 0x1e77c0u;
    // NOP
    // 0x1e77c4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1e77c4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e77c8: 0x4503008c  bc1tl       . + 4 + (0x8C << 2)
    ctx->pc = 0x1E77C8u;
    {
        const bool branch_taken_0x1e77c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e77c8) {
            ctx->pc = 0x1E77CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E77C8u;
            // 0x1e77cc: 0xa2600050  sb          $zero, 0x50($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 80), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E79FCu;
            goto label_1e79fc;
        }
    }
    ctx->pc = 0x1E77D0u;
label_1e77d0:
    // 0x1e77d0: 0xa2600049  sb          $zero, 0x49($s3)
    ctx->pc = 0x1e77d0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 73), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e77d4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1e77d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e77d8:
    // 0x1e77d8: 0x2631021  addu        $v0, $s3, $v1
    ctx->pc = 0x1e77d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x1e77dc: 0x9042004a  lbu         $v0, 0x4A($v0)
    ctx->pc = 0x1e77dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 74)));
    // 0x1e77e0: 0x54400089  bnel        $v0, $zero, . + 4 + (0x89 << 2)
    ctx->pc = 0x1E77E0u;
    {
        const bool branch_taken_0x1e77e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e77e0) {
            ctx->pc = 0x1E77E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E77E0u;
            // 0x1e77e4: 0x92620049  lbu         $v0, 0x49($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 73)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E7A08u;
            goto label_1e7a08;
        }
    }
    ctx->pc = 0x1E77E8u;
label_1e77e8:
    // 0x1e77e8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e77e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e77ec: 0x28620009  slti        $v0, $v1, 0x9
    ctx->pc = 0x1e77ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1e77f0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E77F0u;
    {
        const bool branch_taken_0x1e77f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e77f0) {
            ctx->pc = 0x1E77D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e77d8;
        }
    }
    ctx->pc = 0x1E77F8u;
    // 0x1e77f8: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x1e77f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e77fc: 0x3c08003b  lui         $t0, 0x3B
    ctx->pc = 0x1e77fcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)59 << 16));
    // 0x1e7800: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x1e7800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e7804: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1e7804u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1e7808: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x1e7808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e780c: 0x27b200a4  addiu       $s2, $sp, 0xA4
    ctx->pc = 0x1e780cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1e7810: 0x27b100a8  addiu       $s1, $sp, 0xA8
    ctx->pc = 0x1e7810u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1e7814: 0x27b000ac  addiu       $s0, $sp, 0xAC
    ctx->pc = 0x1e7814u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1e7818: 0x27aa00b8  addiu       $t2, $sp, 0xB8
    ctx->pc = 0x1e7818u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1e781c: 0x27a900bc  addiu       $t1, $sp, 0xBC
    ctx->pc = 0x1e781cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1e7820: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e7820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e7824: 0x250847e0  addiu       $t0, $t0, 0x47E0
    ctx->pc = 0x1e7824u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 18400));
    // 0x1e7828: 0x246347e4  addiu       $v1, $v1, 0x47E4
    ctx->pc = 0x1e7828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18404));
    // 0x1e782c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1e782cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e7830: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1e7830u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1e7834: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1e7834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1e7838: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1e7838u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e783c: 0xe7a100a0  swc1        $f1, 0xA0($sp)
    ctx->pc = 0x1e783cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1e7840: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1e7840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e7844: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e7844u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e7848: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1e7848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1e784c: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1e784cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1e7850: 0xc6600018  lwc1        $f0, 0x18($s3)
    ctx->pc = 0x1e7850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e7854: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x1e7854u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x1e7858: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1e7858u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1e785c: 0xad400000  sw          $zero, 0x0($t2)
    ctx->pc = 0x1e785cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 0));
    // 0x1e7860: 0xc5210000  lwc1        $f1, 0x0($t1)
    ctx->pc = 0x1e7860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e7864: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1e7864u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1e7868: 0xc5420000  lwc1        $f2, 0x0($t2)
    ctx->pc = 0x1e7868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e786c: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x1e786cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x1e7870: 0xafa000b4  sw          $zero, 0xB4($sp)
    ctx->pc = 0x1e7870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
    // 0x1e7874: 0x92620048  lbu         $v0, 0x48($s3)
    ctx->pc = 0x1e7874u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x1e7878: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e7878u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e787c: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x1e787cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x1e7880: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1e7880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e7884: 0xe7a000c0  swc1        $f0, 0xC0($sp)
    ctx->pc = 0x1e7884u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x1e7888: 0x92620048  lbu         $v0, 0x48($s3)
    ctx->pc = 0x1e7888u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x1e788c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e788cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e7890: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e7890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e7894: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1e7894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e7898: 0xe7a200c8  swc1        $f2, 0xC8($sp)
    ctx->pc = 0x1e7898u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x1e789c: 0xe7a100cc  swc1        $f1, 0xCC($sp)
    ctx->pc = 0x1e789cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 204), bits); }
    // 0x1e78a0: 0xe7a000c4  swc1        $f0, 0xC4($sp)
    ctx->pc = 0x1e78a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x1e78a4: 0x92620048  lbu         $v0, 0x48($s3)
    ctx->pc = 0x1e78a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x1e78a8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e78a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e78ac: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x1e78acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x1e78b0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1e78b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e78b4: 0x46002801  sub.s       $f0, $f5, $f0
    ctx->pc = 0x1e78b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
    // 0x1e78b8: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1e78b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1e78bc: 0x92620048  lbu         $v0, 0x48($s3)
    ctx->pc = 0x1e78bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x1e78c0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1e78c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e78c4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e78c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e78c8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1e78c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e78cc: 0xe7a500e0  swc1        $f5, 0xE0($sp)
    ctx->pc = 0x1e78ccu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1e78d0: 0xe7a200d8  swc1        $f2, 0xD8($sp)
    ctx->pc = 0x1e78d0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1e78d4: 0xe7a200e8  swc1        $f2, 0xE8($sp)
    ctx->pc = 0x1e78d4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1e78d8: 0xe7a100dc  swc1        $f1, 0xDC($sp)
    ctx->pc = 0x1e78d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
    // 0x1e78dc: 0xe7a100ec  swc1        $f1, 0xEC($sp)
    ctx->pc = 0x1e78dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x1e78e0: 0x46002001  sub.s       $f0, $f4, $f0
    ctx->pc = 0x1e78e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x1e78e4: 0xe7a400e4  swc1        $f4, 0xE4($sp)
    ctx->pc = 0x1e78e4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1e78e8: 0xc078954  jal         func_1E2550
    ctx->pc = 0x1E78E8u;
    SET_GPR_U32(ctx, 31, 0x1E78F0u);
    ctx->pc = 0x1E78ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E78E8u;
    // 0x1e78ec: 0xe7a000d4  swc1        $f0, 0xD4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2550u, 0x1E78E8u, 0x1E78F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E78F0u;
label_1e78f0:
    // 0x1e78f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e78f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e78f4: 0x27aa00b0  addiu       $t2, $sp, 0xB0
    ctx->pc = 0x1e78f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1e78f8: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x1e78f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e78fc: 0x27a80060  addiu       $t0, $sp, 0x60
    ctx->pc = 0x1e78fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e7900: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e7900u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e7904:
    // 0x1e7904: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x1e7904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e7908: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x1e7908u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1e790c: 0xc5400000  lwc1        $f0, 0x0($t2)
    ctx->pc = 0x1e790cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e7910: 0x2632821  addu        $a1, $s3, $v1
    ctx->pc = 0x1e7910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x1e7914: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1e7914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1e7918: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x1e7918u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x1e791c: 0x28c30004  slti        $v1, $a2, 0x4
    ctx->pc = 0x1e791cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e7920: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e7920u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e7924: 0xe5200120  swc1        $f0, 0x120($t1)
    ctx->pc = 0x1e7924u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 288), bits); }
    // 0x1e7928: 0xe52000e0  swc1        $f0, 0xE0($t1)
    ctx->pc = 0x1e7928u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 224), bits); }
    // 0x1e792c: 0xe52000a0  swc1        $f0, 0xA0($t1)
    ctx->pc = 0x1e792cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 160), bits); }
    // 0x1e7930: 0xe5200060  swc1        $f0, 0x60($t1)
    ctx->pc = 0x1e7930u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 96), bits); }
    // 0x1e7934: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x1e7934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1e7938: 0xad240220  sw          $a0, 0x220($t1)
    ctx->pc = 0x1e7938u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 544), GPR_U32(ctx, 4));
    // 0x1e793c: 0xad2401e0  sw          $a0, 0x1E0($t1)
    ctx->pc = 0x1e793cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 480), GPR_U32(ctx, 4));
    // 0x1e7940: 0xad2401a0  sw          $a0, 0x1A0($t1)
    ctx->pc = 0x1e7940u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 416), GPR_U32(ctx, 4));
    // 0x1e7944: 0xad240160  sw          $a0, 0x160($t1)
    ctx->pc = 0x1e7944u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 352), GPR_U32(ctx, 4));
    // 0x1e7948: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1e7948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e794c: 0xc5400004  lwc1        $f0, 0x4($t2)
    ctx->pc = 0x1e794cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e7950: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e7950u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e7954: 0xe4a00094  swc1        $f0, 0x94($a1)
    ctx->pc = 0x1e7954u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 148), bits); }
    // 0x1e7958: 0xe4a00084  swc1        $f0, 0x84($a1)
    ctx->pc = 0x1e7958u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 132), bits); }
    // 0x1e795c: 0xe4a00074  swc1        $f0, 0x74($a1)
    ctx->pc = 0x1e795cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 116), bits); }
    // 0x1e7960: 0xe4a00064  swc1        $f0, 0x64($a1)
    ctx->pc = 0x1e7960u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 100), bits); }
    // 0x1e7964: 0x8d040004  lw          $a0, 0x4($t0)
    ctx->pc = 0x1e7964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1e7968: 0xaca40194  sw          $a0, 0x194($a1)
    ctx->pc = 0x1e7968u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 404), GPR_U32(ctx, 4));
    // 0x1e796c: 0xaca40184  sw          $a0, 0x184($a1)
    ctx->pc = 0x1e796cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 388), GPR_U32(ctx, 4));
    // 0x1e7970: 0xaca40174  sw          $a0, 0x174($a1)
    ctx->pc = 0x1e7970u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 372), GPR_U32(ctx, 4));
    // 0x1e7974: 0xaca40164  sw          $a0, 0x164($a1)
    ctx->pc = 0x1e7974u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 356), GPR_U32(ctx, 4));
    // 0x1e7978: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x1e7978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e797c: 0xc5400008  lwc1        $f0, 0x8($t2)
    ctx->pc = 0x1e797cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e7980: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e7980u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e7984: 0xe5200128  swc1        $f0, 0x128($t1)
    ctx->pc = 0x1e7984u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 296), bits); }
    // 0x1e7988: 0xe52000e8  swc1        $f0, 0xE8($t1)
    ctx->pc = 0x1e7988u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 232), bits); }
    // 0x1e798c: 0xe52000a8  swc1        $f0, 0xA8($t1)
    ctx->pc = 0x1e798cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 168), bits); }
    // 0x1e7990: 0xe5200068  swc1        $f0, 0x68($t1)
    ctx->pc = 0x1e7990u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 104), bits); }
    // 0x1e7994: 0x8d040008  lw          $a0, 0x8($t0)
    ctx->pc = 0x1e7994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1e7998: 0xad240228  sw          $a0, 0x228($t1)
    ctx->pc = 0x1e7998u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 552), GPR_U32(ctx, 4));
    // 0x1e799c: 0xad2401e8  sw          $a0, 0x1E8($t1)
    ctx->pc = 0x1e799cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 488), GPR_U32(ctx, 4));
    // 0x1e79a0: 0xad2401a8  sw          $a0, 0x1A8($t1)
    ctx->pc = 0x1e79a0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 424), GPR_U32(ctx, 4));
    // 0x1e79a4: 0xad240168  sw          $a0, 0x168($t1)
    ctx->pc = 0x1e79a4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 360), GPR_U32(ctx, 4));
    // 0x1e79a8: 0xc540000c  lwc1        $f0, 0xC($t2)
    ctx->pc = 0x1e79a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e79ac: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1e79acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e79b0: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x1e79b0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x1e79b4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e79b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e79b8: 0xe520012c  swc1        $f0, 0x12C($t1)
    ctx->pc = 0x1e79b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 300), bits); }
    // 0x1e79bc: 0xe52000ec  swc1        $f0, 0xEC($t1)
    ctx->pc = 0x1e79bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 236), bits); }
    // 0x1e79c0: 0xe52000ac  swc1        $f0, 0xAC($t1)
    ctx->pc = 0x1e79c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 172), bits); }
    // 0x1e79c4: 0xe520006c  swc1        $f0, 0x6C($t1)
    ctx->pc = 0x1e79c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 108), bits); }
    // 0x1e79c8: 0x8d04000c  lw          $a0, 0xC($t0)
    ctx->pc = 0x1e79c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x1e79cc: 0xad24022c  sw          $a0, 0x22C($t1)
    ctx->pc = 0x1e79ccu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 556), GPR_U32(ctx, 4));
    // 0x1e79d0: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x1e79d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x1e79d4: 0xad2401ec  sw          $a0, 0x1EC($t1)
    ctx->pc = 0x1e79d4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 492), GPR_U32(ctx, 4));
    // 0x1e79d8: 0xad2401ac  sw          $a0, 0x1AC($t1)
    ctx->pc = 0x1e79d8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 428), GPR_U32(ctx, 4));
    // 0x1e79dc: 0xad24016c  sw          $a0, 0x16C($t1)
    ctx->pc = 0x1e79dcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 364), GPR_U32(ctx, 4));
    // 0x1e79e0: 0x1460ffc8  bnez        $v1, . + 4 + (-0x38 << 2)
    ctx->pc = 0x1E79E0u;
    {
        const bool branch_taken_0x1e79e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E79E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E79E0u;
        // 0x1e79e4: 0x25290010  addiu       $t1, $t1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e79e0) {
            ctx->pc = 0x1E7904u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7904;
        }
    }
    ctx->pc = 0x1E79E8u;
    // 0x1e79e8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1E79E8u;
    {
        const bool branch_taken_0x1e79e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e79e8) {
            ctx->pc = 0x1E7A18u;
            goto label_1e7a18;
        }
    }
    ctx->pc = 0x1E79F0u;
label_1e79f0:
    // 0x1e79f0: 0xa2600052  sb          $zero, 0x52($s3)
    ctx->pc = 0x1e79f0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 82), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e79f4: 0x1000ff71  b           . + 4 + (-0x8F << 2)
    ctx->pc = 0x1E79F4u;
    {
        const bool branch_taken_0x1e79f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E79F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E79F4u;
        // 0x1e79f8: 0xa260004f  sb          $zero, 0x4F($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 79), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e79f4) {
            ctx->pc = 0x1E77BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e77bc;
        }
    }
    ctx->pc = 0x1E79FCu;
label_1e79fc:
    // 0x1e79fc: 0xa2600052  sb          $zero, 0x52($s3)
    ctx->pc = 0x1e79fcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 82), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e7a00: 0x1000ff73  b           . + 4 + (-0x8D << 2)
    ctx->pc = 0x1E7A00u;
    {
        const bool branch_taken_0x1e7a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7A00u;
        // 0x1e7a04: 0xa2600051  sb          $zero, 0x51($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 81), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7a00) {
            ctx->pc = 0x1E77D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e77d0;
        }
    }
    ctx->pc = 0x1E7A08u;
label_1e7a08:
    // 0x1e7a08: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e7a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e7a0c: 0x1000ff76  b           . + 4 + (-0x8A << 2)
    ctx->pc = 0x1E7A0Cu;
    {
        const bool branch_taken_0x1e7a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7A0Cu;
        // 0x1e7a10: 0xa2620049  sb          $v0, 0x49($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 73), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7a0c) {
            ctx->pc = 0x1E77E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e77e8;
        }
    }
    ctx->pc = 0x1E7A14u;
    // 0x1e7a14: 0x0  nop
    ctx->pc = 0x1e7a14u;
    // NOP
label_1e7a18:
    // 0x1e7a18: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1e7a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e7a1c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e7a1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e7a20: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e7a20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e7a24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e7a24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e7a28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e7a28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7a2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7A2Cu;
        // 0x1e7a30: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7A34u;
    // 0x1e7a34: 0x0  nop
    ctx->pc = 0x1e7a34u;
    // NOP
    // 0x1e7a38: 0x0  nop
    ctx->pc = 0x1e7a38u;
    // NOP
    // 0x1e7a3c: 0x0  nop
    ctx->pc = 0x1e7a3cu;
    // NOP
    // 0x1e7a40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e7a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e7a44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e7a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e7a48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e7a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e7a4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e7a4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7a50: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E7A50u;
    {
        const bool branch_taken_0x1e7a50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7a50) {
            ctx->pc = 0x1E7A6Cu;
            goto label_1e7a6c;
        }
    }
    ctx->pc = 0x1E7A58u;
    // 0x1e7a58: 0xc0770d4  jal         func_1DC350
    ctx->pc = 0x1E7A58u;
    SET_GPR_U32(ctx, 31, 0x1E7A60u);
    ctx->pc = 0x1E7A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7A58u;
    // 0x1e7a5c: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC350u, 0x1E7A58u, 0x1E7A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7A60u;
label_1e7a60:
    // 0x1e7a60: 0x92030055  lbu         $v1, 0x55($s0)
    ctx->pc = 0x1e7a60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 85)));
    // 0x1e7a64: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1e7a64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1e7a68: 0xa2030055  sb          $v1, 0x55($s0)
    ctx->pc = 0x1e7a68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 85), (uint8_t)GPR_U32(ctx, 3));
label_1e7a6c:
    // 0x1e7a6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e7a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e7a70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e7a70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7a74: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7A74u;
        // 0x1e7a78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7A7Cu;
    // 0x1e7a7c: 0x0  nop
    ctx->pc = 0x1e7a7cu;
    // NOP
    // 0x1e7a80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e7a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e7a84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e7a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e7a88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e7a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e7a8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e7a8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7a90: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E7A90u;
    {
        const bool branch_taken_0x1e7a90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7a90) {
            ctx->pc = 0x1E7AACu;
            goto label_1e7aac;
        }
    }
    ctx->pc = 0x1E7A98u;
    // 0x1e7a98: 0xc0770e0  jal         func_1DC380
    ctx->pc = 0x1E7A98u;
    SET_GPR_U32(ctx, 31, 0x1E7AA0u);
    ctx->pc = 0x1E7A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7A98u;
    // 0x1e7a9c: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC380u, 0x1E7A98u, 0x1E7AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7AA0u;
label_1e7aa0:
    // 0x1e7aa0: 0x92030055  lbu         $v1, 0x55($s0)
    ctx->pc = 0x1e7aa0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 85)));
    // 0x1e7aa4: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1e7aa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1e7aa8: 0xa2030055  sb          $v1, 0x55($s0)
    ctx->pc = 0x1e7aa8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 85), (uint8_t)GPR_U32(ctx, 3));
label_1e7aac:
    // 0x1e7aac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e7aacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e7ab0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e7ab0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7ab4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7AB4u;
        // 0x1e7ab8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7ABCu;
    // 0x1e7abc: 0x0  nop
    ctx->pc = 0x1e7abcu;
    // NOP
    ctx->pc = 0x1e7ac0u;
}
