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

// Function: sub_001EBC40
// Address: 0x1ebc40 - 0x1ec880
void sub_001EBC40_0x1ebc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBC40_0x1ebc40");
#endif

    switch (ctx->pc) {
        case 0x1ebc74u: goto label_1ebc74;
        case 0x1ebcb8u: goto label_1ebcb8;
        case 0x1ebce8u: goto label_1ebce8;
        case 0x1ebfb8u: goto label_1ebfb8;
        case 0x1ebfc4u: goto label_1ebfc4;
        case 0x1ebfe4u: goto label_1ebfe4;
        case 0x1ec04cu: goto label_1ec04c;
        case 0x1ec08cu: goto label_1ec08c;
        case 0x1ec0b8u: goto label_1ec0b8;
        case 0x1ec37cu: goto label_1ec37c;
        case 0x1ec39cu: goto label_1ec39c;
        case 0x1ec3b0u: goto label_1ec3b0;
        case 0x1ec3d8u: goto label_1ec3d8;
        case 0x1ec400u: goto label_1ec400;
        case 0x1ec410u: goto label_1ec410;
        case 0x1ec420u: goto label_1ec420;
        case 0x1ec430u: goto label_1ec430;
        case 0x1ec458u: goto label_1ec458;
        case 0x1ec45cu: goto label_1ec45c;
        case 0x1ec514u: goto label_1ec514;
        case 0x1ec51cu: goto label_1ec51c;
        case 0x1ec52cu: goto label_1ec52c;
        case 0x1ec534u: goto label_1ec534;
        case 0x1ec53cu: goto label_1ec53c;
        case 0x1ec544u: goto label_1ec544;
        case 0x1ec55cu: goto label_1ec55c;
        case 0x1ec588u: goto label_1ec588;
        case 0x1ec5b8u: goto label_1ec5b8;
        case 0x1ec614u: goto label_1ec614;
        case 0x1ec644u: goto label_1ec644;
        case 0x1ec674u: goto label_1ec674;
        case 0x1ec6a4u: goto label_1ec6a4;
        case 0x1ec700u: goto label_1ec700;
        case 0x1ec730u: goto label_1ec730;
        case 0x1ec760u: goto label_1ec760;
        case 0x1ec790u: goto label_1ec790;
        case 0x1ec7ecu: goto label_1ec7ec;
        case 0x1ec810u: goto label_1ec810;
        case 0x1ec818u: goto label_1ec818;
        default: break;
    }

    ctx->pc = 0x1ebc40u;

    // 0x1ebc40: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1ebc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1ebc44: 0x3404e40c  ori         $a0, $zero, 0xE40C
    ctx->pc = 0x1ebc44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)58380);
    // 0x1ebc48: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1ebc48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1ebc4c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1ebc4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1ebc50: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1ebc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1ebc54: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1ebc54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1ebc58: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ebc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ebc5c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ebc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ebc60: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ebc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ebc64: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ebc64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ebc68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ebc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ebc6c: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1EBC6Cu;
    SET_GPR_U32(ctx, 31, 0x1EBC74u);
    ctx->pc = 0x1EBC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBC6Cu;
    // 0x1ebc70: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1EBC6Cu, 0x1EBC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBC74u;
label_1ebc74:
    // 0x1ebc74: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1ebc74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebc78: 0x34018400  ori         $at, $zero, 0x8400
    ctx->pc = 0x1ebc78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33792);
    // 0x1ebc7c: 0x8f829c7c  lw          $v0, -0x6384($gp)
    ctx->pc = 0x1ebc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ebc80: 0x261b021  addu        $s6, $s3, $at
    ctx->pc = 0x1ebc80u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 1)));
    // 0x1ebc84: 0x3401c400  ori         $at, $zero, 0xC400
    ctx->pc = 0x1ebc84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)50176);
    // 0x1ebc88: 0x26722400  addiu       $s2, $s3, 0x2400
    ctx->pc = 0x1ebc88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 9216));
    // 0x1ebc8c: 0x2618021  addu        $s0, $s3, $at
    ctx->pc = 0x1ebc8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 1)));
    // 0x1ebc90: 0x26715400  addiu       $s1, $s3, 0x5400
    ctx->pc = 0x1ebc90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 21504));
    // 0x1ebc94: 0x3401c40c  ori         $at, $zero, 0xC40C
    ctx->pc = 0x1ebc94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)50188);
    // 0x1ebc98: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1ebc98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebc9c: 0x261f021  addu        $fp, $s3, $at
    ctx->pc = 0x1ebc9cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 1)));
    // 0x1ebca0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ebca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebca4: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x1ebca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1ebca8: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x1ebca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x1ebcac: 0x3c023faa  lui         $v0, 0x3FAA
    ctx->pc = 0x1ebcacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16298 << 16));
    // 0x1ebcb0: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x1ebcb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x1ebcb4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ebcb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1ebcb8:
    // 0x1ebcb8: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1ebcb8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ebcbc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ebcbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebcc0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ebcc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ebcc4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1ebcc4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1ebcc8: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ebcc8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ebccc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1ebcccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1ebcd0: 0x0  nop
    ctx->pc = 0x1ebcd0u;
    // NOP
    // 0x1ebcd4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1ebcd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1ebcd8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1ebcd8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1ebcdc: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1ebcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1ebce0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1ebce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1ebce4: 0x0  nop
    ctx->pc = 0x1ebce4u;
    // NOP
label_1ebce8:
    // 0x1ebce8: 0x24e80001  addiu       $t0, $a3, 0x1
    ctx->pc = 0x1ebce8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1ebcec: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x1ebcecu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ebcf0: 0x24ec0003  addiu       $t4, $a3, 0x3
    ctx->pc = 0x1ebcf0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 7), 3));
    // 0x1ebcf4: 0x24eb0004  addiu       $t3, $a3, 0x4
    ctx->pc = 0x1ebcf4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x1ebcf8: 0x24ea0005  addiu       $t2, $a3, 0x5
    ctx->pc = 0x1ebcf8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 5));
    // 0x1ebcfc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ebcfcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ebd00: 0x24e80002  addiu       $t0, $a3, 0x2
    ctx->pc = 0x1ebd00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x1ebd04: 0x24e90006  addiu       $t1, $a3, 0x6
    ctx->pc = 0x1ebd04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 6));
    // 0x1ebd08: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x1ebd08u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ebd0c: 0x0  nop
    ctx->pc = 0x1ebd0cu;
    // NOP
    // 0x1ebd10: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x1ebd10u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1ebd14: 0x24e80007  addiu       $t0, $a3, 0x7
    ctx->pc = 0x1ebd14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 7));
    // 0x1ebd18: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ebd18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ebd1c: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ebd1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1ebd20: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1ebd20u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1ebd24: 0x440d1000  mfc1        $t5, $f2
    ctx->pc = 0x1ebd24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1ebd28: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ebd28u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ebd2c: 0xd6c3c  dsll32      $t5, $t5, 16
    ctx->pc = 0x1ebd2cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 16));
    // 0x1ebd30: 0xd6c3f  dsra32      $t5, $t5, 16
    ctx->pc = 0x1ebd30u;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 16));
    // 0x1ebd34: 0x4d7821  addu        $t7, $v0, $t5
    ctx->pc = 0x1ebd34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x1ebd38: 0x440d0800  mfc1        $t5, $f1
    ctx->pc = 0x1ebd38u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1ebd3c: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1ebd3cu;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ebd40: 0x0  nop
    ctx->pc = 0x1ebd40u;
    // NOP
    // 0x1ebd44: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ebd44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ebd48: 0xd643c  dsll32      $t4, $t5, 16
    ctx->pc = 0x1ebd48u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 13) << (32 + 16));
    // 0x1ebd4c: 0xc643f  dsra32      $t4, $t4, 16
    ctx->pc = 0x1ebd4cu;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 12) >> (32 + 16));
    // 0x1ebd50: 0x4c7021  addu        $t6, $v0, $t4
    ctx->pc = 0x1ebd50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x1ebd54: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1ebd54u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1ebd58: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ebd58u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ebd5c: 0x440c0800  mfc1        $t4, $f1
    ctx->pc = 0x1ebd5cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x1ebd60: 0x448b0800  mtc1        $t3, $f1
    ctx->pc = 0x1ebd60u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ebd64: 0x0  nop
    ctx->pc = 0x1ebd64u;
    // NOP
    // 0x1ebd68: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ebd68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ebd6c: 0xc5c3c  dsll32      $t3, $t4, 16
    ctx->pc = 0x1ebd6cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) << (32 + 16));
    // 0x1ebd70: 0xb5c3f  dsra32      $t3, $t3, 16
    ctx->pc = 0x1ebd70u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    // 0x1ebd74: 0x4b6821  addu        $t5, $v0, $t3
    ctx->pc = 0x1ebd74u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x1ebd78: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1ebd78u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1ebd7c: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ebd7cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ebd80: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x1ebd80u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x1ebd84: 0x448a0800  mtc1        $t2, $f1
    ctx->pc = 0x1ebd84u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ebd88: 0x0  nop
    ctx->pc = 0x1ebd88u;
    // NOP
    // 0x1ebd8c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ebd8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ebd90: 0xb543c  dsll32      $t2, $t3, 16
    ctx->pc = 0x1ebd90u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) << (32 + 16));
    // 0x1ebd94: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x1ebd94u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x1ebd98: 0x4a6021  addu        $t4, $v0, $t2
    ctx->pc = 0x1ebd98u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x1ebd9c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1ebd9cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1ebda0: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ebda0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ebda4: 0x440a0800  mfc1        $t2, $f1
    ctx->pc = 0x1ebda4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x1ebda8: 0x44890800  mtc1        $t1, $f1
    ctx->pc = 0x1ebda8u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ebdac: 0x0  nop
    ctx->pc = 0x1ebdacu;
    // NOP
    // 0x1ebdb0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ebdb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ebdb4: 0xa4c3c  dsll32      $t1, $t2, 16
    ctx->pc = 0x1ebdb4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) << (32 + 16));
    // 0x1ebdb8: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x1ebdb8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x1ebdbc: 0x495821  addu        $t3, $v0, $t1
    ctx->pc = 0x1ebdbcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x1ebdc0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1ebdc0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1ebdc4: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ebdc4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ebdc8: 0x44090800  mfc1        $t1, $f1
    ctx->pc = 0x1ebdc8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x1ebdcc: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x1ebdccu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ebdd0: 0x0  nop
    ctx->pc = 0x1ebdd0u;
    // NOP
    // 0x1ebdd4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ebdd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ebdd8: 0x9443c  dsll32      $t0, $t1, 16
    ctx->pc = 0x1ebdd8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) << (32 + 16));
    // 0x1ebddc: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1ebddcu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x1ebde0: 0x485021  addu        $t2, $v0, $t0
    ctx->pc = 0x1ebde0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1ebde4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1ebde4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1ebde8: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ebde8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ebdec: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x1ebdecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1ebdf0: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x1ebdf0u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ebdf4: 0x8443c  dsll32      $t0, $t0, 16
    ctx->pc = 0x1ebdf4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 16));
    // 0x1ebdf8: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1ebdf8u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x1ebdfc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ebdfcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ebe00: 0x484821  addu        $t1, $v0, $t0
    ctx->pc = 0x1ebe00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1ebe04: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x1ebe04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x1ebe08: 0x28e80030  slti        $t0, $a3, 0x30
    ctx->pc = 0x1ebe08u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x1ebe0c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1ebe0cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1ebe10: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ebe10u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ebe14: 0x44140800  mfc1        $s4, $f1
    ctx->pc = 0x1ebe14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 20, bits); }
    // 0x1ebe18: 0x0  nop
    ctx->pc = 0x1ebe18u;
    // NOP
    // 0x1ebe1c: 0x14a43c  dsll32      $s4, $s4, 16
    ctx->pc = 0x1ebe1cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) << (32 + 16));
    // 0x1ebe20: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x1ebe20u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x1ebe24: 0x54a021  addu        $s4, $v0, $s4
    ctx->pc = 0x1ebe24u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1ebe28: 0x82940000  lb          $s4, 0x0($s4)
    ctx->pc = 0x1ebe28u;
    SET_GPR_S32(ctx, 20, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1ebe2c: 0x14a080  sll         $s4, $s4, 2
    ctx->pc = 0x1ebe2cu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1ebe30: 0x74c021  addu        $t8, $v1, $s4
    ctx->pc = 0x1ebe30u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1ebe34: 0x93150000  lbu         $s5, 0x0($t8)
    ctx->pc = 0x1ebe34u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x1ebe38: 0x93140001  lbu         $s4, 0x1($t8)
    ctx->pc = 0x1ebe38u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 1)));
    // 0x1ebe3c: 0x93190002  lbu         $t9, 0x2($t8)
    ctx->pc = 0x1ebe3cu;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 2)));
    // 0x1ebe40: 0x93180003  lbu         $t8, 0x3($t8)
    ctx->pc = 0x1ebe40u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 3)));
    // 0x1ebe44: 0xa0b50000  sb          $s5, 0x0($a1)
    ctx->pc = 0x1ebe44u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 21));
    // 0x1ebe48: 0xa0b40001  sb          $s4, 0x1($a1)
    ctx->pc = 0x1ebe48u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 20));
    // 0x1ebe4c: 0xa0b90002  sb          $t9, 0x2($a1)
    ctx->pc = 0x1ebe4cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 25));
    // 0x1ebe50: 0xa0b80003  sb          $t8, 0x3($a1)
    ctx->pc = 0x1ebe50u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 24));
    // 0x1ebe54: 0x81ef0000  lb          $t7, 0x0($t7)
    ctx->pc = 0x1ebe54u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1ebe58: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1ebe58u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1ebe5c: 0x6f7821  addu        $t7, $v1, $t7
    ctx->pc = 0x1ebe5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 15)));
    // 0x1ebe60: 0x91f70000  lbu         $s7, 0x0($t7)
    ctx->pc = 0x1ebe60u;
    SET_GPR_ZE32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1ebe64: 0x91f50001  lbu         $s5, 0x1($t7)
    ctx->pc = 0x1ebe64u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x1ebe68: 0x91f40002  lbu         $s4, 0x2($t7)
    ctx->pc = 0x1ebe68u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2)));
    // 0x1ebe6c: 0x91ef0003  lbu         $t7, 0x3($t7)
    ctx->pc = 0x1ebe6cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 3)));
    // 0x1ebe70: 0xa0b70004  sb          $s7, 0x4($a1)
    ctx->pc = 0x1ebe70u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 23));
    // 0x1ebe74: 0xa0b50005  sb          $s5, 0x5($a1)
    ctx->pc = 0x1ebe74u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 21));
    // 0x1ebe78: 0xa0b40006  sb          $s4, 0x6($a1)
    ctx->pc = 0x1ebe78u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 20));
    // 0x1ebe7c: 0xa0af0007  sb          $t7, 0x7($a1)
    ctx->pc = 0x1ebe7cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7), (uint8_t)GPR_U32(ctx, 15));
    // 0x1ebe80: 0x81ce0000  lb          $t6, 0x0($t6)
    ctx->pc = 0x1ebe80u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1ebe84: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1ebe84u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1ebe88: 0x6e7021  addu        $t6, $v1, $t6
    ctx->pc = 0x1ebe88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 14)));
    // 0x1ebe8c: 0x91d50000  lbu         $s5, 0x0($t6)
    ctx->pc = 0x1ebe8cu;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1ebe90: 0x91d40001  lbu         $s4, 0x1($t6)
    ctx->pc = 0x1ebe90u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 1)));
    // 0x1ebe94: 0x91cf0002  lbu         $t7, 0x2($t6)
    ctx->pc = 0x1ebe94u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 2)));
    // 0x1ebe98: 0x91ce0003  lbu         $t6, 0x3($t6)
    ctx->pc = 0x1ebe98u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 3)));
    // 0x1ebe9c: 0xa0b50008  sb          $s5, 0x8($a1)
    ctx->pc = 0x1ebe9cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 8), (uint8_t)GPR_U32(ctx, 21));
    // 0x1ebea0: 0xa0b40009  sb          $s4, 0x9($a1)
    ctx->pc = 0x1ebea0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 9), (uint8_t)GPR_U32(ctx, 20));
    // 0x1ebea4: 0xa0af000a  sb          $t7, 0xA($a1)
    ctx->pc = 0x1ebea4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 10), (uint8_t)GPR_U32(ctx, 15));
    // 0x1ebea8: 0xa0ae000b  sb          $t6, 0xB($a1)
    ctx->pc = 0x1ebea8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 11), (uint8_t)GPR_U32(ctx, 14));
    // 0x1ebeac: 0x81ad0000  lb          $t5, 0x0($t5)
    ctx->pc = 0x1ebeacu;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1ebeb0: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x1ebeb0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1ebeb4: 0x6d6821  addu        $t5, $v1, $t5
    ctx->pc = 0x1ebeb4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 13)));
    // 0x1ebeb8: 0x91b40000  lbu         $s4, 0x0($t5)
    ctx->pc = 0x1ebeb8u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1ebebc: 0x91af0001  lbu         $t7, 0x1($t5)
    ctx->pc = 0x1ebebcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 1)));
    // 0x1ebec0: 0x91ae0002  lbu         $t6, 0x2($t5)
    ctx->pc = 0x1ebec0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 2)));
    // 0x1ebec4: 0x91ad0003  lbu         $t5, 0x3($t5)
    ctx->pc = 0x1ebec4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 3)));
    // 0x1ebec8: 0xa0b4000c  sb          $s4, 0xC($a1)
    ctx->pc = 0x1ebec8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 12), (uint8_t)GPR_U32(ctx, 20));
    // 0x1ebecc: 0xa0af000d  sb          $t7, 0xD($a1)
    ctx->pc = 0x1ebeccu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 13), (uint8_t)GPR_U32(ctx, 15));
    // 0x1ebed0: 0xa0ae000e  sb          $t6, 0xE($a1)
    ctx->pc = 0x1ebed0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 14), (uint8_t)GPR_U32(ctx, 14));
    // 0x1ebed4: 0xa0ad000f  sb          $t5, 0xF($a1)
    ctx->pc = 0x1ebed4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 15), (uint8_t)GPR_U32(ctx, 13));
    // 0x1ebed8: 0x818c0000  lb          $t4, 0x0($t4)
    ctx->pc = 0x1ebed8u;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1ebedc: 0xc6080  sll         $t4, $t4, 2
    ctx->pc = 0x1ebedcu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x1ebee0: 0x6c6021  addu        $t4, $v1, $t4
    ctx->pc = 0x1ebee0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x1ebee4: 0x918f0000  lbu         $t7, 0x0($t4)
    ctx->pc = 0x1ebee4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1ebee8: 0x918e0001  lbu         $t6, 0x1($t4)
    ctx->pc = 0x1ebee8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 1)));
    // 0x1ebeec: 0x918d0002  lbu         $t5, 0x2($t4)
    ctx->pc = 0x1ebeecu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 2)));
    // 0x1ebef0: 0x918c0003  lbu         $t4, 0x3($t4)
    ctx->pc = 0x1ebef0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 3)));
    // 0x1ebef4: 0xa0af0010  sb          $t7, 0x10($a1)
    ctx->pc = 0x1ebef4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 16), (uint8_t)GPR_U32(ctx, 15));
    // 0x1ebef8: 0xa0ae0011  sb          $t6, 0x11($a1)
    ctx->pc = 0x1ebef8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 17), (uint8_t)GPR_U32(ctx, 14));
    // 0x1ebefc: 0xa0ad0012  sb          $t5, 0x12($a1)
    ctx->pc = 0x1ebefcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 18), (uint8_t)GPR_U32(ctx, 13));
    // 0x1ebf00: 0xa0ac0013  sb          $t4, 0x13($a1)
    ctx->pc = 0x1ebf00u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 19), (uint8_t)GPR_U32(ctx, 12));
    // 0x1ebf04: 0x816b0000  lb          $t3, 0x0($t3)
    ctx->pc = 0x1ebf04u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1ebf08: 0xb5880  sll         $t3, $t3, 2
    ctx->pc = 0x1ebf08u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x1ebf0c: 0x6b5821  addu        $t3, $v1, $t3
    ctx->pc = 0x1ebf0cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x1ebf10: 0x916e0000  lbu         $t6, 0x0($t3)
    ctx->pc = 0x1ebf10u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1ebf14: 0x916d0001  lbu         $t5, 0x1($t3)
    ctx->pc = 0x1ebf14u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x1ebf18: 0x916c0002  lbu         $t4, 0x2($t3)
    ctx->pc = 0x1ebf18u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x1ebf1c: 0x916b0003  lbu         $t3, 0x3($t3)
    ctx->pc = 0x1ebf1cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 3)));
    // 0x1ebf20: 0xa0ae0014  sb          $t6, 0x14($a1)
    ctx->pc = 0x1ebf20u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 20), (uint8_t)GPR_U32(ctx, 14));
    // 0x1ebf24: 0xa0ad0015  sb          $t5, 0x15($a1)
    ctx->pc = 0x1ebf24u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 21), (uint8_t)GPR_U32(ctx, 13));
    // 0x1ebf28: 0xa0ac0016  sb          $t4, 0x16($a1)
    ctx->pc = 0x1ebf28u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 22), (uint8_t)GPR_U32(ctx, 12));
    // 0x1ebf2c: 0xa0ab0017  sb          $t3, 0x17($a1)
    ctx->pc = 0x1ebf2cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 23), (uint8_t)GPR_U32(ctx, 11));
    // 0x1ebf30: 0x814a0000  lb          $t2, 0x0($t2)
    ctx->pc = 0x1ebf30u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1ebf34: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x1ebf34u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1ebf38: 0x6a5021  addu        $t2, $v1, $t2
    ctx->pc = 0x1ebf38u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x1ebf3c: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x1ebf3cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1ebf40: 0x914c0001  lbu         $t4, 0x1($t2)
    ctx->pc = 0x1ebf40u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x1ebf44: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x1ebf44u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x1ebf48: 0x914a0003  lbu         $t2, 0x3($t2)
    ctx->pc = 0x1ebf48u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x1ebf4c: 0xa0ad0018  sb          $t5, 0x18($a1)
    ctx->pc = 0x1ebf4cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 24), (uint8_t)GPR_U32(ctx, 13));
    // 0x1ebf50: 0xa0ac0019  sb          $t4, 0x19($a1)
    ctx->pc = 0x1ebf50u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 25), (uint8_t)GPR_U32(ctx, 12));
    // 0x1ebf54: 0xa0ab001a  sb          $t3, 0x1A($a1)
    ctx->pc = 0x1ebf54u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 26), (uint8_t)GPR_U32(ctx, 11));
    // 0x1ebf58: 0xa0aa001b  sb          $t2, 0x1B($a1)
    ctx->pc = 0x1ebf58u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 27), (uint8_t)GPR_U32(ctx, 10));
    // 0x1ebf5c: 0x81290000  lb          $t1, 0x0($t1)
    ctx->pc = 0x1ebf5cu;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1ebf60: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x1ebf60u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x1ebf64: 0x694821  addu        $t1, $v1, $t1
    ctx->pc = 0x1ebf64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x1ebf68: 0x912c0000  lbu         $t4, 0x0($t1)
    ctx->pc = 0x1ebf68u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1ebf6c: 0x912b0001  lbu         $t3, 0x1($t1)
    ctx->pc = 0x1ebf6cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x1ebf70: 0x912a0002  lbu         $t2, 0x2($t1)
    ctx->pc = 0x1ebf70u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x1ebf74: 0x91290003  lbu         $t1, 0x3($t1)
    ctx->pc = 0x1ebf74u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
    // 0x1ebf78: 0xa0ac001c  sb          $t4, 0x1C($a1)
    ctx->pc = 0x1ebf78u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 28), (uint8_t)GPR_U32(ctx, 12));
    // 0x1ebf7c: 0xa0ab001d  sb          $t3, 0x1D($a1)
    ctx->pc = 0x1ebf7cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 29), (uint8_t)GPR_U32(ctx, 11));
    // 0x1ebf80: 0xa0aa001e  sb          $t2, 0x1E($a1)
    ctx->pc = 0x1ebf80u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 30), (uint8_t)GPR_U32(ctx, 10));
    // 0x1ebf84: 0xa0a9001f  sb          $t1, 0x1F($a1)
    ctx->pc = 0x1ebf84u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 31), (uint8_t)GPR_U32(ctx, 9));
    // 0x1ebf88: 0x1500ff57  bnez        $t0, . + 4 + (-0xA9 << 2)
    ctx->pc = 0x1EBF88u;
    {
        const bool branch_taken_0x1ebf88 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EBF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBF88u;
        // 0x1ebf8c: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebf88) {
            ctx->pc = 0x1EBCE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ebce8;
        }
    }
    ctx->pc = 0x1EBF90u;
    // 0x1ebf90: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1ebf90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1ebf94: 0x28c20030  slti        $v0, $a2, 0x30
    ctx->pc = 0x1ebf94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x1ebf98: 0x1440ff47  bnez        $v0, . + 4 + (-0xB9 << 2)
    ctx->pc = 0x1EBF98u;
    {
        const bool branch_taken_0x1ebf98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ebf98) {
            ctx->pc = 0x1EBCB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ebcb8;
        }
    }
    ctx->pc = 0x1EBFA0u;
    // 0x1ebfa0: 0x8f829c7c  lw          $v0, -0x6384($gp)
    ctx->pc = 0x1ebfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ebfa4: 0x8c550014  lw          $s5, 0x14($v0)
    ctx->pc = 0x1ebfa4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x1ebfa8: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x1ebfa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1ebfac: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x1ebfacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1ebfb0: 0xc07419c  jal         func_1D0670
    ctx->pc = 0x1EBFB0u;
    SET_GPR_U32(ctx, 31, 0x1EBFB8u);
    ctx->pc = 0x1EBFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBFB0u;
    // 0x1ebfb4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0670u, 0x1EBFB0u, 0x1EBFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBFB8u;
label_1ebfb8:
    // 0x1ebfb8: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1ebfb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1ebfbc: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1EBFBCu;
    SET_GPR_U32(ctx, 31, 0x1EBFC4u);
    ctx->pc = 0x1EBFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBFBCu;
    // 0x1ebfc0: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1EBFBCu, 0x1EBFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBFC4u;
label_1ebfc4:
    // 0x1ebfc4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1ebfc4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebfc8: 0x96e60002  lhu         $a2, 0x2($s7)
    ctx->pc = 0x1ebfc8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x1ebfcc: 0x9ea20000  lwu         $v0, 0x0($s5)
    ctx->pc = 0x1ebfccu;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1ebfd0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1ebfd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebfd4: 0xffa200a8  sd          $v0, 0xA8($sp)
    ctx->pc = 0x1ebfd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 2));
    // 0x1ebfd8: 0x8ee40004  lw          $a0, 0x4($s7)
    ctx->pc = 0x1ebfd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x1ebfdc: 0xc051864  jal         func_146190
    ctx->pc = 0x1EBFDCu;
    SET_GPR_U32(ctx, 31, 0x1EBFE4u);
    ctx->pc = 0x1EBFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBFDCu;
    // 0x1ebfe0: 0x27a700a8  addiu       $a3, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146190u, 0x1EBFDCu, 0x1EBFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBFE4u;
label_1ebfe4:
    // 0x1ebfe4: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x1ebfe4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ebfe8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1ebfe8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebfec: 0xa2000001  sb          $zero, 0x1($s0)
    ctx->pc = 0x1ebfecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ebff0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ebff0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebff4: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x1ebff4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ebff8: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x1ebff8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ebffc: 0x8f849c7c  lw          $a0, -0x6384($gp)
    ctx->pc = 0x1ebffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ec000: 0x9087001c  lbu         $a3, 0x1C($a0)
    ctx->pc = 0x1ec000u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1ec004: 0x9086001d  lbu         $a2, 0x1D($a0)
    ctx->pc = 0x1ec004u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
    // 0x1ec008: 0x9085001e  lbu         $a1, 0x1E($a0)
    ctx->pc = 0x1ec008u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x1ec00c: 0x9084001f  lbu         $a0, 0x1F($a0)
    ctx->pc = 0x1ec00cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 31)));
    // 0x1ec010: 0xa2070004  sb          $a3, 0x4($s0)
    ctx->pc = 0x1ec010u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ec014: 0xa2060005  sb          $a2, 0x5($s0)
    ctx->pc = 0x1ec014u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x1ec018: 0xa2050006  sb          $a1, 0x6($s0)
    ctx->pc = 0x1ec018u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ec01c: 0xa2040007  sb          $a0, 0x7($s0)
    ctx->pc = 0x1ec01cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ec020: 0x8f849c7c  lw          $a0, -0x6384($gp)
    ctx->pc = 0x1ec020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ec024: 0x90870020  lbu         $a3, 0x20($a0)
    ctx->pc = 0x1ec024u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1ec028: 0x90860021  lbu         $a2, 0x21($a0)
    ctx->pc = 0x1ec028u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
    // 0x1ec02c: 0x90850022  lbu         $a1, 0x22($a0)
    ctx->pc = 0x1ec02cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 34)));
    // 0x1ec030: 0x90840023  lbu         $a0, 0x23($a0)
    ctx->pc = 0x1ec030u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 35)));
    // 0x1ec034: 0xa2070008  sb          $a3, 0x8($s0)
    ctx->pc = 0x1ec034u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ec038: 0xa2060009  sb          $a2, 0x9($s0)
    ctx->pc = 0x1ec038u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 6));
    // 0x1ec03c: 0xa205000a  sb          $a1, 0xA($s0)
    ctx->pc = 0x1ec03cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ec040: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x1ec040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ec044: 0xa204000b  sb          $a0, 0xB($s0)
    ctx->pc = 0x1ec044u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ec048: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1ec048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1ec04c:
    // 0x1ec04c: 0x90440003  lbu         $a0, 0x3($v0)
    ctx->pc = 0x1ec04cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1ec050: 0x54860002  bnel        $a0, $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EC050u;
    {
        const bool branch_taken_0x1ec050 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        if (branch_taken_0x1ec050) {
            ctx->pc = 0x1EC054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC050u;
            // 0x1ec054: 0x42043  sra         $a0, $a0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC05Cu;
            goto label_1ec05c;
        }
    }
    ctx->pc = 0x1EC058u;
    // 0x1ec058: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1ec058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ec05c:
    // 0x1ec05c: 0xa0440003  sb          $a0, 0x3($v0)
    ctx->pc = 0x1ec05cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ec060: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ec060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ec064: 0x28640003  slti        $a0, $v1, 0x3
    ctx->pc = 0x1ec064u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1ec068: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1EC068u;
    {
        const bool branch_taken_0x1ec068 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC068u;
        // 0x1ec06c: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec068) {
            ctx->pc = 0x1EC04Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec04c;
        }
    }
    ctx->pc = 0x1EC070u;
    // 0x1ec070: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ec070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ec074: 0x3c033faa  lui         $v1, 0x3FAA
    ctx->pc = 0x1ec074u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16298 << 16));
    // 0x1ec078: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1ec078u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1ec07c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ec07cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec080: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec084: 0x3462aaab  ori         $v0, $v1, 0xAAAB
    ctx->pc = 0x1ec084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43691);
    // 0x1ec088: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ec088u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1ec08c:
    // 0x1ec08c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1ec08cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ec090: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1ec090u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec094: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ec094u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ec098: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1ec098u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1ec09c: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ec09cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ec0a0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1ec0a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1ec0a4: 0x0  nop
    ctx->pc = 0x1ec0a4u;
    // NOP
    // 0x1ec0a8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1ec0a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1ec0ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1ec0acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1ec0b0: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1ec0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1ec0b4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1ec0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_1ec0b8:
    // 0x1ec0b8: 0x24660001  addiu       $a2, $v1, 0x1
    ctx->pc = 0x1ec0b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ec0bc: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x1ec0bcu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ec0c0: 0x246a0003  addiu       $t2, $v1, 0x3
    ctx->pc = 0x1ec0c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x1ec0c4: 0x24690004  addiu       $t1, $v1, 0x4
    ctx->pc = 0x1ec0c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1ec0c8: 0x24680005  addiu       $t0, $v1, 0x5
    ctx->pc = 0x1ec0c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x1ec0cc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ec0ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ec0d0: 0x24660002  addiu       $a2, $v1, 0x2
    ctx->pc = 0x1ec0d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1ec0d4: 0x24670006  addiu       $a3, $v1, 0x6
    ctx->pc = 0x1ec0d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
    // 0x1ec0d8: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1ec0d8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ec0dc: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x1ec0dcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x1ec0e0: 0x24660007  addiu       $a2, $v1, 0x7
    ctx->pc = 0x1ec0e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
    // 0x1ec0e4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ec0e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ec0e8: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ec0e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x1ec0ec: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x1ec0ecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x1ec0f0: 0x440b1000  mfc1        $t3, $f2
    ctx->pc = 0x1ec0f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x1ec0f4: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ec0f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ec0f8: 0xb5c3c  dsll32      $t3, $t3, 16
    ctx->pc = 0x1ec0f8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 16));
    // 0x1ec0fc: 0xb5c3f  dsra32      $t3, $t3, 16
    ctx->pc = 0x1ec0fcu;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    // 0x1ec100: 0x4b6821  addu        $t5, $v0, $t3
    ctx->pc = 0x1ec100u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x1ec104: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x1ec104u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x1ec108: 0x448a0800  mtc1        $t2, $f1
    ctx->pc = 0x1ec108u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ec10c: 0x0  nop
    ctx->pc = 0x1ec10cu;
    // NOP
    // 0x1ec110: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ec110u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ec114: 0xb543c  dsll32      $t2, $t3, 16
    ctx->pc = 0x1ec114u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) << (32 + 16));
    // 0x1ec118: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x1ec118u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x1ec11c: 0x4a6021  addu        $t4, $v0, $t2
    ctx->pc = 0x1ec11cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x1ec120: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x1ec120u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x1ec124: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ec124u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ec128: 0x440a0800  mfc1        $t2, $f1
    ctx->pc = 0x1ec128u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x1ec12c: 0x44890800  mtc1        $t1, $f1
    ctx->pc = 0x1ec12cu;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ec130: 0x0  nop
    ctx->pc = 0x1ec130u;
    // NOP
    // 0x1ec134: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ec134u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ec138: 0xa4c3c  dsll32      $t1, $t2, 16
    ctx->pc = 0x1ec138u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) << (32 + 16));
    // 0x1ec13c: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x1ec13cu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x1ec140: 0x495821  addu        $t3, $v0, $t1
    ctx->pc = 0x1ec140u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x1ec144: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x1ec144u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x1ec148: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ec148u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ec14c: 0x44090800  mfc1        $t1, $f1
    ctx->pc = 0x1ec14cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x1ec150: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x1ec150u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ec154: 0x0  nop
    ctx->pc = 0x1ec154u;
    // NOP
    // 0x1ec158: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ec158u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ec15c: 0x9443c  dsll32      $t0, $t1, 16
    ctx->pc = 0x1ec15cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) << (32 + 16));
    // 0x1ec160: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1ec160u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x1ec164: 0x485021  addu        $t2, $v0, $t0
    ctx->pc = 0x1ec164u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1ec168: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x1ec168u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x1ec16c: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ec16cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ec170: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x1ec170u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1ec174: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x1ec174u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ec178: 0x0  nop
    ctx->pc = 0x1ec178u;
    // NOP
    // 0x1ec17c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ec17cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ec180: 0x83c3c  dsll32      $a3, $t0, 16
    ctx->pc = 0x1ec180u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) << (32 + 16));
    // 0x1ec184: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1ec184u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1ec188: 0x474821  addu        $t1, $v0, $a3
    ctx->pc = 0x1ec188u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1ec18c: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x1ec18cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x1ec190: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ec190u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ec194: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x1ec194u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x1ec198: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1ec198u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ec19c: 0x0  nop
    ctx->pc = 0x1ec19cu;
    // NOP
    // 0x1ec1a0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ec1a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ec1a4: 0x7343c  dsll32      $a2, $a3, 16
    ctx->pc = 0x1ec1a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << (32 + 16));
    // 0x1ec1a8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1ec1a8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1ec1ac: 0x464021  addu        $t0, $v0, $a2
    ctx->pc = 0x1ec1acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1ec1b0: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x1ec1b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x1ec1b4: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ec1b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ec1b8: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x1ec1b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1ec1bc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1ec1bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ec1c0: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x1ec1c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x1ec1c4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1ec1c4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1ec1c8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ec1c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ec1cc: 0x463821  addu        $a3, $v0, $a2
    ctx->pc = 0x1ec1ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1ec1d0: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1ec1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1ec1d4: 0x28660040  slti        $a2, $v1, 0x40
    ctx->pc = 0x1ec1d4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1ec1d8: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x1ec1d8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x1ec1dc: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ec1dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ec1e0: 0x440e0800  mfc1        $t6, $f1
    ctx->pc = 0x1ec1e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1ec1e4: 0x0  nop
    ctx->pc = 0x1ec1e4u;
    // NOP
    // 0x1ec1e8: 0xe743c  dsll32      $t6, $t6, 16
    ctx->pc = 0x1ec1e8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 16));
    // 0x1ec1ec: 0xe743f  dsra32      $t6, $t6, 16
    ctx->pc = 0x1ec1ecu;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 16));
    // 0x1ec1f0: 0x4e7021  addu        $t6, $v0, $t6
    ctx->pc = 0x1ec1f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1ec1f4: 0x81ce0000  lb          $t6, 0x0($t6)
    ctx->pc = 0x1ec1f4u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1ec1f8: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1ec1f8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1ec1fc: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x1ec1fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x1ec200: 0x91d70000  lbu         $s7, 0x0($t6)
    ctx->pc = 0x1ec200u;
    SET_GPR_ZE32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1ec204: 0x91d50001  lbu         $s5, 0x1($t6)
    ctx->pc = 0x1ec204u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 1)));
    // 0x1ec208: 0x91cf0002  lbu         $t7, 0x2($t6)
    ctx->pc = 0x1ec208u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 2)));
    // 0x1ec20c: 0x91ce0003  lbu         $t6, 0x3($t6)
    ctx->pc = 0x1ec20cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 3)));
    // 0x1ec210: 0xa0b70000  sb          $s7, 0x0($a1)
    ctx->pc = 0x1ec210u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 23));
    // 0x1ec214: 0xa0b50001  sb          $s5, 0x1($a1)
    ctx->pc = 0x1ec214u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 21));
    // 0x1ec218: 0xa0af0002  sb          $t7, 0x2($a1)
    ctx->pc = 0x1ec218u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 15));
    // 0x1ec21c: 0xa0ae0003  sb          $t6, 0x3($a1)
    ctx->pc = 0x1ec21cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 14));
    // 0x1ec220: 0x81ad0000  lb          $t5, 0x0($t5)
    ctx->pc = 0x1ec220u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1ec224: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x1ec224u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1ec228: 0x20d6821  addu        $t5, $s0, $t5
    ctx->pc = 0x1ec228u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x1ec22c: 0x91b50000  lbu         $s5, 0x0($t5)
    ctx->pc = 0x1ec22cu;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1ec230: 0x91af0001  lbu         $t7, 0x1($t5)
    ctx->pc = 0x1ec230u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 1)));
    // 0x1ec234: 0x91ae0002  lbu         $t6, 0x2($t5)
    ctx->pc = 0x1ec234u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 2)));
    // 0x1ec238: 0x91ad0003  lbu         $t5, 0x3($t5)
    ctx->pc = 0x1ec238u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 3)));
    // 0x1ec23c: 0xa0b50004  sb          $s5, 0x4($a1)
    ctx->pc = 0x1ec23cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 21));
    // 0x1ec240: 0xa0af0005  sb          $t7, 0x5($a1)
    ctx->pc = 0x1ec240u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 15));
    // 0x1ec244: 0xa0ae0006  sb          $t6, 0x6($a1)
    ctx->pc = 0x1ec244u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 14));
    // 0x1ec248: 0xa0ad0007  sb          $t5, 0x7($a1)
    ctx->pc = 0x1ec248u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7), (uint8_t)GPR_U32(ctx, 13));
    // 0x1ec24c: 0x818c0000  lb          $t4, 0x0($t4)
    ctx->pc = 0x1ec24cu;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1ec250: 0xc6080  sll         $t4, $t4, 2
    ctx->pc = 0x1ec250u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x1ec254: 0x20c6021  addu        $t4, $s0, $t4
    ctx->pc = 0x1ec254u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 12)));
    // 0x1ec258: 0x918f0000  lbu         $t7, 0x0($t4)
    ctx->pc = 0x1ec258u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1ec25c: 0x918e0001  lbu         $t6, 0x1($t4)
    ctx->pc = 0x1ec25cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 1)));
    // 0x1ec260: 0x918d0002  lbu         $t5, 0x2($t4)
    ctx->pc = 0x1ec260u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 2)));
    // 0x1ec264: 0x918c0003  lbu         $t4, 0x3($t4)
    ctx->pc = 0x1ec264u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 3)));
    // 0x1ec268: 0xa0af0008  sb          $t7, 0x8($a1)
    ctx->pc = 0x1ec268u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 8), (uint8_t)GPR_U32(ctx, 15));
    // 0x1ec26c: 0xa0ae0009  sb          $t6, 0x9($a1)
    ctx->pc = 0x1ec26cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 9), (uint8_t)GPR_U32(ctx, 14));
    // 0x1ec270: 0xa0ad000a  sb          $t5, 0xA($a1)
    ctx->pc = 0x1ec270u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 10), (uint8_t)GPR_U32(ctx, 13));
    // 0x1ec274: 0xa0ac000b  sb          $t4, 0xB($a1)
    ctx->pc = 0x1ec274u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 11), (uint8_t)GPR_U32(ctx, 12));
    // 0x1ec278: 0x816b0000  lb          $t3, 0x0($t3)
    ctx->pc = 0x1ec278u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1ec27c: 0xb5880  sll         $t3, $t3, 2
    ctx->pc = 0x1ec27cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x1ec280: 0x20b5821  addu        $t3, $s0, $t3
    ctx->pc = 0x1ec280u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 11)));
    // 0x1ec284: 0x916e0000  lbu         $t6, 0x0($t3)
    ctx->pc = 0x1ec284u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1ec288: 0x916d0001  lbu         $t5, 0x1($t3)
    ctx->pc = 0x1ec288u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x1ec28c: 0x916c0002  lbu         $t4, 0x2($t3)
    ctx->pc = 0x1ec28cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x1ec290: 0x916b0003  lbu         $t3, 0x3($t3)
    ctx->pc = 0x1ec290u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 3)));
    // 0x1ec294: 0xa0ae000c  sb          $t6, 0xC($a1)
    ctx->pc = 0x1ec294u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 12), (uint8_t)GPR_U32(ctx, 14));
    // 0x1ec298: 0xa0ad000d  sb          $t5, 0xD($a1)
    ctx->pc = 0x1ec298u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 13), (uint8_t)GPR_U32(ctx, 13));
    // 0x1ec29c: 0xa0ac000e  sb          $t4, 0xE($a1)
    ctx->pc = 0x1ec29cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 14), (uint8_t)GPR_U32(ctx, 12));
    // 0x1ec2a0: 0xa0ab000f  sb          $t3, 0xF($a1)
    ctx->pc = 0x1ec2a0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 15), (uint8_t)GPR_U32(ctx, 11));
    // 0x1ec2a4: 0x814a0000  lb          $t2, 0x0($t2)
    ctx->pc = 0x1ec2a4u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1ec2a8: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x1ec2a8u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1ec2ac: 0x20a5021  addu        $t2, $s0, $t2
    ctx->pc = 0x1ec2acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x1ec2b0: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x1ec2b0u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1ec2b4: 0x914c0001  lbu         $t4, 0x1($t2)
    ctx->pc = 0x1ec2b4u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x1ec2b8: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x1ec2b8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x1ec2bc: 0x914a0003  lbu         $t2, 0x3($t2)
    ctx->pc = 0x1ec2bcu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x1ec2c0: 0xa0ad0010  sb          $t5, 0x10($a1)
    ctx->pc = 0x1ec2c0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 16), (uint8_t)GPR_U32(ctx, 13));
    // 0x1ec2c4: 0xa0ac0011  sb          $t4, 0x11($a1)
    ctx->pc = 0x1ec2c4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 17), (uint8_t)GPR_U32(ctx, 12));
    // 0x1ec2c8: 0xa0ab0012  sb          $t3, 0x12($a1)
    ctx->pc = 0x1ec2c8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 18), (uint8_t)GPR_U32(ctx, 11));
    // 0x1ec2cc: 0xa0aa0013  sb          $t2, 0x13($a1)
    ctx->pc = 0x1ec2ccu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 19), (uint8_t)GPR_U32(ctx, 10));
    // 0x1ec2d0: 0x81290000  lb          $t1, 0x0($t1)
    ctx->pc = 0x1ec2d0u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1ec2d4: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x1ec2d4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x1ec2d8: 0x2094821  addu        $t1, $s0, $t1
    ctx->pc = 0x1ec2d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x1ec2dc: 0x912c0000  lbu         $t4, 0x0($t1)
    ctx->pc = 0x1ec2dcu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1ec2e0: 0x912b0001  lbu         $t3, 0x1($t1)
    ctx->pc = 0x1ec2e0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x1ec2e4: 0x912a0002  lbu         $t2, 0x2($t1)
    ctx->pc = 0x1ec2e4u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x1ec2e8: 0x91290003  lbu         $t1, 0x3($t1)
    ctx->pc = 0x1ec2e8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
    // 0x1ec2ec: 0xa0ac0014  sb          $t4, 0x14($a1)
    ctx->pc = 0x1ec2ecu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 20), (uint8_t)GPR_U32(ctx, 12));
    // 0x1ec2f0: 0xa0ab0015  sb          $t3, 0x15($a1)
    ctx->pc = 0x1ec2f0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 21), (uint8_t)GPR_U32(ctx, 11));
    // 0x1ec2f4: 0xa0aa0016  sb          $t2, 0x16($a1)
    ctx->pc = 0x1ec2f4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 22), (uint8_t)GPR_U32(ctx, 10));
    // 0x1ec2f8: 0xa0a90017  sb          $t1, 0x17($a1)
    ctx->pc = 0x1ec2f8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 23), (uint8_t)GPR_U32(ctx, 9));
    // 0x1ec2fc: 0x81080000  lb          $t0, 0x0($t0)
    ctx->pc = 0x1ec2fcu;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1ec300: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x1ec300u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1ec304: 0x2084021  addu        $t0, $s0, $t0
    ctx->pc = 0x1ec304u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
    // 0x1ec308: 0x910b0000  lbu         $t3, 0x0($t0)
    ctx->pc = 0x1ec308u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1ec30c: 0x910a0001  lbu         $t2, 0x1($t0)
    ctx->pc = 0x1ec30cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x1ec310: 0x91090002  lbu         $t1, 0x2($t0)
    ctx->pc = 0x1ec310u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x1ec314: 0x91080003  lbu         $t0, 0x3($t0)
    ctx->pc = 0x1ec314u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x1ec318: 0xa0ab0018  sb          $t3, 0x18($a1)
    ctx->pc = 0x1ec318u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 24), (uint8_t)GPR_U32(ctx, 11));
    // 0x1ec31c: 0xa0aa0019  sb          $t2, 0x19($a1)
    ctx->pc = 0x1ec31cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 25), (uint8_t)GPR_U32(ctx, 10));
    // 0x1ec320: 0xa0a9001a  sb          $t1, 0x1A($a1)
    ctx->pc = 0x1ec320u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 26), (uint8_t)GPR_U32(ctx, 9));
    // 0x1ec324: 0xa0a8001b  sb          $t0, 0x1B($a1)
    ctx->pc = 0x1ec324u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 27), (uint8_t)GPR_U32(ctx, 8));
    // 0x1ec328: 0x80e70000  lb          $a3, 0x0($a3)
    ctx->pc = 0x1ec328u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1ec32c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x1ec32cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1ec330: 0x2073821  addu        $a3, $s0, $a3
    ctx->pc = 0x1ec330u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x1ec334: 0x90ea0000  lbu         $t2, 0x0($a3)
    ctx->pc = 0x1ec334u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1ec338: 0x90e90001  lbu         $t1, 0x1($a3)
    ctx->pc = 0x1ec338u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x1ec33c: 0x90e80002  lbu         $t0, 0x2($a3)
    ctx->pc = 0x1ec33cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x1ec340: 0x90e70003  lbu         $a3, 0x3($a3)
    ctx->pc = 0x1ec340u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x1ec344: 0xa0aa001c  sb          $t2, 0x1C($a1)
    ctx->pc = 0x1ec344u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 28), (uint8_t)GPR_U32(ctx, 10));
    // 0x1ec348: 0xa0a9001d  sb          $t1, 0x1D($a1)
    ctx->pc = 0x1ec348u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 29), (uint8_t)GPR_U32(ctx, 9));
    // 0x1ec34c: 0xa0a8001e  sb          $t0, 0x1E($a1)
    ctx->pc = 0x1ec34cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 30), (uint8_t)GPR_U32(ctx, 8));
    // 0x1ec350: 0xa0a7001f  sb          $a3, 0x1F($a1)
    ctx->pc = 0x1ec350u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 31), (uint8_t)GPR_U32(ctx, 7));
    // 0x1ec354: 0x14c0ff58  bnez        $a2, . + 4 + (-0xA8 << 2)
    ctx->pc = 0x1EC354u;
    {
        const bool branch_taken_0x1ec354 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC354u;
        // 0x1ec358: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec354) {
            ctx->pc = 0x1EC0B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec0b8;
        }
    }
    ctx->pc = 0x1EC35Cu;
    // 0x1ec35c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1ec35cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1ec360: 0x28820030  slti        $v0, $a0, 0x30
    ctx->pc = 0x1ec360u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x1ec364: 0x1440ff49  bnez        $v0, . + 4 + (-0xB7 << 2)
    ctx->pc = 0x1EC364u;
    {
        const bool branch_taken_0x1ec364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec364) {
            ctx->pc = 0x1EC08Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec08c;
        }
    }
    ctx->pc = 0x1EC36Cu;
    // 0x1ec36c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ec36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec370: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ec370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec374: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1EC374u;
    SET_GPR_U32(ctx, 31, 0x1EC37Cu);
    ctx->pc = 0x1EC378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC374u;
    // 0x1ec378: 0x24063000  addiu       $a2, $zero, 0x3000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1EC374u, 0x1EC37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC37Cu;
label_1ec37c:
    // 0x1ec37c: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x1ec37cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x1ec380: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x1ec380u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec384: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x1ec384u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1ec388: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1ec388u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec38c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1ec38cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ec390: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1ec390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1ec394: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1ec394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x1ec398: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x1ec398u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_1ec39c:
    // 0x1ec39c: 0x9143c  dsll32      $v0, $t1, 16
    ctx->pc = 0x1ec39cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) << (32 + 16));
    // 0x1ec3a0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1ec3a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec3a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1ec3a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1ec3a8: 0x23980  sll         $a3, $v0, 6
    ctx->pc = 0x1ec3a8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1ec3ac: 0x0  nop
    ctx->pc = 0x1ec3acu;
    // NOP
label_1ec3b0:
    // 0x1ec3b0: 0x25020008  addiu       $v0, $t0, 0x8
    ctx->pc = 0x1ec3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x1ec3b4: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1ec3b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1ec3b8: 0x91420003  lbu         $v0, 0x3($t2)
    ctx->pc = 0x1ec3b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x1ec3bc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1ec3bcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1ec3c0: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x1ec3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1ec3c4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1ec3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1ec3c8: 0x2253021  addu        $a2, $s1, $a1
    ctx->pc = 0x1ec3c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x1ec3cc: 0x1440005d  bnez        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x1EC3CCu;
    {
        const bool branch_taken_0x1ec3cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC3CCu;
        // 0x1ec3d0: 0x2452821  addu        $a1, $s2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec3cc) {
            ctx->pc = 0x1EC544u;
            goto label_1ec544;
        }
    }
    ctx->pc = 0x1EC3D4u;
    // 0x1ec3d4: 0x0  nop
    ctx->pc = 0x1ec3d4u;
    // NOP
label_1ec3d8:
    // 0x1ec3d8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1ec3d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1ec3dc: 0x29020030  slti        $v0, $t0, 0x30
    ctx->pc = 0x1ec3dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x1ec3e0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1EC3E0u;
    {
        const bool branch_taken_0x1ec3e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC3E0u;
        // 0x1ec3e4: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec3e0) {
            ctx->pc = 0x1EC3B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec3b0;
        }
    }
    ctx->pc = 0x1EC3E8u;
    // 0x1ec3e8: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1ec3e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1ec3ec: 0x29220030  slti        $v0, $t1, 0x30
    ctx->pc = 0x1ec3ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x1ec3f0: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1EC3F0u;
    {
        const bool branch_taken_0x1ec3f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec3f0) {
            ctx->pc = 0x1EC39Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec39c;
        }
    }
    ctx->pc = 0x1EC3F8u;
    // 0x1ec3f8: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1ec3f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec3fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ec3fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ec400:
    // 0x1ec400: 0x28e10031  slti        $at, $a3, 0x31
    ctx->pc = 0x1ec400u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)49) ? 1 : 0);
    // 0x1ec404: 0x10200102  beqz        $at, . + 4 + (0x102 << 2)
    ctx->pc = 0x1EC404u;
    {
        const bool branch_taken_0x1ec404 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec404) {
            ctx->pc = 0x1EC810u;
            goto label_1ec810;
        }
    }
    ctx->pc = 0x1EC40Cu;
    // 0x1ec40c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ec40cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ec410:
    // 0x1ec410: 0x28c10041  slti        $at, $a2, 0x41
    ctx->pc = 0x1ec410u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x1ec414: 0x14200100  bnez        $at, . + 4 + (0x100 << 2)
    ctx->pc = 0x1EC414u;
    {
        const bool branch_taken_0x1ec414 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec414) {
            ctx->pc = 0x1EC818u;
            goto label_1ec818;
        }
    }
    ctx->pc = 0x1EC41Cu;
    // 0x1ec41c: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x1ec41cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
label_1ec420:
    // 0x1ec420: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1ec420u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1ec424: 0x28c20040  slti        $v0, $a2, 0x40
    ctx->pc = 0x1ec424u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1ec428: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EC428u;
    {
        const bool branch_taken_0x1ec428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec428) {
            ctx->pc = 0x1EC410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec410;
        }
    }
    ctx->pc = 0x1EC430u;
label_1ec430:
    // 0x1ec430: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1ec430u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1ec434: 0x28e20040  slti        $v0, $a3, 0x40
    ctx->pc = 0x1ec434u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1ec438: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1EC438u;
    {
        const bool branch_taken_0x1ec438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec438) {
            ctx->pc = 0x1EC400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec400;
        }
    }
    ctx->pc = 0x1EC440u;
    // 0x1ec440: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1ec440u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec444: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ec444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec448: 0x2403ffe0  addiu       $v1, $zero, -0x20
    ctx->pc = 0x1ec448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x1ec44c: 0x2402fc1f  addiu       $v0, $zero, -0x3E1
    ctx->pc = 0x1ec44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966303));
    // 0x1ec450: 0x240bff83  addiu       $t3, $zero, -0x7D
    ctx->pc = 0x1ec450u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x1ec454: 0x2409ff7f  addiu       $t1, $zero, -0x81
    ctx->pc = 0x1ec454u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
label_1ec458:
    // 0x1ec458: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ec45c:
    // 0x1ec45c: 0x92ca0000  lbu         $t2, 0x0($s6)
    ctx->pc = 0x1ec45cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1ec460: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1ec460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1ec464: 0x90c80000  lbu         $t0, 0x0($a2)
    ctx->pc = 0x1ec464u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1ec468: 0x28870040  slti        $a3, $a0, 0x40
    ctx->pc = 0x1ec468u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1ec46c: 0xa50c3  sra         $t2, $t2, 3
    ctx->pc = 0x1ec46cu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 3));
    // 0x1ec470: 0x314a001f  andi        $t2, $t2, 0x1F
    ctx->pc = 0x1ec470u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)31);
    // 0x1ec474: 0x1034024  and         $t0, $t0, $v1
    ctx->pc = 0x1ec474u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 3));
    // 0x1ec478: 0x10a4025  or          $t0, $t0, $t2
    ctx->pc = 0x1ec478u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 10));
    // 0x1ec47c: 0xa0c80000  sb          $t0, 0x0($a2)
    ctx->pc = 0x1ec47cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x1ec480: 0x92ca0001  lbu         $t2, 0x1($s6)
    ctx->pc = 0x1ec480u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x1ec484: 0x94c80000  lhu         $t0, 0x0($a2)
    ctx->pc = 0x1ec484u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1ec488: 0xa50c3  sra         $t2, $t2, 3
    ctx->pc = 0x1ec488u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 3));
    // 0x1ec48c: 0x314a001f  andi        $t2, $t2, 0x1F
    ctx->pc = 0x1ec48cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)31);
    // 0x1ec490: 0x1024024  and         $t0, $t0, $v0
    ctx->pc = 0x1ec490u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 2));
    // 0x1ec494: 0xa5140  sll         $t2, $t2, 5
    ctx->pc = 0x1ec494u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 5));
    // 0x1ec498: 0x10a4025  or          $t0, $t0, $t2
    ctx->pc = 0x1ec498u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 10));
    // 0x1ec49c: 0xa4c80000  sh          $t0, 0x0($a2)
    ctx->pc = 0x1ec49cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x1ec4a0: 0x92ca0002  lbu         $t2, 0x2($s6)
    ctx->pc = 0x1ec4a0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x1ec4a4: 0x90c80001  lbu         $t0, 0x1($a2)
    ctx->pc = 0x1ec4a4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x1ec4a8: 0xa50c3  sra         $t2, $t2, 3
    ctx->pc = 0x1ec4a8u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 3));
    // 0x1ec4ac: 0x314a001f  andi        $t2, $t2, 0x1F
    ctx->pc = 0x1ec4acu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)31);
    // 0x1ec4b0: 0x10b4024  and         $t0, $t0, $t3
    ctx->pc = 0x1ec4b0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 11));
    // 0x1ec4b4: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x1ec4b4u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1ec4b8: 0x10a4025  or          $t0, $t0, $t2
    ctx->pc = 0x1ec4b8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 10));
    // 0x1ec4bc: 0xa0c80001  sb          $t0, 0x1($a2)
    ctx->pc = 0x1ec4bcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x1ec4c0: 0x92ca0003  lbu         $t2, 0x3($s6)
    ctx->pc = 0x1ec4c0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 3)));
    // 0x1ec4c4: 0x90c80001  lbu         $t0, 0x1($a2)
    ctx->pc = 0x1ec4c4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x1ec4c8: 0xa502b  sltu        $t2, $zero, $t2
    ctx->pc = 0x1ec4c8u;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1ec4cc: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x1ec4ccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x1ec4d0: 0xa51c0  sll         $t2, $t2, 7
    ctx->pc = 0x1ec4d0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 7));
    // 0x1ec4d4: 0x1094024  and         $t0, $t0, $t1
    ctx->pc = 0x1ec4d4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 9));
    // 0x1ec4d8: 0x10a4025  or          $t0, $t0, $t2
    ctx->pc = 0x1ec4d8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 10));
    // 0x1ec4dc: 0xa0c80001  sb          $t0, 0x1($a2)
    ctx->pc = 0x1ec4dcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x1ec4e0: 0x14e0ffde  bnez        $a3, . + 4 + (-0x22 << 2)
    ctx->pc = 0x1EC4E0u;
    {
        const bool branch_taken_0x1ec4e0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC4E0u;
        // 0x1ec4e4: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec4e0) {
            ctx->pc = 0x1EC45Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec45c;
        }
    }
    ctx->pc = 0x1EC4E8u;
    // 0x1ec4e8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1ec4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1ec4ec: 0x28a40040  slti        $a0, $a1, 0x40
    ctx->pc = 0x1ec4ecu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1ec4f0: 0x1480ffd9  bnez        $a0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1EC4F0u;
    {
        const bool branch_taken_0x1ec4f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec4f0) {
            ctx->pc = 0x1EC458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec458;
        }
    }
    ctx->pc = 0x1EC4F8u;
    // 0x1ec4f8: 0x8f829c7c  lw          $v0, -0x6384($gp)
    ctx->pc = 0x1ec4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ec4fc: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x1ec4fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1ec500: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec504: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1ec504u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ec508: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x1ec508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1ec50c: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1EC50Cu;
    SET_GPR_U32(ctx, 31, 0x1EC514u);
    ctx->pc = 0x1EC510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC50Cu;
    // 0x1ec510: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1EC50Cu, 0x1EC514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC514u;
label_1ec514:
    // 0x1ec514: 0xc077478  jal         func_1DD1E0
    ctx->pc = 0x1EC514u;
    SET_GPR_U32(ctx, 31, 0x1EC51Cu);
    ctx->pc = 0x1EC518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC514u;
    // 0x1ec518: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD1E0u, 0x1EC514u, 0x1EC51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC51Cu;
label_1ec51c:
    // 0x1ec51c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ec51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec520: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1ec520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec524: 0xc077bac  jal         func_1DEEB0
    ctx->pc = 0x1EC524u;
    SET_GPR_U32(ctx, 31, 0x1EC52Cu);
    ctx->pc = 0x1EC528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC524u;
    // 0x1ec528: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DEEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEEB0u, 0x1EC524u, 0x1EC52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC52Cu;
label_1ec52c:
    // 0x1ec52c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1EC52Cu;
    SET_GPR_U32(ctx, 31, 0x1EC534u);
    ctx->pc = 0x1EC530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC52Cu;
    // 0x1ec530: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1EC52Cu, 0x1EC534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC534u;
label_1ec534:
    // 0x1ec534: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1EC534u;
    SET_GPR_U32(ctx, 31, 0x1EC53Cu);
    ctx->pc = 0x1EC538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC534u;
    // 0x1ec538: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1EC534u, 0x1EC53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC53Cu;
label_1ec53c:
    // 0x1ec53c: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x1EC53Cu;
    {
        const bool branch_taken_0x1ec53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec53c) {
            ctx->pc = 0x1EC848u;
            goto label_1ec848;
        }
    }
    ctx->pc = 0x1EC544u;
label_1ec544:
    // 0x1ec544: 0x914b0000  lbu         $t3, 0x0($t2)
    ctx->pc = 0x1ec544u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1ec548: 0x5620004  bltzl       $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EC548u;
    {
        const bool branch_taken_0x1ec548 = (GPR_S64(ctx, 11) < 0);
        if (branch_taken_0x1ec548) {
            ctx->pc = 0x1EC54Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC548u;
            // 0x1ec54c: 0xb6042  srl         $t4, $t3, 1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 11), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC55Cu;
            goto label_1ec55c;
        }
    }
    ctx->pc = 0x1EC550u;
    // 0x1ec550: 0x448b0000  mtc1        $t3, $f0
    ctx->pc = 0x1ec550u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec554: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1EC554u;
    {
        const bool branch_taken_0x1ec554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC554u;
        // 0x1ec558: 0x468000e0  cvt.s.w     $f3, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec554) {
            ctx->pc = 0x1EC574u;
            goto label_1ec574;
        }
    }
    ctx->pc = 0x1EC55Cu;
label_1ec55c:
    // 0x1ec55c: 0x316b0001  andi        $t3, $t3, 0x1
    ctx->pc = 0x1ec55cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x1ec560: 0x18b6025  or          $t4, $t4, $t3
    ctx->pc = 0x1ec560u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x1ec564: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1ec564u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec568: 0x0  nop
    ctx->pc = 0x1ec568u;
    // NOP
    // 0x1ec56c: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x1ec56cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1ec570: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x1ec570u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_1ec574:
    // 0x1ec574: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EC574u;
    {
        const bool branch_taken_0x1ec574 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1ec574) {
            ctx->pc = 0x1EC578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC574u;
            // 0x1ec578: 0x26042  srl         $t4, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC588u;
            goto label_1ec588;
        }
    }
    ctx->pc = 0x1EC57Cu;
    // 0x1ec57c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ec57cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec580: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1EC580u;
    {
        const bool branch_taken_0x1ec580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC580u;
        // 0x1ec584: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec580) {
            ctx->pc = 0x1EC5A0u;
            goto label_1ec5a0;
        }
    }
    ctx->pc = 0x1EC588u;
label_1ec588:
    // 0x1ec588: 0x304b0001  andi        $t3, $v0, 0x1
    ctx->pc = 0x1ec588u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ec58c: 0x18b6025  or          $t4, $t4, $t3
    ctx->pc = 0x1ec58cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x1ec590: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1ec590u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec594: 0x0  nop
    ctx->pc = 0x1ec594u;
    // NOP
    // 0x1ec598: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1ec598u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ec59c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1ec59cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1ec5a0:
    // 0x1ec5a0: 0x90ab0000  lbu         $t3, 0x0($a1)
    ctx->pc = 0x1ec5a0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ec5a4: 0x5620004  bltzl       $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EC5A4u;
    {
        const bool branch_taken_0x1ec5a4 = (GPR_S64(ctx, 11) < 0);
        if (branch_taken_0x1ec5a4) {
            ctx->pc = 0x1EC5A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC5A4u;
            // 0x1ec5a8: 0xb6042  srl         $t4, $t3, 1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 11), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC5B8u;
            goto label_1ec5b8;
        }
    }
    ctx->pc = 0x1EC5ACu;
    // 0x1ec5ac: 0x448b0000  mtc1        $t3, $f0
    ctx->pc = 0x1ec5acu;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec5b0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1EC5B0u;
    {
        const bool branch_taken_0x1ec5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC5B0u;
        // 0x1ec5b4: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec5b0) {
            ctx->pc = 0x1EC5D0u;
            goto label_1ec5d0;
        }
    }
    ctx->pc = 0x1EC5B8u;
label_1ec5b8:
    // 0x1ec5b8: 0x316b0001  andi        $t3, $t3, 0x1
    ctx->pc = 0x1ec5b8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x1ec5bc: 0x18b6025  or          $t4, $t4, $t3
    ctx->pc = 0x1ec5bcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x1ec5c0: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1ec5c0u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec5c4: 0x0  nop
    ctx->pc = 0x1ec5c4u;
    // NOP
    // 0x1ec5c8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1ec5c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ec5cc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1ec5ccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1ec5d0:
    // 0x1ec5d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ec5d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec5d4: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x1ec5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1ec5d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ec5d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec5dc: 0x0  nop
    ctx->pc = 0x1ec5dcu;
    // NOP
    // 0x1ec5e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ec5e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ec5e4: 0x4600081a  mula.s      $f1, $f0
    ctx->pc = 0x1ec5e4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[0]));
    // 0x1ec5e8: 0x4602181c  madd.s      $f0, $f3, $f2
    ctx->pc = 0x1ec5e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x1ec5ec: 0x46050003  div.s       $f0, $f0, $f5
    ctx->pc = 0x1ec5ecu;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[5]); }
    // 0x1ec5f0: 0x0  nop
    ctx->pc = 0x1ec5f0u;
    // NOP
    // 0x1ec5f4: 0x0  nop
    ctx->pc = 0x1ec5f4u;
    // NOP
    // 0x1ec5f8: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x1ec5f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ec5fc: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1EC5FCu;
    {
        const bool branch_taken_0x1ec5fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ec5fc) {
            ctx->pc = 0x1EC600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC5FCu;
            // 0x1ec600: 0x46040001  sub.s       $f0, $f0, $f4 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC614u;
            goto label_1ec614;
        }
    }
    ctx->pc = 0x1EC604u;
    // 0x1ec604: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ec604u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ec608: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1ec608u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1ec60c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1EC60Cu;
    {
        const bool branch_taken_0x1ec60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC60Cu;
        // 0x1ec610: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec60c) {
            ctx->pc = 0x1EC628u;
            goto label_1ec628;
        }
    }
    ctx->pc = 0x1EC614u;
label_1ec614:
    // 0x1ec614: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ec614u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ec618: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1ec618u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1ec61c: 0x0  nop
    ctx->pc = 0x1ec61cu;
    // NOP
    // 0x1ec620: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ec620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ec624: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ec624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ec628:
    // 0x1ec628: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x1ec628u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ec62c: 0x914b0001  lbu         $t3, 0x1($t2)
    ctx->pc = 0x1ec62cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x1ec630: 0x5600004  bltz        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EC630u;
    {
        const bool branch_taken_0x1ec630 = (GPR_S64(ctx, 11) < 0);
        ctx->pc = 0x1EC634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC630u;
        // 0x1ec634: 0x91420003  lbu         $v0, 0x3($t2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec630) {
            ctx->pc = 0x1EC644u;
            goto label_1ec644;
        }
    }
    ctx->pc = 0x1EC638u;
    // 0x1ec638: 0x448b0000  mtc1        $t3, $f0
    ctx->pc = 0x1ec638u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec63c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1EC63Cu;
    {
        const bool branch_taken_0x1ec63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC63Cu;
        // 0x1ec640: 0x468000e0  cvt.s.w     $f3, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec63c) {
            ctx->pc = 0x1EC660u;
            goto label_1ec660;
        }
    }
    ctx->pc = 0x1EC644u;
label_1ec644:
    // 0x1ec644: 0xb6042  srl         $t4, $t3, 1
    ctx->pc = 0x1ec644u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 11), 1));
    // 0x1ec648: 0x316b0001  andi        $t3, $t3, 0x1
    ctx->pc = 0x1ec648u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x1ec64c: 0x18b6025  or          $t4, $t4, $t3
    ctx->pc = 0x1ec64cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x1ec650: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1ec650u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec654: 0x0  nop
    ctx->pc = 0x1ec654u;
    // NOP
    // 0x1ec658: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x1ec658u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1ec65c: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x1ec65cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_1ec660:
    // 0x1ec660: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EC660u;
    {
        const bool branch_taken_0x1ec660 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1ec660) {
            ctx->pc = 0x1EC664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC660u;
            // 0x1ec664: 0x26042  srl         $t4, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC674u;
            goto label_1ec674;
        }
    }
    ctx->pc = 0x1EC668u;
    // 0x1ec668: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ec668u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec66c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1EC66Cu;
    {
        const bool branch_taken_0x1ec66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC66Cu;
        // 0x1ec670: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec66c) {
            ctx->pc = 0x1EC68Cu;
            goto label_1ec68c;
        }
    }
    ctx->pc = 0x1EC674u;
label_1ec674:
    // 0x1ec674: 0x304b0001  andi        $t3, $v0, 0x1
    ctx->pc = 0x1ec674u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ec678: 0x18b6025  or          $t4, $t4, $t3
    ctx->pc = 0x1ec678u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x1ec67c: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1ec67cu;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec680: 0x0  nop
    ctx->pc = 0x1ec680u;
    // NOP
    // 0x1ec684: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1ec684u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ec688: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1ec688u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1ec68c:
    // 0x1ec68c: 0x90ab0001  lbu         $t3, 0x1($a1)
    ctx->pc = 0x1ec68cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1ec690: 0x5620004  bltzl       $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EC690u;
    {
        const bool branch_taken_0x1ec690 = (GPR_S64(ctx, 11) < 0);
        if (branch_taken_0x1ec690) {
            ctx->pc = 0x1EC694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC690u;
            // 0x1ec694: 0xb6042  srl         $t4, $t3, 1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 11), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC6A4u;
            goto label_1ec6a4;
        }
    }
    ctx->pc = 0x1EC698u;
    // 0x1ec698: 0x448b0000  mtc1        $t3, $f0
    ctx->pc = 0x1ec698u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec69c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1EC69Cu;
    {
        const bool branch_taken_0x1ec69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC69Cu;
        // 0x1ec6a0: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec69c) {
            ctx->pc = 0x1EC6BCu;
            goto label_1ec6bc;
        }
    }
    ctx->pc = 0x1EC6A4u;
label_1ec6a4:
    // 0x1ec6a4: 0x316b0001  andi        $t3, $t3, 0x1
    ctx->pc = 0x1ec6a4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x1ec6a8: 0x18b6025  or          $t4, $t4, $t3
    ctx->pc = 0x1ec6a8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x1ec6ac: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1ec6acu;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec6b0: 0x0  nop
    ctx->pc = 0x1ec6b0u;
    // NOP
    // 0x1ec6b4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1ec6b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ec6b8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1ec6b8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1ec6bc:
    // 0x1ec6bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ec6bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec6c0: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x1ec6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1ec6c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ec6c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec6c8: 0x0  nop
    ctx->pc = 0x1ec6c8u;
    // NOP
    // 0x1ec6cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ec6ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ec6d0: 0x4600081a  mula.s      $f1, $f0
    ctx->pc = 0x1ec6d0u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[0]));
    // 0x1ec6d4: 0x4602181c  madd.s      $f0, $f3, $f2
    ctx->pc = 0x1ec6d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x1ec6d8: 0x46050003  div.s       $f0, $f0, $f5
    ctx->pc = 0x1ec6d8u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[5]); }
    // 0x1ec6dc: 0x0  nop
    ctx->pc = 0x1ec6dcu;
    // NOP
    // 0x1ec6e0: 0x0  nop
    ctx->pc = 0x1ec6e0u;
    // NOP
    // 0x1ec6e4: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x1ec6e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ec6e8: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1EC6E8u;
    {
        const bool branch_taken_0x1ec6e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ec6e8) {
            ctx->pc = 0x1EC6ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC6E8u;
            // 0x1ec6ec: 0x46040001  sub.s       $f0, $f0, $f4 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC700u;
            goto label_1ec700;
        }
    }
    ctx->pc = 0x1EC6F0u;
    // 0x1ec6f0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ec6f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ec6f4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1ec6f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1ec6f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1EC6F8u;
    {
        const bool branch_taken_0x1ec6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC6F8u;
        // 0x1ec6fc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec6f8) {
            ctx->pc = 0x1EC714u;
            goto label_1ec714;
        }
    }
    ctx->pc = 0x1EC700u;
label_1ec700:
    // 0x1ec700: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ec700u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ec704: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1ec704u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1ec708: 0x0  nop
    ctx->pc = 0x1ec708u;
    // NOP
    // 0x1ec70c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ec70cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ec710: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ec710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ec714:
    // 0x1ec714: 0xa0c20001  sb          $v0, 0x1($a2)
    ctx->pc = 0x1ec714u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ec718: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x1ec718u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x1ec71c: 0x5600004  bltz        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EC71Cu;
    {
        const bool branch_taken_0x1ec71c = (GPR_S64(ctx, 11) < 0);
        ctx->pc = 0x1EC720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC71Cu;
        // 0x1ec720: 0x91420003  lbu         $v0, 0x3($t2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec71c) {
            ctx->pc = 0x1EC730u;
            goto label_1ec730;
        }
    }
    ctx->pc = 0x1EC724u;
    // 0x1ec724: 0x448b0000  mtc1        $t3, $f0
    ctx->pc = 0x1ec724u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec728: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1EC728u;
    {
        const bool branch_taken_0x1ec728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC728u;
        // 0x1ec72c: 0x468000e0  cvt.s.w     $f3, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec728) {
            ctx->pc = 0x1EC74Cu;
            goto label_1ec74c;
        }
    }
    ctx->pc = 0x1EC730u;
label_1ec730:
    // 0x1ec730: 0xb6042  srl         $t4, $t3, 1
    ctx->pc = 0x1ec730u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 11), 1));
    // 0x1ec734: 0x316b0001  andi        $t3, $t3, 0x1
    ctx->pc = 0x1ec734u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x1ec738: 0x18b6025  or          $t4, $t4, $t3
    ctx->pc = 0x1ec738u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x1ec73c: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1ec73cu;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec740: 0x0  nop
    ctx->pc = 0x1ec740u;
    // NOP
    // 0x1ec744: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x1ec744u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1ec748: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x1ec748u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_1ec74c:
    // 0x1ec74c: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EC74Cu;
    {
        const bool branch_taken_0x1ec74c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1ec74c) {
            ctx->pc = 0x1EC750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC74Cu;
            // 0x1ec750: 0x26042  srl         $t4, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC760u;
            goto label_1ec760;
        }
    }
    ctx->pc = 0x1EC754u;
    // 0x1ec754: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ec754u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec758: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1EC758u;
    {
        const bool branch_taken_0x1ec758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC758u;
        // 0x1ec75c: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec758) {
            ctx->pc = 0x1EC778u;
            goto label_1ec778;
        }
    }
    ctx->pc = 0x1EC760u;
label_1ec760:
    // 0x1ec760: 0x304b0001  andi        $t3, $v0, 0x1
    ctx->pc = 0x1ec760u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ec764: 0x18b6025  or          $t4, $t4, $t3
    ctx->pc = 0x1ec764u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x1ec768: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1ec768u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec76c: 0x0  nop
    ctx->pc = 0x1ec76cu;
    // NOP
    // 0x1ec770: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1ec770u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ec774: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1ec774u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1ec778:
    // 0x1ec778: 0x90a50002  lbu         $a1, 0x2($a1)
    ctx->pc = 0x1ec778u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1ec77c: 0x4a20004  bltzl       $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EC77Cu;
    {
        const bool branch_taken_0x1ec77c = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x1ec77c) {
            ctx->pc = 0x1EC780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC77Cu;
            // 0x1ec780: 0x55842  srl         $t3, $a1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC790u;
            goto label_1ec790;
        }
    }
    ctx->pc = 0x1EC784u;
    // 0x1ec784: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1ec784u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec788: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1EC788u;
    {
        const bool branch_taken_0x1ec788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC788u;
        // 0x1ec78c: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec788) {
            ctx->pc = 0x1EC7A8u;
            goto label_1ec7a8;
        }
    }
    ctx->pc = 0x1EC790u;
label_1ec790:
    // 0x1ec790: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x1ec790u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1ec794: 0x1655825  or          $t3, $t3, $a1
    ctx->pc = 0x1ec794u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 5));
    // 0x1ec798: 0x448b0000  mtc1        $t3, $f0
    ctx->pc = 0x1ec798u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec79c: 0x0  nop
    ctx->pc = 0x1ec79cu;
    // NOP
    // 0x1ec7a0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1ec7a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ec7a4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1ec7a4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1ec7a8:
    // 0x1ec7a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ec7a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ec7ac: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x1ec7acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1ec7b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ec7b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec7b4: 0x0  nop
    ctx->pc = 0x1ec7b4u;
    // NOP
    // 0x1ec7b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ec7b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ec7bc: 0x4600081a  mula.s      $f1, $f0
    ctx->pc = 0x1ec7bcu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[0]));
    // 0x1ec7c0: 0x4602181c  madd.s      $f0, $f3, $f2
    ctx->pc = 0x1ec7c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x1ec7c4: 0x46050003  div.s       $f0, $f0, $f5
    ctx->pc = 0x1ec7c4u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[5]); }
    // 0x1ec7c8: 0x0  nop
    ctx->pc = 0x1ec7c8u;
    // NOP
    // 0x1ec7cc: 0x0  nop
    ctx->pc = 0x1ec7ccu;
    // NOP
    // 0x1ec7d0: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x1ec7d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ec7d4: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1EC7D4u;
    {
        const bool branch_taken_0x1ec7d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ec7d4) {
            ctx->pc = 0x1EC7D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC7D4u;
            // 0x1ec7d8: 0x46040001  sub.s       $f0, $f0, $f4 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC7ECu;
            goto label_1ec7ec;
        }
    }
    ctx->pc = 0x1EC7DCu;
    // 0x1ec7dc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ec7dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ec7e0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1ec7e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1ec7e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1EC7E4u;
    {
        const bool branch_taken_0x1ec7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC7E4u;
        // 0x1ec7e8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec7e4) {
            ctx->pc = 0x1EC800u;
            goto label_1ec800;
        }
    }
    ctx->pc = 0x1EC7ECu;
label_1ec7ec:
    // 0x1ec7ec: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ec7ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ec7f0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1ec7f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1ec7f4: 0x0  nop
    ctx->pc = 0x1ec7f4u;
    // NOP
    // 0x1ec7f8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ec7f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ec7fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ec7fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ec800:
    // 0x1ec800: 0xa0c20002  sb          $v0, 0x2($a2)
    ctx->pc = 0x1ec800u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ec804: 0x91420003  lbu         $v0, 0x3($t2)
    ctx->pc = 0x1ec804u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x1ec808: 0x1000fef3  b           . + 4 + (-0x10D << 2)
    ctx->pc = 0x1EC808u;
    {
        const bool branch_taken_0x1ec808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC808u;
        // 0x1ec80c: 0xa0c20003  sb          $v0, 0x3($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec808) {
            ctx->pc = 0x1EC3D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec3d8;
        }
    }
    ctx->pc = 0x1EC810u;
label_1ec810:
    // 0x1ec810: 0x1000ff07  b           . + 4 + (-0xF9 << 2)
    ctx->pc = 0x1EC810u;
    {
        const bool branch_taken_0x1ec810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC810u;
        // 0x1ec814: 0x25080100  addiu       $t0, $t0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec810) {
            ctx->pc = 0x1EC430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec430;
        }
    }
    ctx->pc = 0x1EC818u;
label_1ec818:
    // 0x1ec818: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x1ec818u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ec81c: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x1ec81cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1ec820: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x1ec820u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1ec824: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x1ec824u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x1ec828: 0xa1050000  sb          $a1, 0x0($t0)
    ctx->pc = 0x1ec828u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ec82c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1ec82cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1ec830: 0xa1040001  sb          $a0, 0x1($t0)
    ctx->pc = 0x1ec830u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ec834: 0xa1030002  sb          $v1, 0x2($t0)
    ctx->pc = 0x1ec834u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ec838: 0xa1020003  sb          $v0, 0x3($t0)
    ctx->pc = 0x1ec838u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ec83c: 0x1000fef8  b           . + 4 + (-0x108 << 2)
    ctx->pc = 0x1EC83Cu;
    {
        const bool branch_taken_0x1ec83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC83Cu;
        // 0x1ec840: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec83c) {
            ctx->pc = 0x1EC420u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec420;
        }
    }
    ctx->pc = 0x1EC844u;
    // 0x1ec844: 0x0  nop
    ctx->pc = 0x1ec844u;
    // NOP
label_1ec848:
    // 0x1ec848: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1ec848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ec84c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1ec84cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ec850: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1ec850u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ec854: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1ec854u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ec858: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ec858u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ec85c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ec85cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ec860: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ec860u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ec864: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ec864u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ec868: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ec868u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ec86c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ec86cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ec870: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EC874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC870u;
        // 0x1ec874: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC878u;
    // 0x1ec878: 0x0  nop
    ctx->pc = 0x1ec878u;
    // NOP
    // 0x1ec87c: 0x0  nop
    ctx->pc = 0x1ec87cu;
    // NOP
    ctx->pc = 0x1ec880u;
}
