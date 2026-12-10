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

// Function: sub_0018B940
// Address: 0x18b940 - 0x18bb00
void sub_0018B940_0x18b940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B940_0x18b940");
#endif

    switch (ctx->pc) {
        case 0x18b964u: goto label_18b964;
        case 0x18b98cu: goto label_18b98c;
        case 0x18b9e0u: goto label_18b9e0;
        case 0x18ba08u: goto label_18ba08;
        case 0x18ba3cu: goto label_18ba3c;
        case 0x18ba74u: goto label_18ba74;
        case 0x18ba9cu: goto label_18ba9c;
        case 0x18bab8u: goto label_18bab8;
        case 0x18bad8u: goto label_18bad8;
        default: break;
    }

    ctx->pc = 0x18b940u;

    // 0x18b940: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18b940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18b944: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18b944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18b948: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18b948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18b94c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18b94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18b950: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x18b950u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b954: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18b954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18b958: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18b958u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b95c: 0xc05fa2c  jal         func_17E8B0
    ctx->pc = 0x18B95Cu;
    SET_GPR_U32(ctx, 31, 0x18B964u);
    ctx->pc = 0x18B960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B95Cu;
    // 0x18b960: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E8B0u, 0x18B95Cu, 0x18B964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B964u;
label_18b964:
    // 0x18b964: 0x3c033f19  lui         $v1, 0x3F19
    ctx->pc = 0x18b964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16153 << 16));
    // 0x18b968: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x18b968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x18b96c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18b96cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18b970: 0x0  nop
    ctx->pc = 0x18b970u;
    // NOP
    // 0x18b974: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x18b974u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18b978: 0x4501005a  bc1t        . + 4 + (0x5A << 2)
    ctx->pc = 0x18B978u;
    {
        const bool branch_taken_0x18b978 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18b978) {
            ctx->pc = 0x18BAE4u;
            goto label_18bae4;
        }
    }
    ctx->pc = 0x18B980u;
    // 0x18b980: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18b980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18b984: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x18b984u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b988: 0x8c71fca8  lw          $s1, -0x358($v1)
    ctx->pc = 0x18b988u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x4FFCA8u));
label_18b98c:
    // 0x18b98c: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x18b98cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x18b990: 0x54600051  bnel        $v1, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x18B990u;
    {
        const bool branch_taken_0x18b990 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b990) {
            ctx->pc = 0x18B994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B990u;
            // 0x18b994: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18BAD8u;
            goto label_18bad8;
        }
    }
    ctx->pc = 0x18B998u;
    // 0x18b998: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x18b998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b99c: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x18b99cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x18b9a0: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x18b9a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18b9a4: 0x3c03c0a0  lui         $v1, 0xC0A0
    ctx->pc = 0x18b9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49312 << 16));
    // 0x18b9a8: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x18b9a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18b9ac: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x18b9acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18b9b0: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x18b9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x18b9b4: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x18b9b4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x18b9b8: 0x4601181c  madd.s      $f0, $f3, $f1
    ctx->pc = 0x18b9b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x18b9bc: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x18b9bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x18b9c0: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x18b9c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b9c4: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x18b9c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18b9c8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18b9c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18b9cc: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x18b9ccu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x18b9d0: 0x4601181c  madd.s      $f0, $f3, $f1
    ctx->pc = 0x18b9d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x18b9d4: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x18b9d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x18b9d8: 0xc05345c  jal         func_14D170
    ctx->pc = 0x18B9D8u;
    SET_GPR_U32(ctx, 31, 0x18B9E0u);
    ctx->pc = 0x18B9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B9D8u;
    // 0x18b9dc: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x18B9D8u, 0x18B9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B9E0u;
label_18b9e0:
    // 0x18b9e0: 0x3c034100  lui         $v1, 0x4100
    ctx->pc = 0x18b9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16640 << 16));
    // 0x18b9e4: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x18b9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x18b9e8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18b9e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18b9ec: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x18b9ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18b9f0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x18b9f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18b9f4: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x18b9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x18b9f8: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x18b9f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x18b9fc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18b9fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18ba00: 0xc05345c  jal         func_14D170
    ctx->pc = 0x18BA00u;
    SET_GPR_U32(ctx, 31, 0x18BA08u);
    ctx->pc = 0x18BA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BA00u;
    // 0x18ba04: 0xe6200010  swc1        $f0, 0x10($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x18BA00u, 0x18BA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA08u;
label_18ba08:
    // 0x18ba08: 0xc6430000  lwc1        $f3, 0x0($s2)
    ctx->pc = 0x18ba08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18ba0c: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x18ba0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x18ba10: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x18ba10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18ba14: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x18ba14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x18ba18: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x18ba18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x18ba1c: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x18ba1cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x18ba20: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x18ba20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x18ba24: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18ba24u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18ba28: 0x4603201c  madd.s      $f0, $f4, $f3
    ctx->pc = 0x18ba28u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x18ba2c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x18ba2cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x18ba30: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18ba30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18ba34: 0xc05345c  jal         func_14D170
    ctx->pc = 0x18BA34u;
    SET_GPR_U32(ctx, 31, 0x18BA3Cu);
    ctx->pc = 0x18BA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BA34u;
    // 0x18ba38: 0xe620000c  swc1        $f0, 0xC($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x18BA34u, 0x18BA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA3Cu;
label_18ba3c:
    // 0x18ba3c: 0xc6440008  lwc1        $f4, 0x8($s2)
    ctx->pc = 0x18ba3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18ba40: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x18ba40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x18ba44: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x18ba44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18ba48: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x18ba48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18ba4c: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x18ba4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x18ba50: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18ba50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18ba54: 0x0  nop
    ctx->pc = 0x18ba54u;
    // NOP
    // 0x18ba58: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x18ba58u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x18ba5c: 0x4604181c  madd.s      $f0, $f3, $f4
    ctx->pc = 0x18ba5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x18ba60: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x18ba60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x18ba64: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x18ba64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x18ba68: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18ba68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18ba6c: 0xc05345c  jal         func_14D170
    ctx->pc = 0x18BA6Cu;
    SET_GPR_U32(ctx, 31, 0x18BA74u);
    ctx->pc = 0x18BA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BA6Cu;
    // 0x18ba70: 0xe6200014  swc1        $f0, 0x14($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x18BA6Cu, 0x18BA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BA74u;
label_18ba74:
    // 0x18ba74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18ba74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ba78: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x18ba78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x18ba7c: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x18ba7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
    // 0x18ba80: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x18ba80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x18ba84: 0xa2230024  sb          $v1, 0x24($s1)
    ctx->pc = 0x18ba84u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 36), (uint8_t)GPR_U32(ctx, 3));
    // 0x18ba88: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18BA88u;
    {
        const bool branch_taken_0x18ba88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BA88u;
        // 0x18ba8c: 0xa2200026  sb          $zero, 0x26($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 38), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ba88) {
            ctx->pc = 0x18BA9Cu;
            goto label_18ba9c;
        }
    }
    ctx->pc = 0x18BA90u;
    // 0x18ba90: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x18ba90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x18ba94: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x18BA94u;
    {
        const bool branch_taken_0x18ba94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BA94u;
        // 0x18ba98: 0xa2220025  sb          $v0, 0x25($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 37), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ba94) {
            ctx->pc = 0x18BAA4u;
            goto label_18baa4;
        }
    }
    ctx->pc = 0x18BA9Cu;
label_18ba9c:
    // 0x18ba9c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x18ba9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x18baa0: 0xa2220025  sb          $v0, 0x25($s1)
    ctx->pc = 0x18baa0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 37), (uint8_t)GPR_U32(ctx, 2));
label_18baa4:
    // 0x18baa4: 0x3c0240e0  lui         $v0, 0x40E0
    ctx->pc = 0x18baa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16608 << 16));
    // 0x18baa8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x18baa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x18baac: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18baacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18bab0: 0xc05345c  jal         func_14D170
    ctx->pc = 0x18BAB0u;
    SET_GPR_U32(ctx, 31, 0x18BAB8u);
    ctx->pc = 0x18BAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BAB0u;
    // 0x18bab4: 0xa2230027  sb          $v1, 0x27($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 39), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x18BAB0u, 0x18BAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BAB8u;
label_18bab8:
    // 0x18bab8: 0x3c033d80  lui         $v1, 0x3D80
    ctx->pc = 0x18bab8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15744 << 16));
    // 0x18babc: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x18babcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18bac0: 0x0  nop
    ctx->pc = 0x18bac0u;
    // NOP
    // 0x18bac4: 0x46001042  mul.s       $f1, $f2, $f0
    ctx->pc = 0x18bac4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x18bac8: 0x46011000  add.s       $f0, $f2, $f1
    ctx->pc = 0x18bac8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x18bacc: 0xe621001c  swc1        $f1, 0x1C($s1)
    ctx->pc = 0x18baccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x18bad0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x18BAD0u;
    {
        const bool branch_taken_0x18bad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BAD0u;
        // 0x18bad4: 0xe6200020  swc1        $f0, 0x20($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bad0) {
            ctx->pc = 0x18BAE4u;
            goto label_18bae4;
        }
    }
    ctx->pc = 0x18BAD8u;
label_18bad8:
    // 0x18bad8: 0x2a030014  slti        $v1, $s0, 0x14
    ctx->pc = 0x18bad8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18badc: 0x1460ffab  bnez        $v1, . + 4 + (-0x55 << 2)
    ctx->pc = 0x18BADCu;
    {
        const bool branch_taken_0x18badc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18BAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BADCu;
        // 0x18bae0: 0x26310028  addiu       $s1, $s1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18badc) {
            ctx->pc = 0x18B98Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b98c;
        }
    }
    ctx->pc = 0x18BAE4u;
label_18bae4:
    // 0x18bae4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18bae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18bae8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18bae8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18baec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18baecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18baf0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18baf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18baf4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18baf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18baf8: 0x3e00008  jr          $ra
    ctx->pc = 0x18BAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BAF8u;
        // 0x18bafc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BAF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BB00u;
}
