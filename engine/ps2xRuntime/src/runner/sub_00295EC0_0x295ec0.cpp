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

// Function: sub_00295EC0
// Address: 0x295ec0 - 0x296970
void sub_00295EC0_0x295ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00295EC0_0x295ec0");
#endif

    switch (ctx->pc) {
        case 0x295f28u: goto label_295f28;
        case 0x295f60u: goto label_295f60;
        case 0x295fb0u: goto label_295fb0;
        case 0x296050u: goto label_296050;
        case 0x296068u: goto label_296068;
        case 0x29612cu: goto label_29612c;
        case 0x296274u: goto label_296274;
        case 0x2962d8u: goto label_2962d8;
        case 0x29635cu: goto label_29635c;
        case 0x296378u: goto label_296378;
        case 0x29638cu: goto label_29638c;
        case 0x296438u: goto label_296438;
        case 0x296578u: goto label_296578;
        case 0x2965a0u: goto label_2965a0;
        case 0x2965e8u: goto label_2965e8;
        case 0x29660cu: goto label_29660c;
        case 0x296624u: goto label_296624;
        case 0x296648u: goto label_296648;
        case 0x296660u: goto label_296660;
        case 0x296728u: goto label_296728;
        case 0x296748u: goto label_296748;
        case 0x296784u: goto label_296784;
        case 0x2968acu: goto label_2968ac;
        case 0x2968c0u: goto label_2968c0;
        default: break;
    }

    ctx->pc = 0x295ec0u;

    // 0x295ec0: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x295ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x295ec4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295ec8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x295ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x295ecc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x295eccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x295ed0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x295ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x295ed4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x295ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x295ed8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x295ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x295edc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x295edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x295ee0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x295ee0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295ee4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x295ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x295ee8: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x295ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x295eec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x295eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x295ef0: 0x3c11005c  lui         $s1, 0x5C
    ctx->pc = 0x295ef0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)92 << 16));
    // 0x295ef4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x295ef4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x295ef8: 0x27b00164  addiu       $s0, $sp, 0x164
    ctx->pc = 0x295ef8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x295efc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x295efcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x295f00: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x295f00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295f04: 0x944213b6  lhu         $v0, 0x13B6($v0)
    ctx->pc = 0x295f04u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x5C13B6u));
    // 0x295f08: 0xc7b40160  lwc1        $f20, 0x160($sp)
    ctx->pc = 0x295f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x295f0c: 0xc6150000  lwc1        $f21, 0x0($s0)
    ctx->pc = 0x295f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x295f10: 0x263113b0  addiu       $s1, $s1, 0x13B0
    ctx->pc = 0x295f10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 5040));
    // 0x295f14: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x295f14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x295f18: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x295F18u;
    {
        const bool branch_taken_0x295f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x295F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295F18u;
        // 0x295f1c: 0xac641434  sw          $a0, 0x1434($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 5172), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295f18) {
            ctx->pc = 0x295F3Cu;
            goto label_295f3c;
        }
    }
    ctx->pc = 0x295F20u;
    // 0x295f20: 0xc0a5cd8  jal         func_297360
    ctx->pc = 0x295F20u;
    SET_GPR_U32(ctx, 31, 0x295F28u);
    ctx->pc = 0x297360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297360u, 0x295F20u, 0x295F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295F28u;
label_295f28:
    // 0x295f28: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x295f28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x295f2c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295f30: 0x946313b6  lhu         $v1, 0x13B6($v1)
    ctx->pc = 0x295f30u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x5C13B6u));
    // 0x295f34: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x295f34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x295f38: 0xa44313b6  sh          $v1, 0x13B6($v0)
    ctx->pc = 0x295f38u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C13B6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C13B6u, _value); } while (0);
label_295f3c:
    // 0x295f3c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295f40: 0xc4431c08  lwc1        $f3, 0x1C08($v0)
    ctx->pc = 0x295f40u;
    { uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x295f44: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x295f44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x295f48: 0x0  nop
    ctx->pc = 0x295f48u;
    // NOP
    // 0x295f4c: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x295f4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x295f50: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x295F50u;
    {
        const bool branch_taken_0x295f50 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x295f50) {
            ctx->pc = 0x295F60u;
            goto label_295f60;
        }
    }
    ctx->pc = 0x295F58u;
    // 0x295f58: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x295F58u;
    {
        const bool branch_taken_0x295f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295F58u;
        // 0x295f5c: 0x46001906  mov.s       $f4, $f3 (Delay Slot)
        ctx->f[4] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x295f58) {
            ctx->pc = 0x295F74u;
            goto label_295f74;
        }
    }
    ctx->pc = 0x295F60u;
label_295f60:
    // 0x295f60: 0x46030032  c.eq.s      $f0, $f3
    ctx->pc = 0x295f60u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x295f64: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x295F64u;
    {
        const bool branch_taken_0x295f64 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x295f64) {
            ctx->pc = 0x295F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x295F64u;
            // 0x295f68: 0x46001907  neg.s       $f4, $f3 (Delay Slot)
            ctx->f[4] = FPU_NEG_S(ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x295F74u;
            goto label_295f74;
        }
    }
    ctx->pc = 0x295F6Cu;
    // 0x295f6c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295f70: 0xc4441c00  lwc1        $f4, 0x1C00($v0)
    ctx->pc = 0x295f70u;
    { uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_295f74:
    // 0x295f74: 0x3c024340  lui         $v0, 0x4340
    ctx->pc = 0x295f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17216 << 16));
    // 0x295f78: 0x3c0344ab  lui         $v1, 0x44AB
    ctx->pc = 0x295f78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17579 << 16));
    // 0x295f7c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x295f7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x295f80: 0x3463e000  ori         $v1, $v1, 0xE000
    ctx->pc = 0x295f80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
    // 0x295f84: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x295f84u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x295f88: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x295f88u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x295f8c: 0x46020b43  div.s       $f13, $f1, $f2
    ctx->pc = 0x295f8cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x295f90: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x295f90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x295f94: 0x0  nop
    ctx->pc = 0x295f94u;
    // NOP
    // 0x295f98: 0x0  nop
    ctx->pc = 0x295f98u;
    // NOP
    // 0x295f9c: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x295f9cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x295fa0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x295FA0u;
    {
        const bool branch_taken_0x295fa0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x295fa0) {
            ctx->pc = 0x295FB0u;
            goto label_295fb0;
        }
    }
    ctx->pc = 0x295FA8u;
    // 0x295fa8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x295FA8u;
    {
        const bool branch_taken_0x295fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295FA8u;
        // 0x295fac: 0x3c034380  lui         $v1, 0x4380 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295fa8) {
            ctx->pc = 0x295FC8u;
            goto label_295fc8;
        }
    }
    ctx->pc = 0x295FB0u;
label_295fb0:
    // 0x295fb0: 0x46030032  c.eq.s      $f0, $f3
    ctx->pc = 0x295fb0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x295fb4: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x295FB4u;
    {
        const bool branch_taken_0x295fb4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x295fb4) {
            ctx->pc = 0x295FB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x295FB4u;
            // 0x295fb8: 0x460018c7  neg.s       $f3, $f3 (Delay Slot)
            ctx->f[3] = FPU_NEG_S(ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x295FC4u;
            goto label_295fc4;
        }
    }
    ctx->pc = 0x295FBCu;
    // 0x295fbc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295fc0: 0xc4431c00  lwc1        $f3, 0x1C00($v0)
    ctx->pc = 0x295fc0u;
    { uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_295fc4:
    // 0x295fc4: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x295fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
label_295fc8:
    // 0x295fc8: 0x3c0244ab  lui         $v0, 0x44AB
    ctx->pc = 0x295fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17579 << 16));
    // 0x295fcc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x295fccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x295fd0: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x295fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x295fd4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x295fd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x295fd8: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x295fd8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295fdc: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x295fdcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x295fe0: 0x3c033f40  lui         $v1, 0x3F40
    ctx->pc = 0x295fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16192 << 16));
    // 0x295fe4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x295fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x295fe8: 0x904c13b4  lbu         $t4, 0x13B4($v0)
    ctx->pc = 0x295fe8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)FAST_READ8(0x5C13B4u));
    // 0x295fec: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x295fecu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x295ff0: 0xc082a  slt         $at, $zero, $t4
    ctx->pc = 0x295ff0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x295ff4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x295ff4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x295ff8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x295ff8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x295ffc: 0x460d01c2  mul.s       $f7, $f0, $f13
    ctx->pc = 0x295ffcu;
    ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[13]);
    // 0x296000: 0x10200056  beqz        $at, . + 4 + (0x56 << 2)
    ctx->pc = 0x296000u;
    {
        const bool branch_taken_0x296000 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x296004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296000u;
        // 0x296004: 0x460c0202  mul.s       $f8, $f0, $f12 (Delay Slot)
        ctx->f[8] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x296000) {
            ctx->pc = 0x29615Cu;
            goto label_29615c;
        }
    }
    ctx->pc = 0x296008u;
    // 0x296008: 0x27a20198  addiu       $v0, $sp, 0x198
    ctx->pc = 0x296008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x29600c: 0x27a30188  addiu       $v1, $sp, 0x188
    ctx->pc = 0x29600cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x296010: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x296010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x296014: 0x3c0e3f80  lui         $t6, 0x3F80
    ctx->pc = 0x296014u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16256 << 16));
    // 0x296018: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x296018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29601c: 0x27ab01a4  addiu       $t3, $sp, 0x1A4
    ctx->pc = 0x29601cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 420));
    // 0x296020: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x296020u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x296024: 0x27aa0194  addiu       $t2, $sp, 0x194
    ctx->pc = 0x296024u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
    // 0x296028: 0x27a90184  addiu       $t1, $sp, 0x184
    ctx->pc = 0x296028u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
    // 0x29602c: 0x27a80174  addiu       $t0, $sp, 0x174
    ctx->pc = 0x29602cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x296030: 0x27a70178  addiu       $a3, $sp, 0x178
    ctx->pc = 0x296030u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x296034: 0x27a60168  addiu       $a2, $sp, 0x168
    ctx->pc = 0x296034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x296038: 0x27a501a8  addiu       $a1, $sp, 0x1A8
    ctx->pc = 0x296038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 424));
    // 0x29603c: 0x27a40138  addiu       $a0, $sp, 0x138
    ctx->pc = 0x29603cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x296040: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x296040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x296044: 0x244213a0  addiu       $v0, $v0, 0x13A0
    ctx->pc = 0x296044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5024));
    // 0x296048: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x296048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x29604c: 0x46007146  mov.s       $f5, $f14
    ctx->pc = 0x29604cu;
    ctx->f[5] = FPU_MOV_S(ctx->f[14]);
label_296050:
    // 0x296050: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x296050u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x296054: 0x1ec702a  slt         $t6, $t7, $t4
    ctx->pc = 0x296054u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x296058: 0x55c00003  bnel        $t6, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x296058u;
    {
        const bool branch_taken_0x296058 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x296058) {
            ctx->pc = 0x29605Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296058u;
            // 0x29605c: 0x4f7021  addu        $t6, $v0, $t7 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x296068u;
            goto label_296068;
        }
    }
    ctx->pc = 0x296060u;
    // 0x296060: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x296060u;
    {
        const bool branch_taken_0x296060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296060u;
        // 0x296064: 0x60702d  daddu       $t6, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296060) {
            ctx->pc = 0x29606Cu;
            goto label_29606c;
        }
    }
    ctx->pc = 0x296068u;
label_296068:
    // 0x296068: 0x91ce0010  lbu         $t6, 0x10($t6)
    ctx->pc = 0x296068u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 16)));
label_29606c:
    // 0x29606c: 0x31d400ff  andi        $s4, $t6, 0xFF
    ctx->pc = 0x29606cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x296070: 0x147040  sll         $t6, $s4, 1
    ctx->pc = 0x296070u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x296074: 0x1d47821  addu        $t7, $t6, $s4
    ctx->pc = 0x296074u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 20)));
    // 0x296078: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x296078u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x29607c: 0x1470c0  sll         $t6, $s4, 3
    ctx->pc = 0x29607cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x296080: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x296080u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x296084: 0x22e7021  addu        $t6, $s1, $t6
    ctx->pc = 0x296084u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
    // 0x296088: 0xc5e90108  lwc1        $f9, 0x108($t7)
    ctx->pc = 0x296088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x29608c: 0xc5e6010c  lwc1        $f6, 0x10C($t7)
    ctx->pc = 0x29608cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x296090: 0xc5eb0104  lwc1        $f11, 0x104($t7)
    ctx->pc = 0x296090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x296094: 0xc5c40260  lwc1        $f4, 0x260($t6)
    ctx->pc = 0x296094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 608)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x296098: 0xc5c10264  lwc1        $f1, 0x264($t6)
    ctx->pc = 0x296098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 612)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29609c: 0x46057036  c.le.s      $f14, $f5
    ctx->pc = 0x29609cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[14], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2960a0: 0xe7a901a4  swc1        $f9, 0x1A4($sp)
    ctx->pc = 0x2960a0u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 420), bits); }
    // 0x2960a4: 0xc5690000  lwc1        $f9, 0x0($t3)
    ctx->pc = 0x2960a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x2960a8: 0x46045a80  add.s       $f10, $f11, $f4
    ctx->pc = 0x2960a8u;
    ctx->f[10] = FPU_ADD_S(ctx->f[11], ctx->f[4]);
    // 0x2960ac: 0xe7a601a8  swc1        $f6, 0x1A8($sp)
    ctx->pc = 0x2960acu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 424), bits); }
    // 0x2960b0: 0x46014980  add.s       $f6, $f9, $f1
    ctx->pc = 0x2960b0u;
    ctx->f[6] = FPU_ADD_S(ctx->f[9], ctx->f[1]);
    // 0x2960b4: 0x46045901  sub.s       $f4, $f11, $f4
    ctx->pc = 0x2960b4u;
    ctx->f[4] = FPU_SUB_S(ctx->f[11], ctx->f[4]);
    // 0x2960b8: 0x46014841  sub.s       $f1, $f9, $f1
    ctx->pc = 0x2960b8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[9], ctx->f[1]);
    // 0x2960bc: 0xe7ab01a0  swc1        $f11, 0x1A0($sp)
    ctx->pc = 0x2960bcu;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 416), bits); }
    // 0x2960c0: 0xe7aa0190  swc1        $f10, 0x190($sp)
    ctx->pc = 0x2960c0u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
    // 0x2960c4: 0xe7a40180  swc1        $f4, 0x180($sp)
    ctx->pc = 0x2960c4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x2960c8: 0xe5460000  swc1        $f6, 0x0($t2)
    ctx->pc = 0x2960c8u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x2960cc: 0x45010017  bc1t        . + 4 + (0x17 << 2)
    ctx->pc = 0x2960CCu;
    {
        const bool branch_taken_0x2960cc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2960D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2960CCu;
        // 0x2960d0: 0xe5210000  swc1        $f1, 0x0($t1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2960cc) {
            ctx->pc = 0x29612Cu;
            goto label_29612c;
        }
    }
    ctx->pc = 0x2960D4u;
    // 0x2960d4: 0xc7a10170  lwc1        $f1, 0x170($sp)
    ctx->pc = 0x2960d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2960d8: 0x460a0836  c.le.s      $f1, $f10
    ctx->pc = 0x2960d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2960dc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2960DCu;
    {
        const bool branch_taken_0x2960dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2960dc) {
            ctx->pc = 0x2960E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2960DCu;
            // 0x2960e0: 0x46005046  mov.s       $f1, $f10 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[10]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2960E4u;
            goto label_2960e4;
        }
    }
    ctx->pc = 0x2960E4u;
label_2960e4:
    // 0x2960e4: 0xe7a10170  swc1        $f1, 0x170($sp)
    ctx->pc = 0x2960e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x2960e8: 0xc5440000  lwc1        $f4, 0x0($t2)
    ctx->pc = 0x2960e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2960ec: 0xc5010000  lwc1        $f1, 0x0($t0)
    ctx->pc = 0x2960ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2960f0: 0x46040836  c.le.s      $f1, $f4
    ctx->pc = 0x2960f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2960f4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2960F4u;
    {
        const bool branch_taken_0x2960f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2960f4) {
            ctx->pc = 0x2960F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2960F4u;
            // 0x2960f8: 0x46002046  mov.s       $f1, $f4 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[4]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2960FCu;
            goto label_2960fc;
        }
    }
    ctx->pc = 0x2960FCu;
label_2960fc:
    // 0x2960fc: 0xe5010000  swc1        $f1, 0x0($t0)
    ctx->pc = 0x2960fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x296100: 0xc7a10180  lwc1        $f1, 0x180($sp)
    ctx->pc = 0x296100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x296104: 0x4601a036  c.le.s      $f20, $f1
    ctx->pc = 0x296104u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296108: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x296108u;
    {
        const bool branch_taken_0x296108 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x296108) {
            ctx->pc = 0x29610Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296108u;
            // 0x29610c: 0x4600a046  mov.s       $f1, $f20 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x296110u;
            goto label_296110;
        }
    }
    ctx->pc = 0x296110u;
label_296110:
    // 0x296110: 0x46000d06  mov.s       $f20, $f1
    ctx->pc = 0x296110u;
    ctx->f[20] = FPU_MOV_S(ctx->f[1]);
    // 0x296114: 0xc5210000  lwc1        $f1, 0x0($t1)
    ctx->pc = 0x296114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x296118: 0x4601a836  c.le.s      $f21, $f1
    ctx->pc = 0x296118u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29611c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x29611Cu;
    {
        const bool branch_taken_0x29611c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29611c) {
            ctx->pc = 0x296120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29611Cu;
            // 0x296120: 0x4600a846  mov.s       $f1, $f21 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x296124u;
            goto label_296124;
        }
    }
    ctx->pc = 0x296124u;
label_296124:
    // 0x296124: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x296124u;
    {
        const bool branch_taken_0x296124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296124u;
        // 0x296128: 0x46000d46  mov.s       $f21, $f1 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x296124) {
            ctx->pc = 0x29614Cu;
            goto label_29614c;
        }
    }
    ctx->pc = 0x29612Cu;
label_29612c:
    // 0x29612c: 0x46000d46  mov.s       $f21, $f1
    ctx->pc = 0x29612cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[1]);
    // 0x296130: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x296130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x296134: 0xe7aa0170  swc1        $f10, 0x170($sp)
    ctx->pc = 0x296134u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x296138: 0xe5060000  swc1        $f6, 0x0($t0)
    ctx->pc = 0x296138u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x29613c: 0x46002506  mov.s       $f20, $f4
    ctx->pc = 0x29613cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[4]);
    // 0x296140: 0xe4e30000  swc1        $f3, 0x0($a3)
    ctx->pc = 0x296140u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x296144: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x296144u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x296148: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x296148u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
label_29614c:
    // 0x29614c: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x29614cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x296150: 0x1ac702a  slt         $t6, $t5, $t4
    ctx->pc = 0x296150u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x296154: 0x15c0ffbe  bnez        $t6, . + 4 + (-0x42 << 2)
    ctx->pc = 0x296154u;
    {
        const bool branch_taken_0x296154 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x296158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296154u;
        // 0x296158: 0x46007380  add.s       $f14, $f14, $f0 (Delay Slot)
        ctx->f[14] = FPU_ADD_S(ctx->f[14], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x296154) {
            ctx->pc = 0x296050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_296050;
        }
    }
    ctx->pc = 0x29615Cu;
label_29615c:
    // 0x29615c: 0x27a30174  addiu       $v1, $sp, 0x174
    ctx->pc = 0x29615cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x296160: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x296160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x296164: 0xc7a10178  lwc1        $f1, 0x178($sp)
    ctx->pc = 0x296164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x296168: 0x27aa0114  addiu       $t2, $sp, 0x114
    ctx->pc = 0x296168u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x29616c: 0xc7a50170  lwc1        $f5, 0x170($sp)
    ctx->pc = 0x29616cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x296170: 0x27ab0134  addiu       $t3, $sp, 0x134
    ctx->pc = 0x296170u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x296174: 0xc4640000  lwc1        $f4, 0x0($v1)
    ctx->pc = 0x296174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x296178: 0x27a90104  addiu       $t1, $sp, 0x104
    ctx->pc = 0x296178u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x29617c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x29617cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x296180: 0x27a800a4  addiu       $t0, $sp, 0xA4
    ctx->pc = 0x296180u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x296184: 0xc7a00168  lwc1        $f0, 0x168($sp)
    ctx->pc = 0x296184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x296188: 0x27a700b4  addiu       $a3, $sp, 0xB4
    ctx->pc = 0x296188u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x29618c: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x29618cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x296190: 0xe7a10118  swc1        $f1, 0x118($sp)
    ctx->pc = 0x296190u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x296194: 0x46142941  sub.s       $f5, $f5, $f20
    ctx->pc = 0x296194u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[20]);
    // 0x296198: 0x46152041  sub.s       $f1, $f4, $f21
    ctx->pc = 0x296198u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[21]);
    // 0x29619c: 0x46022902  mul.s       $f4, $f5, $f2
    ctx->pc = 0x29619cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
    // 0x2961a0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2961a0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2961a4: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2961a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2961a8: 0xe7a00108  swc1        $f0, 0x108($sp)
    ctx->pc = 0x2961a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x2961ac: 0x46041882  mul.s       $f2, $f3, $f4
    ctx->pc = 0x2961acu;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x2961b0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2961b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2961b4: 0x8c5913b8  lw          $t9, 0x13B8($v0)
    ctx->pc = 0x2961b4u;
    SET_GPR_S32(ctx, 25, (int32_t)FAST_READ32(0x5C13B8u));
    // 0x2961b8: 0x46011802  mul.s       $f0, $f3, $f1
    ctx->pc = 0x2961b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x2961bc: 0x4604a280  add.s       $f10, $f20, $f4
    ctx->pc = 0x2961bcu;
    ctx->f[10] = FPU_ADD_S(ctx->f[20], ctx->f[4]);
    // 0x2961c0: 0x460440c1  sub.s       $f3, $f8, $f4
    ctx->pc = 0x2961c0u;
    ctx->f[3] = FPU_SUB_S(ctx->f[8], ctx->f[4]);
    // 0x2961c4: 0x4601aa40  add.s       $f9, $f21, $f1
    ctx->pc = 0x2961c4u;
    ctx->f[9] = FPU_ADD_S(ctx->f[21], ctx->f[1]);
    // 0x2961c8: 0xe7a40170  swc1        $f4, 0x170($sp)
    ctx->pc = 0x2961c8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x2961cc: 0xe7a40110  swc1        $f4, 0x110($sp)
    ctx->pc = 0x2961ccu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x2961d0: 0x46004187  neg.s       $f6, $f8
    ctx->pc = 0x2961d0u;
    ctx->f[6] = FPU_NEG_S(ctx->f[8]);
    // 0x2961d4: 0x46023101  sub.s       $f4, $f6, $f2
    ctx->pc = 0x2961d4u;
    ctx->f[4] = FPU_SUB_S(ctx->f[6], ctx->f[2]);
    // 0x2961d8: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x2961d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x2961dc: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x2961dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x2961e0: 0x46013841  sub.s       $f1, $f7, $f1
    ctx->pc = 0x2961e0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[7], ctx->f[1]);
    // 0x2961e4: 0xe7a20160  swc1        $f2, 0x160($sp)
    ctx->pc = 0x2961e4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x2961e8: 0xe7a20100  swc1        $f2, 0x100($sp)
    ctx->pc = 0x2961e8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x2961ec: 0x46003947  neg.s       $f5, $f7
    ctx->pc = 0x2961ecu;
    ctx->f[5] = FPU_NEG_S(ctx->f[7]);
    // 0x2961f0: 0x46002881  sub.s       $f2, $f5, $f0
    ctx->pc = 0x2961f0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
    // 0x2961f4: 0xe7aa0130  swc1        $f10, 0x130($sp)
    ctx->pc = 0x2961f4u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x2961f8: 0xe5690000  swc1        $f9, 0x0($t3)
    ctx->pc = 0x2961f8u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
    // 0x2961fc: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2961fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x296200: 0xe7a300b0  swc1        $f3, 0xB0($sp)
    ctx->pc = 0x296200u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x296204: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x296204u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x296208: 0xe4e10000  swc1        $f1, 0x0($a3)
    ctx->pc = 0x296208u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x29620c: 0xe7a400a0  swc1        $f4, 0xA0($sp)
    ctx->pc = 0x29620cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x296210: 0x1320015c  beqz        $t9, . + 4 + (0x15C << 2)
    ctx->pc = 0x296210u;
    {
        const bool branch_taken_0x296210 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 0));
        ctx->pc = 0x296214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296210u;
        // 0x296214: 0xe5020000  swc1        $f2, 0x0($t0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296210) {
            ctx->pc = 0x296784u;
            goto label_296784;
        }
    }
    ctx->pc = 0x296218u;
    // 0x296218: 0x3c02400c  lui         $v0, 0x400C
    ctx->pc = 0x296218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16396 << 16));
    // 0x29621c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x29621cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296220: 0x3454cccd  ori         $s4, $v0, 0xCCCD
    ctx->pc = 0x296220u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x296224: 0x220c02d  daddu       $t8, $s1, $zero
    ctx->pc = 0x296224u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296228: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x296228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x29622c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x29622cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296230: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x296230u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x296234: 0x27a601a4  addiu       $a2, $sp, 0x1A4
    ctx->pc = 0x296234u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 420));
    // 0x296238: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x296238u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29623c: 0x27a50194  addiu       $a1, $sp, 0x194
    ctx->pc = 0x29623cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
    // 0x296240: 0x44941800  mtc1        $s4, $f3
    ctx->pc = 0x296240u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x296244: 0x27a40184  addiu       $a0, $sp, 0x184
    ctx->pc = 0x296244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
    // 0x296248: 0x27ad00f4  addiu       $t5, $sp, 0xF4
    ctx->pc = 0x296248u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x29624c: 0x27a300f8  addiu       $v1, $sp, 0xF8
    ctx->pc = 0x29624cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x296250: 0x27af0154  addiu       $t7, $sp, 0x154
    ctx->pc = 0x296250u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x296254: 0x27ae0144  addiu       $t6, $sp, 0x144
    ctx->pc = 0x296254u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x296258: 0x46002446  mov.s       $f17, $f4
    ctx->pc = 0x296258u;
    ctx->f[17] = FPU_MOV_S(ctx->f[4]);
    // 0x29625c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x29625cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x296260: 0x46002406  mov.s       $f16, $f4
    ctx->pc = 0x296260u;
    ctx->f[16] = FPU_MOV_S(ctx->f[4]);
    // 0x296264: 0x46002046  mov.s       $f1, $f4
    ctx->pc = 0x296264u;
    ctx->f[1] = FPU_MOV_S(ctx->f[4]);
    // 0x296268: 0x46002006  mov.s       $f0, $f4
    ctx->pc = 0x296268u;
    ctx->f[0] = FPU_MOV_S(ctx->f[4]);
    // 0x29626c: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x29626Cu;
    {
        const bool branch_taken_0x29626c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29626Cu;
        // 0x296270: 0x460023c6  mov.s       $f15, $f4 (Delay Slot)
        ctx->f[15] = FPU_MOV_S(ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29626c) {
            ctx->pc = 0x296480u;
            goto label_296480;
        }
    }
    ctx->pc = 0x296274u;
label_296274:
    // 0x296274: 0x335a024  and         $s4, $t9, $s5
    ctx->pc = 0x296274u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 25) & GPR_U64(ctx, 21));
    // 0x296278: 0x1280007e  beqz        $s4, . + 4 + (0x7E << 2)
    ctx->pc = 0x296278u;
    {
        const bool branch_taken_0x296278 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x296278) {
            ctx->pc = 0x296474u;
            goto label_296474;
        }
    }
    ctx->pc = 0x296280u;
    // 0x296280: 0xc7140104  lwc1        $f20, 0x104($t8)
    ctx->pc = 0x296280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 24), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x296284: 0xc60a0260  lwc1        $f10, 0x260($s0)
    ctx->pc = 0x296284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 608)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x296288: 0xc7120108  lwc1        $f18, 0x108($t8)
    ctx->pc = 0x296288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 24), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x29628c: 0xc70b010c  lwc1        $f11, 0x10C($t8)
    ctx->pc = 0x29628cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 24), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x296290: 0xc60e0264  lwc1        $f14, 0x264($s0)
    ctx->pc = 0x296290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 612)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x296294: 0xc7a90110  lwc1        $f9, 0x110($sp)
    ctx->pc = 0x296294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x296298: 0xe7b401a0  swc1        $f20, 0x1A0($sp)
    ctx->pc = 0x296298u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 416), bits); }
    // 0x29629c: 0x460aa4c0  add.s       $f19, $f20, $f10
    ctx->pc = 0x29629cu;
    ctx->f[19] = FPU_ADD_S(ctx->f[20], ctx->f[10]);
    // 0x2962a0: 0xe7b201a4  swc1        $f18, 0x1A4($sp)
    ctx->pc = 0x2962a0u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 420), bits); }
    // 0x2962a4: 0x460aa281  sub.s       $f10, $f20, $f10
    ctx->pc = 0x2962a4u;
    ctx->f[10] = FPU_SUB_S(ctx->f[20], ctx->f[10]);
    // 0x2962a8: 0xc4d20000  lwc1        $f18, 0x0($a2)
    ctx->pc = 0x2962a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x2962ac: 0xe7ab01a8  swc1        $f11, 0x1A8($sp)
    ctx->pc = 0x2962acu;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 424), bits); }
    // 0x2962b0: 0xe7aa0180  swc1        $f10, 0x180($sp)
    ctx->pc = 0x2962b0u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x2962b4: 0x46134836  c.le.s      $f9, $f19
    ctx->pc = 0x2962b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[9], ctx->f[19])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2962b8: 0xe7b30190  swc1        $f19, 0x190($sp)
    ctx->pc = 0x2962b8u;
    { float f = ctx->f[19]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
    // 0x2962bc: 0x460e92c0  add.s       $f11, $f18, $f14
    ctx->pc = 0x2962bcu;
    ctx->f[11] = FPU_ADD_S(ctx->f[18], ctx->f[14]);
    // 0x2962c0: 0x460e9281  sub.s       $f10, $f18, $f14
    ctx->pc = 0x2962c0u;
    ctx->f[10] = FPU_SUB_S(ctx->f[18], ctx->f[14]);
    // 0x2962c4: 0xe4ab0000  swc1        $f11, 0x0($a1)
    ctx->pc = 0x2962c4u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x2962c8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2962C8u;
    {
        const bool branch_taken_0x2962c8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2962CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2962C8u;
        // 0x2962cc: 0xe48a0000  swc1        $f10, 0x0($a0) (Delay Slot)
        { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2962c8) {
            ctx->pc = 0x2962D8u;
            goto label_2962d8;
        }
    }
    ctx->pc = 0x2962D0u;
    // 0x2962d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2962D0u;
    {
        const bool branch_taken_0x2962d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2962D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2962D0u;
        // 0x2962d4: 0xe7a90110  swc1        $f9, 0x110($sp) (Delay Slot)
        { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2962d0) {
            ctx->pc = 0x2962E0u;
            goto label_2962e0;
        }
    }
    ctx->pc = 0x2962D8u;
label_2962d8:
    // 0x2962d8: 0x46009a46  mov.s       $f9, $f19
    ctx->pc = 0x2962d8u;
    ctx->f[9] = FPU_MOV_S(ctx->f[19]);
    // 0x2962dc: 0xe7a90110  swc1        $f9, 0x110($sp)
    ctx->pc = 0x2962dcu;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
label_2962e0:
    // 0x2962e0: 0xc4aa0000  lwc1        $f10, 0x0($a1)
    ctx->pc = 0x2962e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x2962e4: 0xc5490000  lwc1        $f9, 0x0($t2)
    ctx->pc = 0x2962e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x2962e8: 0x460a4836  c.le.s      $f9, $f10
    ctx->pc = 0x2962e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[9], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2962ec: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2962ECu;
    {
        const bool branch_taken_0x2962ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2962ec) {
            ctx->pc = 0x2962F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2962ECu;
            // 0x2962f0: 0x46005246  mov.s       $f9, $f10 (Delay Slot)
            ctx->f[9] = FPU_MOV_S(ctx->f[10]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2962F4u;
            goto label_2962f4;
        }
    }
    ctx->pc = 0x2962F4u;
label_2962f4:
    // 0x2962f4: 0xe5490000  swc1        $f9, 0x0($t2)
    ctx->pc = 0x2962f4u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x2962f8: 0xc7aa0180  lwc1        $f10, 0x180($sp)
    ctx->pc = 0x2962f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x2962fc: 0xc7a90100  lwc1        $f9, 0x100($sp)
    ctx->pc = 0x2962fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x296300: 0x460a4836  c.le.s      $f9, $f10
    ctx->pc = 0x296300u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[9], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296304: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x296304u;
    {
        const bool branch_taken_0x296304 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x296304) {
            ctx->pc = 0x296308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296304u;
            // 0x296308: 0x46004a86  mov.s       $f10, $f9 (Delay Slot)
            ctx->f[10] = FPU_MOV_S(ctx->f[9]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29630Cu;
            goto label_29630c;
        }
    }
    ctx->pc = 0x29630Cu;
label_29630c:
    // 0x29630c: 0xe7aa0100  swc1        $f10, 0x100($sp)
    ctx->pc = 0x29630cu;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x296310: 0xc48a0000  lwc1        $f10, 0x0($a0)
    ctx->pc = 0x296310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x296314: 0xc5290000  lwc1        $f9, 0x0($t1)
    ctx->pc = 0x296314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x296318: 0x460a4836  c.le.s      $f9, $f10
    ctx->pc = 0x296318u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[9], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29631c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x29631Cu;
    {
        const bool branch_taken_0x29631c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29631c) {
            ctx->pc = 0x296320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29631Cu;
            // 0x296320: 0x46004a86  mov.s       $f10, $f9 (Delay Slot)
            ctx->f[10] = FPU_MOV_S(ctx->f[9]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x296324u;
            goto label_296324;
        }
    }
    ctx->pc = 0x296324u;
label_296324:
    // 0x296324: 0xc7a901a0  lwc1        $f9, 0x1A0($sp)
    ctx->pc = 0x296324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x296328: 0xe52a0000  swc1        $f10, 0x0($t1)
    ctx->pc = 0x296328u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x29632c: 0x46004a45  abs.s       $f9, $f9
    ctx->pc = 0x29632cu;
    ctx->f[9] = FPU_ABS_S(ctx->f[9]);
    // 0x296330: 0x460c4a83  div.s       $f10, $f9, $f12
    ctx->pc = 0x296330u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[10] = FPU_DIV_S(ctx->f[9], ctx->f[12]); }
    // 0x296334: 0xc4c90000  lwc1        $f9, 0x0($a2)
    ctx->pc = 0x296334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x296338: 0xe7aa00f0  swc1        $f10, 0xF0($sp)
    ctx->pc = 0x296338u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x29633c: 0x46004a45  abs.s       $f9, $f9
    ctx->pc = 0x29633cu;
    ctx->f[9] = FPU_ABS_S(ctx->f[9]);
    // 0x296340: 0x460d4a43  div.s       $f9, $f9, $f13
    ctx->pc = 0x296340u;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[9] = FPU_DIV_S(ctx->f[9], ctx->f[13]); }
    // 0x296344: 0x0  nop
    ctx->pc = 0x296344u;
    // NOP
    // 0x296348: 0x46095036  c.le.s      $f10, $f9
    ctx->pc = 0x296348u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[10], ctx->f[9])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29634c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29634Cu;
    {
        const bool branch_taken_0x29634c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x296350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29634Cu;
        // 0x296350: 0xe5a90000  swc1        $f9, 0x0($t5) (Delay Slot)
        { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29634c) {
            ctx->pc = 0x29635Cu;
            goto label_29635c;
        }
    }
    ctx->pc = 0x296354u;
    // 0x296354: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x296354u;
    {
        const bool branch_taken_0x296354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296354u;
        // 0x296358: 0x46091c81  sub.s       $f18, $f3, $f9 (Delay Slot)
        ctx->f[18] = FPU_SUB_S(ctx->f[3], ctx->f[9]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x296354) {
            ctx->pc = 0x296364u;
            goto label_296364;
        }
    }
    ctx->pc = 0x29635Cu;
label_29635c:
    // 0x29635c: 0x46005246  mov.s       $f9, $f10
    ctx->pc = 0x29635cu;
    ctx->f[9] = FPU_MOV_S(ctx->f[10]);
    // 0x296360: 0x46091c81  sub.s       $f18, $f3, $f9
    ctx->pc = 0x296360u;
    ctx->f[18] = FPU_SUB_S(ctx->f[3], ctx->f[9]);
label_296364:
    // 0x296364: 0x46029036  c.le.s      $f18, $f2
    ctx->pc = 0x296364u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[18], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296368: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x296368u;
    {
        const bool branch_taken_0x296368 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29636Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296368u;
        // 0x29636c: 0xe4720000  swc1        $f18, 0x0($v1) (Delay Slot)
        { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296368) {
            ctx->pc = 0x296378u;
            goto label_296378;
        }
    }
    ctx->pc = 0x296370u;
    // 0x296370: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x296370u;
    {
        const bool branch_taken_0x296370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296370u;
        // 0x296374: 0x46001486  mov.s       $f18, $f2 (Delay Slot)
        ctx->f[18] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x296370) {
            ctx->pc = 0x29638Cu;
            goto label_29638c;
        }
    }
    ctx->pc = 0x296378u;
label_296378:
    // 0x296378: 0x46019034  c.lt.s      $f18, $f1
    ctx->pc = 0x296378u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[18], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29637c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x29637Cu;
    {
        const bool branch_taken_0x29637c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29637c) {
            ctx->pc = 0x29638Cu;
            goto label_29638c;
        }
    }
    ctx->pc = 0x296384u;
    // 0x296384: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x296384u;
    {
        const bool branch_taken_0x296384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296384u;
        // 0x296388: 0x46000c86  mov.s       $f18, $f1 (Delay Slot)
        ctx->f[18] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x296384) {
            ctx->pc = 0x29638Cu;
            goto label_29638c;
        }
    }
    ctx->pc = 0x29638Cu;
label_29638c:
    // 0x29638c: 0x46002032  c.eq.s      $f4, $f0
    ctx->pc = 0x29638cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296390: 0x45010029  bc1t        . + 4 + (0x29 << 2)
    ctx->pc = 0x296390u;
    {
        const bool branch_taken_0x296390 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x296394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296390u;
        // 0x296394: 0xe4720000  swc1        $f18, 0x0($v1) (Delay Slot)
        { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296390) {
            ctx->pc = 0x296438u;
            goto label_296438;
        }
    }
    ctx->pc = 0x296398u;
    // 0x296398: 0xc7aa0150  lwc1        $f10, 0x150($sp)
    ctx->pc = 0x296398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x29639c: 0xc7a90190  lwc1        $f9, 0x190($sp)
    ctx->pc = 0x29639cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x2963a0: 0x460a4836  c.le.s      $f9, $f10
    ctx->pc = 0x2963a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[9], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2963a4: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x2963A4u;
    {
        const bool branch_taken_0x2963a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2963a4) {
            ctx->pc = 0x2963BCu;
            goto label_2963bc;
        }
    }
    ctx->pc = 0x2963ACu;
    // 0x2963ac: 0x460a4a41  sub.s       $f9, $f9, $f10
    ctx->pc = 0x2963acu;
    ctx->f[9] = FPU_SUB_S(ctx->f[9], ctx->f[10]);
    // 0x2963b0: 0x460a0018  adda.s      $f0, $f10
    ctx->pc = 0x2963b0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[10]));
    // 0x2963b4: 0x4609925c  madd.s      $f9, $f18, $f9
    ctx->pc = 0x2963b4u;
    ctx->f[9] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[18], ctx->f[9]));
    // 0x2963b8: 0xe7a90150  swc1        $f9, 0x150($sp)
    ctx->pc = 0x2963b8u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
label_2963bc:
    // 0x2963bc: 0xc5ea0000  lwc1        $f10, 0x0($t7)
    ctx->pc = 0x2963bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x2963c0: 0xc4a90000  lwc1        $f9, 0x0($a1)
    ctx->pc = 0x2963c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x2963c4: 0x460a4836  c.le.s      $f9, $f10
    ctx->pc = 0x2963c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[9], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2963c8: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x2963C8u;
    {
        const bool branch_taken_0x2963c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2963c8) {
            ctx->pc = 0x2963E4u;
            goto label_2963e4;
        }
    }
    ctx->pc = 0x2963D0u;
    // 0x2963d0: 0x460a4a41  sub.s       $f9, $f9, $f10
    ctx->pc = 0x2963d0u;
    ctx->f[9] = FPU_SUB_S(ctx->f[9], ctx->f[10]);
    // 0x2963d4: 0x460a8818  adda.s      $f17, $f10
    ctx->pc = 0x2963d4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[17], ctx->f[10]));
    // 0x2963d8: 0xc46a0000  lwc1        $f10, 0x0($v1)
    ctx->pc = 0x2963d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x2963dc: 0x4609525c  madd.s      $f9, $f10, $f9
    ctx->pc = 0x2963dcu;
    ctx->f[9] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[9]));
    // 0x2963e0: 0xe5e90000  swc1        $f9, 0x0($t7)
    ctx->pc = 0x2963e0u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
label_2963e4:
    // 0x2963e4: 0xc7aa0140  lwc1        $f10, 0x140($sp)
    ctx->pc = 0x2963e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x2963e8: 0xc7a90180  lwc1        $f9, 0x180($sp)
    ctx->pc = 0x2963e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x2963ec: 0x460a4834  c.lt.s      $f9, $f10
    ctx->pc = 0x2963ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[9], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2963f0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x2963F0u;
    {
        const bool branch_taken_0x2963f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2963f0) {
            ctx->pc = 0x29640Cu;
            goto label_29640c;
        }
    }
    ctx->pc = 0x2963F8u;
    // 0x2963f8: 0x460a4a41  sub.s       $f9, $f9, $f10
    ctx->pc = 0x2963f8u;
    ctx->f[9] = FPU_SUB_S(ctx->f[9], ctx->f[10]);
    // 0x2963fc: 0x460a8018  adda.s      $f16, $f10
    ctx->pc = 0x2963fcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[16], ctx->f[10]));
    // 0x296400: 0xc46a0000  lwc1        $f10, 0x0($v1)
    ctx->pc = 0x296400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x296404: 0x4609525c  madd.s      $f9, $f10, $f9
    ctx->pc = 0x296404u;
    ctx->f[9] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[9]));
    // 0x296408: 0xe7a90140  swc1        $f9, 0x140($sp)
    ctx->pc = 0x296408u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
label_29640c:
    // 0x29640c: 0xc5ca0000  lwc1        $f10, 0x0($t6)
    ctx->pc = 0x29640cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x296410: 0xc4890000  lwc1        $f9, 0x0($a0)
    ctx->pc = 0x296410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x296414: 0x460a4834  c.lt.s      $f9, $f10
    ctx->pc = 0x296414u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[9], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296418: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x296418u;
    {
        const bool branch_taken_0x296418 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x296418) {
            ctx->pc = 0x296468u;
            goto label_296468;
        }
    }
    ctx->pc = 0x296420u;
    // 0x296420: 0x460a4a41  sub.s       $f9, $f9, $f10
    ctx->pc = 0x296420u;
    ctx->f[9] = FPU_SUB_S(ctx->f[9], ctx->f[10]);
    // 0x296424: 0x460a7818  adda.s      $f15, $f10
    ctx->pc = 0x296424u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[15], ctx->f[10]));
    // 0x296428: 0xc46a0000  lwc1        $f10, 0x0($v1)
    ctx->pc = 0x296428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x29642c: 0x4609525c  madd.s      $f9, $f10, $f9
    ctx->pc = 0x29642cu;
    ctx->f[9] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[9]));
    // 0x296430: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x296430u;
    {
        const bool branch_taken_0x296430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296430u;
        // 0x296434: 0xe5c90000  swc1        $f9, 0x0($t6) (Delay Slot)
        { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296430) {
            ctx->pc = 0x296468u;
            goto label_296468;
        }
    }
    ctx->pc = 0x296438u;
label_296438:
    // 0x296438: 0xc7ae0190  lwc1        $f14, 0x190($sp)
    ctx->pc = 0x296438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x29643c: 0xc4ab0000  lwc1        $f11, 0x0($a1)
    ctx->pc = 0x29643cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x296440: 0xc7aa0180  lwc1        $f10, 0x180($sp)
    ctx->pc = 0x296440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x296444: 0xc4890000  lwc1        $f9, 0x0($a0)
    ctx->pc = 0x296444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x296448: 0x46127382  mul.s       $f14, $f14, $f18
    ctx->pc = 0x296448u;
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[18]);
    // 0x29644c: 0x46125ac2  mul.s       $f11, $f11, $f18
    ctx->pc = 0x29644cu;
    ctx->f[11] = FPU_MUL_S(ctx->f[11], ctx->f[18]);
    // 0x296450: 0x46125282  mul.s       $f10, $f10, $f18
    ctx->pc = 0x296450u;
    ctx->f[10] = FPU_MUL_S(ctx->f[10], ctx->f[18]);
    // 0x296454: 0x46124a42  mul.s       $f9, $f9, $f18
    ctx->pc = 0x296454u;
    ctx->f[9] = FPU_MUL_S(ctx->f[9], ctx->f[18]);
    // 0x296458: 0xe7ae0150  swc1        $f14, 0x150($sp)
    ctx->pc = 0x296458u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    // 0x29645c: 0xe5eb0000  swc1        $f11, 0x0($t7)
    ctx->pc = 0x29645cu;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x296460: 0xe7aa0140  swc1        $f10, 0x140($sp)
    ctx->pc = 0x296460u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x296464: 0xe5c90000  swc1        $f9, 0x0($t6)
    ctx->pc = 0x296464u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
label_296468:
    // 0x296468: 0x46022100  add.s       $f4, $f4, $f2
    ctx->pc = 0x296468u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
    // 0x29646c: 0x2a0a027  not         $s4, $s5
    ctx->pc = 0x29646cu;
    SET_GPR_U64(ctx, 20, ~(GPR_U64(ctx, 21) | GPR_U64(ctx, 0)));
    // 0x296470: 0x334c824  and         $t9, $t9, $s4
    ctx->pc = 0x296470u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) & GPR_U64(ctx, 20));
label_296474:
    // 0x296474: 0x2718000c  addiu       $t8, $t8, 0xC
    ctx->pc = 0x296474u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 12));
    // 0x296478: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x296478u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x29647c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x29647cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_296480:
    // 0x296480: 0x19a02b  sltu        $s4, $zero, $t9
    ctx->pc = 0x296480u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 25)) ? 1 : 0);
    // 0x296484: 0x3a940001  xori        $s4, $s4, 0x1
    ctx->pc = 0x296484u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
    // 0x296488: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x296488u;
    {
        const bool branch_taken_0x296488 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x296488) {
            ctx->pc = 0x29649Cu;
            goto label_29649c;
        }
    }
    ctx->pc = 0x296490u;
    // 0x296490: 0x2994001d  slti        $s4, $t4, 0x1D
    ctx->pc = 0x296490u;
    SET_GPR_U64(ctx, 20, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x296494: 0x5680ff77  bnel        $s4, $zero, . + 4 + (-0x89 << 2)
    ctx->pc = 0x296494u;
    {
        const bool branch_taken_0x296494 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x296494) {
            ctx->pc = 0x296498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296494u;
            // 0x296498: 0x182a804  sllv        $s5, $v0, $t4 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 12) & 0x1F));
            ctx->in_delay_slot = false;
            ctx->pc = 0x296274u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_296274;
        }
    }
    ctx->pc = 0x29649Cu;
label_29649c:
    // 0x29649c: 0xc5ce0000  lwc1        $f14, 0x0($t6)
    ctx->pc = 0x29649cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2964a0: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2964a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2964a4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x2964a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2964a8: 0x27a50084  addiu       $a1, $sp, 0x84
    ctx->pc = 0x2964a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x2964ac: 0xc7aa0140  lwc1        $f10, 0x140($sp)
    ctx->pc = 0x2964acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x2964b0: 0x27a40094  addiu       $a0, $sp, 0x94
    ctx->pc = 0x2964b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x2964b4: 0xc7a40150  lwc1        $f4, 0x150($sp)
    ctx->pc = 0x2964b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2964b8: 0x27a60124  addiu       $a2, $sp, 0x124
    ctx->pc = 0x2964b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x2964bc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2964bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2964c0: 0x27ac00e4  addiu       $t4, $sp, 0xE4
    ctx->pc = 0x2964c0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x2964c4: 0xc7a00130  lwc1        $f0, 0x130($sp)
    ctx->pc = 0x2964c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2964c8: 0xafa000e8  sw          $zero, 0xE8($sp)
    ctx->pc = 0x2964c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
    // 0x2964cc: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x2964ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x2964d0: 0x460e0a41  sub.s       $f9, $f1, $f14
    ctx->pc = 0x2964d0u;
    ctx->f[9] = FPU_SUB_S(ctx->f[1], ctx->f[14]);
    // 0x2964d4: 0x46024ac2  mul.s       $f11, $f9, $f2
    ctx->pc = 0x2964d4u;
    ctx->f[11] = FPU_MUL_S(ctx->f[9], ctx->f[2]);
    // 0x2964d8: 0x460a2101  sub.s       $f4, $f4, $f10
    ctx->pc = 0x2964d8u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[10]);
    // 0x2964dc: 0x46022102  mul.s       $f4, $f4, $f2
    ctx->pc = 0x2964dcu;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x2964e0: 0x46044081  sub.s       $f2, $f8, $f4
    ctx->pc = 0x2964e0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[8], ctx->f[4]);
    // 0x2964e4: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2964e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2964e8: 0x0  nop
    ctx->pc = 0x2964e8u;
    // NOP
    // 0x2964ec: 0xe7a20090  swc1        $f2, 0x90($sp)
    ctx->pc = 0x2964ecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x2964f0: 0x46041882  mul.s       $f2, $f3, $f4
    ctx->pc = 0x2964f0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x2964f4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2964f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2964f8: 0x46045280  add.s       $f10, $f10, $f4
    ctx->pc = 0x2964f8u;
    ctx->f[10] = FPU_ADD_S(ctx->f[10], ctx->f[4]);
    // 0x2964fc: 0xe7a40150  swc1        $f4, 0x150($sp)
    ctx->pc = 0x2964fcu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    // 0x296500: 0x460b1902  mul.s       $f4, $f3, $f11
    ctx->pc = 0x296500u;
    ctx->f[4] = FPU_MUL_S(ctx->f[3], ctx->f[11]);
    // 0x296504: 0x460230c1  sub.s       $f3, $f6, $f2
    ctx->pc = 0x296504u;
    ctx->f[3] = FPU_SUB_S(ctx->f[6], ctx->f[2]);
    // 0x296508: 0xe7a30080  swc1        $f3, 0x80($sp)
    ctx->pc = 0x296508u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x29650c: 0x460428c1  sub.s       $f3, $f5, $f4
    ctx->pc = 0x29650cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x296510: 0xe7a20140  swc1        $f2, 0x140($sp)
    ctx->pc = 0x296510u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x296514: 0x460b3881  sub.s       $f2, $f7, $f11
    ctx->pc = 0x296514u;
    ctx->f[2] = FPU_SUB_S(ctx->f[7], ctx->f[11]);
    // 0x296518: 0xe4a30000  swc1        $f3, 0x0($a1)
    ctx->pc = 0x296518u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x29651c: 0xe4820000  swc1        $f2, 0x0($a0)
    ctx->pc = 0x29651cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x296520: 0x46005081  sub.s       $f2, $f10, $f0
    ctx->pc = 0x296520u;
    ctx->f[2] = FPU_SUB_S(ctx->f[10], ctx->f[0]);
    // 0x296524: 0x460b7240  add.s       $f9, $f14, $f11
    ctx->pc = 0x296524u;
    ctx->f[9] = FPU_ADD_S(ctx->f[14], ctx->f[11]);
    // 0x296528: 0xc5650000  lwc1        $f5, 0x0($t3)
    ctx->pc = 0x296528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x29652c: 0xe5c40000  swc1        $f4, 0x0($t6)
    ctx->pc = 0x29652cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
    // 0x296530: 0xc44313c4  lwc1        $f3, 0x13C4($v0)
    ctx->pc = 0x296530u;
    { uint32_t bits = FAST_READ32(0x5C13C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x296534: 0xe7a200e0  swc1        $f2, 0xE0($sp)
    ctx->pc = 0x296534u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x296538: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x296538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29653c: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x29653cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x296540: 0x0  nop
    ctx->pc = 0x296540u;
    // NOP
    // 0x296544: 0x46054941  sub.s       $f5, $f9, $f5
    ctx->pc = 0x296544u;
    ctx->f[5] = FPU_SUB_S(ctx->f[9], ctx->f[5]);
    // 0x296548: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x296548u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x29654c: 0xe7a200f0  swc1        $f2, 0xF0($sp)
    ctx->pc = 0x29654cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x296550: 0x46032882  mul.s       $f2, $f5, $f3
    ctx->pc = 0x296550u;
    ctx->f[2] = FPU_MUL_S(ctx->f[5], ctx->f[3]);
    // 0x296554: 0x46040836  c.le.s      $f1, $f4
    ctx->pc = 0x296554u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296558: 0xe5eb0000  swc1        $f11, 0x0($t7)
    ctx->pc = 0x296558u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x29655c: 0xe7aa0120  swc1        $f10, 0x120($sp)
    ctx->pc = 0x29655cu;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x296560: 0xe4c90000  swc1        $f9, 0x0($a2)
    ctx->pc = 0x296560u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x296564: 0xe5850000  swc1        $f5, 0x0($t4)
    ctx->pc = 0x296564u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
    // 0x296568: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x296568u;
    {
        const bool branch_taken_0x296568 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29656Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296568u;
        // 0x29656c: 0xe5a20000  swc1        $f2, 0x0($t5) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296568) {
            ctx->pc = 0x296578u;
            goto label_296578;
        }
    }
    ctx->pc = 0x296570u;
    // 0x296570: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x296570u;
    {
        const bool branch_taken_0x296570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296570u;
        // 0x296574: 0xc5020000  lwc1        $f2, 0x0($t0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296570) {
            ctx->pc = 0x296580u;
            goto label_296580;
        }
    }
    ctx->pc = 0x296578u;
label_296578:
    // 0x296578: 0x46000906  mov.s       $f4, $f1
    ctx->pc = 0x296578u;
    ctx->f[4] = FPU_MOV_S(ctx->f[1]);
    // 0x29657c: 0xc5020000  lwc1        $f2, 0x0($t0)
    ctx->pc = 0x29657cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_296580:
    // 0x296580: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x296580u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x296584: 0x0  nop
    ctx->pc = 0x296584u;
    // NOP
    // 0x296588: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x296588u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29658c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x29658Cu;
    {
        const bool branch_taken_0x29658c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x296590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29658Cu;
        // 0x296590: 0xe7a400d0  swc1        $f4, 0xD0($sp) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29658c) {
            ctx->pc = 0x2965A0u;
            goto label_2965a0;
        }
    }
    ctx->pc = 0x296594u;
    // 0x296594: 0x27a600d4  addiu       $a2, $sp, 0xD4
    ctx->pc = 0x296594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x296598: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x296598u;
    {
        const bool branch_taken_0x296598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29659Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296598u;
        // 0x29659c: 0xe4c10000  swc1        $f1, 0x0($a2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296598) {
            ctx->pc = 0x2965A8u;
            goto label_2965a8;
        }
    }
    ctx->pc = 0x2965A0u;
label_2965a0:
    // 0x2965a0: 0x27a600d4  addiu       $a2, $sp, 0xD4
    ctx->pc = 0x2965a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x2965a4: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x2965a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
label_2965a8:
    // 0x2965a8: 0xc7a200b0  lwc1        $f2, 0xB0($sp)
    ctx->pc = 0x2965a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2965ac: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2965acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2965b0: 0x0  nop
    ctx->pc = 0x2965b0u;
    // NOP
    // 0x2965b4: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x2965b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2965b8: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2965B8u;
    {
        const bool branch_taken_0x2965b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2965b8) {
            ctx->pc = 0x2965BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2965B8u;
            // 0x2965bc: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2965C0u;
            goto label_2965c0;
        }
    }
    ctx->pc = 0x2965C0u;
label_2965c0:
    // 0x2965c0: 0xc4e20000  lwc1        $f2, 0x0($a3)
    ctx->pc = 0x2965c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2965c4: 0xe7a100c0  swc1        $f1, 0xC0($sp)
    ctx->pc = 0x2965c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x2965c8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2965c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2965cc: 0x0  nop
    ctx->pc = 0x2965ccu;
    // NOP
    // 0x2965d0: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x2965d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2965d4: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x2965D4u;
    {
        const bool branch_taken_0x2965d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2965d4) {
            ctx->pc = 0x2965D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2965D4u;
            // 0x2965d8: 0x27a200c4  addiu       $v0, $sp, 0xC4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2965E8u;
            goto label_2965e8;
        }
    }
    ctx->pc = 0x2965DCu;
    // 0x2965dc: 0x27a200c4  addiu       $v0, $sp, 0xC4
    ctx->pc = 0x2965dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x2965e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2965E0u;
    {
        const bool branch_taken_0x2965e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2965E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2965E0u;
        // 0x2965e4: 0xe4410000  swc1        $f1, 0x0($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2965e0) {
            ctx->pc = 0x2965ECu;
            goto label_2965ec;
        }
    }
    ctx->pc = 0x2965E8u;
label_2965e8:
    // 0x2965e8: 0xe4420000  swc1        $f2, 0x0($v0)
    ctx->pc = 0x2965e8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_2965ec:
    // 0x2965ec: 0xc7a100d0  lwc1        $f1, 0xD0($sp)
    ctx->pc = 0x2965ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2965f0: 0xc7a200f0  lwc1        $f2, 0xF0($sp)
    ctx->pc = 0x2965f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2965f4: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x2965f4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x2965f8: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x2965f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2965fc: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2965FCu;
    {
        const bool branch_taken_0x2965fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2965fc) {
            ctx->pc = 0x296600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2965FCu;
            // 0x296600: 0xc7a100c0  lwc1        $f1, 0xC0($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x29660Cu;
            goto label_29660c;
        }
    }
    ctx->pc = 0x296604u;
    // 0x296604: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x296604u;
    {
        const bool branch_taken_0x296604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296604u;
        // 0x296608: 0xe7a100f0  swc1        $f1, 0xF0($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296604) {
            ctx->pc = 0x296628u;
            goto label_296628;
        }
    }
    ctx->pc = 0x29660Cu;
label_29660c:
    // 0x29660c: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x29660cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x296610: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x296610u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296614: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x296614u;
    {
        const bool branch_taken_0x296614 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x296614) {
            ctx->pc = 0x296618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296614u;
            // 0x296618: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x296624u;
            goto label_296624;
        }
    }
    ctx->pc = 0x29661Cu;
    // 0x29661c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x29661Cu;
    {
        const bool branch_taken_0x29661c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29661c) {
            ctx->pc = 0x296624u;
            goto label_296624;
        }
    }
    ctx->pc = 0x296624u;
label_296624:
    // 0x296624: 0xe7a100f0  swc1        $f1, 0xF0($sp)
    ctx->pc = 0x296624u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
label_296628:
    // 0x296628: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x296628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29662c: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x29662cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x296630: 0x46000947  neg.s       $f5, $f1
    ctx->pc = 0x296630u;
    ctx->f[5] = FPU_NEG_S(ctx->f[1]);
    // 0x296634: 0x46051036  c.le.s      $f2, $f5
    ctx->pc = 0x296634u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296638: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x296638u;
    {
        const bool branch_taken_0x296638 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x296638) {
            ctx->pc = 0x29663Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296638u;
            // 0x29663c: 0xc4410000  lwc1        $f1, 0x0($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x296648u;
            goto label_296648;
        }
    }
    ctx->pc = 0x296640u;
    // 0x296640: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x296640u;
    {
        const bool branch_taken_0x296640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296640u;
        // 0x296644: 0xc7aa00f0  lwc1        $f10, 0xF0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296640) {
            ctx->pc = 0x296664u;
            goto label_296664;
        }
    }
    ctx->pc = 0x296648u;
label_296648:
    // 0x296648: 0x46000947  neg.s       $f5, $f1
    ctx->pc = 0x296648u;
    ctx->f[5] = FPU_NEG_S(ctx->f[1]);
    // 0x29664c: 0x46051034  c.lt.s      $f2, $f5
    ctx->pc = 0x29664cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296650: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x296650u;
    {
        const bool branch_taken_0x296650 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x296650) {
            ctx->pc = 0x296654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296650u;
            // 0x296654: 0x46001146  mov.s       $f5, $f2 (Delay Slot)
            ctx->f[5] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x296660u;
            goto label_296660;
        }
    }
    ctx->pc = 0x296658u;
    // 0x296658: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x296658u;
    {
        const bool branch_taken_0x296658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x296658) {
            ctx->pc = 0x296660u;
            goto label_296660;
        }
    }
    ctx->pc = 0x296660u;
label_296660:
    // 0x296660: 0xc7aa00f0  lwc1        $f10, 0xF0($sp)
    ctx->pc = 0x296660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
label_296664:
    // 0x296664: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x296664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x296668: 0xc5630000  lwc1        $f3, 0x0($t3)
    ctx->pc = 0x296668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29666c: 0xc7a20138  lwc1        $f2, 0x138($sp)
    ctx->pc = 0x29666cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x296670: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x296670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x296674: 0xe5a50000  swc1        $f5, 0x0($t5)
    ctx->pc = 0x296674u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 0), bits); }
    // 0x296678: 0x460a0100  add.s       $f4, $f0, $f10
    ctx->pc = 0x296678u;
    ctx->f[4] = FPU_ADD_S(ctx->f[0], ctx->f[10]);
    // 0x29667c: 0x460518c0  add.s       $f3, $f3, $f5
    ctx->pc = 0x29667cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[5]);
    // 0x296680: 0xe6640000  swc1        $f4, 0x0($s3)
    ctx->pc = 0x296680u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x296684: 0x46011000  add.s       $f0, $f2, $f1
    ctx->pc = 0x296684u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x296688: 0xe6630004  swc1        $f3, 0x4($s3)
    ctx->pc = 0x296688u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x29668c: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x29668cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x296690: 0x12400047  beqz        $s2, . + 4 + (0x47 << 2)
    ctx->pc = 0x296690u;
    {
        const bool branch_taken_0x296690 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x296694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296690u;
        // 0x296694: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296690) {
            ctx->pc = 0x2967B0u;
            goto label_2967b0;
        }
    }
    ctx->pc = 0x296698u;
    // 0x296698: 0xc7a400e0  lwc1        $f4, 0xE0($sp)
    ctx->pc = 0x296698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x29669c: 0x27a200f4  addiu       $v0, $sp, 0xF4
    ctx->pc = 0x29669cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x2966a0: 0xc7a900a0  lwc1        $f9, 0xA0($sp)
    ctx->pc = 0x2966a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x2966a4: 0xc7a600b0  lwc1        $f6, 0xB0($sp)
    ctx->pc = 0x2966a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2966a8: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x2966a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2966ac: 0xc4480000  lwc1        $f8, 0x0($v0)
    ctx->pc = 0x2966acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x2966b0: 0xc5830000  lwc1        $f3, 0x0($t4)
    ctx->pc = 0x2966b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2966b4: 0x46045101  sub.s       $f4, $f10, $f4
    ctx->pc = 0x2966b4u;
    ctx->f[4] = FPU_SUB_S(ctx->f[10], ctx->f[4]);
    // 0x2966b8: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x2966b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x2966bc: 0x460340c1  sub.s       $f3, $f8, $f3
    ctx->pc = 0x2966bcu;
    ctx->f[3] = FPU_SUB_S(ctx->f[8], ctx->f[3]);
    // 0x2966c0: 0xc7a20080  lwc1        $f2, 0x80($sp)
    ctx->pc = 0x2966c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2966c4: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x2966c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2966c8: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x2966c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x2966cc: 0xc5070000  lwc1        $f7, 0x0($t0)
    ctx->pc = 0x2966ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x2966d0: 0xc4e50000  lwc1        $f5, 0x0($a3)
    ctx->pc = 0x2966d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2966d4: 0x460a4a40  add.s       $f9, $f9, $f10
    ctx->pc = 0x2966d4u;
    ctx->f[9] = FPU_ADD_S(ctx->f[9], ctx->f[10]);
    // 0x2966d8: 0x46041080  add.s       $f2, $f2, $f4
    ctx->pc = 0x2966d8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[4]);
    // 0x2966dc: 0x46030800  add.s       $f0, $f1, $f3
    ctx->pc = 0x2966dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x2966e0: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x2966e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x2966e4: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x2966e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2966e8: 0x460839c0  add.s       $f7, $f7, $f8
    ctx->pc = 0x2966e8u;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[8]);
    // 0x2966ec: 0x460a3180  add.s       $f6, $f6, $f10
    ctx->pc = 0x2966ecu;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[10]);
    // 0x2966f0: 0x46082940  add.s       $f5, $f5, $f8
    ctx->pc = 0x2966f0u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[8]);
    // 0x2966f4: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x2966f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x2966f8: 0x46024836  c.le.s      $f9, $f2
    ctx->pc = 0x2966f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[9], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2966fc: 0xe7a900a0  swc1        $f9, 0xA0($sp)
    ctx->pc = 0x2966fcu;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x296700: 0xe5070000  swc1        $f7, 0x0($t0)
    ctx->pc = 0x296700u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x296704: 0xe7a600b0  swc1        $f6, 0xB0($sp)
    ctx->pc = 0x296704u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x296708: 0xe7a400e0  swc1        $f4, 0xE0($sp)
    ctx->pc = 0x296708u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x29670c: 0xe4e50000  swc1        $f5, 0x0($a3)
    ctx->pc = 0x29670cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x296710: 0xe5830000  swc1        $f3, 0x0($t4)
    ctx->pc = 0x296710u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
    // 0x296714: 0xe7a20080  swc1        $f2, 0x80($sp)
    ctx->pc = 0x296714u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x296718: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x296718u;
    {
        const bool branch_taken_0x296718 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29671Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296718u;
        // 0x29671c: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296718) {
            ctx->pc = 0x296728u;
            goto label_296728;
        }
    }
    ctx->pc = 0x296720u;
    // 0x296720: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x296720u;
    {
        const bool branch_taken_0x296720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296720u;
        // 0x296724: 0xc4a10000  lwc1        $f1, 0x0($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296720) {
            ctx->pc = 0x296730u;
            goto label_296730;
        }
    }
    ctx->pc = 0x296728u;
label_296728:
    // 0x296728: 0x46001246  mov.s       $f9, $f2
    ctx->pc = 0x296728u;
    ctx->f[9] = FPU_MOV_S(ctx->f[2]);
    // 0x29672c: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x29672cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_296730:
    // 0x296730: 0xc5000000  lwc1        $f0, 0x0($t0)
    ctx->pc = 0x296730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x296734: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x296734u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296738: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x296738u;
    {
        const bool branch_taken_0x296738 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29673Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296738u;
        // 0x29673c: 0xe6490000  swc1        $f9, 0x0($s2) (Delay Slot)
        { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296738) {
            ctx->pc = 0x296748u;
            goto label_296748;
        }
    }
    ctx->pc = 0x296740u;
    // 0x296740: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x296740u;
    {
        const bool branch_taken_0x296740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296740u;
        // 0x296744: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x296740) {
            ctx->pc = 0x296750u;
            goto label_296750;
        }
    }
    ctx->pc = 0x296748u;
label_296748:
    // 0x296748: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x296748u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
    // 0x29674c: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x29674cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_296750:
    // 0x296750: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x296750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x296754: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
    ctx->pc = 0x296754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x296758: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x296758u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29675c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x29675Cu;
    {
        const bool branch_taken_0x29675c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29675c) {
            ctx->pc = 0x296760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29675Cu;
            // 0x296760: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x296764u;
            goto label_296764;
        }
    }
    ctx->pc = 0x296764u;
label_296764:
    // 0x296764: 0xe6410008  swc1        $f1, 0x8($s2)
    ctx->pc = 0x296764u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x296768: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x296768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29676c: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x29676cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x296770: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x296770u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296774: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x296774u;
    {
        const bool branch_taken_0x296774 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x296774) {
            ctx->pc = 0x296778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x296774u;
            // 0x296778: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29677Cu;
            goto label_29677c;
        }
    }
    ctx->pc = 0x29677Cu;
label_29677c:
    // 0x29677c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x29677Cu;
    {
        const bool branch_taken_0x29677c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29677Cu;
        // 0x296780: 0xe641000c  swc1        $f1, 0xC($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29677c) {
            ctx->pc = 0x2967B0u;
            goto label_2967b0;
        }
    }
    ctx->pc = 0x296784u;
label_296784:
    // 0x296784: 0xc7a00138  lwc1        $f0, 0x138($sp)
    ctx->pc = 0x296784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x296788: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x296788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x29678c: 0xe66a0000  swc1        $f10, 0x0($s3)
    ctx->pc = 0x29678cu;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x296790: 0xe6690004  swc1        $f9, 0x4($s3)
    ctx->pc = 0x296790u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x296794: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x296794u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x296798: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x296798u;
    {
        const bool branch_taken_0x296798 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x29679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296798u;
        // 0x29679c: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296798) {
            ctx->pc = 0x2967B0u;
            goto label_2967b0;
        }
    }
    ctx->pc = 0x2967A0u;
    // 0x2967a0: 0xe6440000  swc1        $f4, 0x0($s2)
    ctx->pc = 0x2967a0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2967a4: 0xe6420004  swc1        $f2, 0x4($s2)
    ctx->pc = 0x2967a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x2967a8: 0xe6430008  swc1        $f3, 0x8($s2)
    ctx->pc = 0x2967a8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x2967ac: 0xe641000c  swc1        $f1, 0xC($s2)
    ctx->pc = 0x2967acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
label_2967b0:
    // 0x2967b0: 0xc5410000  lwc1        $f1, 0x0($t2)
    ctx->pc = 0x2967b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2967b4: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2967b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2967b8: 0xc5200000  lwc1        $f0, 0x0($t1)
    ctx->pc = 0x2967b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2967bc: 0xc7a30110  lwc1        $f3, 0x110($sp)
    ctx->pc = 0x2967bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2967c0: 0xc7a20100  lwc1        $f2, 0x100($sp)
    ctx->pc = 0x2967c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2967c4: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x2967c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2967c8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2967c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2967cc: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x2967ccu;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x2967d0: 0x46022042  mul.s       $f1, $f4, $f2
    ctx->pc = 0x2967d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x2967d4: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x2967d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x2967d8: 0xe62100c0  swc1        $f1, 0xC0($s1)
    ctx->pc = 0x2967d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 192), bits); }
    // 0x2967dc: 0x12400033  beqz        $s2, . + 4 + (0x33 << 2)
    ctx->pc = 0x2967DCu;
    {
        const bool branch_taken_0x2967dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2967E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2967DCu;
        // 0x2967e0: 0xe62000c4  swc1        $f0, 0xC4($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 196), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2967dc) {
            ctx->pc = 0x2968ACu;
            goto label_2968ac;
        }
    }
    ctx->pc = 0x2967E4u;
    // 0x2967e4: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x2967e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2967e8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2967e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2967ec: 0x0  nop
    ctx->pc = 0x2967ecu;
    // NOP
    // 0x2967f0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2967f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2967f4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2967F4u;
    {
        const bool branch_taken_0x2967f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2967f4) {
            ctx->pc = 0x296800u;
            goto label_296800;
        }
    }
    ctx->pc = 0x2967FCu;
    // 0x2967fc: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2967fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_296800:
    // 0x296800: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x296800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x296804: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x296804u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x296808: 0x0  nop
    ctx->pc = 0x296808u;
    // NOP
    // 0x29680c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x29680cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296810: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x296810u;
    {
        const bool branch_taken_0x296810 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x296810) {
            ctx->pc = 0x29681Cu;
            goto label_29681c;
        }
    }
    ctx->pc = 0x296818u;
    // 0x296818: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x296818u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_29681c:
    // 0x29681c: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x29681cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x296820: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x296820u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x296824: 0x0  nop
    ctx->pc = 0x296824u;
    // NOP
    // 0x296828: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x296828u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29682c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x29682Cu;
    {
        const bool branch_taken_0x29682c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29682c) {
            ctx->pc = 0x296838u;
            goto label_296838;
        }
    }
    ctx->pc = 0x296834u;
    // 0x296834: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x296834u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
label_296838:
    // 0x296838: 0xc641000c  lwc1        $f1, 0xC($s2)
    ctx->pc = 0x296838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29683c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29683cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x296840: 0x0  nop
    ctx->pc = 0x296840u;
    // NOP
    // 0x296844: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x296844u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x296848: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x296848u;
    {
        const bool branch_taken_0x296848 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x296848) {
            ctx->pc = 0x296854u;
            goto label_296854;
        }
    }
    ctx->pc = 0x296850u;
    // 0x296850: 0xe640000c  swc1        $f0, 0xC($s2)
    ctx->pc = 0x296850u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
label_296854:
    // 0x296854: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x296854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x296858: 0x3c023e80  lui         $v0, 0x3E80
    ctx->pc = 0x296858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16000 << 16));
    // 0x29685c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x29685cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x296860: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x296860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296864: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x296864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296868: 0x460c0003  div.s       $f0, $f0, $f12
    ctx->pc = 0x296868u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
    // 0x29686c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x29686cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x296870: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x296870u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x296874: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x296874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x296878: 0x460d0003  div.s       $f0, $f0, $f13
    ctx->pc = 0x296878u;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[13]); }
    // 0x29687c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x29687cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x296880: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x296880u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x296884: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x296884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x296888: 0x460c0003  div.s       $f0, $f0, $f12
    ctx->pc = 0x296888u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
    // 0x29688c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x29688cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x296890: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x296890u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x296894: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x296894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x296898: 0x460d0003  div.s       $f0, $f0, $f13
    ctx->pc = 0x296898u;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[13]); }
    // 0x29689c: 0x0  nop
    ctx->pc = 0x29689cu;
    // NOP
    // 0x2968a0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2968a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2968a4: 0xc0a5a5c  jal         func_296970
    ctx->pc = 0x2968A4u;
    SET_GPR_U32(ctx, 31, 0x2968ACu);
    ctx->pc = 0x2968A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2968A4u;
    // 0x2968a8: 0xe640000c  swc1        $f0, 0xC($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x296970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296970u, 0x2968A4u, 0x2968ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2968ACu;
label_2968ac:
    // 0x2968ac: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2968acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2968b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2968b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2968b4: 0x24841c20  addiu       $a0, $a0, 0x1C20
    ctx->pc = 0x2968b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
    // 0x2968b8: 0xc0a53a4  jal         func_294E90
    ctx->pc = 0x2968B8u;
    SET_GPR_U32(ctx, 31, 0x2968C0u);
    ctx->pc = 0x2968BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2968B8u;
    // 0x2968bc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x294E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294E90u, 0x2968B8u, 0x2968C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2968C0u;
label_2968c0:
    // 0x2968c0: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2968c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2968c4: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x2968c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2968c8: 0x24a51c50  addiu       $a1, $a1, 0x1C50
    ctx->pc = 0x2968c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7248));
    // 0x2968cc: 0xda640000  lqc2        $vf4, 0x0($s3)
    ctx->pc = 0x2968ccu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2968d0: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->pc = 0x2968d0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
    // 0x2968d4: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x2968d4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2968d8: 0xf8c60000  sqc2        $vf6, 0x0($a2)
    ctx->pc = 0x2968d8u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2968dc: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x2968dcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2968e0: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x2968e0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2968e4: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x2968e4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2968e8: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x2968e8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2968ec: 0x4a0503bd  .word       0x4A0503BD                   # vsqrt       $Q, $vf5x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x2968ecu;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = sqrtf(std::max(0.0f, ft)); }
    // 0x2968f0: 0x4a0003bf  vwaitq
    ctx->pc = 0x2968f0u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x2968f4: 0x4b000160  vaddq.x     $vf5, $vf0, $Q
    ctx->pc = 0x2968f4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2968f8: 0x48272800  qmfc2.ni    $a3, $vf5
    ctx->pc = 0x2968f8u;
    SET_GPR_VEC(ctx, 7, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x2968fc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2968fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x296900: 0xc4601c5c  lwc1        $f0, 0x1C5C($v1)
    ctx->pc = 0x296900u;
    { uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x296904: 0x27a400fc  addiu       $a0, $sp, 0xFC
    ctx->pc = 0x296904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x296908: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x296908u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29690c: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x29690cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
    // 0x296910: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x296910u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x296914: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x296914u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x296918: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x296918u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x29691c: 0x0  nop
    ctx->pc = 0x29691cu;
    // NOP
    // 0x296920: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x296920u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x296924: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x296924u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x296928: 0xf8c60000  sqc2        $vf6, 0x0($a2)
    ctx->pc = 0x296928u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x29692c: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x29692cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x296930: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->pc = 0x296930u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x296934: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x296934u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x296938: 0xfa660000  sqc2        $vf6, 0x0($s3)
    ctx->pc = 0x296938u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x29693c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x29693cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x296940: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x296940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x296944: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x296944u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x296948: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x296948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x29694c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x29694cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x296950: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x296950u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x296954: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x296954u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x296958: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x296958u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29695c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x29695cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x296960: 0x3e00008  jr          $ra
    ctx->pc = 0x296960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x296964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296960u;
        // 0x296964: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x296960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x296968u;
    // 0x296968: 0x0  nop
    ctx->pc = 0x296968u;
    // NOP
    // 0x29696c: 0x0  nop
    ctx->pc = 0x29696cu;
    // NOP
    ctx->pc = 0x296970u;
}
