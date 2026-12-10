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

// Function: sub_002C8E20
// Address: 0x2c8e20 - 0x2c8fa0
void sub_002C8E20_0x2c8e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C8E20_0x2c8e20");
#endif

    switch (ctx->pc) {
        case 0x2c8e20u: goto label_2c8e20;
        case 0x2c8e24u: goto label_2c8e24;
        case 0x2c8e28u: goto label_2c8e28;
        case 0x2c8e2cu: goto label_2c8e2c;
        case 0x2c8e30u: goto label_2c8e30;
        case 0x2c8e34u: goto label_2c8e34;
        case 0x2c8e38u: goto label_2c8e38;
        case 0x2c8e3cu: goto label_2c8e3c;
        case 0x2c8e40u: goto label_2c8e40;
        case 0x2c8e44u: goto label_2c8e44;
        case 0x2c8e48u: goto label_2c8e48;
        case 0x2c8e4cu: goto label_2c8e4c;
        case 0x2c8e50u: goto label_2c8e50;
        case 0x2c8e54u: goto label_2c8e54;
        case 0x2c8e58u: goto label_2c8e58;
        case 0x2c8e5cu: goto label_2c8e5c;
        case 0x2c8e60u: goto label_2c8e60;
        case 0x2c8e64u: goto label_2c8e64;
        case 0x2c8e68u: goto label_2c8e68;
        case 0x2c8e6cu: goto label_2c8e6c;
        case 0x2c8e70u: goto label_2c8e70;
        case 0x2c8e74u: goto label_2c8e74;
        case 0x2c8e78u: goto label_2c8e78;
        case 0x2c8e7cu: goto label_2c8e7c;
        case 0x2c8e80u: goto label_2c8e80;
        case 0x2c8e84u: goto label_2c8e84;
        case 0x2c8e88u: goto label_2c8e88;
        case 0x2c8e8cu: goto label_2c8e8c;
        case 0x2c8e90u: goto label_2c8e90;
        case 0x2c8e94u: goto label_2c8e94;
        case 0x2c8e98u: goto label_2c8e98;
        case 0x2c8e9cu: goto label_2c8e9c;
        case 0x2c8ea0u: goto label_2c8ea0;
        case 0x2c8ea4u: goto label_2c8ea4;
        case 0x2c8ea8u: goto label_2c8ea8;
        case 0x2c8eacu: goto label_2c8eac;
        case 0x2c8eb0u: goto label_2c8eb0;
        case 0x2c8eb4u: goto label_2c8eb4;
        case 0x2c8eb8u: goto label_2c8eb8;
        case 0x2c8ebcu: goto label_2c8ebc;
        case 0x2c8ec0u: goto label_2c8ec0;
        case 0x2c8ec4u: goto label_2c8ec4;
        case 0x2c8ec8u: goto label_2c8ec8;
        case 0x2c8eccu: goto label_2c8ecc;
        case 0x2c8ed0u: goto label_2c8ed0;
        case 0x2c8ed4u: goto label_2c8ed4;
        case 0x2c8ed8u: goto label_2c8ed8;
        case 0x2c8edcu: goto label_2c8edc;
        case 0x2c8ee0u: goto label_2c8ee0;
        case 0x2c8ee4u: goto label_2c8ee4;
        case 0x2c8ee8u: goto label_2c8ee8;
        case 0x2c8eecu: goto label_2c8eec;
        case 0x2c8ef0u: goto label_2c8ef0;
        case 0x2c8ef4u: goto label_2c8ef4;
        case 0x2c8ef8u: goto label_2c8ef8;
        case 0x2c8efcu: goto label_2c8efc;
        case 0x2c8f00u: goto label_2c8f00;
        case 0x2c8f04u: goto label_2c8f04;
        case 0x2c8f08u: goto label_2c8f08;
        case 0x2c8f0cu: goto label_2c8f0c;
        case 0x2c8f10u: goto label_2c8f10;
        case 0x2c8f14u: goto label_2c8f14;
        case 0x2c8f18u: goto label_2c8f18;
        case 0x2c8f1cu: goto label_2c8f1c;
        case 0x2c8f20u: goto label_2c8f20;
        case 0x2c8f24u: goto label_2c8f24;
        case 0x2c8f28u: goto label_2c8f28;
        case 0x2c8f2cu: goto label_2c8f2c;
        case 0x2c8f30u: goto label_2c8f30;
        case 0x2c8f34u: goto label_2c8f34;
        case 0x2c8f38u: goto label_2c8f38;
        case 0x2c8f3cu: goto label_2c8f3c;
        case 0x2c8f40u: goto label_2c8f40;
        case 0x2c8f44u: goto label_2c8f44;
        case 0x2c8f48u: goto label_2c8f48;
        case 0x2c8f4cu: goto label_2c8f4c;
        case 0x2c8f50u: goto label_2c8f50;
        case 0x2c8f54u: goto label_2c8f54;
        case 0x2c8f58u: goto label_2c8f58;
        case 0x2c8f5cu: goto label_2c8f5c;
        case 0x2c8f60u: goto label_2c8f60;
        case 0x2c8f64u: goto label_2c8f64;
        case 0x2c8f68u: goto label_2c8f68;
        case 0x2c8f6cu: goto label_2c8f6c;
        case 0x2c8f70u: goto label_2c8f70;
        case 0x2c8f74u: goto label_2c8f74;
        case 0x2c8f78u: goto label_2c8f78;
        case 0x2c8f7cu: goto label_2c8f7c;
        case 0x2c8f80u: goto label_2c8f80;
        case 0x2c8f84u: goto label_2c8f84;
        case 0x2c8f88u: goto label_2c8f88;
        case 0x2c8f8cu: goto label_2c8f8c;
        case 0x2c8f90u: goto label_2c8f90;
        case 0x2c8f94u: goto label_2c8f94;
        case 0x2c8f98u: goto label_2c8f98;
        case 0x2c8f9cu: goto label_2c8f9c;
        default: break;
    }

    ctx->pc = 0x2c8e20u;

label_2c8e20:
    // 0x2c8e20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c8e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2c8e24:
    // 0x2c8e24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c8e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2c8e28:
    // 0x2c8e28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c8e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2c8e2c:
    // 0x2c8e2c: 0x9082000c  lbu         $v0, 0xC($a0)
    ctx->pc = 0x2c8e2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
label_2c8e30:
    // 0x2c8e30: 0x304200f7  andi        $v0, $v0, 0xF7
    ctx->pc = 0x2c8e30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)247);
label_2c8e34:
    // 0x2c8e34: 0xa082000c  sb          $v0, 0xC($a0)
    ctx->pc = 0x2c8e34u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 2));
label_2c8e38:
    // 0x2c8e38: 0x80820015  lb          $v0, 0x15($a0)
    ctx->pc = 0x2c8e38u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
label_2c8e3c:
    // 0x2c8e3c: 0x18400035  blez        $v0, . + 4 + (0x35 << 2)
label_2c8e40:
    if (ctx->pc == 0x2C8E40u) {
        ctx->pc = 0x2C8E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8E3Cu;
        // 0x2c8e40: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8E44u;
        goto label_2c8e44;
    }
    ctx->pc = 0x2C8E3Cu;
    {
        const bool branch_taken_0x2c8e3c = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x2C8E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8E3Cu;
        // 0x2c8e40: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8e3c) {
            ctx->pc = 0x2C8F14u;
            goto label_2c8f14;
        }
    }
    ctx->pc = 0x2C8E44u;
label_2c8e44:
    // 0x2c8e44: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x2c8e44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_2c8e48:
    // 0x2c8e48: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x2c8e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_2c8e4c:
    // 0x2c8e4c: 0xa202000c  sb          $v0, 0xC($s0)
    ctx->pc = 0x2c8e4cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
label_2c8e50:
    // 0x2c8e50: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x2c8e50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_2c8e54:
    // 0x2c8e54: 0x304200fd  andi        $v0, $v0, 0xFD
    ctx->pc = 0x2c8e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)253);
label_2c8e58:
    // 0x2c8e58: 0xa202000c  sb          $v0, 0xC($s0)
    ctx->pc = 0x2c8e58u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
label_2c8e5c:
    // 0x2c8e5c: 0x82020015  lb          $v0, 0x15($s0)
    ctx->pc = 0x2c8e5cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
label_2c8e60:
    // 0x2c8e60: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2c8e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2c8e64:
    // 0x2c8e64: 0xa2020015  sb          $v0, 0x15($s0)
    ctx->pc = 0x2c8e64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 2));
label_2c8e68:
    // 0x2c8e68: 0x82020015  lb          $v0, 0x15($s0)
    ctx->pc = 0x2c8e68u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
label_2c8e6c:
    // 0x2c8e6c: 0x50400030  beql        $v0, $zero, . + 4 + (0x30 << 2)
label_2c8e70:
    if (ctx->pc == 0x2C8E70u) {
        ctx->pc = 0x2C8E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8E6Cu;
        // 0x2c8e70: 0x8602001a  lh          $v0, 0x1A($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8E74u;
        goto label_2c8e74;
    }
    ctx->pc = 0x2C8E6Cu;
    {
        const bool branch_taken_0x2c8e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8e6c) {
            ctx->pc = 0x2C8E70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C8E6Cu;
            // 0x2c8e70: 0x8602001a  lh          $v0, 0x1A($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C8F30u;
            goto label_2c8f30;
        }
    }
    ctx->pc = 0x2C8E74u;
label_2c8e74:
    // 0x2c8e74: 0x92030014  lbu         $v1, 0x14($s0)
    ctx->pc = 0x2c8e74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
label_2c8e78:
    // 0x2c8e78: 0x50600039  beql        $v1, $zero, . + 4 + (0x39 << 2)
label_2c8e7c:
    if (ctx->pc == 0x2C8E7Cu) {
        ctx->pc = 0x2C8E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8E78u;
        // 0x2c8e7c: 0x82020016  lb          $v0, 0x16($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8E80u;
        goto label_2c8e80;
    }
    ctx->pc = 0x2C8E78u;
    {
        const bool branch_taken_0x2c8e78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8e78) {
            ctx->pc = 0x2C8E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C8E78u;
            // 0x2c8e7c: 0x82020016  lb          $v0, 0x16($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C8F60u;
            goto label_2c8f60;
        }
    }
    ctx->pc = 0x2C8E80u;
label_2c8e80:
    // 0x2c8e80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c8e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c8e84:
    // 0x2c8e84: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_2c8e88:
    if (ctx->pc == 0x2C8E88u) {
        ctx->pc = 0x2C8E8Cu;
        goto label_2c8e8c;
    }
    ctx->pc = 0x2C8E84u;
    {
        const bool branch_taken_0x2c8e84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c8e84) {
            ctx->pc = 0x2C8EB0u;
            goto label_2c8eb0;
        }
    }
    ctx->pc = 0x2C8E8Cu;
label_2c8e8c:
    // 0x2c8e8c: 0x82020016  lb          $v0, 0x16($s0)
    ctx->pc = 0x2c8e8cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 22)));
label_2c8e90:
    // 0x2c8e90: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x2c8e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c8e94:
    // 0x2c8e94: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2c8e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c8e98:
    // 0x2c8e98: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2c8e98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2c8e9c:
    // 0x2c8e9c: 0x0  nop
    ctx->pc = 0x2c8e9cu;
    // NOP
label_2c8ea0:
    // 0x2c8ea0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2c8ea0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_2c8ea4:
    // 0x2c8ea4: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x2c8ea4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
label_2c8ea8:
    // 0x2c8ea8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2c8ea8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_2c8eac:
    // 0x2c8eac: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x2c8eacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_2c8eb0:
    // 0x2c8eb0: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x2c8eb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c8eb4:
    // 0x2c8eb4: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x2c8eb4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2c8eb8:
    // 0x2c8eb8: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2c8eb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c8ebc:
    // 0x2c8ebc: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x2c8ebcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_2c8ec0:
    // 0x2c8ec0: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x2c8ec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2c8ec4:
    // 0x2c8ec4: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x2c8ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_2c8ec8:
    // 0x2c8ec8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2c8ec8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_2c8ecc:
    // 0x2c8ecc: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2c8eccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2c8ed0:
    // 0x2c8ed0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2c8ed0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2c8ed4:
    // 0x2c8ed4: 0x0  nop
    ctx->pc = 0x2c8ed4u;
    // NOP
label_2c8ed8:
    // 0x2c8ed8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2c8ed8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_2c8edc:
    // 0x2c8edc: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2c8edcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
label_2c8ee0:
    // 0x2c8ee0: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x2c8ee0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_2c8ee4:
    // 0x2c8ee4: 0x0  nop
    ctx->pc = 0x2c8ee4u;
    // NOP
label_2c8ee8:
    // 0x2c8ee8: 0x0  nop
    ctx->pc = 0x2c8ee8u;
    // NOP
label_2c8eec:
    // 0x2c8eec: 0xc07a388  jal         func_1E8E20
label_2c8ef0:
    if (ctx->pc == 0x2C8EF0u) {
        ctx->pc = 0x2C8EF4u;
        goto label_2c8ef4;
    }
    ctx->pc = 0x2C8EECu;
    SET_GPR_U32(ctx, 31, 0x2C8EF4u);
    ctx->pc = 0x1E8E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8E20u, 0x2C8EECu, 0x2C8EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8EF4u;
label_2c8ef4:
    // 0x2c8ef4: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x2c8ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_2c8ef8:
    // 0x2c8ef8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_2c8efc:
    if (ctx->pc == 0x2C8EFCu) {
        ctx->pc = 0x2C8F00u;
        goto label_2c8f00;
    }
    ctx->pc = 0x2C8EF8u;
    {
        const bool branch_taken_0x2c8ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c8ef8) {
            ctx->pc = 0x2C8F0Cu;
            goto label_2c8f0c;
        }
    }
    ctx->pc = 0x2C8F00u;
label_2c8f00:
    // 0x2c8f00: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x2c8f00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_2c8f04:
    // 0x2c8f04: 0x40f809  jalr        $v0
label_2c8f08:
    if (ctx->pc == 0x2C8F08u) {
        ctx->pc = 0x2C8F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8F04u;
        // 0x2c8f08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8F0Cu;
        goto label_2c8f0c;
    }
    ctx->pc = 0x2C8F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C8F0Cu);
        ctx->pc = 0x2C8F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8F04u;
        // 0x2c8f08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8F04u, 0x2C8F0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C8F0Cu;
label_2c8f0c:
    // 0x2c8f0c: 0x1000001e  b           . + 4 + (0x1E << 2)
label_2c8f10:
    if (ctx->pc == 0x2C8F10u) {
        ctx->pc = 0x2C8F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8F0Cu;
        // 0x2c8f10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8F14u;
        goto label_2c8f14;
    }
    ctx->pc = 0x2C8F0Cu;
    {
        const bool branch_taken_0x2c8f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8F0Cu;
        // 0x2c8f10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8f0c) {
            ctx->pc = 0x2C8F88u;
            goto label_2c8f88;
        }
    }
    ctx->pc = 0x2C8F14u;
label_2c8f14:
    // 0x2c8f14: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x2c8f14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_2c8f18:
    // 0x2c8f18: 0x304200fb  andi        $v0, $v0, 0xFB
    ctx->pc = 0x2c8f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)251);
label_2c8f1c:
    // 0x2c8f1c: 0xa202000c  sb          $v0, 0xC($s0)
    ctx->pc = 0x2c8f1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
label_2c8f20:
    // 0x2c8f20: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x2c8f20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_2c8f24:
    // 0x2c8f24: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2c8f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_2c8f28:
    // 0x2c8f28: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_2c8f2c:
    if (ctx->pc == 0x2C8F2Cu) {
        ctx->pc = 0x2C8F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8F28u;
        // 0x2c8f2c: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8F30u;
        goto label_2c8f30;
    }
    ctx->pc = 0x2C8F28u;
    {
        const bool branch_taken_0x2c8f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8F28u;
        // 0x2c8f2c: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8f28) {
            ctx->pc = 0x2C8F0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c8f0c;
        }
    }
    ctx->pc = 0x2C8F30u;
label_2c8f30:
    // 0x2c8f30: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x2c8f30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c8f34:
    // 0x2c8f34: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2c8f34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2c8f38:
    // 0x2c8f38: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x2c8f38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2c8f3c:
    // 0x2c8f3c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2c8f3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_2c8f40:
    // 0x2c8f40: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x2c8f40u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
label_2c8f44:
    // 0x2c8f44: 0x46801820  cvt.s.w     $f0, $f3
    ctx->pc = 0x2c8f44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2c8f48:
    // 0x2c8f48: 0x4602001d  msub.s      $f0, $f0, $f2
    ctx->pc = 0x2c8f48u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[2]));
label_2c8f4c:
    // 0x2c8f4c: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x2c8f4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_2c8f50:
    // 0x2c8f50: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x2c8f50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_2c8f54:
    // 0x2c8f54: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x2c8f54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_2c8f58:
    // 0x2c8f58: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
label_2c8f5c:
    if (ctx->pc == 0x2C8F5Cu) {
        ctx->pc = 0x2C8F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8F58u;
        // 0x2c8f5c: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8F60u;
        goto label_2c8f60;
    }
    ctx->pc = 0x2C8F58u;
    {
        const bool branch_taken_0x2c8f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8F58u;
        // 0x2c8f5c: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8f58) {
            ctx->pc = 0x2C8EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c8eb0;
        }
    }
    ctx->pc = 0x2C8F60u;
label_2c8f60:
    // 0x2c8f60: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x2c8f60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c8f64:
    // 0x2c8f64: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2c8f64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c8f68:
    // 0x2c8f68: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2c8f68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2c8f6c:
    // 0x2c8f6c: 0x0  nop
    ctx->pc = 0x2c8f6cu;
    // NOP
label_2c8f70:
    // 0x2c8f70: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2c8f70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_2c8f74:
    // 0x2c8f74: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x2c8f74u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
label_2c8f78:
    // 0x2c8f78: 0x0  nop
    ctx->pc = 0x2c8f78u;
    // NOP
label_2c8f7c:
    // 0x2c8f7c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2c8f7cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_2c8f80:
    // 0x2c8f80: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
label_2c8f84:
    if (ctx->pc == 0x2C8F84u) {
        ctx->pc = 0x2C8F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8F80u;
        // 0x2c8f84: 0xe6000020  swc1        $f0, 0x20($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8F88u;
        goto label_2c8f88;
    }
    ctx->pc = 0x2C8F80u;
    {
        const bool branch_taken_0x2c8f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8F80u;
        // 0x2c8f84: 0xe6000020  swc1        $f0, 0x20($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8f80) {
            ctx->pc = 0x2C8EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c8eb0;
        }
    }
    ctx->pc = 0x2C8F88u;
label_2c8f88:
    // 0x2c8f88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c8f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2c8f8c:
    // 0x2c8f8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c8f8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2c8f90:
    // 0x2c8f90: 0x3e00008  jr          $ra
label_2c8f94:
    if (ctx->pc == 0x2C8F94u) {
        ctx->pc = 0x2C8F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8F90u;
        // 0x2c8f94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8F98u;
        goto label_2c8f98;
    }
    ctx->pc = 0x2C8F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C8F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8F90u;
        // 0x2c8f94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8F98u;
label_2c8f98:
    // 0x2c8f98: 0x0  nop
    ctx->pc = 0x2c8f98u;
    // NOP
label_2c8f9c:
    // 0x2c8f9c: 0x0  nop
    ctx->pc = 0x2c8f9cu;
    // NOP
    ctx->pc = 0x2c8fa0u;
}
