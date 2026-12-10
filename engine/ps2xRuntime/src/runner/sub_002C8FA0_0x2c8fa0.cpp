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

// Function: sub_002C8FA0
// Address: 0x2c8fa0 - 0x2c9120
void sub_002C8FA0_0x2c8fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C8FA0_0x2c8fa0");
#endif

    switch (ctx->pc) {
        case 0x2c8fa0u: goto label_2c8fa0;
        case 0x2c8fa4u: goto label_2c8fa4;
        case 0x2c8fa8u: goto label_2c8fa8;
        case 0x2c8facu: goto label_2c8fac;
        case 0x2c8fb0u: goto label_2c8fb0;
        case 0x2c8fb4u: goto label_2c8fb4;
        case 0x2c8fb8u: goto label_2c8fb8;
        case 0x2c8fbcu: goto label_2c8fbc;
        case 0x2c8fc0u: goto label_2c8fc0;
        case 0x2c8fc4u: goto label_2c8fc4;
        case 0x2c8fc8u: goto label_2c8fc8;
        case 0x2c8fccu: goto label_2c8fcc;
        case 0x2c8fd0u: goto label_2c8fd0;
        case 0x2c8fd4u: goto label_2c8fd4;
        case 0x2c8fd8u: goto label_2c8fd8;
        case 0x2c8fdcu: goto label_2c8fdc;
        case 0x2c8fe0u: goto label_2c8fe0;
        case 0x2c8fe4u: goto label_2c8fe4;
        case 0x2c8fe8u: goto label_2c8fe8;
        case 0x2c8fecu: goto label_2c8fec;
        case 0x2c8ff0u: goto label_2c8ff0;
        case 0x2c8ff4u: goto label_2c8ff4;
        case 0x2c8ff8u: goto label_2c8ff8;
        case 0x2c8ffcu: goto label_2c8ffc;
        case 0x2c9000u: goto label_2c9000;
        case 0x2c9004u: goto label_2c9004;
        case 0x2c9008u: goto label_2c9008;
        case 0x2c900cu: goto label_2c900c;
        case 0x2c9010u: goto label_2c9010;
        case 0x2c9014u: goto label_2c9014;
        case 0x2c9018u: goto label_2c9018;
        case 0x2c901cu: goto label_2c901c;
        case 0x2c9020u: goto label_2c9020;
        case 0x2c9024u: goto label_2c9024;
        case 0x2c9028u: goto label_2c9028;
        case 0x2c902cu: goto label_2c902c;
        case 0x2c9030u: goto label_2c9030;
        case 0x2c9034u: goto label_2c9034;
        case 0x2c9038u: goto label_2c9038;
        case 0x2c903cu: goto label_2c903c;
        case 0x2c9040u: goto label_2c9040;
        case 0x2c9044u: goto label_2c9044;
        case 0x2c9048u: goto label_2c9048;
        case 0x2c904cu: goto label_2c904c;
        case 0x2c9050u: goto label_2c9050;
        case 0x2c9054u: goto label_2c9054;
        case 0x2c9058u: goto label_2c9058;
        case 0x2c905cu: goto label_2c905c;
        case 0x2c9060u: goto label_2c9060;
        case 0x2c9064u: goto label_2c9064;
        case 0x2c9068u: goto label_2c9068;
        case 0x2c906cu: goto label_2c906c;
        case 0x2c9070u: goto label_2c9070;
        case 0x2c9074u: goto label_2c9074;
        case 0x2c9078u: goto label_2c9078;
        case 0x2c907cu: goto label_2c907c;
        case 0x2c9080u: goto label_2c9080;
        case 0x2c9084u: goto label_2c9084;
        case 0x2c9088u: goto label_2c9088;
        case 0x2c908cu: goto label_2c908c;
        case 0x2c9090u: goto label_2c9090;
        case 0x2c9094u: goto label_2c9094;
        case 0x2c9098u: goto label_2c9098;
        case 0x2c909cu: goto label_2c909c;
        case 0x2c90a0u: goto label_2c90a0;
        case 0x2c90a4u: goto label_2c90a4;
        case 0x2c90a8u: goto label_2c90a8;
        case 0x2c90acu: goto label_2c90ac;
        case 0x2c90b0u: goto label_2c90b0;
        case 0x2c90b4u: goto label_2c90b4;
        case 0x2c90b8u: goto label_2c90b8;
        case 0x2c90bcu: goto label_2c90bc;
        case 0x2c90c0u: goto label_2c90c0;
        case 0x2c90c4u: goto label_2c90c4;
        case 0x2c90c8u: goto label_2c90c8;
        case 0x2c90ccu: goto label_2c90cc;
        case 0x2c90d0u: goto label_2c90d0;
        case 0x2c90d4u: goto label_2c90d4;
        case 0x2c90d8u: goto label_2c90d8;
        case 0x2c90dcu: goto label_2c90dc;
        case 0x2c90e0u: goto label_2c90e0;
        case 0x2c90e4u: goto label_2c90e4;
        case 0x2c90e8u: goto label_2c90e8;
        case 0x2c90ecu: goto label_2c90ec;
        case 0x2c90f0u: goto label_2c90f0;
        case 0x2c90f4u: goto label_2c90f4;
        case 0x2c90f8u: goto label_2c90f8;
        case 0x2c90fcu: goto label_2c90fc;
        case 0x2c9100u: goto label_2c9100;
        case 0x2c9104u: goto label_2c9104;
        case 0x2c9108u: goto label_2c9108;
        case 0x2c910cu: goto label_2c910c;
        case 0x2c9110u: goto label_2c9110;
        case 0x2c9114u: goto label_2c9114;
        case 0x2c9118u: goto label_2c9118;
        case 0x2c911cu: goto label_2c911c;
        default: break;
    }

    ctx->pc = 0x2c8fa0u;

label_2c8fa0:
    // 0x2c8fa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c8fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2c8fa4:
    // 0x2c8fa4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c8fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2c8fa8:
    // 0x2c8fa8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c8fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2c8fac:
    // 0x2c8fac: 0x9082000c  lbu         $v0, 0xC($a0)
    ctx->pc = 0x2c8facu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
label_2c8fb0:
    // 0x2c8fb0: 0x304200f7  andi        $v0, $v0, 0xF7
    ctx->pc = 0x2c8fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)247);
label_2c8fb4:
    // 0x2c8fb4: 0xa082000c  sb          $v0, 0xC($a0)
    ctx->pc = 0x2c8fb4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 2));
label_2c8fb8:
    // 0x2c8fb8: 0x80820015  lb          $v0, 0x15($a0)
    ctx->pc = 0x2c8fb8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
label_2c8fbc:
    // 0x2c8fbc: 0x18400035  blez        $v0, . + 4 + (0x35 << 2)
label_2c8fc0:
    if (ctx->pc == 0x2C8FC0u) {
        ctx->pc = 0x2C8FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8FBCu;
        // 0x2c8fc0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8FC4u;
        goto label_2c8fc4;
    }
    ctx->pc = 0x2C8FBCu;
    {
        const bool branch_taken_0x2c8fbc = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x2C8FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8FBCu;
        // 0x2c8fc0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8fbc) {
            ctx->pc = 0x2C9094u;
            goto label_2c9094;
        }
    }
    ctx->pc = 0x2C8FC4u;
label_2c8fc4:
    // 0x2c8fc4: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x2c8fc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_2c8fc8:
    // 0x2c8fc8: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x2c8fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_2c8fcc:
    // 0x2c8fcc: 0xa202000c  sb          $v0, 0xC($s0)
    ctx->pc = 0x2c8fccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
label_2c8fd0:
    // 0x2c8fd0: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x2c8fd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_2c8fd4:
    // 0x2c8fd4: 0x304200fd  andi        $v0, $v0, 0xFD
    ctx->pc = 0x2c8fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)253);
label_2c8fd8:
    // 0x2c8fd8: 0xa202000c  sb          $v0, 0xC($s0)
    ctx->pc = 0x2c8fd8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
label_2c8fdc:
    // 0x2c8fdc: 0x82020015  lb          $v0, 0x15($s0)
    ctx->pc = 0x2c8fdcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
label_2c8fe0:
    // 0x2c8fe0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2c8fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2c8fe4:
    // 0x2c8fe4: 0xa2020015  sb          $v0, 0x15($s0)
    ctx->pc = 0x2c8fe4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 2));
label_2c8fe8:
    // 0x2c8fe8: 0x82020015  lb          $v0, 0x15($s0)
    ctx->pc = 0x2c8fe8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
label_2c8fec:
    // 0x2c8fec: 0x50400031  beql        $v0, $zero, . + 4 + (0x31 << 2)
label_2c8ff0:
    if (ctx->pc == 0x2C8FF0u) {
        ctx->pc = 0x2C8FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8FECu;
        // 0x2c8ff0: 0x8602001a  lh          $v0, 0x1A($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8FF4u;
        goto label_2c8ff4;
    }
    ctx->pc = 0x2C8FECu;
    {
        const bool branch_taken_0x2c8fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8fec) {
            ctx->pc = 0x2C8FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C8FECu;
            // 0x2c8ff0: 0x8602001a  lh          $v0, 0x1A($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C90B4u;
            goto label_2c90b4;
        }
    }
    ctx->pc = 0x2C8FF4u;
label_2c8ff4:
    // 0x2c8ff4: 0x92030014  lbu         $v1, 0x14($s0)
    ctx->pc = 0x2c8ff4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
label_2c8ff8:
    // 0x2c8ff8: 0x5060003a  beql        $v1, $zero, . + 4 + (0x3A << 2)
label_2c8ffc:
    if (ctx->pc == 0x2C8FFCu) {
        ctx->pc = 0x2C8FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8FF8u;
        // 0x2c8ffc: 0x82020016  lb          $v0, 0x16($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C9000u;
        goto label_2c9000;
    }
    ctx->pc = 0x2C8FF8u;
    {
        const bool branch_taken_0x2c8ff8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8ff8) {
            ctx->pc = 0x2C8FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C8FF8u;
            // 0x2c8ffc: 0x82020016  lb          $v0, 0x16($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C90E4u;
            goto label_2c90e4;
        }
    }
    ctx->pc = 0x2C9000u;
label_2c9000:
    // 0x2c9000: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c9000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c9004:
    // 0x2c9004: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_2c9008:
    if (ctx->pc == 0x2C9008u) {
        ctx->pc = 0x2C900Cu;
        goto label_2c900c;
    }
    ctx->pc = 0x2C9004u;
    {
        const bool branch_taken_0x2c9004 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c9004) {
            ctx->pc = 0x2C9030u;
            goto label_2c9030;
        }
    }
    ctx->pc = 0x2C900Cu;
label_2c900c:
    // 0x2c900c: 0x82020016  lb          $v0, 0x16($s0)
    ctx->pc = 0x2c900cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
label_2c9010:
    // 0x2c9010: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x2c9010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c9014:
    // 0x2c9014: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2c9014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c9018:
    // 0x2c9018: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2c9018u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2c901c:
    // 0x2c901c: 0x0  nop
    ctx->pc = 0x2c901cu;
    // NOP
label_2c9020:
    // 0x2c9020: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2c9020u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_2c9024:
    // 0x2c9024: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x2c9024u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
label_2c9028:
    // 0x2c9028: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2c9028u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_2c902c:
    // 0x2c902c: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x2c902cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_2c9030:
    // 0x2c9030: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x2c9030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c9034:
    // 0x2c9034: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x2c9034u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2c9038:
    // 0x2c9038: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2c9038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c903c:
    // 0x2c903c: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x2c903cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_2c9040:
    // 0x2c9040: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x2c9040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2c9044:
    // 0x2c9044: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x2c9044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_2c9048:
    // 0x2c9048: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2c9048u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_2c904c:
    // 0x2c904c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2c904cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2c9050:
    // 0x2c9050: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2c9050u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2c9054:
    // 0x2c9054: 0x0  nop
    ctx->pc = 0x2c9054u;
    // NOP
label_2c9058:
    // 0x2c9058: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2c9058u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_2c905c:
    // 0x2c905c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2c905cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
label_2c9060:
    // 0x2c9060: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x2c9060u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_2c9064:
    // 0x2c9064: 0x0  nop
    ctx->pc = 0x2c9064u;
    // NOP
label_2c9068:
    // 0x2c9068: 0x0  nop
    ctx->pc = 0x2c9068u;
    // NOP
label_2c906c:
    // 0x2c906c: 0xc07a388  jal         func_1E8E20
label_2c9070:
    if (ctx->pc == 0x2C9070u) {
        ctx->pc = 0x2C9074u;
        goto label_2c9074;
    }
    ctx->pc = 0x2C906Cu;
    SET_GPR_U32(ctx, 31, 0x2C9074u);
    ctx->pc = 0x1E8E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8E20u, 0x2C906Cu, 0x2C9074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9074u;
label_2c9074:
    // 0x2c9074: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x2c9074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_2c9078:
    // 0x2c9078: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_2c907c:
    if (ctx->pc == 0x2C907Cu) {
        ctx->pc = 0x2C9080u;
        goto label_2c9080;
    }
    ctx->pc = 0x2C9078u;
    {
        const bool branch_taken_0x2c9078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9078) {
            ctx->pc = 0x2C908Cu;
            goto label_2c908c;
        }
    }
    ctx->pc = 0x2C9080u;
label_2c9080:
    // 0x2c9080: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x2c9080u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_2c9084:
    // 0x2c9084: 0x40f809  jalr        $v0
label_2c9088:
    if (ctx->pc == 0x2C9088u) {
        ctx->pc = 0x2C9088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9084u;
        // 0x2c9088: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C908Cu;
        goto label_2c908c;
    }
    ctx->pc = 0x2C9084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C908Cu);
        ctx->pc = 0x2C9088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9084u;
        // 0x2c9088: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C9084u, 0x2C908Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C908Cu;
label_2c908c:
    // 0x2c908c: 0x1000001f  b           . + 4 + (0x1F << 2)
label_2c9090:
    if (ctx->pc == 0x2C9090u) {
        ctx->pc = 0x2C9090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C908Cu;
        // 0x2c9090: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C9094u;
        goto label_2c9094;
    }
    ctx->pc = 0x2C908Cu;
    {
        const bool branch_taken_0x2c908c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C908Cu;
        // 0x2c9090: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c908c) {
            ctx->pc = 0x2C910Cu;
            goto label_2c910c;
        }
    }
    ctx->pc = 0x2C9094u;
label_2c9094:
    // 0x2c9094: 0x9203000c  lbu         $v1, 0xC($s0)
    ctx->pc = 0x2c9094u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_2c9098:
    // 0x2c9098: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c9098u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c909c:
    // 0x2c909c: 0x306300fb  andi        $v1, $v1, 0xFB
    ctx->pc = 0x2c909cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)251);
label_2c90a0:
    // 0x2c90a0: 0xa203000c  sb          $v1, 0xC($s0)
    ctx->pc = 0x2c90a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 3));
label_2c90a4:
    // 0x2c90a4: 0x9203000c  lbu         $v1, 0xC($s0)
    ctx->pc = 0x2c90a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_2c90a8:
    // 0x2c90a8: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x2c90a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
label_2c90ac:
    // 0x2c90ac: 0x10000017  b           . + 4 + (0x17 << 2)
label_2c90b0:
    if (ctx->pc == 0x2C90B0u) {
        ctx->pc = 0x2C90B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C90ACu;
        // 0x2c90b0: 0xa203000c  sb          $v1, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C90B4u;
        goto label_2c90b4;
    }
    ctx->pc = 0x2C90ACu;
    {
        const bool branch_taken_0x2c90ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C90B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C90ACu;
        // 0x2c90b0: 0xa203000c  sb          $v1, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c90ac) {
            ctx->pc = 0x2C910Cu;
            goto label_2c910c;
        }
    }
    ctx->pc = 0x2C90B4u;
label_2c90b4:
    // 0x2c90b4: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x2c90b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c90b8:
    // 0x2c90b8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2c90b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2c90bc:
    // 0x2c90bc: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x2c90bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2c90c0:
    // 0x2c90c0: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2c90c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_2c90c4:
    // 0x2c90c4: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x2c90c4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
label_2c90c8:
    // 0x2c90c8: 0x46801820  cvt.s.w     $f0, $f3
    ctx->pc = 0x2c90c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2c90cc:
    // 0x2c90cc: 0x4602001d  msub.s      $f0, $f0, $f2
    ctx->pc = 0x2c90ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[2]));
label_2c90d0:
    // 0x2c90d0: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x2c90d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_2c90d4:
    // 0x2c90d4: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x2c90d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_2c90d8:
    // 0x2c90d8: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x2c90d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_2c90dc:
    // 0x2c90dc: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
label_2c90e0:
    if (ctx->pc == 0x2C90E0u) {
        ctx->pc = 0x2C90E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C90DCu;
        // 0x2c90e0: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C90E4u;
        goto label_2c90e4;
    }
    ctx->pc = 0x2C90DCu;
    {
        const bool branch_taken_0x2c90dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C90E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C90DCu;
        // 0x2c90e0: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c90dc) {
            ctx->pc = 0x2C9030u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c9030;
        }
    }
    ctx->pc = 0x2C90E4u;
label_2c90e4:
    // 0x2c90e4: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x2c90e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c90e8:
    // 0x2c90e8: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2c90e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c90ec:
    // 0x2c90ec: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2c90ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2c90f0:
    // 0x2c90f0: 0x0  nop
    ctx->pc = 0x2c90f0u;
    // NOP
label_2c90f4:
    // 0x2c90f4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2c90f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_2c90f8:
    // 0x2c90f8: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x2c90f8u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
label_2c90fc:
    // 0x2c90fc: 0x0  nop
    ctx->pc = 0x2c90fcu;
    // NOP
label_2c9100:
    // 0x2c9100: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2c9100u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_2c9104:
    // 0x2c9104: 0x1000ffca  b           . + 4 + (-0x36 << 2)
label_2c9108:
    if (ctx->pc == 0x2C9108u) {
        ctx->pc = 0x2C9108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9104u;
        // 0x2c9108: 0xe6000020  swc1        $f0, 0x20($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C910Cu;
        goto label_2c910c;
    }
    ctx->pc = 0x2C9104u;
    {
        const bool branch_taken_0x2c9104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9104u;
        // 0x2c9108: 0xe6000020  swc1        $f0, 0x20($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9104) {
            ctx->pc = 0x2C9030u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c9030;
        }
    }
    ctx->pc = 0x2C910Cu;
label_2c910c:
    // 0x2c910c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c910cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2c9110:
    // 0x2c9110: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c9110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2c9114:
    // 0x2c9114: 0x3e00008  jr          $ra
label_2c9118:
    if (ctx->pc == 0x2C9118u) {
        ctx->pc = 0x2C9118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9114u;
        // 0x2c9118: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C911Cu;
        goto label_2c911c;
    }
    ctx->pc = 0x2C9114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C9118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9114u;
        // 0x2c9118: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C9114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C911Cu;
label_2c911c:
    // 0x2c911c: 0x0  nop
    ctx->pc = 0x2c911cu;
    // NOP
    ctx->pc = 0x2c9120u;
}
