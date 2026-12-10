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

// Function: sub_00308090
// Address: 0x308090 - 0x308290
void sub_00308090_0x308090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00308090_0x308090");
#endif

    switch (ctx->pc) {
        case 0x3080f0u: goto label_3080f0;
        case 0x308104u: goto label_308104;
        case 0x308110u: goto label_308110;
        case 0x30815cu: goto label_30815c;
        default: break;
    }

    ctx->pc = 0x308090u;

    // 0x308090: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x308090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x308094: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x308094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x308098: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x308098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x30809c: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x30809cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x3080a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3080a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3080a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3080a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3080a8: 0xc4449160  lwc1        $f4, -0x6EA0($v0)
    ctx->pc = 0x3080a8u;
    { uint32_t bits = FAST_READ32(0x399160u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x3080ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3080acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3080b0: 0xc4639164  lwc1        $f3, -0x6E9C($v1)
    ctx->pc = 0x3080b0u;
    { uint32_t bits = FAST_READ32(0x399164u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x3080b4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x3080b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x3080b8: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x3080b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x3080bc: 0xc4429168  lwc1        $f2, -0x6E98($v0)
    ctx->pc = 0x3080bcu;
    { uint32_t bits = FAST_READ32(0x399168u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x3080c0: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x3080c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x3080c4: 0xc461916c  lwc1        $f1, -0x6E94($v1)
    ctx->pc = 0x3080c4u;
    { uint32_t bits = FAST_READ32(0x39916Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x3080c8: 0xe7a40020  swc1        $f4, 0x20($sp)
    ctx->pc = 0x3080c8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x3080cc: 0xe7a30024  swc1        $f3, 0x24($sp)
    ctx->pc = 0x3080ccu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x3080d0: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x3080d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x3080d4: 0xc4409170  lwc1        $f0, -0x6E90($v0)
    ctx->pc = 0x3080d4u;
    { uint32_t bits = FAST_READ32(0x399170u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x3080d8: 0xe7a20028  swc1        $f2, 0x28($sp)
    ctx->pc = 0x3080d8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x3080dc: 0xe7a1002c  swc1        $f1, 0x2C($sp)
    ctx->pc = 0x3080dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x3080e0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3080e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3080e4: 0x944515b0  lhu         $a1, 0x15B0($v0)
    ctx->pc = 0x3080e4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x3080e8: 0xc08cc28  jal         func_2330A0
    ctx->pc = 0x3080E8u;
    SET_GPR_U32(ctx, 31, 0x3080F0u);
    ctx->pc = 0x3080ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3080E8u;
    // 0x3080ec: 0xe7a00030  swc1        $f0, 0x30($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2330A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2330A0u, 0x3080E8u, 0x3080F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3080F0u;
label_3080f0:
    // 0x3080f0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3080f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3080f4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3080f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3080f8: 0x944515b2  lhu         $a1, 0x15B2($v0)
    ctx->pc = 0x3080f8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x3080fc: 0xc08cc28  jal         func_2330A0
    ctx->pc = 0x3080FCu;
    SET_GPR_U32(ctx, 31, 0x308104u);
    ctx->pc = 0x308100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3080FCu;
    // 0x308100: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2330A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2330A0u, 0x3080FCu, 0x308104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308104u;
label_308104:
    // 0x308104: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x308104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x308108: 0x27a40055  addiu       $a0, $sp, 0x55
    ctx->pc = 0x308108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 85));
    // 0x30810c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x30810cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_308110:
    // 0x308110: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x308110u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x308114: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x308114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x308118: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x308118u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x30811c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x30811cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x308120: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x308120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x308124: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x308124u;
    {
        const bool branch_taken_0x308124 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x308124) {
            ctx->pc = 0x308110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308110;
        }
    }
    ctx->pc = 0x30812Cu;
    // 0x30812c: 0xc7ab0024  lwc1        $f11, 0x24($sp)
    ctx->pc = 0x30812cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x308130: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x308130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x308134: 0xc7aa0028  lwc1        $f10, 0x28($sp)
    ctx->pc = 0x308134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x308138: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x308138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x30813c: 0xc7a9002c  lwc1        $f9, 0x2C($sp)
    ctx->pc = 0x30813cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x308140: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x308140u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308144: 0xc7a80030  lwc1        $f8, 0x30($sp)
    ctx->pc = 0x308144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x308148: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x308148u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x30814c: 0xc7a60020  lwc1        $f6, 0x20($sp)
    ctx->pc = 0x30814cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x308150: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x308150u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x308154: 0x44803800  mtc1        $zero, $f7
    ctx->pc = 0x308154u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x308158: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x308158u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_30815c:
    // 0x30815c: 0x81070000  lb          $a3, 0x0($t0)
    ctx->pc = 0x30815cu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x308160: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x308160u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x308164: 0xad200000  sw          $zero, 0x0($t1)
    ctx->pc = 0x308164u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
    // 0x308168: 0x29420002  slti        $v0, $t2, 0x2
    ctx->pc = 0x308168u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x30816c: 0xc5200000  lwc1        $f0, 0x0($t1)
    ctx->pc = 0x30816cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x308170: 0x81060001  lb          $a2, 0x1($t0)
    ctx->pc = 0x308170u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x308174: 0x81050002  lb          $a1, 0x2($t0)
    ctx->pc = 0x308174u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x308178: 0x81040003  lb          $a0, 0x3($t0)
    ctx->pc = 0x308178u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x30817c: 0x81030004  lb          $v1, 0x4($t0)
    ctx->pc = 0x30817cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x308180: 0x44871000  mtc1        $a3, $f2
    ctx->pc = 0x308180u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x308184: 0x0  nop
    ctx->pc = 0x308184u;
    // NOP
    // 0x308188: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x308188u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x30818c: 0x25080005  addiu       $t0, $t0, 0x5
    ctx->pc = 0x30818cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 5));
    // 0x308190: 0x46003818  adda.s      $f7, $f0
    ctx->pc = 0x308190u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[0]));
    // 0x308194: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x308194u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x308198: 0x4602309c  madd.s      $f2, $f6, $f2
    ctx->pc = 0x308198u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[2]));
    // 0x30819c: 0xe5220000  swc1        $f2, 0x0($t1)
    ctx->pc = 0x30819cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x3081a0: 0x46800160  cvt.s.w     $f5, $f0
    ctx->pc = 0x3081a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x3081a4: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x3081a4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x3081a8: 0xc5240000  lwc1        $f4, 0x0($t1)
    ctx->pc = 0x3081a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x3081ac: 0x468010e0  cvt.s.w     $f3, $f2
    ctx->pc = 0x3081acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x3081b0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x3081b0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3081b4: 0x46043818  adda.s      $f7, $f4
    ctx->pc = 0x3081b4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[4]));
    // 0x3081b8: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x3081b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x3081bc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x3081bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3081c0: 0x4605591c  madd.s      $f4, $f11, $f5
    ctx->pc = 0x3081c0u;
    ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[5]));
    // 0x3081c4: 0x46043818  adda.s      $f7, $f4
    ctx->pc = 0x3081c4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[4]));
    // 0x3081c8: 0x460350dc  madd.s      $f3, $f10, $f3
    ctx->pc = 0x3081c8u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[3]));
    // 0x3081cc: 0x46033818  adda.s      $f7, $f3
    ctx->pc = 0x3081ccu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[3]));
    // 0x3081d0: 0x4602489c  madd.s      $f2, $f9, $f2
    ctx->pc = 0x3081d0u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[2]));
    // 0x3081d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x3081d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x3081d8: 0x46023818  adda.s      $f7, $f2
    ctx->pc = 0x3081d8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[2]));
    // 0x3081dc: 0x4600401c  madd.s      $f0, $f8, $f0
    ctx->pc = 0x3081dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[0]));
    // 0x3081e0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x3081e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x3081e4: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x3081e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x3081e8: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x3081E8u;
    {
        const bool branch_taken_0x3081e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3081ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3081E8u;
        // 0x3081ec: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3081e8) {
            ctx->pc = 0x30815Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30815c;
        }
    }
    ctx->pc = 0x3081F0u;
    // 0x3081f0: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x3081f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x3081f4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x3081f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x3081f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3081f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3081fc: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x3081fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x308200: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x308200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x308204: 0xc4410048  lwc1        $f1, 0x48($v0)
    ctx->pc = 0x308204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x308208: 0xc4620048  lwc1        $f2, 0x48($v1)
    ctx->pc = 0x308208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x30820c: 0x3c024110  lui         $v0, 0x4110
    ctx->pc = 0x30820cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16656 << 16));
    // 0x308210: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x308210u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x308214: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x308214u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x308218: 0x0  nop
    ctx->pc = 0x308218u;
    // NOP
    // 0x30821c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x30821cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x308220: 0x45020014  bc1fl       . + 4 + (0x14 << 2)
    ctx->pc = 0x308220u;
    {
        const bool branch_taken_0x308220 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x308220) {
            ctx->pc = 0x308224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308220u;
            // 0x308224: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308274u;
            goto label_308274;
        }
    }
    ctx->pc = 0x308228u;
    // 0x308228: 0x3c024090  lui         $v0, 0x4090
    ctx->pc = 0x308228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16528 << 16));
    // 0x30822c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30822cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x308230: 0x0  nop
    ctx->pc = 0x308230u;
    // NOP
    // 0x308234: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x308234u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x308238: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
    ctx->pc = 0x308238u;
    {
        const bool branch_taken_0x308238 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x308238) {
            ctx->pc = 0x30823Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308238u;
            // 0x30823c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308274u;
            goto label_308274;
        }
    }
    ctx->pc = 0x308240u;
    // 0x308240: 0x3c02c090  lui         $v0, 0xC090
    ctx->pc = 0x308240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49296 << 16));
    // 0x308244: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x308244u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x308248: 0x0  nop
    ctx->pc = 0x308248u;
    // NOP
    // 0x30824c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x30824cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x308250: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x308250u;
    {
        const bool branch_taken_0x308250 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x308250) {
            ctx->pc = 0x308254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308250u;
            // 0x308254: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308274u;
            goto label_308274;
        }
    }
    ctx->pc = 0x308258u;
    // 0x308258: 0x3c02c110  lui         $v0, 0xC110
    ctx->pc = 0x308258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49424 << 16));
    // 0x30825c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30825cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x308260: 0x0  nop
    ctx->pc = 0x308260u;
    // NOP
    // 0x308264: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x308264u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x308268: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
    ctx->pc = 0x308268u;
    {
        const bool branch_taken_0x308268 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x308268) {
            ctx->pc = 0x30826Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x308268u;
            // 0x30826c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x308274u;
            goto label_308274;
        }
    }
    ctx->pc = 0x308270u;
    // 0x308270: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x308270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_308274:
    // 0x308274: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x308274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x308278: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x308278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30827c: 0x3e00008  jr          $ra
    ctx->pc = 0x30827Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x308280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30827Cu;
        // 0x308280: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30827Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x308284u;
    // 0x308284: 0x0  nop
    ctx->pc = 0x308284u;
    // NOP
    // 0x308288: 0x0  nop
    ctx->pc = 0x308288u;
    // NOP
    // 0x30828c: 0x0  nop
    ctx->pc = 0x30828cu;
    // NOP
    ctx->pc = 0x308290u;
}
