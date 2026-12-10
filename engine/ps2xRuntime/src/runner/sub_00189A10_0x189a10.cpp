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

// Function: sub_00189A10
// Address: 0x189a10 - 0x189c50
void sub_00189A10_0x189a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189A10_0x189a10");
#endif

    switch (ctx->pc) {
        case 0x189a54u: goto label_189a54;
        case 0x189a9cu: goto label_189a9c;
        case 0x189aa8u: goto label_189aa8;
        case 0x189ab0u: goto label_189ab0;
        case 0x189ad0u: goto label_189ad0;
        case 0x189aecu: goto label_189aec;
        case 0x189af4u: goto label_189af4;
        case 0x189b60u: goto label_189b60;
        case 0x189b80u: goto label_189b80;
        case 0x189b88u: goto label_189b88;
        case 0x189b90u: goto label_189b90;
        case 0x189b98u: goto label_189b98;
        case 0x189ba0u: goto label_189ba0;
        case 0x189ba8u: goto label_189ba8;
        case 0x189bb0u: goto label_189bb0;
        case 0x189bccu: goto label_189bcc;
        case 0x189be8u: goto label_189be8;
        case 0x189c10u: goto label_189c10;
        case 0x189c18u: goto label_189c18;
        case 0x189c20u: goto label_189c20;
        default: break;
    }

    ctx->pc = 0x189a10u;

    // 0x189a10: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x189a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x189a14: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x189a14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x189a18: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x189a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x189a1c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x189a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x189a20: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x189a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x189a24: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x189a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x189a28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x189a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x189a2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x189a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x189a30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x189a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x189a34: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x189a34u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x189a38: 0x10600079  beqz        $v1, . + 4 + (0x79 << 2)
    ctx->pc = 0x189A38u;
    {
        const bool branch_taken_0x189a38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x189a38) {
            ctx->pc = 0x189C20u;
            goto label_189c20;
        }
    }
    ctx->pc = 0x189A40u;
    // 0x189a40: 0x2475001c  addiu       $s5, $v1, 0x1C
    ctx->pc = 0x189a40u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
    // 0x189a44: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x189a44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189a48: 0x27b20074  addiu       $s2, $sp, 0x74
    ctx->pc = 0x189a48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x189a4c: 0x27b10078  addiu       $s1, $sp, 0x78
    ctx->pc = 0x189a4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x189a50: 0x27b0007c  addiu       $s0, $sp, 0x7C
    ctx->pc = 0x189a50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
label_189a54:
    // 0x189a54: 0x92a20000  lbu         $v0, 0x0($s5)
    ctx->pc = 0x189a54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x189a58: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x189A58u;
    {
        const bool branch_taken_0x189a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x189a58) {
            ctx->pc = 0x189AB8u;
            goto label_189ab8;
        }
    }
    ctx->pc = 0x189A60u;
    // 0x189a60: 0xc6a10004  lwc1        $f1, 0x4($s5)
    ctx->pc = 0x189a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x189a64: 0x3c02c316  lui         $v0, 0xC316
    ctx->pc = 0x189a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49942 << 16));
    // 0x189a68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189a68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189a6c: 0x0  nop
    ctx->pc = 0x189a6cu;
    // NOP
    // 0x189a70: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x189a70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x189a74: 0x4501001d  bc1t        . + 4 + (0x1D << 2)
    ctx->pc = 0x189A74u;
    {
        const bool branch_taken_0x189a74 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x189A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189A74u;
        // 0x189a78: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189a74) {
            ctx->pc = 0x189AECu;
            goto label_189aec;
        }
    }
    ctx->pc = 0x189A7Cu;
    // 0x189a7c: 0x3c024316  lui         $v0, 0x4316
    ctx->pc = 0x189a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17174 << 16));
    // 0x189a80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x189a80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189a84: 0x0  nop
    ctx->pc = 0x189a84u;
    // NOP
    // 0x189a88: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x189a88u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x189a8c: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x189A8Cu;
    {
        const bool branch_taken_0x189a8c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x189a8c) {
            ctx->pc = 0x189AA8u;
            goto label_189aa8;
        }
    }
    ctx->pc = 0x189A94u;
    // 0x189a94: 0xc05f4c8  jal         func_17D320
    ctx->pc = 0x189A94u;
    SET_GPR_U32(ctx, 31, 0x189A9Cu);
    ctx->pc = 0x189A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189A94u;
    // 0x189a98: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D320u, 0x189A94u, 0x189A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189A9Cu;
label_189a9c:
    // 0x189a9c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x189A9Cu;
    {
        const bool branch_taken_0x189a9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x189a9c) {
            ctx->pc = 0x189AA8u;
            goto label_189aa8;
        }
    }
    ctx->pc = 0x189AA4u;
    // 0x189aa4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x189aa4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_189aa8:
    // 0x189aa8: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x189AA8u;
    {
        const bool branch_taken_0x189aa8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x189aa8) {
            ctx->pc = 0x189B08u;
            goto label_189b08;
        }
    }
    ctx->pc = 0x189AB0u;
label_189ab0:
    // 0x189ab0: 0xa2b30001  sb          $s3, 0x1($s5)
    ctx->pc = 0x189ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 19));
    // 0x189ab4: 0x0  nop
    ctx->pc = 0x189ab4u;
    // NOP
label_189ab8:
    // 0x189ab8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x189ab8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x189abc: 0x2a82000c  slti        $v0, $s4, 0xC
    ctx->pc = 0x189abcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x189ac0: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x189AC0u;
    {
        const bool branch_taken_0x189ac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x189AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189AC0u;
        // 0x189ac4: 0x26b50448  addiu       $s5, $s5, 0x448 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189ac0) {
            ctx->pc = 0x189A54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189a54;
        }
    }
    ctx->pc = 0x189AC8u;
    // 0x189ac8: 0xc0627c8  jal         func_189F20
    ctx->pc = 0x189AC8u;
    SET_GPR_U32(ctx, 31, 0x189AD0u);
    ctx->pc = 0x189F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189F20u, 0x189AC8u, 0x189AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189AD0u;
label_189ad0:
    // 0x189ad0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x189ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x189ad4: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x189ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x189ad8: 0x8c633384  lw          $v1, 0x3384($v1)
    ctx->pc = 0x189ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 13188)));
    // 0x189adc: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x189ADCu;
    {
        const bool branch_taken_0x189adc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x189adc) {
            ctx->pc = 0x189B78u;
            goto label_189b78;
        }
    }
    ctx->pc = 0x189AE4u;
    // 0x189ae4: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x189AE4u;
    {
        const bool branch_taken_0x189ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189ae4) {
            ctx->pc = 0x189C20u;
            goto label_189c20;
        }
    }
    ctx->pc = 0x189AECu;
label_189aec:
    // 0x189aec: 0xc05f4c8  jal         func_17D320
    ctx->pc = 0x189AECu;
    SET_GPR_U32(ctx, 31, 0x189AF4u);
    ctx->pc = 0x189AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189AECu;
    // 0x189af0: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D320u, 0x189AECu, 0x189AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189AF4u;
label_189af4:
    // 0x189af4: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x189AF4u;
    {
        const bool branch_taken_0x189af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x189af4) {
            ctx->pc = 0x189AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189aa8;
        }
    }
    ctx->pc = 0x189AFCu;
    // 0x189afc: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x189AFCu;
    {
        const bool branch_taken_0x189afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189AFCu;
        // 0x189b00: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189afc) {
            ctx->pc = 0x189AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189aa8;
        }
    }
    ctx->pc = 0x189B04u;
    // 0x189b04: 0x0  nop
    ctx->pc = 0x189b04u;
    // NOP
label_189b08:
    // 0x189b08: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x189b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x189b0c: 0xc6a20004  lwc1        $f2, 0x4($s5)
    ctx->pc = 0x189b0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x189b10: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x189b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189b14: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x189b14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x189b18: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x189b18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x189b1c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x189b1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x189b20: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x189b20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189b24: 0x3c024194  lui         $v0, 0x4194
    ctx->pc = 0x189b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16788 << 16));
    // 0x189b28: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x189b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x189b2c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x189b2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x189b30: 0xe7a20070  swc1        $f2, 0x70($sp)
    ctx->pc = 0x189b30u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x189b34: 0xc6a20008  lwc1        $f2, 0x8($s5)
    ctx->pc = 0x189b34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x189b38: 0xc6a4001c  lwc1        $f4, 0x1C($s5)
    ctx->pc = 0x189b38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x189b3c: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x189b3cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x189b40: 0x4604181c  madd.s      $f0, $f3, $f4
    ctx->pc = 0x189b40u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x189b44: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x189b44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x189b48: 0xc6a0000c  lwc1        $f0, 0xC($s5)
    ctx->pc = 0x189b48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x189b4c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x189b4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x189b50: 0xc6a0001c  lwc1        $f0, 0x1C($s5)
    ctx->pc = 0x189b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x189b54: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x189b54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x189b58: 0xc05fb30  jal         func_17ECC0
    ctx->pc = 0x189B58u;
    SET_GPR_U32(ctx, 31, 0x189B60u);
    ctx->pc = 0x189B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189B58u;
    // 0x189b5c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x189B58u, 0x189B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189B60u;
label_189b60:
    // 0x189b60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x189b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189b64: 0x1443ffd2  bne         $v0, $v1, . + 4 + (-0x2E << 2)
    ctx->pc = 0x189B64u;
    {
        const bool branch_taken_0x189b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x189b64) {
            ctx->pc = 0x189AB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189ab0;
        }
    }
    ctx->pc = 0x189B6Cu;
    // 0x189b6c: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x189B6Cu;
    {
        const bool branch_taken_0x189b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189B6Cu;
        // 0x189b70: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189b6c) {
            ctx->pc = 0x189AB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189ab0;
        }
    }
    ctx->pc = 0x189B74u;
    // 0x189b74: 0x0  nop
    ctx->pc = 0x189b74u;
    // NOP
label_189b78:
    // 0x189b78: 0xc071448  jal         func_1C5120
    ctx->pc = 0x189B78u;
    SET_GPR_U32(ctx, 31, 0x189B80u);
    ctx->pc = 0x189B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189B78u;
    // 0x189b7c: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x189B78u, 0x189B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189B80u;
label_189b80:
    // 0x189b80: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x189B80u;
    SET_GPR_U32(ctx, 31, 0x189B88u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x189B80u, 0x189B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189B88u;
label_189b88:
    // 0x189b88: 0xc071430  jal         func_1C50C0
    ctx->pc = 0x189B88u;
    SET_GPR_U32(ctx, 31, 0x189B90u);
    ctx->pc = 0x189B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189B88u;
    // 0x189b8c: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C50C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50C0u, 0x189B88u, 0x189B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189B90u;
label_189b90:
    // 0x189b90: 0xc071414  jal         func_1C5050
    ctx->pc = 0x189B90u;
    SET_GPR_U32(ctx, 31, 0x189B98u);
    ctx->pc = 0x1C5050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5050u, 0x189B90u, 0x189B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189B98u;
label_189b98:
    // 0x189b98: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x189B98u;
    SET_GPR_U32(ctx, 31, 0x189BA0u);
    ctx->pc = 0x189B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189B98u;
    // 0x189b9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x189B98u, 0x189BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189BA0u;
label_189ba0:
    // 0x189ba0: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x189BA0u;
    SET_GPR_U32(ctx, 31, 0x189BA8u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x189BA0u, 0x189BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189BA8u;
label_189ba8:
    // 0x189ba8: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x189BA8u;
    SET_GPR_U32(ctx, 31, 0x189BB0u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x189BA8u, 0x189BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189BB0u;
label_189bb0:
    // 0x189bb0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x189bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x189bb4: 0x8c64fca0  lw          $a0, -0x360($v1)
    ctx->pc = 0x189bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x189bb8: 0x8c833384  lw          $v1, 0x3384($a0)
    ctx->pc = 0x189bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13188)));
    // 0x189bbc: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x189bbcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x189bc0: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x189BC0u;
    {
        const bool branch_taken_0x189bc0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x189BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189BC0u;
        // 0x189bc4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189bc0) {
            ctx->pc = 0x189C08u;
            goto label_189c08;
        }
    }
    ctx->pc = 0x189BC8u;
    // 0x189bc8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x189bc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_189bcc:
    // 0x189bcc: 0x911821  addu        $v1, $a0, $s1
    ctx->pc = 0x189bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x189bd0: 0x8c6433ec  lw          $a0, 0x33EC($v1)
    ctx->pc = 0x189bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 13292)));
    // 0x189bd4: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x189bd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x189bd8: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x189bd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x189bdc: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x189BDCu;
    {
        const bool branch_taken_0x189bdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x189bdc) {
            ctx->pc = 0x189C10u;
            goto label_189c10;
        }
    }
    ctx->pc = 0x189BE4u;
    // 0x189be4: 0x0  nop
    ctx->pc = 0x189be4u;
    // NOP
label_189be8:
    // 0x189be8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x189be8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x189bec: 0x8c64fca0  lw          $a0, -0x360($v1)
    ctx->pc = 0x189becu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x189bf0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x189bf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x189bf4: 0x8c833384  lw          $v1, 0x3384($a0)
    ctx->pc = 0x189bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13188)));
    // 0x189bf8: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x189bf8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x189bfc: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x189BFCu;
    {
        const bool branch_taken_0x189bfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x189C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189BFCu;
        // 0x189c00: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189bfc) {
            ctx->pc = 0x189BCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189bcc;
        }
    }
    ctx->pc = 0x189C04u;
    // 0x189c04: 0x0  nop
    ctx->pc = 0x189c04u;
    // NOP
label_189c08:
    // 0x189c08: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x189C08u;
    {
        const bool branch_taken_0x189c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189c08) {
            ctx->pc = 0x189C20u;
            goto label_189c20;
        }
    }
    ctx->pc = 0x189C10u;
label_189c10:
    // 0x189c10: 0xc062760  jal         func_189D80
    ctx->pc = 0x189C10u;
    SET_GPR_U32(ctx, 31, 0x189C18u);
    ctx->pc = 0x189D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189D80u, 0x189C10u, 0x189C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189C18u;
label_189c18:
    // 0x189c18: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x189C18u;
    {
        const bool branch_taken_0x189c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189c18) {
            ctx->pc = 0x189BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189be8;
        }
    }
    ctx->pc = 0x189C20u;
label_189c20:
    // 0x189c20: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x189c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x189c24: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x189c24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x189c28: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x189c28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x189c2c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x189c2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x189c30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x189c30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x189c34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x189c34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x189c38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x189c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189c3c: 0x3e00008  jr          $ra
    ctx->pc = 0x189C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189C3Cu;
        // 0x189c40: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189C44u;
    // 0x189c44: 0x0  nop
    ctx->pc = 0x189c44u;
    // NOP
    // 0x189c48: 0x0  nop
    ctx->pc = 0x189c48u;
    // NOP
    // 0x189c4c: 0x0  nop
    ctx->pc = 0x189c4cu;
    // NOP
    ctx->pc = 0x189c50u;
}
