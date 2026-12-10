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

// Function: sub_00185F00
// Address: 0x185f00 - 0x186150
void sub_00185F00_0x185f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185F00_0x185f00");
#endif

    switch (ctx->pc) {
        case 0x185f2cu: goto label_185f2c;
        case 0x185f40u: goto label_185f40;
        case 0x185f88u: goto label_185f88;
        case 0x185fb0u: goto label_185fb0;
        case 0x185ff0u: goto label_185ff0;
        case 0x186008u: goto label_186008;
        case 0x186010u: goto label_186010;
        case 0x186060u: goto label_186060;
        case 0x186074u: goto label_186074;
        case 0x1860c0u: goto label_1860c0;
        default: break;
    }

    ctx->pc = 0x185f00u;

    // 0x185f00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x185f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x185f04: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x185f04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x185f08: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x185f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x185f0c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x185f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x185f10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x185f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x185f14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x185f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x185f18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x185f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x185f1c: 0x8c70fba8  lw          $s0, -0x458($v1)
    ctx->pc = 0x185f1cu;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x4FFBA8u));
    // 0x185f20: 0x12000083  beqz        $s0, . + 4 + (0x83 << 2)
    ctx->pc = 0x185F20u;
    {
        const bool branch_taken_0x185f20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x185f20) {
            ctx->pc = 0x186130u;
            goto label_186130;
        }
    }
    ctx->pc = 0x185F28u;
    // 0x185f28: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x185f28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_185f2c:
    // 0x185f2c: 0x8603001c  lh          $v1, 0x1C($s0)
    ctx->pc = 0x185f2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x185f30: 0x26120020  addiu       $s2, $s0, 0x20
    ctx->pc = 0x185f30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x185f34: 0x10600034  beqz        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x185F34u;
    {
        const bool branch_taken_0x185f34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x185F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185F34u;
        // 0x185f38: 0x26110024  addiu       $s1, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185f34) {
            ctx->pc = 0x186008u;
            goto label_186008;
        }
    }
    ctx->pc = 0x185F3Cu;
    // 0x185f3c: 0x0  nop
    ctx->pc = 0x185f3cu;
    // NOP
label_185f40:
    // 0x185f40: 0x3c033f6b  lui         $v1, 0x3F6B
    ctx->pc = 0x185f40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16235 << 16));
    // 0x185f44: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x185f44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x185f48: 0x3463851f  ori         $v1, $v1, 0x851F
    ctx->pc = 0x185f48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34079);
    // 0x185f4c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x185f4cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x185f50: 0x0  nop
    ctx->pc = 0x185f50u;
    // NOP
    // 0x185f54: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x185f54u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x185f58: 0xe6010014  swc1        $f1, 0x14($s0)
    ctx->pc = 0x185f58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x185f5c: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x185f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x185f60: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x185f60u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x185f64: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x185f64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x185f68: 0x92230003  lbu         $v1, 0x3($s1)
    ctx->pc = 0x185f68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x185f6c: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x185f6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x185f70: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x185F70u;
    {
        const bool branch_taken_0x185f70 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x185f70) {
            ctx->pc = 0x185F88u;
            goto label_185f88;
        }
    }
    ctx->pc = 0x185F78u;
    // 0x185f78: 0x92230003  lbu         $v1, 0x3($s1)
    ctx->pc = 0x185f78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x185f7c: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x185f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x185f80: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x185F80u;
    {
        const bool branch_taken_0x185f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185F80u;
        // 0x185f84: 0xa2230003  sb          $v1, 0x3($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185f80) {
            ctx->pc = 0x185F90u;
            goto label_185f90;
        }
    }
    ctx->pc = 0x185F88u;
label_185f88:
    // 0x185f88: 0xa2200003  sb          $zero, 0x3($s1)
    ctx->pc = 0x185f88u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x185f8c: 0x0  nop
    ctx->pc = 0x185f8cu;
    // NOP
label_185f90:
    // 0x185f90: 0x92430003  lbu         $v1, 0x3($s2)
    ctx->pc = 0x185f90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x185f94: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x185f94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x185f98: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x185F98u;
    {
        const bool branch_taken_0x185f98 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x185f98) {
            ctx->pc = 0x185FB0u;
            goto label_185fb0;
        }
    }
    ctx->pc = 0x185FA0u;
    // 0x185fa0: 0x92430003  lbu         $v1, 0x3($s2)
    ctx->pc = 0x185fa0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x185fa4: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x185fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x185fa8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x185FA8u;
    {
        const bool branch_taken_0x185fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185FA8u;
        // 0x185fac: 0xa2430003  sb          $v1, 0x3($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185fa8) {
            ctx->pc = 0x185FB8u;
            goto label_185fb8;
        }
    }
    ctx->pc = 0x185FB0u;
label_185fb0:
    // 0x185fb0: 0xa2400003  sb          $zero, 0x3($s2)
    ctx->pc = 0x185fb0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x185fb4: 0x0  nop
    ctx->pc = 0x185fb4u;
    // NOP
label_185fb8:
    // 0x185fb8: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x185fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x185fbc: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x185fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x185fc0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x185fc0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x185fc4: 0x0  nop
    ctx->pc = 0x185fc4u;
    // NOP
    // 0x185fc8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x185fc8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x185fcc: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x185fccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x185fd0: 0x92430003  lbu         $v1, 0x3($s2)
    ctx->pc = 0x185fd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x185fd4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x185FD4u;
    {
        const bool branch_taken_0x185fd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x185fd4) {
            ctx->pc = 0x185FF0u;
            goto label_185ff0;
        }
    }
    ctx->pc = 0x185FDCu;
    // 0x185fdc: 0x92230003  lbu         $v1, 0x3($s1)
    ctx->pc = 0x185fdcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x185fe0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x185FE0u;
    {
        const bool branch_taken_0x185fe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x185fe0) {
            ctx->pc = 0x185FF0u;
            goto label_185ff0;
        }
    }
    ctx->pc = 0x185FE8u;
    // 0x185fe8: 0xa600001c  sh          $zero, 0x1C($s0)
    ctx->pc = 0x185fe8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x185fec: 0x0  nop
    ctx->pc = 0x185fecu;
    // NOP
label_185ff0:
    // 0x185ff0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x185ff0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x185ff4: 0x2a630004  slti        $v1, $s3, 0x4
    ctx->pc = 0x185ff4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x185ff8: 0x1460ffcc  bnez        $v1, . + 4 + (-0x34 << 2)
    ctx->pc = 0x185FF8u;
    {
        const bool branch_taken_0x185ff8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x185FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185FF8u;
        // 0x185ffc: 0x26100028  addiu       $s0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185ff8) {
            ctx->pc = 0x185F2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185f2c;
        }
    }
    ctx->pc = 0x186000u;
    // 0x186000: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x186000u;
    {
        const bool branch_taken_0x186000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x186000) {
            ctx->pc = 0x186130u;
            goto label_186130;
        }
    }
    ctx->pc = 0x186008u;
label_186008:
    // 0x186008: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x186008u;
    SET_GPR_U32(ctx, 31, 0x186010u);
    ctx->pc = 0x18600Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186008u;
    // 0x18600c: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x186008u, 0x186010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186010u;
label_186010:
    // 0x186010: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x186010u;
    {
        const bool branch_taken_0x186010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x186010) {
            ctx->pc = 0x185FF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185ff0;
        }
    }
    ctx->pc = 0x186018u;
    // 0x186018: 0x44931000  mtc1        $s3, $f2
    ctx->pc = 0x186018u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18601c: 0x3c034348  lui         $v1, 0x4348
    ctx->pc = 0x18601cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17224 << 16));
    // 0x186020: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x186020u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x186024: 0x3c02c496  lui         $v0, 0xC496
    ctx->pc = 0x186024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50326 << 16));
    // 0x186028: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x186028u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x18602c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x18602cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x186030: 0x3c03c52f  lui         $v1, 0xC52F
    ctx->pc = 0x186030u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50479 << 16));
    // 0x186034: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x186034u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x186038: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x186038u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18603c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18603cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186040: 0x0  nop
    ctx->pc = 0x186040u;
    // NOP
    // 0x186044: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x186044u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x186048: 0x3c02c47a  lui         $v0, 0xC47A
    ctx->pc = 0x186048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50298 << 16));
    // 0x18604c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x18604cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x186050: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x186050u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x186054: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x186054u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x186058: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x186058u;
    SET_GPR_U32(ctx, 31, 0x186060u);
    ctx->pc = 0x18605Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186058u;
    // 0x18605c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x186058u, 0x186060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186060u;
label_186060:
    // 0x186060: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x186060u;
    {
        const bool branch_taken_0x186060 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x186060) {
            ctx->pc = 0x186074u;
            goto label_186074;
        }
    }
    ctx->pc = 0x186068u;
    // 0x186068: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x186068u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18606c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18606Cu;
    {
        const bool branch_taken_0x18606c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18606Cu;
        // 0x186070: 0x468000e0  cvt.s.w     $f3, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18606c) {
            ctx->pc = 0x186090u;
            goto label_186090;
        }
    }
    ctx->pc = 0x186074u;
label_186074:
    // 0x186074: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x186074u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x186078: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x186078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x18607c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x18607cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x186080: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x186080u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186084: 0x0  nop
    ctx->pc = 0x186084u;
    // NOP
    // 0x186088: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x186088u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x18608c: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x18608cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_186090:
    // 0x186090: 0x3c034240  lui         $v1, 0x4240
    ctx->pc = 0x186090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16960 << 16));
    // 0x186094: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x186094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x186098: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x186098u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18609c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x18609cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1860a0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1860a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1860a4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1860a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1860a8: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x1860a8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x1860ac: 0x4603101c  madd.s      $f0, $f2, $f3
    ctx->pc = 0x1860acu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x1860b0: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1860b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1860b4: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x1860b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x1860b8: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x1860B8u;
    SET_GPR_U32(ctx, 31, 0x1860C0u);
    ctx->pc = 0x1860BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1860B8u;
    // 0x1860bc: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x1860B8u, 0x1860C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1860C0u;
label_1860c0:
    // 0x1860c0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1860c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1860c4: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1860c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1860c8: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x1860c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1860cc: 0x24849a60  addiu       $a0, $a0, -0x65A0
    ctx->pc = 0x1860ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941280));
    // 0x1860d0: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1860d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1860d4: 0x862821  addu        $a1, $a0, $a2
    ctx->pc = 0x1860d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1860d8: 0x24639a70  addiu       $v1, $v1, -0x6590
    ctx->pc = 0x1860d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941296));
    // 0x1860dc: 0x90a80000  lbu         $t0, 0x0($a1)
    ctx->pc = 0x1860dcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1860e0: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x1860e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1860e4: 0x90a70001  lbu         $a3, 0x1($a1)
    ctx->pc = 0x1860e4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1860e8: 0x90a60002  lbu         $a2, 0x2($a1)
    ctx->pc = 0x1860e8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1860ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1860ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1860f0: 0x90a50003  lbu         $a1, 0x3($a1)
    ctx->pc = 0x1860f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1860f4: 0xa2480000  sb          $t0, 0x0($s2)
    ctx->pc = 0x1860f4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x1860f8: 0xa2470001  sb          $a3, 0x1($s2)
    ctx->pc = 0x1860f8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x1860fc: 0xa2460002  sb          $a2, 0x2($s2)
    ctx->pc = 0x1860fcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x186100: 0xa2450003  sb          $a1, 0x3($s2)
    ctx->pc = 0x186100u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x186104: 0x90870000  lbu         $a3, 0x0($a0)
    ctx->pc = 0x186104u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x186108: 0x90860001  lbu         $a2, 0x1($a0)
    ctx->pc = 0x186108u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x18610c: 0x90850002  lbu         $a1, 0x2($a0)
    ctx->pc = 0x18610cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x186110: 0x90840003  lbu         $a0, 0x3($a0)
    ctx->pc = 0x186110u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x186114: 0xa2270000  sb          $a3, 0x0($s1)
    ctx->pc = 0x186114u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x186118: 0xa2260001  sb          $a2, 0x1($s1)
    ctx->pc = 0x186118u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x18611c: 0xa2250002  sb          $a1, 0x2($s1)
    ctx->pc = 0x18611cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x186120: 0xa2240003  sb          $a0, 0x3($s1)
    ctx->pc = 0x186120u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x186124: 0x1000ff86  b           . + 4 + (-0x7A << 2)
    ctx->pc = 0x186124u;
    {
        const bool branch_taken_0x186124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186124u;
        // 0x186128: 0xa603001c  sh          $v1, 0x1C($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186124) {
            ctx->pc = 0x185F40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185f40;
        }
    }
    ctx->pc = 0x18612Cu;
    // 0x18612c: 0x0  nop
    ctx->pc = 0x18612cu;
    // NOP
label_186130:
    // 0x186130: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x186130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x186134: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x186134u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x186138: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x186138u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18613c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18613cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x186140: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x186140u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186144: 0x3e00008  jr          $ra
    ctx->pc = 0x186144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186144u;
        // 0x186148: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18614Cu;
    // 0x18614c: 0x0  nop
    ctx->pc = 0x18614cu;
    // NOP
    ctx->pc = 0x186150u;
}
