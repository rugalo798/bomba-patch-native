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

// Function: sub_00279C20
// Address: 0x279c20 - 0x27baa0
void sub_00279C20_0x279c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00279C20_0x279c20");
#endif

    switch (ctx->pc) {
        case 0x279ca4u: goto label_279ca4;
        case 0x279d28u: goto label_279d28;
        case 0x279d64u: goto label_279d64;
        case 0x279dc4u: goto label_279dc4;
        case 0x279e1cu: goto label_279e1c;
        case 0x279e78u: goto label_279e78;
        case 0x279eb0u: goto label_279eb0;
        case 0x279f00u: goto label_279f00;
        case 0x279f10u: goto label_279f10;
        case 0x279f54u: goto label_279f54;
        case 0x279f60u: goto label_279f60;
        case 0x279fd8u: goto label_279fd8;
        case 0x27a000u: goto label_27a000;
        case 0x27a05cu: goto label_27a05c;
        case 0x27a0a4u: goto label_27a0a4;
        case 0x27a0d4u: goto label_27a0d4;
        case 0x27a124u: goto label_27a124;
        case 0x27a174u: goto label_27a174;
        case 0x27a17cu: goto label_27a17c;
        case 0x27a1c8u: goto label_27a1c8;
        case 0x27a1f4u: goto label_27a1f4;
        case 0x27a270u: goto label_27a270;
        case 0x27a298u: goto label_27a298;
        case 0x27a2a8u: goto label_27a2a8;
        case 0x27a2d0u: goto label_27a2d0;
        case 0x27a2e0u: goto label_27a2e0;
        case 0x27a36cu: goto label_27a36c;
        case 0x27a3c4u: goto label_27a3c4;
        case 0x27a414u: goto label_27a414;
        case 0x27a44cu: goto label_27a44c;
        case 0x27a4a8u: goto label_27a4a8;
        case 0x27a4b8u: goto label_27a4b8;
        case 0x27a540u: goto label_27a540;
        case 0x27a58cu: goto label_27a58c;
        case 0x27a6c0u: goto label_27a6c0;
        case 0x27a774u: goto label_27a774;
        case 0x27a7c4u: goto label_27a7c4;
        case 0x27a870u: goto label_27a870;
        case 0x27a944u: goto label_27a944;
        case 0x27a9ecu: goto label_27a9ec;
        case 0x27aa68u: goto label_27aa68;
        case 0x27ab00u: goto label_27ab00;
        case 0x27ab4cu: goto label_27ab4c;
        case 0x27abc8u: goto label_27abc8;
        case 0x27abfcu: goto label_27abfc;
        case 0x27ac4cu: goto label_27ac4c;
        case 0x27ac9cu: goto label_27ac9c;
        case 0x27ad08u: goto label_27ad08;
        case 0x27ad98u: goto label_27ad98;
        case 0x27ada4u: goto label_27ada4;
        case 0x27ae3cu: goto label_27ae3c;
        case 0x27ae84u: goto label_27ae84;
        case 0x27af74u: goto label_27af74;
        case 0x27afacu: goto label_27afac;
        case 0x27aff4u: goto label_27aff4;
        case 0x27b060u: goto label_27b060;
        case 0x27b078u: goto label_27b078;
        case 0x27b0acu: goto label_27b0ac;
        case 0x27b138u: goto label_27b138;
        case 0x27b190u: goto label_27b190;
        case 0x27b1e0u: goto label_27b1e0;
        case 0x27b218u: goto label_27b218;
        case 0x27b278u: goto label_27b278;
        case 0x27b288u: goto label_27b288;
        case 0x27b2b0u: goto label_27b2b0;
        case 0x27b2d0u: goto label_27b2d0;
        case 0x27b2e8u: goto label_27b2e8;
        case 0x27b338u: goto label_27b338;
        case 0x27b43cu: goto label_27b43c;
        case 0x27b60cu: goto label_27b60c;
        case 0x27b640u: goto label_27b640;
        case 0x27b6ccu: goto label_27b6cc;
        case 0x27b748u: goto label_27b748;
        case 0x27b750u: goto label_27b750;
        case 0x27b774u: goto label_27b774;
        case 0x27b784u: goto label_27b784;
        case 0x27b78cu: goto label_27b78c;
        case 0x27b794u: goto label_27b794;
        case 0x27b79cu: goto label_27b79c;
        case 0x27b7b4u: goto label_27b7b4;
        case 0x27b7bcu: goto label_27b7bc;
        case 0x27b7c4u: goto label_27b7c4;
        case 0x27b7ccu: goto label_27b7cc;
        case 0x27b7d4u: goto label_27b7d4;
        case 0x27b7e0u: goto label_27b7e0;
        case 0x27b7f8u: goto label_27b7f8;
        case 0x27b870u: goto label_27b870;
        case 0x27b87cu: goto label_27b87c;
        case 0x27b884u: goto label_27b884;
        case 0x27b88cu: goto label_27b88c;
        case 0x27b894u: goto label_27b894;
        case 0x27b930u: goto label_27b930;
        case 0x27b988u: goto label_27b988;
        case 0x27b9d8u: goto label_27b9d8;
        case 0x27ba10u: goto label_27ba10;
        case 0x27ba60u: goto label_27ba60;
        case 0x27ba70u: goto label_27ba70;
        default: break;
    }

    ctx->pc = 0x279c20u;

label_279c20:
    // 0x279c20: 0x27bdfdf0  addiu       $sp, $sp, -0x210
    ctx->pc = 0x279c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966768));
    // 0x279c24: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x279c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x279c28: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x279c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x279c2c: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x279c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x279c30: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x279c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x279c34: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x279c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x279c38: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x279c38u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279c3c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x279c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x279c40: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x279c40u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279c44: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x279c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x279c48: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x279c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x279c4c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x279c4cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279c50: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x279c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x279c54: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x279c54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279c58: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x279c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x279c5c: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x279c5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279c60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x279c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x279c64: 0x160882d  daddu       $s1, $t3, $zero
    ctx->pc = 0x279c64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279c68: 0xe7bb001c  swc1        $f27, 0x1C($sp)
    ctx->pc = 0x279c68u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x279c6c: 0xafa400dc  sw          $a0, 0xDC($sp)
    ctx->pc = 0x279c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 4));
    // 0x279c70: 0xe7ba0018  swc1        $f26, 0x18($sp)
    ctx->pc = 0x279c70u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x279c74: 0x8fb00210  lw          $s0, 0x210($sp)
    ctx->pc = 0x279c74u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x279c78: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x279c78u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x279c7c: 0x8fbe0218  lw          $fp, 0x218($sp)
    ctx->pc = 0x279c7cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
    // 0x279c80: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x279c80u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x279c84: 0x27a40200  addiu       $a0, $sp, 0x200
    ctx->pc = 0x279c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x279c88: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x279c88u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x279c8c: 0xafa500d8  sw          $a1, 0xD8($sp)
    ctx->pc = 0x279c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 5));
    // 0x279c90: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x279c90u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x279c94: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x279c94u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x279c98: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x279c98u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x279c9c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x279C9Cu;
    {
        const bool branch_taken_0x279c9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x279CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279C9Cu;
        // 0x279ca0: 0x460065c6  mov.s       $f23, $f12 (Delay Slot)
        ctx->f[23] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x279c9c) {
            ctx->pc = 0x279CC0u;
            goto label_279cc0;
        }
    }
    ctx->pc = 0x279CA4u;
label_279ca4:
    // 0x279ca4: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x279ca4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x279ca8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x279ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x279cac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x279cacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x279cb0: 0x0  nop
    ctx->pc = 0x279cb0u;
    // NOP
    // 0x279cb4: 0x0  nop
    ctx->pc = 0x279cb4u;
    // NOP
    // 0x279cb8: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x279CB8u;
    {
        const bool branch_taken_0x279cb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x279cb8) {
            ctx->pc = 0x279CA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_279ca4;
        }
    }
    ctx->pc = 0x279CC0u;
label_279cc0:
    // 0x279cc0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x279cc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x279cc4: 0x0  nop
    ctx->pc = 0x279cc4u;
    // NOP
    // 0x279cc8: 0x46170032  c.eq.s      $f0, $f23
    ctx->pc = 0x279cc8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x279ccc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x279CCCu;
    {
        const bool branch_taken_0x279ccc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x279ccc) {
            ctx->pc = 0x279CDCu;
            goto label_279cdc;
        }
    }
    ctx->pc = 0x279CD4u;
    // 0x279cd4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x279cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x279cd8: 0x4483b800  mtc1        $v1, $f23
    ctx->pc = 0x279cd8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_279cdc:
    // 0x279cdc: 0x8fa300d8  lw          $v1, 0xD8($sp)
    ctx->pc = 0x279cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x279ce0: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x279ce0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x279ce4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x279ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x279ce8: 0x10830478  beq         $a0, $v1, . + 4 + (0x478 << 2)
    ctx->pc = 0x279CE8u;
    {
        const bool branch_taken_0x279ce8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x279ce8) {
            ctx->pc = 0x27AECCu;
            goto label_27aecc;
        }
    }
    ctx->pc = 0x279CF0u;
    // 0x279cf0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x279cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x279cf4: 0x10830382  beq         $a0, $v1, . + 4 + (0x382 << 2)
    ctx->pc = 0x279CF4u;
    {
        const bool branch_taken_0x279cf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x279cf4) {
            ctx->pc = 0x27AB00u;
            goto label_27ab00;
        }
    }
    ctx->pc = 0x279CFCu;
    // 0x279cfc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x279cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x279d00: 0x50830097  beql        $a0, $v1, . + 4 + (0x97 << 2)
    ctx->pc = 0x279D00u;
    {
        const bool branch_taken_0x279d00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x279d00) {
            ctx->pc = 0x279D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x279D00u;
            // 0x279d04: 0x97c30000  lhu         $v1, 0x0($fp) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x279F60u;
            goto label_279f60;
        }
    }
    ctx->pc = 0x279D08u;
    // 0x279d08: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x279d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x279d0c: 0x50830006  beql        $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x279D0Cu;
    {
        const bool branch_taken_0x279d0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x279d0c) {
            ctx->pc = 0x279D10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x279D0Cu;
            // 0x279d10: 0x8fa300dc  lw          $v1, 0xDC($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x279D28u;
            goto label_279d28;
        }
    }
    ctx->pc = 0x279D14u;
    // 0x279d14: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x279d14u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x279d18: 0x3c03c1e0  lui         $v1, 0xC1E0
    ctx->pc = 0x279d18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49632 << 16));
    // 0x279d1c: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x279d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x279d20: 0x100005e2  b           . + 4 + (0x5E2 << 2)
    ctx->pc = 0x279D20u;
    {
        const bool branch_taken_0x279d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279D20u;
        // 0x279d24: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279d20) {
            ctx->pc = 0x27B4ACu;
            goto label_27b4ac;
        }
    }
    ctx->pc = 0x279D28u;
label_279d28:
    // 0x279d28: 0x14600079  bnez        $v1, . + 4 + (0x79 << 2)
    ctx->pc = 0x279D28u;
    {
        const bool branch_taken_0x279d28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x279d28) {
            ctx->pc = 0x279F10u;
            goto label_279f10;
        }
    }
    ctx->pc = 0x279D30u;
    // 0x279d30: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x279d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x279d34: 0x8c830080  lw          $v1, 0x80($a0)
    ctx->pc = 0x279d34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x279d38: 0x10600075  beqz        $v1, . + 4 + (0x75 << 2)
    ctx->pc = 0x279D38u;
    {
        const bool branch_taken_0x279d38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x279d38) {
            ctx->pc = 0x279F10u;
            goto label_279f10;
        }
    }
    ctx->pc = 0x279D40u;
    // 0x279d40: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x279d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x279d44: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x279d44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x279d48: 0x31823  negu        $v1, $v1
    ctx->pc = 0x279d48u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x279d4c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x279d4cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x279d50: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x279D50u;
    {
        const bool branch_taken_0x279d50 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x279D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279D50u;
        // 0x279d54: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x279d50) {
            ctx->pc = 0x279D64u;
            goto label_279d64;
        }
    }
    ctx->pc = 0x279D58u;
    // 0x279d58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x279d58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x279d5c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x279D5Cu;
    {
        const bool branch_taken_0x279d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279D5Cu;
        // 0x279d60: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x279d5c) {
            ctx->pc = 0x279D80u;
            goto label_279d80;
        }
    }
    ctx->pc = 0x279D64u;
label_279d64:
    // 0x279d64: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x279d64u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x279d68: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x279d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x279d6c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x279d6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x279d70: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x279d70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x279d74: 0x0  nop
    ctx->pc = 0x279d74u;
    // NOP
    // 0x279d78: 0x46800560  cvt.s.w     $f21, $f0
    ctx->pc = 0x279d78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x279d7c: 0x4615ad40  add.s       $f21, $f21, $f21
    ctx->pc = 0x279d7cu;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[21]);
label_279d80:
    // 0x279d80: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x279d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x279d84: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x279d84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x279d88: 0xc443e280  lwc1        $f3, -0x1D80($v0)
    ctx->pc = 0x279d88u;
    { uint32_t bits = FAST_READ32(0x38E280u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x279d8c: 0x4480c800  mtc1        $zero, $f25
    ctx->pc = 0x279d8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x279d90: 0x0  nop
    ctx->pc = 0x279d90u;
    // NOP
    // 0x279d94: 0x4600cb06  mov.s       $f12, $f25
    ctx->pc = 0x279d94u;
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    // 0x279d98: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x279d98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x279d9c: 0xc442e284  lwc1        $f2, -0x1D7C($v0)
    ctx->pc = 0x279d9cu;
    { uint32_t bits = FAST_READ32(0x38E284u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x279da0: 0xe7a301f0  swc1        $f3, 0x1F0($sp)
    ctx->pc = 0x279da0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 496), bits); }
    // 0x279da4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x279da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x279da8: 0xc441e288  lwc1        $f1, -0x1D78($v0)
    ctx->pc = 0x279da8u;
    { uint32_t bits = FAST_READ32(0x38E288u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x279dac: 0xe7a201f4  swc1        $f2, 0x1F4($sp)
    ctx->pc = 0x279dacu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 500), bits); }
    // 0x279db0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x279db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x279db4: 0xc440e28c  lwc1        $f0, -0x1D74($v0)
    ctx->pc = 0x279db4u;
    { uint32_t bits = FAST_READ32(0x38E28Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x279db8: 0xe7a101f8  swc1        $f1, 0x1F8($sp)
    ctx->pc = 0x279db8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 504), bits); }
    // 0x279dbc: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x279DBCu;
    SET_GPR_U32(ctx, 31, 0x279DC4u);
    ctx->pc = 0x279DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279DBCu;
    // 0x279dc0: 0xe7a001fc  swc1        $f0, 0x1FC($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 508), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x279DBCu, 0x279DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279DC4u;
label_279dc4:
    // 0x279dc4: 0x4600ce41  sub.s       $f25, $f25, $f0
    ctx->pc = 0x279dc4u;
    ctx->f[25] = FPU_SUB_S(ctx->f[25], ctx->f[0]);
    // 0x279dc8: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x279dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x279dcc: 0x4482c000  mtc1        $v0, $f24
    ctx->pc = 0x279dccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x279dd0: 0x0  nop
    ctx->pc = 0x279dd0u;
    // NOP
    // 0x279dd4: 0x4618c836  c.le.s      $f25, $f24
    ctx->pc = 0x279dd4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[25], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x279dd8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x279DD8u;
    {
        const bool branch_taken_0x279dd8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x279dd8) {
            ctx->pc = 0x279DF0u;
            goto label_279df0;
        }
    }
    ctx->pc = 0x279DE0u;
    // 0x279de0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x279de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x279de4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x279de4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x279de8: 0x0  nop
    ctx->pc = 0x279de8u;
    // NOP
    // 0x279dec: 0x4600ce41  sub.s       $f25, $f25, $f0
    ctx->pc = 0x279decu;
    ctx->f[25] = FPU_SUB_S(ctx->f[25], ctx->f[0]);
label_279df0:
    // 0x279df0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x279df0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x279df4: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x279df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x279df8: 0x4483b800  mtc1        $v1, $f23
    ctx->pc = 0x279df8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x279dfc: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x279dfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x279e00: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x279e00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x279e04: 0x27a401a0  addiu       $a0, $sp, 0x1A0
    ctx->pc = 0x279e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x279e08: 0x4619b802  mul.s       $f0, $f23, $f25
    ctx->pc = 0x279e08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[23], ctx->f[25]);
    // 0x279e0c: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x279e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x279e10: 0x4482b000  mtc1        $v0, $f22
    ctx->pc = 0x279e10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x279e14: 0xc040ffe  jal         func_103FF8
    ctx->pc = 0x279E14u;
    SET_GPR_U32(ctx, 31, 0x279E1Cu);
    ctx->pc = 0x279E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279E14u;
    // 0x279e18: 0x4600b302  mul.s       $f12, $f22, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103FF8u, 0x279E14u, 0x279E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279E1Cu;
label_279e1c:
    // 0x279e1c: 0x27a301f0  addiu       $v1, $sp, 0x1F0
    ctx->pc = 0x279e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x279e20: 0x27a201a0  addiu       $v0, $sp, 0x1A0
    ctx->pc = 0x279e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x279e24: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x279e24u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x279e28: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x279e28u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x279e2c: 0xd8450010  lqc2        $vf5, 0x10($v0)
    ctx->pc = 0x279e2cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x279e30: 0xd8460020  lqc2        $vf6, 0x20($v0)
    ctx->pc = 0x279e30u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x279e34: 0xd8470030  lqc2        $vf7, 0x30($v0)
    ctx->pc = 0x279e34u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x279e38: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x279e38u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x279e3c: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x279e3cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x279e40: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x279e40u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x279e44: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x279e44u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x279e48: 0xf8680000  sqc2        $vf8, 0x0($v1)
    ctx->pc = 0x279e48u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x279e4c: 0x3c023e22  lui         $v0, 0x3E22
    ctx->pc = 0x279e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15906 << 16));
    // 0x279e50: 0x3443f983  ori         $v1, $v0, 0xF983
    ctx->pc = 0x279e50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63875);
    // 0x279e54: 0x3c02b8c9  lui         $v0, 0xB8C9
    ctx->pc = 0x279e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)47305 << 16));
    // 0x279e58: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x279e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x279e5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x279e5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x279e60: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x279e60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x279e64: 0x0  nop
    ctx->pc = 0x279e64u;
    // NOP
    // 0x279e68: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x279e68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x279e6c: 0x46000d42  mul.s       $f21, $f1, $f0
    ctx->pc = 0x279e6cu;
    ctx->f[21] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x279e70: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x279E70u;
    SET_GPR_U32(ctx, 31, 0x279E78u);
    ctx->pc = 0x279E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279E70u;
    // 0x279e74: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x279E70u, 0x279E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279E78u;
label_279e78:
    // 0x279e78: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x279e78u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x279e7c: 0x4618a836  c.le.s      $f21, $f24
    ctx->pc = 0x279e7cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x279e80: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x279E80u;
    {
        const bool branch_taken_0x279e80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x279e80) {
            ctx->pc = 0x279E98u;
            goto label_279e98;
        }
    }
    ctx->pc = 0x279E88u;
    // 0x279e88: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x279e88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x279e8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x279e8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x279e90: 0x0  nop
    ctx->pc = 0x279e90u;
    // NOP
    // 0x279e94: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x279e94u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
label_279e98:
    // 0x279e98: 0x4615b802  mul.s       $f0, $f23, $f21
    ctx->pc = 0x279e98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[23], ctx->f[21]);
    // 0x279e9c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x279e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x279ea0: 0x27a401a0  addiu       $a0, $sp, 0x1A0
    ctx->pc = 0x279ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x279ea4: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x279ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x279ea8: 0xc041028  jal         func_1040A0
    ctx->pc = 0x279EA8u;
    SET_GPR_U32(ctx, 31, 0x279EB0u);
    ctx->pc = 0x279EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279EA8u;
    // 0x279eac: 0x4600b302  mul.s       $f12, $f22, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x279EA8u, 0x279EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279EB0u;
label_279eb0:
    // 0x279eb0: 0x27a501f0  addiu       $a1, $sp, 0x1F0
    ctx->pc = 0x279eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x279eb4: 0x27a201a0  addiu       $v0, $sp, 0x1A0
    ctx->pc = 0x279eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x279eb8: 0xd8a80000  lqc2        $vf8, 0x0($a1)
    ctx->pc = 0x279eb8u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x279ebc: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x279ebcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x279ec0: 0xd8450010  lqc2        $vf5, 0x10($v0)
    ctx->pc = 0x279ec0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x279ec4: 0xd8460020  lqc2        $vf6, 0x20($v0)
    ctx->pc = 0x279ec4u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x279ec8: 0xd8470030  lqc2        $vf7, 0x30($v0)
    ctx->pc = 0x279ec8u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x279ecc: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x279eccu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x279ed0: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x279ed0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x279ed4: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x279ed4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x279ed8: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x279ed8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x279edc: 0xf8a80000  sqc2        $vf8, 0x0($a1)
    ctx->pc = 0x279edcu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x279ee0: 0x3c024620  lui         $v0, 0x4620
    ctx->pc = 0x279ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17952 << 16));
    // 0x279ee4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x279ee4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x279ee8: 0x27a401e0  addiu       $a0, $sp, 0x1E0
    ctx->pc = 0x279ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x279eec: 0x4600a303  div.s       $f12, $f20, $f0
    ctx->pc = 0x279eecu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x279ef0: 0x0  nop
    ctx->pc = 0x279ef0u;
    // NOP
    // 0x279ef4: 0x0  nop
    ctx->pc = 0x279ef4u;
    // NOP
    // 0x279ef8: 0xc049c04  jal         func_127010
    ctx->pc = 0x279EF8u;
    SET_GPR_U32(ctx, 31, 0x279F00u);
    ctx->pc = 0x127010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127010u, 0x279EF8u, 0x279F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279F00u;
label_279f00:
    // 0x279f00: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x279f00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x279f04: 0x27a501e0  addiu       $a1, $sp, 0x1E0
    ctx->pc = 0x279f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x279f08: 0xc049d28  jal         func_1274A0
    ctx->pc = 0x279F08u;
    SET_GPR_U32(ctx, 31, 0x279F10u);
    ctx->pc = 0x279F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279F08u;
    // 0x279f0c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1274A0u, 0x279F08u, 0x279F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279F10u;
label_279f10:
    // 0x279f10: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x279f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x279f14: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x279f14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x279f18: 0x0  nop
    ctx->pc = 0x279f18u;
    // NOP
    // 0x279f1c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x279f1cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x279f20: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x279F20u;
    {
        const bool branch_taken_0x279f20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x279f20) {
            ctx->pc = 0x279F44u;
            goto label_279f44;
        }
    }
    ctx->pc = 0x279F28u;
    // 0x279f28: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x279f28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x279f2c: 0x3c03c210  lui         $v1, 0xC210
    ctx->pc = 0x279f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49680 << 16));
    // 0x279f30: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x279f30u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x279f34: 0x0  nop
    ctx->pc = 0x279f34u;
    // NOP
    // 0x279f38: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x279f38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x279f3c: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x279F3Cu;
    {
        const bool branch_taken_0x279f3c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x279f3c) {
            ctx->pc = 0x279F40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x279F3Cu;
            // 0x279f40: 0x8fa300d8  lw          $v1, 0xD8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x279F54u;
            goto label_279f54;
        }
    }
    ctx->pc = 0x279F44u;
label_279f44:
    // 0x279f44: 0x8fa300d8  lw          $v1, 0xD8($sp)
    ctx->pc = 0x279f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x279f48: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x279f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x279f4c: 0x10000557  b           . + 4 + (0x557 << 2)
    ctx->pc = 0x279F4Cu;
    {
        const bool branch_taken_0x279f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279F4Cu;
        // 0x279f50: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279f4c) {
            ctx->pc = 0x27B4ACu;
            goto label_27b4ac;
        }
    }
    ctx->pc = 0x279F54u;
label_279f54:
    // 0x279f54: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x279f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x279f58: 0x10000554  b           . + 4 + (0x554 << 2)
    ctx->pc = 0x279F58u;
    {
        const bool branch_taken_0x279f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279F58u;
        // 0x279f5c: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279f58) {
            ctx->pc = 0x27B4ACu;
            goto label_27b4ac;
        }
    }
    ctx->pc = 0x279F60u;
label_279f60:
    // 0x279f60: 0x10600047  beqz        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x279F60u;
    {
        const bool branch_taken_0x279f60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x279f60) {
            ctx->pc = 0x27A080u;
            goto label_27a080;
        }
    }
    ctx->pc = 0x279F68u;
    // 0x279f68: 0x8fa20220  lw          $v0, 0x220($sp)
    ctx->pc = 0x279f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x279f6c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x279f6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x279f70: 0x50400023  beql        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x279F70u;
    {
        const bool branch_taken_0x279f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x279f70) {
            ctx->pc = 0x279F74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x279F70u;
            // 0x279f74: 0xc6820000  lwc1        $f2, 0x0($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x27A000u;
            goto label_27a000;
        }
    }
    ctx->pc = 0x279F78u;
    // 0x279f78: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x279f78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x279f7c: 0x3c024500  lui         $v0, 0x4500
    ctx->pc = 0x279f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
    // 0x279f80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x279f80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x279f84: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x279f84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x279f88: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x279f88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x279f8c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x279f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x279f90: 0x31b00  sll         $v1, $v1, 12
    ctx->pc = 0x279f90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
    // 0x279f94: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x279f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x279f98: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x279f98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x279f9c: 0x461700c2  mul.s       $f3, $f0, $f23
    ctx->pc = 0x279f9cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[23]);
    // 0x279fa0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x279fa0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x279fa4: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x279fa4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x279fa8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x279fa8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x279fac: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x279facu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x279fb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x279fb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x279fb4: 0x0  nop
    ctx->pc = 0x279fb4u;
    // NOP
    // 0x279fb8: 0x0  nop
    ctx->pc = 0x279fb8u;
    // NOP
    // 0x279fbc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x279fbcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x279fc0: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x279FC0u;
    {
        const bool branch_taken_0x279fc0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x279fc0) {
            ctx->pc = 0x279FC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x279FC0u;
            // 0x279fc4: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x279FD8u;
            goto label_279fd8;
        }
    }
    ctx->pc = 0x279FC8u;
    // 0x279fc8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x279fc8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x279fcc: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x279fccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x279fd0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x279FD0u;
    {
        const bool branch_taken_0x279fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279FD0u;
        // 0x279fd4: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x279fd0) {
            ctx->pc = 0x279FF0u;
            goto label_279ff0;
        }
    }
    ctx->pc = 0x279FD8u;
label_279fd8:
    // 0x279fd8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x279fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x279fdc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x279fdcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x279fe0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x279fe0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x279fe4: 0x0  nop
    ctx->pc = 0x279fe4u;
    // NOP
    // 0x279fe8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x279fe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x279fec: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x279fecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_279ff0:
    // 0x279ff0: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x279ff0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x279ff4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x279ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x279ff8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x279FF8u;
    {
        const bool branch_taken_0x279ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279FF8u;
        // 0x279ffc: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279ff8) {
            ctx->pc = 0x27A080u;
            goto label_27a080;
        }
    }
    ctx->pc = 0x27A000u;
label_27a000:
    // 0x27a000: 0x3c024500  lui         $v0, 0x4500
    ctx->pc = 0x27a000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
    // 0x27a004: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27a004u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27a008: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x27a008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x27a00c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x27a00cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x27a010: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x27a010u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27a014: 0x31b00  sll         $v1, $v1, 12
    ctx->pc = 0x27a014u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
    // 0x27a018: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x27a018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x27a01c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x27a01cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x27a020: 0x461700c2  mul.s       $f3, $f0, $f23
    ctx->pc = 0x27a020u;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[23]);
    // 0x27a024: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x27a024u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27a028: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x27a028u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x27a02c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x27a02cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x27a030: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x27a030u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x27a034: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27a034u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27a038: 0x0  nop
    ctx->pc = 0x27a038u;
    // NOP
    // 0x27a03c: 0x0  nop
    ctx->pc = 0x27a03cu;
    // NOP
    // 0x27a040: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x27a040u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27a044: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x27A044u;
    {
        const bool branch_taken_0x27a044 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x27a044) {
            ctx->pc = 0x27A048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27A044u;
            // 0x27a048: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x27A05Cu;
            goto label_27a05c;
        }
    }
    ctx->pc = 0x27A04Cu;
    // 0x27a04c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x27a04cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x27a050: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x27a050u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x27a054: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x27A054u;
    {
        const bool branch_taken_0x27a054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A054u;
        // 0x27a058: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a054) {
            ctx->pc = 0x27A074u;
            goto label_27a074;
        }
    }
    ctx->pc = 0x27A05Cu;
label_27a05c:
    // 0x27a05c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x27a05cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x27a060: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x27a060u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x27a064: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x27a064u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x27a068: 0x0  nop
    ctx->pc = 0x27a068u;
    // NOP
    // 0x27a06c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x27a06cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x27a070: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x27a070u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_27a074:
    // 0x27a074: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x27a074u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x27a078: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x27a078u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27a07c: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x27a07cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
label_27a080:
    // 0x27a080: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x27a080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x27a084: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x27A084u;
    {
        const bool branch_taken_0x27a084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27a084) {
            ctx->pc = 0x27A0C0u;
            goto label_27a0c0;
        }
    }
    ctx->pc = 0x27A08Cu;
    // 0x27a08c: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x27a08cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x27a090: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27A090u;
    {
        const bool branch_taken_0x27a090 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x27a090) {
            ctx->pc = 0x27A094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27A090u;
            // 0x27a094: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27A0A4u;
            goto label_27a0a4;
        }
    }
    ctx->pc = 0x27A098u;
    // 0x27a098: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27a098u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27a09c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x27A09Cu;
    {
        const bool branch_taken_0x27a09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A09Cu;
        // 0x27a0a0: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a09c) {
            ctx->pc = 0x27A0BCu;
            goto label_27a0bc;
        }
    }
    ctx->pc = 0x27A0A4u;
label_27a0a4:
    // 0x27a0a4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x27a0a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x27a0a8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x27a0a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x27a0ac: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x27a0acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27a0b0: 0x0  nop
    ctx->pc = 0x27a0b0u;
    // NOP
    // 0x27a0b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x27a0b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x27a0b8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x27a0b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_27a0bc:
    // 0x27a0bc: 0xe7a00204  swc1        $f0, 0x204($sp)
    ctx->pc = 0x27a0bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 516), bits); }
label_27a0c0:
    // 0x27a0c0: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x27a0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x27a0c4: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x27a0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27a0c8: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x27a0c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x27a0cc: 0xc2e1a6c  jal         func_B869B0
    ctx->pc = 0x27A0CCu;
    SET_GPR_U32(ctx, 31, 0x27A0D4u);
    ctx->pc = 0x27A0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A0CCu;
    // 0x27a0d0: 0x96240000  lhu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869B0u, 0x27A0CCu, 0x27A0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A0D4u;
label_27a0d4:
    // 0x27a0d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27a0d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27a0d8: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x27a0d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x27a0dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x27a0dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x27a0e0: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x27a0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x27a0e4: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x27a0e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x27a0e8: 0x0  nop
    ctx->pc = 0x27a0e8u;
    // NOP
    // 0x27a0ec: 0x46030043  div.s       $f1, $f0, $f3
    ctx->pc = 0x27a0ecu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x27a0f0: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x27a0f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27a0f4: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x27a0f4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x27a0f8: 0x4601b81c  madd.s      $f0, $f23, $f1
    ctx->pc = 0x27a0f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[1]));
    // 0x27a0fc: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x27a0fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x27a100: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x27a100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x27a104: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x27a104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27a108: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x27a108u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x27a10c: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x27a10cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x27a110: 0x4617081c  madd.s      $f0, $f1, $f23
    ctx->pc = 0x27a110u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[23]));
    // 0x27a114: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x27a114u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x27a118: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x27a118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27a11c: 0xc2e1a78  jal         func_B869E0
    ctx->pc = 0x27A11Cu;
    SET_GPR_U32(ctx, 31, 0x27A124u);
    ctx->pc = 0x27A120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A11Cu;
    // 0x27a120: 0x96240000  lhu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869E0u, 0x27A11Cu, 0x27A124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A124u;
label_27a124:
    // 0x27a124: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x27a124u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27a128: 0xc6e20000  lwc1        $f2, 0x0($s7)
    ctx->pc = 0x27a128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x27a12c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x27a12cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x27a130: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x27a130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x27a134: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27a134u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27a138: 0x0  nop
    ctx->pc = 0x27a138u;
    // NOP
    // 0x27a13c: 0x460008c3  div.s       $f3, $f1, $f0
    ctx->pc = 0x27a13cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x27a140: 0x3c02c280  lui         $v0, 0xC280
    ctx->pc = 0x27a140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49792 << 16));
    // 0x27a144: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x27a144u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27a148: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27a148u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27a14c: 0x0  nop
    ctx->pc = 0x27a14cu;
    // NOP
    // 0x27a150: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x27a150u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x27a154: 0x4603b85c  madd.s      $f1, $f23, $f3
    ctx->pc = 0x27a154u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[3]));
    // 0x27a158: 0xe6e10000  swc1        $f1, 0x0($s7)
    ctx->pc = 0x27a158u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x27a15c: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x27a15cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x27a160: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x27a160u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27a164: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x27A164u;
    {
        const bool branch_taken_0x27a164 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x27a164) {
            ctx->pc = 0x27A214u;
            goto label_27a214;
        }
    }
    ctx->pc = 0x27A16Cu;
    // 0x27a16c: 0xc0a2798  jal         func_289E60
    ctx->pc = 0x27A16Cu;
    SET_GPR_U32(ctx, 31, 0x27A174u);
    ctx->pc = 0x289E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289E60u, 0x27A16Cu, 0x27A174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A174u;
label_27a174:
    // 0x27a174: 0xc0a27f4  jal         func_289FD0
    ctx->pc = 0x27A174u;
    SET_GPR_U32(ctx, 31, 0x27A17Cu);
    ctx->pc = 0x27A178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A174u;
    // 0x27a178: 0x3055ffff  andi        $s5, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x289FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289FD0u, 0x27A174u, 0x27A17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A17Cu;
label_27a17c:
    // 0x27a17c: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x27a17cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
    // 0x27a180: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27a180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27a184: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x27a184u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27a188: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x27a188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a18c: 0x904315e4  lbu         $v1, 0x15E4($v0)
    ctx->pc = 0x27a18cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x27a190: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x27a190u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x27a194: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x27a194u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x27a198: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27a198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27a19c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x27a19cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x27a1a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27a1a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27a1a4: 0x0  nop
    ctx->pc = 0x27a1a4u;
    // NOP
    // 0x27a1a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x27a1a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x27a1ac: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x27a1acu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x27a1b0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x27a1b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x27a1b4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x27a1b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x27a1b8: 0x0  nop
    ctx->pc = 0x27a1b8u;
    // NOP
    // 0x27a1bc: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x27a1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x27a1c0: 0xc2e1a6c  jal         func_B869B0
    ctx->pc = 0x27A1C0u;
    SET_GPR_U32(ctx, 31, 0x27A1C8u);
    ctx->pc = 0x27A1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A1C0u;
    // 0x27a1c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869B0u, 0x27A1C0u, 0x27A1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A1C8u;
label_27a1c8:
    // 0x27a1c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27a1c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27a1cc: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x27a1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x27a1d0: 0xc6c10000  lwc1        $f1, 0x0($s6)
    ctx->pc = 0x27a1d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x27a1d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x27a1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27a1d8: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x27a1d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x27a1dc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x27a1dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27a1e0: 0x0  nop
    ctx->pc = 0x27a1e0u;
    // NOP
    // 0x27a1e4: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x27a1e4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x27a1e8: 0x4602b81c  madd.s      $f0, $f23, $f2
    ctx->pc = 0x27a1e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[2]));
    // 0x27a1ec: 0xc2e1a78  jal         func_B869E0
    ctx->pc = 0x27A1ECu;
    SET_GPR_U32(ctx, 31, 0x27A1F4u);
    ctx->pc = 0x27A1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A1ECu;
    // 0x27a1f0: 0xe6c00000  swc1        $f0, 0x0($s6) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869E0u, 0x27A1ECu, 0x27A1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A1F4u;
label_27a1f4:
    // 0x27a1f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27a1f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27a1f8: 0xc6e10000  lwc1        $f1, 0x0($s7)
    ctx->pc = 0x27a1f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x27a1fc: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x27a1fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x27a200: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x27a200u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27a204: 0x0  nop
    ctx->pc = 0x27a204u;
    // NOP
    // 0x27a208: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x27a208u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x27a20c: 0x4602b81c  madd.s      $f0, $f23, $f2
    ctx->pc = 0x27a20cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[2]));
    // 0x27a210: 0xe6e00000  swc1        $f0, 0x0($s7)
    ctx->pc = 0x27a210u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
label_27a214:
    // 0x27a214: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x27a214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x27a218: 0x144000a7  bnez        $v0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x27A218u;
    {
        const bool branch_taken_0x27a218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27a218) {
            ctx->pc = 0x27A4B8u;
            goto label_27a4b8;
        }
    }
    ctx->pc = 0x27A220u;
    // 0x27a220: 0x97c20000  lhu         $v0, 0x0($fp)
    ctx->pc = 0x27a220u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x27a224: 0x5040002a  beql        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x27A224u;
    {
        const bool branch_taken_0x27a224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27a224) {
            ctx->pc = 0x27A228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27A224u;
            // 0x27a228: 0x8e150000  lw          $s5, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27A2D0u;
            goto label_27a2d0;
        }
    }
    ctx->pc = 0x27A22Cu;
    // 0x27a22c: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x27a22cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x27a230: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x27a230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x27a234: 0x3463a980  ori         $v1, $v1, 0xA980
    ctx->pc = 0x27a234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43392);
    // 0x27a238: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x27a238u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x27a23c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x27a23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x27a240: 0x0  nop
    ctx->pc = 0x27a240u;
    // NOP
    // 0x27a244: 0xa812  mflo        $s5
    ctx->pc = 0x27a244u;
    SET_GPR_U64(ctx, 21, ctx->lo);
    // 0x27a248: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x27A248u;
    {
        const bool branch_taken_0x27a248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27a248) {
            ctx->pc = 0x27A24Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27A248u;
            // 0x27a24c: 0x3c02466a  lui         $v0, 0x466A (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18026 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27A2A8u;
            goto label_27a2a8;
        }
    }
    ctx->pc = 0x27A250u;
    // 0x27a250: 0x151040  sll         $v0, $s5, 1
    ctx->pc = 0x27a250u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x27a254: 0x28413a99  slti        $at, $v0, 0x3A99
    ctx->pc = 0x27a254u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)15001) ? 1 : 0);
    // 0x27a258: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x27A258u;
    {
        const bool branch_taken_0x27a258 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x27a258) {
            ctx->pc = 0x27A270u;
            goto label_27a270;
        }
    }
    ctx->pc = 0x27A260u;
    // 0x27a260: 0x3c02466a  lui         $v0, 0x466A
    ctx->pc = 0x27a260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18026 << 16));
    // 0x27a264: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x27a264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x27a268: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x27A268u;
    {
        const bool branch_taken_0x27a268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A268u;
        // 0x27a26c: 0xafa20200  sw          $v0, 0x200($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a268) {
            ctx->pc = 0x27A280u;
            goto label_27a280;
        }
    }
    ctx->pc = 0x27A270u;
label_27a270:
    // 0x27a270: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27a270u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27a274: 0x0  nop
    ctx->pc = 0x27a274u;
    // NOP
    // 0x27a278: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x27a278u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x27a27c: 0xe7a00200  swc1        $f0, 0x200($sp)
    ctx->pc = 0x27a27cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 512), bits); }
label_27a280:
    // 0x27a280: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x27a280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x27a284: 0x2b51018  mult        $v0, $s5, $s5
    ctx->pc = 0x27a284u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x27a288: 0x70631001  maddu       $v0, $v1, $v1
    ctx->pc = 0x27a288u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); uint64_t prod = (uint64_t)GPR_U32(ctx, 3) * (uint64_t)GPR_U32(ctx, 3); uint64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x27a28c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27a28cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27a290: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x27A290u;
    SET_GPR_U32(ctx, 31, 0x27A298u);
    ctx->pc = 0x27A294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A290u;
    // 0x27a294: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x27A290u, 0x27A298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A298u;
label_27a298:
    // 0x27a298: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x27a298u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x27a29c: 0x44150000  mfc1        $s5, $f0
    ctx->pc = 0x27a29cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x27a2a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x27A2A0u;
    {
        const bool branch_taken_0x27a2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A2A0u;
        // 0x27a2a4: 0x8fa20220  lw          $v0, 0x220($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a2a0) {
            ctx->pc = 0x27A2B4u;
            goto label_27a2b4;
        }
    }
    ctx->pc = 0x27A2A8u;
label_27a2a8:
    // 0x27a2a8: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x27a2a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x27a2ac: 0xafa20200  sw          $v0, 0x200($sp)
    ctx->pc = 0x27a2acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 2));
    // 0x27a2b0: 0x8fa20220  lw          $v0, 0x220($sp)
    ctx->pc = 0x27a2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
label_27a2b4:
    // 0x27a2b4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x27a2b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27a2b8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x27A2B8u;
    {
        const bool branch_taken_0x27a2b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27a2b8) {
            ctx->pc = 0x27A2E4u;
            goto label_27a2e4;
        }
    }
    ctx->pc = 0x27A2C0u;
    // 0x27a2c0: 0xc7a00200  lwc1        $f0, 0x200($sp)
    ctx->pc = 0x27a2c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27a2c4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x27a2c4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x27a2c8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x27A2C8u;
    {
        const bool branch_taken_0x27a2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A2C8u;
        // 0x27a2cc: 0xe7a00200  swc1        $f0, 0x200($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 512), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a2c8) {
            ctx->pc = 0x27A2E4u;
            goto label_27a2e4;
        }
    }
    ctx->pc = 0x27A2D0u;
label_27a2d0:
    // 0x27a2d0: 0x1aa00003  blez        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x27A2D0u;
    {
        const bool branch_taken_0x27a2d0 = (GPR_S64(ctx, 21) <= 0);
        ctx->pc = 0x27A2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A2D0u;
        // 0x27a2d4: 0xafa00200  sw          $zero, 0x200($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a2d0) {
            ctx->pc = 0x27A2E0u;
            goto label_27a2e0;
        }
    }
    ctx->pc = 0x27A2D8u;
    // 0x27a2d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27A2D8u;
    {
        const bool branch_taken_0x27a2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27a2d8) {
            ctx->pc = 0x27A2E4u;
            goto label_27a2e4;
        }
    }
    ctx->pc = 0x27A2E0u;
label_27a2e0:
    // 0x27a2e0: 0x15a823  negu        $s5, $s5
    ctx->pc = 0x27a2e0u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 21)));
label_27a2e4:
    // 0x27a2e4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x27a2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x27a2e8: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27A2E8u;
    {
        const bool branch_taken_0x27a2e8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x27a2e8) {
            ctx->pc = 0x27A300u;
            goto label_27a300;
        }
    }
    ctx->pc = 0x27A2F0u;
    // 0x27a2f0: 0xc7a00200  lwc1        $f0, 0x200($sp)
    ctx->pc = 0x27a2f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27a2f4: 0x15a823  negu        $s5, $s5
    ctx->pc = 0x27a2f4u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 21)));
    // 0x27a2f8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x27a2f8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x27a2fc: 0xe7a00200  swc1        $f0, 0x200($sp)
    ctx->pc = 0x27a2fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 512), bits); }
label_27a300:
    // 0x27a300: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x27a300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x27a304: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x27a304u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x27a308: 0xc445e280  lwc1        $f5, -0x1D80($v0)
    ctx->pc = 0x27a308u;
    { uint32_t bits = FAST_READ32(0x38E280u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x27a30c: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x27a30cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27a310: 0xc463e288  lwc1        $f3, -0x1D78($v1)
    ctx->pc = 0x27a310u;
    { uint32_t bits = FAST_READ32(0x38E288u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x27a314: 0xc7a00200  lwc1        $f0, 0x200($sp)
    ctx->pc = 0x27a314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27a318: 0xc7b60204  lwc1        $f22, 0x204($sp)
    ctx->pc = 0x27a318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x27a31c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x27a31cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x27a320: 0x8c960000  lw          $s6, 0x0($a0)
    ctx->pc = 0x27a320u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x27a324: 0xc444e284  lwc1        $f4, -0x1D7C($v0)
    ctx->pc = 0x27a324u;
    { uint32_t bits = FAST_READ32(0x38E284u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x27a328: 0x3c033e22  lui         $v1, 0x3E22
    ctx->pc = 0x27a328u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15906 << 16));
    // 0x27a32c: 0xe7a50190  swc1        $f5, 0x190($sp)
    ctx->pc = 0x27a32cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
    // 0x27a330: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x27a330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x27a334: 0xc442e28c  lwc1        $f2, -0x1D74($v0)
    ctx->pc = 0x27a334u;
    { uint32_t bits = FAST_READ32(0x38E28Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x27a338: 0xe7a40194  swc1        $f4, 0x194($sp)
    ctx->pc = 0x27a338u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 404), bits); }
    // 0x27a33c: 0xe7a30198  swc1        $f3, 0x198($sp)
    ctx->pc = 0x27a33cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 408), bits); }
    // 0x27a340: 0x3462f983  ori         $v0, $v1, 0xF983
    ctx->pc = 0x27a340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)63875);
    // 0x27a344: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x27a344u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x27a348: 0xe7a2019c  swc1        $f2, 0x19C($sp)
    ctx->pc = 0x27a348u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 412), bits); }
    // 0x27a34c: 0x3c0238c9  lui         $v0, 0x38C9
    ctx->pc = 0x27a34cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14537 << 16));
    // 0x27a350: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x27a350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x27a354: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x27a354u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27a358: 0x0  nop
    ctx->pc = 0x27a358u;
    // NOP
    // 0x27a35c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x27a35cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x27a360: 0x4600a6c2  mul.s       $f27, $f20, $f0
    ctx->pc = 0x27a360u;
    ctx->f[27] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x27a364: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x27A364u;
    SET_GPR_U32(ctx, 31, 0x27A36Cu);
    ctx->pc = 0x27A368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A364u;
    // 0x27a368: 0x4600db06  mov.s       $f12, $f27 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[27]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x27A364u, 0x27A36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A36Cu;
label_27a36c:
    // 0x27a36c: 0x4600dec1  sub.s       $f27, $f27, $f0
    ctx->pc = 0x27a36cu;
    ctx->f[27] = FPU_SUB_S(ctx->f[27], ctx->f[0]);
    // 0x27a370: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x27a370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x27a374: 0x4482d000  mtc1        $v0, $f26
    ctx->pc = 0x27a374u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x27a378: 0x0  nop
    ctx->pc = 0x27a378u;
    // NOP
    // 0x27a37c: 0x461ad836  c.le.s      $f27, $f26
    ctx->pc = 0x27a37cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[27], ctx->f[26])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27a380: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x27A380u;
    {
        const bool branch_taken_0x27a380 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x27a380) {
            ctx->pc = 0x27A398u;
            goto label_27a398;
        }
    }
    ctx->pc = 0x27A388u;
    // 0x27a388: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x27a388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x27a38c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27a38cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27a390: 0x0  nop
    ctx->pc = 0x27a390u;
    // NOP
    // 0x27a394: 0x4600dec1  sub.s       $f27, $f27, $f0
    ctx->pc = 0x27a394u;
    ctx->f[27] = FPU_SUB_S(ctx->f[27], ctx->f[0]);
label_27a398:
    // 0x27a398: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x27a398u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x27a39c: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x27a39cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x27a3a0: 0x4483c800  mtc1        $v1, $f25
    ctx->pc = 0x27a3a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x27a3a4: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x27a3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x27a3a8: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x27a3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x27a3ac: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x27a3acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x27a3b0: 0x461bc802  mul.s       $f0, $f25, $f27
    ctx->pc = 0x27a3b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[25], ctx->f[27]);
    // 0x27a3b4: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x27a3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x27a3b8: 0x4482c000  mtc1        $v0, $f24
    ctx->pc = 0x27a3b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x27a3bc: 0xc040ffe  jal         func_103FF8
    ctx->pc = 0x27A3BCu;
    SET_GPR_U32(ctx, 31, 0x27A3C4u);
    ctx->pc = 0x27A3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A3BCu;
    // 0x27a3c0: 0x4600c302  mul.s       $f12, $f24, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[24], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103FF8u, 0x27A3BCu, 0x27A3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A3C4u;
label_27a3c4:
    // 0x27a3c4: 0x27a30190  addiu       $v1, $sp, 0x190
    ctx->pc = 0x27a3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x27a3c8: 0x27a20140  addiu       $v0, $sp, 0x140
    ctx->pc = 0x27a3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x27a3cc: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x27a3ccu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27a3d0: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x27a3d0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27a3d4: 0xd8450010  lqc2        $vf5, 0x10($v0)
    ctx->pc = 0x27a3d4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x27a3d8: 0xd8460020  lqc2        $vf6, 0x20($v0)
    ctx->pc = 0x27a3d8u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x27a3dc: 0xd8470030  lqc2        $vf7, 0x30($v0)
    ctx->pc = 0x27a3dcu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x27a3e0: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x27a3e0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x27a3e4: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x27a3e4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x27a3e8: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x27a3e8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x27a3ec: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x27a3ecu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x27a3f0: 0xf8680000  sqc2        $vf8, 0x0($v1)
    ctx->pc = 0x27a3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x27a3f4: 0x3c02b8c9  lui         $v0, 0xB8C9
    ctx->pc = 0x27a3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)47305 << 16));
    // 0x27a3f8: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x27a3f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x27a3fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27a3fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27a400: 0x0  nop
    ctx->pc = 0x27a400u;
    // NOP
    // 0x27a404: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x27a404u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x27a408: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x27a408u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x27a40c: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x27A40Cu;
    SET_GPR_U32(ctx, 31, 0x27A414u);
    ctx->pc = 0x27A410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A40Cu;
    // 0x27a410: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x27A40Cu, 0x27A414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A414u;
label_27a414:
    // 0x27a414: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x27a414u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x27a418: 0x461aa036  c.le.s      $f20, $f26
    ctx->pc = 0x27a418u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[26])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27a41c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x27A41Cu;
    {
        const bool branch_taken_0x27a41c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x27a41c) {
            ctx->pc = 0x27A434u;
            goto label_27a434;
        }
    }
    ctx->pc = 0x27A424u;
    // 0x27a424: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x27a424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x27a428: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27a428u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27a42c: 0x0  nop
    ctx->pc = 0x27a42cu;
    // NOP
    // 0x27a430: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x27a430u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_27a434:
    // 0x27a434: 0x4614c802  mul.s       $f0, $f25, $f20
    ctx->pc = 0x27a434u;
    ctx->f[0] = FPU_MUL_S(ctx->f[25], ctx->f[20]);
    // 0x27a438: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x27a438u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x27a43c: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x27a43cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x27a440: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x27a440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x27a444: 0xc041028  jal         func_1040A0
    ctx->pc = 0x27A444u;
    SET_GPR_U32(ctx, 31, 0x27A44Cu);
    ctx->pc = 0x27A448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A444u;
    // 0x27a448: 0x4600c302  mul.s       $f12, $f24, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[24], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x27A444u, 0x27A44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A44Cu;
label_27a44c:
    // 0x27a44c: 0x27a50190  addiu       $a1, $sp, 0x190
    ctx->pc = 0x27a44cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x27a450: 0x27a20140  addiu       $v0, $sp, 0x140
    ctx->pc = 0x27a450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x27a454: 0xd8a80000  lqc2        $vf8, 0x0($a1)
    ctx->pc = 0x27a454u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x27a458: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x27a458u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27a45c: 0xd8450010  lqc2        $vf5, 0x10($v0)
    ctx->pc = 0x27a45cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x27a460: 0xd8460020  lqc2        $vf6, 0x20($v0)
    ctx->pc = 0x27a460u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x27a464: 0xd8470030  lqc2        $vf7, 0x30($v0)
    ctx->pc = 0x27a464u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x27a468: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x27a468u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x27a46c: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x27a46cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x27a470: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x27a470u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x27a474: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x27a474u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x27a478: 0xf8a80000  sqc2        $vf8, 0x0($a1)
    ctx->pc = 0x27a478u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x27a47c: 0x44950000  mtc1        $s5, $f0
    ctx->pc = 0x27a47cu;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27a480: 0x3c024620  lui         $v0, 0x4620
    ctx->pc = 0x27a480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17952 << 16));
    // 0x27a484: 0x27a40180  addiu       $a0, $sp, 0x180
    ctx->pc = 0x27a484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x27a488: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x27a488u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x27a48c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27a48cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27a490: 0x0  nop
    ctx->pc = 0x27a490u;
    // NOP
    // 0x27a494: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x27a494u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x27a498: 0x0  nop
    ctx->pc = 0x27a498u;
    // NOP
    // 0x27a49c: 0x0  nop
    ctx->pc = 0x27a49cu;
    // NOP
    // 0x27a4a0: 0xc049c04  jal         func_127010
    ctx->pc = 0x27A4A0u;
    SET_GPR_U32(ctx, 31, 0x27A4A8u);
    ctx->pc = 0x127010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127010u, 0x27A4A0u, 0x27A4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A4A8u;
label_27a4a8:
    // 0x27a4a8: 0x26c40040  addiu       $a0, $s6, 0x40
    ctx->pc = 0x27a4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 64));
    // 0x27a4ac: 0x27a50180  addiu       $a1, $sp, 0x180
    ctx->pc = 0x27a4acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x27a4b0: 0xc049d28  jal         func_1274A0
    ctx->pc = 0x27A4B0u;
    SET_GPR_U32(ctx, 31, 0x27A4B8u);
    ctx->pc = 0x27A4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A4B0u;
    // 0x27a4b4: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1274A0u, 0x27A4B0u, 0x27A4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A4B8u;
label_27a4b8:
    // 0x27a4b8: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x27a4b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x27a4bc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x27a4bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27a4c0: 0x0  nop
    ctx->pc = 0x27a4c0u;
    // NOP
    // 0x27a4c4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x27a4c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27a4c8: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x27A4C8u;
    {
        const bool branch_taken_0x27a4c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x27a4c8) {
            ctx->pc = 0x27A500u;
            goto label_27a500;
        }
    }
    ctx->pc = 0x27A4D0u;
    // 0x27a4d0: 0x46170882  mul.s       $f2, $f1, $f23
    ctx->pc = 0x27a4d0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[23]);
    // 0x27a4d4: 0x3c024480  lui         $v0, 0x4480
    ctx->pc = 0x27a4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17536 << 16));
    // 0x27a4d8: 0x3c03c1e0  lui         $v1, 0xC1E0
    ctx->pc = 0x27a4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49632 << 16));
    // 0x27a4dc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x27a4dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27a4e0: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x27a4e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x27a4e4: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x27a4e4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x27a4e8: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x27a4e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27a4ec: 0x0  nop
    ctx->pc = 0x27a4ecu;
    // NOP
    // 0x27a4f0: 0x4601a041  sub.s       $f1, $f20, $f1
    ctx->pc = 0x27a4f0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
    // 0x27a4f4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x27a4f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27a4f8: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x27A4F8u;
    {
        const bool branch_taken_0x27a4f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x27a4f8) {
            ctx->pc = 0x27A51Cu;
            goto label_27a51c;
        }
    }
    ctx->pc = 0x27A500u;
label_27a500:
    // 0x27a500: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x27a500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27a504: 0x3c02c1e0  lui         $v0, 0xC1E0
    ctx->pc = 0x27a504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49632 << 16));
    // 0x27a508: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x27a508u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x27a50c: 0x0  nop
    ctx->pc = 0x27a50cu;
    // NOP
    // 0x27a510: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x27a510u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27a514: 0x45030135  bc1tl       . + 4 + (0x135 << 2)
    ctx->pc = 0x27A514u;
    {
        const bool branch_taken_0x27a514 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x27a514) {
            ctx->pc = 0x27A518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27A514u;
            // 0x27a518: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27A9ECu;
            goto label_27a9ec;
        }
    }
    ctx->pc = 0x27A51Cu;
label_27a51c:
    // 0x27a51c: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x27a51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x27a520: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x27A520u;
    {
        const bool branch_taken_0x27a520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27a520) {
            ctx->pc = 0x27A540u;
            goto label_27a540;
        }
    }
    ctx->pc = 0x27A528u;
    // 0x27a528: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x27a528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x27a52c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27a52cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27a530: 0xac431938  sw          $v1, 0x1938($v0)
    ctx->pc = 0x27a530u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x571938u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571938u, _value); } while (0);
    // 0x27a534: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27a534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27a538: 0xc259b14  jal         func_966C50
    ctx->pc = 0x27A538u;
    SET_GPR_U32(ctx, 31, 0x27A540u);
    ctx->pc = 0x27A53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27A538u;
    // 0x27a53c: 0xac431930  sw          $v1, 0x1930($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 6448), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x966C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x966C50u, 0x27A538u, 0x27A540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A540u;
label_27a540:
    // 0x27a540: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x27a540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27a544: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x27a544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x27a548: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x27a548u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27a54c: 0x0  nop
    ctx->pc = 0x27a54cu;
    // NOP
    // 0x27a550: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x27a550u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x27a554: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x27a554u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x27a558: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x27a558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27a55c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x27a55cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x27a560: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x27a560u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x27a564: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x27a564u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x27a568: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x27a568u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x27a56c: 0x0  nop
    ctx->pc = 0x27a56cu;
    // NOP
    // 0x27a570: 0x2a840  sll         $s5, $v0, 1
    ctx->pc = 0x27a570u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x27a574: 0x2aa1001d  slti        $at, $s5, 0x1D
    ctx->pc = 0x27a574u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x27a578: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x27A578u;
    {
        const bool branch_taken_0x27a578 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x27a578) {
            ctx->pc = 0x27A584u;
            goto label_27a584;
        }
    }
    ctx->pc = 0x27A580u;
    // 0x27a580: 0x2415001c  addiu       $s5, $zero, 0x1C
    ctx->pc = 0x27a580u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_27a584:
    // 0x27a584: 0xc09f408  jal         func_27D020
    ctx->pc = 0x27A584u;
    SET_GPR_U32(ctx, 31, 0x27A58Cu);
    ctx->pc = 0x27D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D020u, 0x27A584u, 0x27A58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A58Cu;
label_27a58c:
    // 0x27a58c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x27A58Cu;
    {
        const bool branch_taken_0x27a58c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27a58c) {
            ctx->pc = 0x27A598u;
            goto label_27a598;
        }
    }
    ctx->pc = 0x27A594u;
    // 0x27a594: 0x26b50002  addiu       $s5, $s5, 0x2
    ctx->pc = 0x27a594u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
label_27a598:
    // 0x27a598: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x27a598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27a59c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x27a59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x27a5a0: 0x551023  subu        $v0, $v0, $s5
    ctx->pc = 0x27a5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x27a5a4: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x27a5a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x27a5a8: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27A5A8u;
    {
        const bool branch_taken_0x27a5a8 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x27A5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A5A8u;
        // 0x27a5ac: 0x43203  sra         $a2, $a0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a5a8) {
            ctx->pc = 0x27A5B8u;
            goto label_27a5b8;
        }
    }
    ctx->pc = 0x27A5B0u;
    // 0x27a5b0: 0x248400ff  addiu       $a0, $a0, 0xFF
    ctx->pc = 0x27a5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 255));
    // 0x27a5b4: 0x43203  sra         $a2, $a0, 8
    ctx->pc = 0x27a5b4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 4), 8));
label_27a5b8:
    // 0x27a5b8: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x27a5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27a5bc: 0x3c0445bc  lui         $a0, 0x45BC
    ctx->pc = 0x27a5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17852 << 16));
    // 0x27a5c0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x27a5c0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27a5c4: 0xa62023  subu        $a0, $a1, $a2
    ctx->pc = 0x27a5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x27a5c8: 0xae840000  sw          $a0, 0x0($s4)
    ctx->pc = 0x27a5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 4));
    // 0x27a5cc: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x27a5ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x27a5d0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x27a5d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27a5d4: 0x4501001e  bc1t        . + 4 + (0x1E << 2)
    ctx->pc = 0x27A5D4u;
    {
        const bool branch_taken_0x27a5d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x27a5d4) {
            ctx->pc = 0x27A650u;
            goto label_27a650;
        }
    }
    ctx->pc = 0x27A5DCu;
    // 0x27a5dc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x27a5dcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x27a5e0: 0x3c074100  lui         $a3, 0x4100
    ctx->pc = 0x27a5e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16640 << 16));
    // 0x27a5e4: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x27a5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27a5e8: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x27a5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x27a5ec: 0x3c064120  lui         $a2, 0x4120
    ctx->pc = 0x27a5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16672 << 16));
    // 0x27a5f0: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x27a5f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x27a5f4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x27a5f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x27a5f8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x27a5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x27a5fc: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x27a5fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x27a600: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x27a600u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27a604: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x27a604u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27a608: 0x0  nop
    ctx->pc = 0x27a608u;
    // NOP
    // 0x27a60c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x27a60cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x27a610: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x27a610u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x27a614: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x27a614u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x27a618: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x27a618u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x27a61c: 0x850018  mult        $zero, $a0, $a1
    ctx->pc = 0x27a61cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27a620: 0x52fc2  srl         $a1, $a1, 31
    ctx->pc = 0x27a620u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x27a624: 0x0  nop
    ctx->pc = 0x27a624u;
    // NOP
    // 0x27a628: 0x2010  mfhi        $a0
    ctx->pc = 0x27a628u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x27a62c: 0x42083  sra         $a0, $a0, 2
    ctx->pc = 0x27a62cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 2));
    // 0x27a630: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x27a630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x27a634: 0x86082a  slt         $at, $a0, $a2
    ctx->pc = 0x27a634u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x27a638: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x27A638u;
    {
        const bool branch_taken_0x27a638 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x27a638) {
            ctx->pc = 0x27A644u;
            goto label_27a644;
        }
    }
    ctx->pc = 0x27A640u;
    // 0x27a640: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x27a640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_27a644:
    // 0x27a644: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x27a644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27a648: 0x862023  subu        $a0, $a0, $a2
    ctx->pc = 0x27a648u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x27a64c: 0xae840000  sw          $a0, 0x0($s4)
    ctx->pc = 0x27a64cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 4));
label_27a650:
    // 0x27a650: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x27a650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27a654: 0x8c850050  lw          $a1, 0x50($a0)
    ctx->pc = 0x27a654u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x27a658: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27A658u;
    {
        const bool branch_taken_0x27a658 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x27A65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A658u;
        // 0x27a65c: 0x52243  sra         $a0, $a1, 9 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a658) {
            ctx->pc = 0x27A668u;
            goto label_27a668;
        }
    }
    ctx->pc = 0x27A660u;
    // 0x27a660: 0x24a401ff  addiu       $a0, $a1, 0x1FF
    ctx->pc = 0x27a660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 511));
    // 0x27a664: 0x42243  sra         $a0, $a0, 9
    ctx->pc = 0x27a664u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 9));
label_27a668:
    // 0x27a668: 0x24850088  addiu       $a1, $a0, 0x88
    ctx->pc = 0x27a668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 136));
    // 0x27a66c: 0x28a100a1  slti        $at, $a1, 0xA1
    ctx->pc = 0x27a66cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)161) ? 1 : 0);
    // 0x27a670: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x27A670u;
    {
        const bool branch_taken_0x27a670 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x27a670) {
            ctx->pc = 0x27A67Cu;
            goto label_27a67c;
        }
    }
    ctx->pc = 0x27A678u;
    // 0x27a678: 0x240500a0  addiu       $a1, $zero, 0xA0
    ctx->pc = 0x27a678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
label_27a67c:
    // 0x27a67c: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x27a67cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x27a680: 0x3c04460d  lui         $a0, 0x460D
    ctx->pc = 0x27a680u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17933 << 16));
    // 0x27a684: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x27a684u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27a688: 0x0  nop
    ctx->pc = 0x27a688u;
    // NOP
    // 0x27a68c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x27a68cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27a690: 0x4502000b  bc1fl       . + 4 + (0xB << 2)
    ctx->pc = 0x27A690u;
    {
        const bool branch_taken_0x27a690 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x27a690) {
            ctx->pc = 0x27A694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27A690u;
            // 0x27a694: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x27A6C0u;
            goto label_27a6c0;
        }
    }
    ctx->pc = 0x27A698u;
    // 0x27a698: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x27a698u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27a69c: 0x0  nop
    ctx->pc = 0x27a69cu;
    // NOP
    // 0x27a6a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x27a6a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x27a6a4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x27a6a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x27a6a8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x27a6a8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x27a6ac: 0x46150003  div.s       $f0, $f0, $f21
    ctx->pc = 0x27a6acu;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
    // 0x27a6b0: 0x0  nop
    ctx->pc = 0x27a6b0u;
    // NOP
    // 0x27a6b4: 0x0  nop
    ctx->pc = 0x27a6b4u;
    // NOP
    // 0x27a6b8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x27A6B8u;
    {
        const bool branch_taken_0x27a6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A6B8u;
        // 0x27a6bc: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a6b8) {
            ctx->pc = 0x27A710u;
            goto label_27a710;
        }
    }
    ctx->pc = 0x27A6C0u;
label_27a6c0:
    // 0x27a6c0: 0x3c064338  lui         $a2, 0x4338
    ctx->pc = 0x27a6c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17208 << 16));
    // 0x27a6c4: 0x24042340  addiu       $a0, $zero, 0x2340
    ctx->pc = 0x27a6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9024));
    // 0x27a6c8: 0xa42818  mult        $a1, $a1, $a0
    ctx->pc = 0x27a6c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x27a6cc: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x27a6ccu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27a6d0: 0x0  nop
    ctx->pc = 0x27a6d0u;
    // NOP
    // 0x27a6d4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x27a6d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x27a6d8: 0x52203  sra         $a0, $a1, 8
    ctx->pc = 0x27a6d8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 8));
    // 0x27a6dc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x27a6dcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x27a6e0: 0x46150003  div.s       $f0, $f0, $f21
    ctx->pc = 0x27a6e0u;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
    // 0x27a6e4: 0x0  nop
    ctx->pc = 0x27a6e4u;
    // NOP
    // 0x27a6e8: 0x0  nop
    ctx->pc = 0x27a6e8u;
    // NOP
    // 0x27a6ec: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27A6ECu;
    {
        const bool branch_taken_0x27a6ec = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x27A6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A6ECu;
        // 0x27a6f0: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a6ec) {
            ctx->pc = 0x27A6FCu;
            goto label_27a6fc;
        }
    }
    ctx->pc = 0x27A6F4u;
    // 0x27a6f4: 0x24a400ff  addiu       $a0, $a1, 0xFF
    ctx->pc = 0x27a6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 255));
    // 0x27a6f8: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x27a6f8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
label_27a6fc:
    // 0x27a6fc: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x27a6fcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27a700: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x27a700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27a704: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x27a704u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x27a708: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x27a708u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x27a70c: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x27a70cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
label_27a710:
    // 0x27a710: 0xe6540000  swc1        $f20, 0x0($s2)
    ctx->pc = 0x27a710u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x27a714: 0x97c40000  lhu         $a0, 0x0($fp)
    ctx->pc = 0x27a714u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x27a718: 0x10800030  beqz        $a0, . + 4 + (0x30 << 2)
    ctx->pc = 0x27A718u;
    {
        const bool branch_taken_0x27a718 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x27a718) {
            ctx->pc = 0x27A7DCu;
            goto label_27a7dc;
        }
    }
    ctx->pc = 0x27A720u;
    // 0x27a720: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x27a720u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x27a724: 0x3405c000  ori         $a1, $zero, 0xC000
    ctx->pc = 0x27a724u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    // 0x27a728: 0xa4001a  div         $zero, $a1, $a0
    ctx->pc = 0x27a728u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x27a72c: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x27a72cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27a730: 0x0  nop
    ctx->pc = 0x27a730u;
    // NOP
    // 0x27a734: 0x3012  mflo        $a2
    ctx->pc = 0x27a734u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x27a738: 0x28a14001  slti        $at, $a1, 0x4001
    ctx->pc = 0x27a738u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)16385) ? 1 : 0);
    // 0x27a73c: 0x5020000d  beql        $at, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x27A73Cu;
    {
        const bool branch_taken_0x27a73c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x27a73c) {
            ctx->pc = 0x27A740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27A73Cu;
            // 0x27a740: 0x24a5d000  addiu       $a1, $a1, -0x3000 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955008));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27A774u;
            goto label_27a774;
        }
    }
    ctx->pc = 0x27A744u;
    // 0x27a744: 0x24045000  addiu       $a0, $zero, 0x5000
    ctx->pc = 0x27a744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20480));
    // 0x27a748: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x27a748u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x27a74c: 0xc42818  mult        $a1, $a2, $a0
    ctx->pc = 0x27a74cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x27a750: 0x3c042aaa  lui         $a0, 0x2AAA
    ctx->pc = 0x27a750u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10922 << 16));
    // 0x27a754: 0x3484aaab  ori         $a0, $a0, 0xAAAB
    ctx->pc = 0x27a754u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)43691);
    // 0x27a758: 0x850018  mult        $zero, $a0, $a1
    ctx->pc = 0x27a758u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27a75c: 0x52fc2  srl         $a1, $a1, 31
    ctx->pc = 0x27a75cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x27a760: 0x0  nop
    ctx->pc = 0x27a760u;
    // NOP
    // 0x27a764: 0x2010  mfhi        $a0
    ctx->pc = 0x27a764u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x27a768: 0x42283  sra         $a0, $a0, 10
    ctx->pc = 0x27a768u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 10));
    // 0x27a76c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x27A76Cu;
    {
        const bool branch_taken_0x27a76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A76Cu;
        // 0x27a770: 0x852821  addu        $a1, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a76c) {
            ctx->pc = 0x27A78Cu;
            goto label_27a78c;
        }
    }
    ctx->pc = 0x27A774u;
label_27a774:
    // 0x27a774: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27A774u;
    {
        const bool branch_taken_0x27a774 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x27A778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A774u;
        // 0x27a778: 0x52303  sra         $a0, $a1, 12 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a774) {
            ctx->pc = 0x27A784u;
            goto label_27a784;
        }
    }
    ctx->pc = 0x27A77Cu;
    // 0x27a77c: 0x24a40fff  addiu       $a0, $a1, 0xFFF
    ctx->pc = 0x27a77cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4095));
    // 0x27a780: 0x42303  sra         $a0, $a0, 12
    ctx->pc = 0x27a780u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 12));
label_27a784:
    // 0x27a784: 0xc4001a  div         $zero, $a2, $a0
    ctx->pc = 0x27a784u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x27a788: 0x2812  mflo        $a1
    ctx->pc = 0x27a788u;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_27a78c:
    // 0x27a78c: 0x3401c001  ori         $at, $zero, 0xC001
    ctx->pc = 0x27a78cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49153);
    // 0x27a790: 0xa1082a  slt         $at, $a1, $at
    ctx->pc = 0x27a790u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x27a794: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x27A794u;
    {
        const bool branch_taken_0x27a794 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x27a794) {
            ctx->pc = 0x27A7A0u;
            goto label_27a7a0;
        }
    }
    ctx->pc = 0x27A79Cu;
    // 0x27a79c: 0x3405c000  ori         $a1, $zero, 0xC000
    ctx->pc = 0x27a79cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
label_27a7a0:
    // 0x27a7a0: 0x8fa40220  lw          $a0, 0x220($sp)
    ctx->pc = 0x27a7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x27a7a4: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x27a7a4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x27a7a8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x27A7A8u;
    {
        const bool branch_taken_0x27a7a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x27a7a8) {
            ctx->pc = 0x27A7ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27A7A8u;
            // 0x27a7ac: 0x30a4ffff  andi        $a0, $a1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x27A7C4u;
            goto label_27a7c4;
        }
    }
    ctx->pc = 0x27A7B0u;
    // 0x27a7b0: 0x96240000  lhu         $a0, 0x0($s1)
    ctx->pc = 0x27a7b0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x27a7b4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x27a7b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x27a7b8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x27a7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x27a7bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x27A7BCu;
    {
        const bool branch_taken_0x27a7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A7BCu;
        // 0x27a7c0: 0xa6240000  sh          $a0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a7bc) {
            ctx->pc = 0x27A7D0u;
            goto label_27a7d0;
        }
    }
    ctx->pc = 0x27A7C4u;
label_27a7c4:
    // 0x27a7c4: 0x96250000  lhu         $a1, 0x0($s1)
    ctx->pc = 0x27a7c4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x27a7c8: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x27a7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x27a7cc: 0xa6240000  sh          $a0, 0x0($s1)
    ctx->pc = 0x27a7ccu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 4));
label_27a7d0:
    // 0x27a7d0: 0x97c40000  lhu         $a0, 0x0($fp)
    ctx->pc = 0x27a7d0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x27a7d4: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x27a7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x27a7d8: 0xa7c40000  sh          $a0, 0x0($fp)
    ctx->pc = 0x27a7d8u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 0), (uint16_t)GPR_U32(ctx, 4));
label_27a7dc:
    // 0x27a7dc: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x27a7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27a7e0: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27A7E0u;
    {
        const bool branch_taken_0x27a7e0 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x27A7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A7E0u;
        // 0x27a7e4: 0x44043  sra         $t0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a7e0) {
            ctx->pc = 0x27A7F0u;
            goto label_27a7f0;
        }
    }
    ctx->pc = 0x27A7E8u;
    // 0x27a7e8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x27a7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x27a7ec: 0x44043  sra         $t0, $a0, 1
    ctx->pc = 0x27a7ecu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 4), 1));
label_27a7f0:
    // 0x27a7f0: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x27a7f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x27a7f4: 0x2442001c  addiu       $v0, $v0, 0x1C
    ctx->pc = 0x27a7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    // 0x27a7f8: 0x22043  sra         $a0, $v0, 1
    ctx->pc = 0x27a7f8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
    // 0x27a7fc: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27A7FCu;
    {
        const bool branch_taken_0x27a7fc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x27A800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A7FCu;
        // 0x27a800: 0x1072823  subu        $a1, $t0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a7fc) {
            ctx->pc = 0x27A80Cu;
            goto label_27a80c;
        }
    }
    ctx->pc = 0x27A804u;
    // 0x27a804: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x27a804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x27a808: 0x22043  sra         $a0, $v0, 1
    ctx->pc = 0x27a808u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
label_27a80c:
    // 0x27a80c: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27A80Cu;
    {
        const bool branch_taken_0x27a80c = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x27A810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A80Cu;
        // 0x27a810: 0x510c3  sra         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a80c) {
            ctx->pc = 0x27A81Cu;
            goto label_27a81c;
        }
    }
    ctx->pc = 0x27A814u;
    // 0x27a814: 0x24a20007  addiu       $v0, $a1, 0x7
    ctx->pc = 0x27a814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x27a818: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x27a818u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
label_27a81c:
    // 0x27a81c: 0x421018  mult        $v0, $v0, $v0
    ctx->pc = 0x27a81cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x27a820: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x27a820u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x27a824: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27A824u;
    {
        const bool branch_taken_0x27a824 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x27A828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A824u;
        // 0x27a828: 0x23243  sra         $a2, $v0, 9 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a824) {
            ctx->pc = 0x27A834u;
            goto label_27a834;
        }
    }
    ctx->pc = 0x27A82Cu;
    // 0x27a82c: 0x244201ff  addiu       $v0, $v0, 0x1FF
    ctx->pc = 0x27a82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 511));
    // 0x27a830: 0x23243  sra         $a2, $v0, 9
    ctx->pc = 0x27a830u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 9));
label_27a834:
    // 0x27a834: 0x3c029249  lui         $v0, 0x9249
    ctx->pc = 0x27a834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37449 << 16));
    // 0x27a838: 0x34422493  ori         $v0, $v0, 0x2493
    ctx->pc = 0x27a838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9363);
    // 0x27a83c: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x27a83cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27a840: 0x62fc2  srl         $a1, $a2, 31
    ctx->pc = 0x27a840u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27a844: 0x0  nop
    ctx->pc = 0x27a844u;
    // NOP
    // 0x27a848: 0x2010  mfhi        $a0
    ctx->pc = 0x27a848u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x27a84c: 0xe81023  subu        $v0, $a3, $t0
    ctx->pc = 0x27a84cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27a850: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x27a850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x27a854: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x27a854u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x27a858: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27A858u;
    {
        const bool branch_taken_0x27a858 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x27A85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A858u;
        // 0x27a85c: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a858) {
            ctx->pc = 0x27A870u;
            goto label_27a870;
        }
    }
    ctx->pc = 0x27A860u;
    // 0x27a860: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x27a860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27a864: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x27a864u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x27a868: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x27A868u;
    {
        const bool branch_taken_0x27a868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A868u;
        // 0x27a86c: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a868) {
            ctx->pc = 0x27A87Cu;
            goto label_27a87c;
        }
    }
    ctx->pc = 0x27A870u;
label_27a870:
    // 0x27a870: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x27a870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27a874: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x27a874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x27a878: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x27a878u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_27a87c:
    // 0x27a87c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x27a87cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27a880: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x27a880u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27a884: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x27a884u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x27a888: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x27a888u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27a88c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x27a88cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x27a890: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27A890u;
    {
        const bool branch_taken_0x27a890 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x27A894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A890u;
        // 0x27a894: 0x31203  sra         $v0, $v1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a890) {
            ctx->pc = 0x27A8A0u;
            goto label_27a8a0;
        }
    }
    ctx->pc = 0x27A898u;
    // 0x27a898: 0x246200ff  addiu       $v0, $v1, 0xFF
    ctx->pc = 0x27a898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 255));
    // 0x27a89c: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x27a89cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
label_27a8a0:
    // 0x27a8a0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x27a8a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27a8a4: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x27a8a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27a8a8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x27a8a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x27a8ac: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x27a8acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x27a8b0: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x27a8b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x27a8b4: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x27a8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27a8b8: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27A8B8u;
    {
        const bool branch_taken_0x27a8b8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x27A8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A8B8u;
        // 0x27a8bc: 0x22843  sra         $a1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a8b8) {
            ctx->pc = 0x27A8C8u;
            goto label_27a8c8;
        }
    }
    ctx->pc = 0x27A8C0u;
    // 0x27a8c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x27a8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x27a8c4: 0x22843  sra         $a1, $v0, 1
    ctx->pc = 0x27a8c4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 1));
label_27a8c8:
    // 0x27a8c8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x27a8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x27a8cc: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x27a8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x27a8d0: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x27a8d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x27a8d4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x27a8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x27a8d8: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x27a8d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27a8dc: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x27a8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x27a8e0: 0x0  nop
    ctx->pc = 0x27a8e0u;
    // NOP
    // 0x27a8e4: 0x1810  mfhi        $v1
    ctx->pc = 0x27a8e4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x27a8e8: 0x51043  sra         $v0, $a1, 1
    ctx->pc = 0x27a8e8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 5), 1));
    // 0x27a8ec: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x27a8ecu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x27a8f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x27a8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27a8f4: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27A8F4u;
    {
        const bool branch_taken_0x27a8f4 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x27A8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A8F4u;
        // 0x27a8f8: 0x24630400  addiu       $v1, $v1, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a8f4) {
            ctx->pc = 0x27A904u;
            goto label_27a904;
        }
    }
    ctx->pc = 0x27A8FCu;
    // 0x27a8fc: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x27a8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x27a900: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x27a900u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_27a904:
    // 0x27a904: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27a904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27a908: 0xa2082a  slt         $at, $a1, $v0
    ctx->pc = 0x27a908u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x27a90c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x27A90Cu;
    {
        const bool branch_taken_0x27a90c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x27a90c) {
            ctx->pc = 0x27A918u;
            goto label_27a918;
        }
    }
    ctx->pc = 0x27A914u;
    // 0x27a914: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x27a914u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_27a918:
    // 0x27a918: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x27a918u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x27a91c: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x27a91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x27a920: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27A920u;
    {
        const bool branch_taken_0x27a920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27a920) {
            ctx->pc = 0x27A930u;
            goto label_27a930;
        }
    }
    ctx->pc = 0x27A928u;
    // 0x27a928: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27a928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27a92c: 0xa0402142  sb          $zero, 0x2142($v0)
    ctx->pc = 0x27a92cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x572142u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572142u, _value); } while (0);
label_27a930:
    // 0x27a930: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x27a930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27a934: 0x441001f  bgez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x27A934u;
    {
        const bool branch_taken_0x27a934 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x27a934) {
            ctx->pc = 0x27A9B4u;
            goto label_27a9b4;
        }
    }
    ctx->pc = 0x27A93Cu;
    // 0x27a93c: 0xc261544  jal         func_985510
    ctx->pc = 0x27A93Cu;
    SET_GPR_U32(ctx, 31, 0x27A944u);
    ctx->pc = 0x985510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x985510u, 0x27A93Cu, 0x27A944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27A944u;
label_27a944:
    // 0x27a944: 0xa4400002  sh          $zero, 0x2($v0)
    ctx->pc = 0x27a944u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x27a948: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x27a948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x27a94c: 0x34446667  ori         $a0, $v0, 0x6667
    ctx->pc = 0x27a94cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x27a950: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x27a950u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x27a954: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x27a954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x27a958: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x27a958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x27a95c: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x27a95cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x27a960: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x27a960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27a964: 0x21823  negu        $v1, $v0
    ctx->pc = 0x27a964u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x27a968: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x27a968u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x27a96c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x27a96cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27a970: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x27a970u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27a974: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x27a974u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x27a978: 0x0  nop
    ctx->pc = 0x27a978u;
    // NOP
    // 0x27a97c: 0x1010  mfhi        $v0
    ctx->pc = 0x27a97cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x27a980: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x27a980u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x27a984: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27a984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27a988: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x27a988u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x27a98c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x27a98cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x27a990: 0x21023  negu        $v0, $v0
    ctx->pc = 0x27a990u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x27a994: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x27a994u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x27a998: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x27a998u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27a99c: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x27a99cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x27a9a0: 0x0  nop
    ctx->pc = 0x27a9a0u;
    // NOP
    // 0x27a9a4: 0x1010  mfhi        $v0
    ctx->pc = 0x27a9a4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x27a9a8: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x27a9a8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x27a9ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27a9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27a9b0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x27a9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_27a9b4:
    // 0x27a9b4: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x27a9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x27a9b8: 0x3c03c3bc  lui         $v1, 0xC3BC
    ctx->pc = 0x27a9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50108 << 16));
    // 0x27a9bc: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x27a9bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x27a9c0: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x27a9c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27a9c4: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x27a9c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x27a9c8: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x27a9c8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x27a9cc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x27a9ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27a9d0: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x27A9D0u;
    {
        const bool branch_taken_0x27a9d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x27a9d0) {
            ctx->pc = 0x27AA40u;
            goto label_27aa40;
        }
    }
    ctx->pc = 0x27A9D8u;
    // 0x27a9d8: 0x8fa200d8  lw          $v0, 0xD8($sp)
    ctx->pc = 0x27a9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x27a9dc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x27a9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x27a9e0: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x27a9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x27a9e4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x27A9E4u;
    {
        const bool branch_taken_0x27a9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27A9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27A9E4u;
        // 0x27a9e8: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27a9e4) {
            ctx->pc = 0x27AA40u;
            goto label_27aa40;
        }
    }
    ctx->pc = 0x27A9ECu;
label_27a9ec:
    // 0x27a9ec: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x27a9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27a9f0: 0x452018  mult        $a0, $v0, $a1
    ctx->pc = 0x27a9f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x27a9f4: 0x3c0346c0  lui         $v1, 0x46C0
    ctx->pc = 0x27a9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18112 << 16));
    // 0x27a9f8: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x27a9f8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27a9fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x27a9fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27aa00: 0x0  nop
    ctx->pc = 0x27aa00u;
    // NOP
    // 0x27aa04: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x27aa04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x27aa08: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27aa08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27aa0c: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x27aa0cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x27aa10: 0xc4421600  lwc1        $f2, 0x1600($v0)
    ctx->pc = 0x27aa10u;
    { uint32_t bits = FAST_READ32(0x571600u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x27aa14: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x27aa14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x27aa18: 0x3c02433c  lui         $v0, 0x433C
    ctx->pc = 0x27aa18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17212 << 16));
    // 0x27aa1c: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x27aa1cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x27aa20: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x27aa20u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x27aa24: 0x46000883  div.s       $f2, $f1, $f0
    ctx->pc = 0x27aa24u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x27aa28: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x27aa28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27aa2c: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x27aa2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27aa30: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x27aa30u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x27aa34: 0x4601b842  mul.s       $f1, $f23, $f1
    ctx->pc = 0x27aa34u;
    ctx->f[1] = FPU_MUL_S(ctx->f[23], ctx->f[1]);
    // 0x27aa38: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x27aa38u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x27aa3c: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x27aa3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
label_27aa40:
    // 0x27aa40: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x27aa40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27aa44: 0xc6620000  lwc1        $f2, 0x0($s3)
    ctx->pc = 0x27aa44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x27aa48: 0x421018  mult        $v0, $v0, $v0
    ctx->pc = 0x27aa48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x27aa4c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x27aa4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27aa50: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x27aa50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27aa54: 0x0  nop
    ctx->pc = 0x27aa54u;
    // NOP
    // 0x27aa58: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x27aa58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x27aa5c: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x27aa5cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x27aa60: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x27AA60u;
    SET_GPR_U32(ctx, 31, 0x27AA68u);
    ctx->pc = 0x27AA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AA60u;
    // 0x27aa64: 0x4602131c  madd.s      $f12, $f2, $f2 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x27AA60u, 0x27AA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AA68u;
label_27aa68:
    // 0x27aa68: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x27aa68u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x27aa6c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x27aa6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x27aa70: 0x0  nop
    ctx->pc = 0x27aa70u;
    // NOP
    // 0x27aa74: 0x28c15801  slti        $at, $a2, 0x5801
    ctx->pc = 0x27aa74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)22529) ? 1 : 0);
    // 0x27aa78: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x27AA78u;
    {
        const bool branch_taken_0x27aa78 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x27aa78) {
            ctx->pc = 0x27AA84u;
            goto label_27aa84;
        }
    }
    ctx->pc = 0x27AA80u;
    // 0x27aa80: 0x24c6dccd  addiu       $a2, $a2, -0x2333
    ctx->pc = 0x27aa80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958285));
label_27aa84:
    // 0x27aa84: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x27aa84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27aa88: 0xc52018  mult        $a0, $a2, $a1
    ctx->pc = 0x27aa88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x27aa8c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27aa8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27aa90: 0xc46215f8  lwc1        $f2, 0x15F8($v1)
    ctx->pc = 0x27aa90u;
    { uint32_t bits = FAST_READ32(0x5715F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x27aa94: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x27aa94u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27aa98: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x27aa98u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27aa9c: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x27aa9cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x27aaa0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x27aaa0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x27aaa4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27aaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27aaa8: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x27aaa8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x27aaac: 0x46021903  div.s       $f4, $f3, $f2
    ctx->pc = 0x27aaacu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x27aab0: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x27aab0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x27aab4: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x27aab4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x27aab8: 0x46011818  adda.s      $f3, $f1
    ctx->pc = 0x27aab8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[1]));
    // 0x27aabc: 0x4604b81d  msub.s      $f0, $f23, $f4
    ctx->pc = 0x27aabcu;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[4]));
    // 0x27aac0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x27aac0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x27aac4: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x27aac4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x27aac8: 0x0  nop
    ctx->pc = 0x27aac8u;
    // NOP
    // 0x27aacc: 0xae840000  sw          $a0, 0x0($s4)
    ctx->pc = 0x27aaccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 4));
    // 0x27aad0: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x27aad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x27aad4: 0xc46015f8  lwc1        $f0, 0x15F8($v1)
    ctx->pc = 0x27aad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 5624)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27aad8: 0x46011818  adda.s      $f3, $f1
    ctx->pc = 0x27aad8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[1]));
    // 0x27aadc: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x27aadcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x27aae0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x27aae0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x27aae4: 0x4600b81d  msub.s      $f0, $f23, $f0
    ctx->pc = 0x27aae4u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[0]));
    // 0x27aae8: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x27aae8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x27aaec: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x27aaecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27aaf0: 0x461026e  bgez        $v1, . + 4 + (0x26E << 2)
    ctx->pc = 0x27AAF0u;
    {
        const bool branch_taken_0x27aaf0 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x27aaf0) {
            ctx->pc = 0x27B4ACu;
            goto label_27b4ac;
        }
    }
    ctx->pc = 0x27AAF8u;
    // 0x27aaf8: 0x1000026c  b           . + 4 + (0x26C << 2)
    ctx->pc = 0x27AAF8u;
    {
        const bool branch_taken_0x27aaf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AAF8u;
        // 0x27aafc: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27aaf8) {
            ctx->pc = 0x27B4ACu;
            goto label_27b4ac;
        }
    }
    ctx->pc = 0x27AB00u;
label_27ab00:
    // 0x27ab00: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27ab00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27ab04: 0x9043184c  lbu         $v1, 0x184C($v0)
    ctx->pc = 0x27ab04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
    // 0x27ab08: 0x54600010  bnel        $v1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x27AB08u;
    {
        const bool branch_taken_0x27ab08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x27ab08) {
            ctx->pc = 0x27AB0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27AB08u;
            // 0x27ab0c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27AB4Cu;
            goto label_27ab4c;
        }
    }
    ctx->pc = 0x27AB10u;
    // 0x27ab10: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27ab10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27ab14: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x27ab14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x27ab18: 0x90441818  lbu         $a0, 0x1818($v0)
    ctx->pc = 0x27ab18u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571818u));
    // 0x27ab1c: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x27AB1Cu;
    {
        const bool branch_taken_0x27ab1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x27ab1c) {
            ctx->pc = 0x27AB20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27AB1Cu;
            // 0x27ab20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27AB30u;
            goto label_27ab30;
        }
    }
    ctx->pc = 0x27AB24u;
    // 0x27ab24: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x27ab24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x27ab28: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x27ab28u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x27ab2c: 0x2010  mfhi        $a0
    ctx->pc = 0x27ab2cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_27ab30:
    // 0x27ab30: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x27ab30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x27ab34: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27ab34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27ab38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x27ab38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27ab3c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x27ab3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x27ab40: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x27ab40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x27ab44: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x27AB44u;
    {
        const bool branch_taken_0x27ab44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AB44u;
        // 0x27ab48: 0x43a821  addu        $s5, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ab44) {
            ctx->pc = 0x27AB78u;
            goto label_27ab78;
        }
    }
    ctx->pc = 0x27AB4Cu;
label_27ab4c:
    // 0x27ab4c: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27AB4Cu;
    {
        const bool branch_taken_0x27ab4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x27ab4c) {
            ctx->pc = 0x27AB50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27AB4Cu;
            // 0x27ab50: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27AB60u;
            goto label_27ab60;
        }
    }
    ctx->pc = 0x27AB54u;
    // 0x27ab54: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x27ab54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x27ab58: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x27ab58u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x27ab5c: 0x2010  mfhi        $a0
    ctx->pc = 0x27ab5cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_27ab60:
    // 0x27ab60: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x27ab60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x27ab64: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27ab64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27ab68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x27ab68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27ab6c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x27ab6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x27ab70: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x27ab70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x27ab74: 0x43a821  addu        $s5, $v0, $v1
    ctx->pc = 0x27ab74u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_27ab78:
    // 0x27ab78: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x27ab78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x27ab7c: 0x544000c1  bnel        $v0, $zero, . + 4 + (0xC1 << 2)
    ctx->pc = 0x27AB7Cu;
    {
        const bool branch_taken_0x27ab7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27ab7c) {
            ctx->pc = 0x27AB80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27AB7Cu;
            // 0x27ab80: 0x8fa200d8  lw          $v0, 0xD8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27AE84u;
            goto label_27ae84;
        }
    }
    ctx->pc = 0x27AB84u;
    // 0x27ab84: 0x92a30012  lbu         $v1, 0x12($s5)
    ctx->pc = 0x27ab84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 18)));
    // 0x27ab88: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x27ab88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x27ab8c: 0x24c61867  addiu       $a2, $a2, 0x1867
    ctx->pc = 0x27ab8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6247));
    // 0x27ab90: 0x96a20026  lhu         $v0, 0x26($s5)
    ctx->pc = 0x27ab90u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 38)));
    // 0x27ab94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27ab94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27ab98: 0xc32821  addu        $a1, $a2, $v1
    ctx->pc = 0x27ab98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x27ab9c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x27ab9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x27aba0: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x27aba0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x27aba4: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x27aba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x27aba8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x27aba8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x27abac: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x27abacu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x27abb0: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x27abb0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x27abb4: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27ABB4u;
    {
        const bool branch_taken_0x27abb4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x27abb4) {
            ctx->pc = 0x27ABB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27ABB4u;
            // 0x27abb8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27ABC8u;
            goto label_27abc8;
        }
    }
    ctx->pc = 0x27ABBCu;
    // 0x27abbc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27abbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27abc0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x27ABC0u;
    {
        const bool branch_taken_0x27abc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27ABC0u;
        // 0x27abc4: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x27abc0) {
            ctx->pc = 0x27ABE0u;
            goto label_27abe0;
        }
    }
    ctx->pc = 0x27ABC8u;
label_27abc8:
    // 0x27abc8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x27abc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x27abcc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x27abccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x27abd0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x27abd0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27abd4: 0x0  nop
    ctx->pc = 0x27abd4u;
    // NOP
    // 0x27abd8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x27abd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x27abdc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x27abdcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_27abe0:
    // 0x27abe0: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x27abe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x27abe4: 0xe7a00204  swc1        $f0, 0x204($sp)
    ctx->pc = 0x27abe4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 516), bits); }
    // 0x27abe8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27abe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27abec: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x27abecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x27abf0: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x27abf0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x27abf4: 0xc09c95c  jal         func_272570
    ctx->pc = 0x27ABF4u;
    SET_GPR_U32(ctx, 31, 0x27ABFCu);
    ctx->pc = 0x27ABF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27ABF4u;
    // 0x27abf8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x272570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x272570u, 0x27ABF4u, 0x27ABFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27ABFCu;
label_27abfc:
    // 0x27abfc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27abfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27ac00: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x27ac00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x27ac04: 0x90461818  lbu         $a2, 0x1818($v0)
    ctx->pc = 0x27ac04u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x571818u));
    // 0x27ac08: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x27ac08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x27ac0c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27ac0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27ac10: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27ac10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27ac14: 0xa0a6184c  sb          $a2, 0x184C($a1)
    ctx->pc = 0x27ac14u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x57184Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57184Cu, _value); } while (0);
    // 0x27ac18: 0xa0402142  sb          $zero, 0x2142($v0)
    ctx->pc = 0x27ac18u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x572142u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572142u, _value); } while (0);
    // 0x27ac1c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27ac1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27ac20: 0xa0661857  sb          $a2, 0x1857($v1)
    ctx->pc = 0x27ac20u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x571857u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571857u, _value); } while (0);
    // 0x27ac24: 0xac441930  sw          $a0, 0x1930($v0)
    ctx->pc = 0x27ac24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x571930u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571930u, _value); } while (0);
    // 0x27ac28: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27ac28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27ac2c: 0x96a60026  lhu         $a2, 0x26($s5)
    ctx->pc = 0x27ac2cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 38)));
    // 0x27ac30: 0xac441938  sw          $a0, 0x1938($v0)
    ctx->pc = 0x27ac30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x571938u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571938u, _value); } while (0);
    // 0x27ac34: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x27ac34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x27ac38: 0x94450030  lhu         $a1, 0x30($v0)
    ctx->pc = 0x27ac38u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x27ac3c: 0xc44c0038  lwc1        $f12, 0x38($v0)
    ctx->pc = 0x27ac3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x27ac40: 0x9047002d  lbu         $a3, 0x2D($v0)
    ctx->pc = 0x27ac40u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 45)));
    // 0x27ac44: 0xc261e04  jal         func_987810
    ctx->pc = 0x27AC44u;
    SET_GPR_U32(ctx, 31, 0x27AC4Cu);
    ctx->pc = 0x27AC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AC44u;
    // 0x27ac48: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987810u, 0x27AC44u, 0x27AC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AC4Cu;
label_27ac4c:
    // 0x27ac4c: 0x8ea60004  lw          $a2, 0x4($s5)
    ctx->pc = 0x27ac4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x27ac50: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x27ac50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x27ac54: 0x90c3004c  lbu         $v1, 0x4C($a2)
    ctx->pc = 0x27ac54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 76)));
    // 0x27ac58: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x27AC58u;
    {
        const bool branch_taken_0x27ac58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AC58u;
        // 0x27ac5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ac58) {
            ctx->pc = 0x27ACA4u;
            goto label_27aca4;
        }
    }
    ctx->pc = 0x27AC60u;
    // 0x27ac60: 0x94c40030  lhu         $a0, 0x30($a2)
    ctx->pc = 0x27ac60u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x27ac64: 0x2403027f  addiu       $v1, $zero, 0x27F
    ctx->pc = 0x27ac64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 639));
    // 0x27ac68: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x27AC68u;
    {
        const bool branch_taken_0x27ac68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x27ac68) {
            ctx->pc = 0x27AC9Cu;
            goto label_27ac9c;
        }
    }
    ctx->pc = 0x27AC70u;
    // 0x27ac70: 0x240303e7  addiu       $v1, $zero, 0x3E7
    ctx->pc = 0x27ac70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 999));
    // 0x27ac74: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x27AC74u;
    {
        const bool branch_taken_0x27ac74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x27ac74) {
            ctx->pc = 0x27AC9Cu;
            goto label_27ac9c;
        }
    }
    ctx->pc = 0x27AC7Cu;
    // 0x27ac7c: 0x24030281  addiu       $v1, $zero, 0x281
    ctx->pc = 0x27ac7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 641));
    // 0x27ac80: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x27AC80u;
    {
        const bool branch_taken_0x27ac80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x27ac80) {
            ctx->pc = 0x27AC9Cu;
            goto label_27ac9c;
        }
    }
    ctx->pc = 0x27AC88u;
    // 0x27ac88: 0x240303ac  addiu       $v1, $zero, 0x3AC
    ctx->pc = 0x27ac88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 940));
    // 0x27ac8c: 0x50830005  beql        $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x27AC8Cu;
    {
        const bool branch_taken_0x27ac8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x27ac8c) {
            ctx->pc = 0x27AC90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27AC8Cu;
            // 0x27ac90: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27ACA4u;
            goto label_27aca4;
        }
    }
    ctx->pc = 0x27AC94u;
    // 0x27ac94: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x27AC94u;
    {
        const bool branch_taken_0x27ac94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AC94u;
        // 0x27ac98: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ac94) {
            ctx->pc = 0x27ACA8u;
            goto label_27aca8;
        }
    }
    ctx->pc = 0x27AC9Cu;
label_27ac9c:
    // 0x27ac9c: 0xc4c20048  lwc1        $f2, 0x48($a2)
    ctx->pc = 0x27ac9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x27aca0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x27aca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27aca4:
    // 0x27aca4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x27aca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27aca8:
    // 0x27aca8: 0x14a3002c  bne         $a1, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x27ACA8u;
    {
        const bool branch_taken_0x27aca8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x27aca8) {
            ctx->pc = 0x27AD5Cu;
            goto label_27ad5c;
        }
    }
    ctx->pc = 0x27ACB0u;
    // 0x27acb0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27acb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27acb4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27acb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27acb8: 0xc457186c  lwc1        $f23, 0x186C($v0)
    ctx->pc = 0x27acb8u;
    { uint32_t bits = FAST_READ32(0x57186Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x27acbc: 0xc4c10048  lwc1        $f1, 0x48($a2)
    ctx->pc = 0x27acbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x27acc0: 0xc4761870  lwc1        $f22, 0x1870($v1)
    ctx->pc = 0x27acc0u;
    { uint32_t bits = FAST_READ32(0x571870u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x27acc4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27acc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27acc8: 0x46020d00  add.s       $f20, $f1, $f2
    ctx->pc = 0x27acc8u;
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x27accc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x27acccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x27acd0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x27acd0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27acd4: 0x0  nop
    ctx->pc = 0x27acd4u;
    // NOP
    // 0x27acd8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x27acd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27acdc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x27ACDCu;
    {
        const bool branch_taken_0x27acdc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x27ACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27ACDCu;
        // 0x27ace0: 0xc4551874  lwc1        $f21, 0x1874($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 6260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x27acdc) {
            ctx->pc = 0x27ACE8u;
            goto label_27ace8;
        }
    }
    ctx->pc = 0x27ACE4u;
    // 0x27ace4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x27ace4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_27ace8:
    // 0x27ace8: 0xc4c00040  lwc1        $f0, 0x40($a2)
    ctx->pc = 0x27ace8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27acec: 0x94c5003c  lhu         $a1, 0x3C($a2)
    ctx->pc = 0x27acecu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 60)));
    // 0x27acf0: 0x94c70044  lhu         $a3, 0x44($a2)
    ctx->pc = 0x27acf0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 68)));
    // 0x27acf4: 0x90c80046  lbu         $t0, 0x46($a2)
    ctx->pc = 0x27acf4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 70)));
    // 0x27acf8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x27acf8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x27acfc: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x27acfcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x27ad00: 0xc261e5c  jal         func_987970
    ctx->pc = 0x27AD00u;
    SET_GPR_U32(ctx, 31, 0x27AD08u);
    ctx->pc = 0x27AD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AD00u;
    // 0x27ad04: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987970u, 0x27AD00u, 0x27AD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AD08u;
label_27ad08:
    // 0x27ad08: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27ad08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27ad0c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x27ad0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x27ad10: 0xc4631870  lwc1        $f3, 0x1870($v1)
    ctx->pc = 0x27ad10u;
    { uint32_t bits = FAST_READ32(0x571870u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x27ad14: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27ad14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x27ad18: 0x4614b81a  mula.s      $f23, $f20
    ctx->pc = 0x27ad18u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[23], ctx->f[20]));
    // 0x27ad1c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27ad1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27ad20: 0xc4621874  lwc1        $f2, 0x1874($v1)
    ctx->pc = 0x27ad20u;
    { uint32_t bits = FAST_READ32(0x571874u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x27ad24: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x27ad24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x27ad28: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x27ad28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27ad2c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27ad2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27ad30: 0xc460186c  lwc1        $f0, 0x186C($v1)
    ctx->pc = 0x27ad30u;
    { uint32_t bits = FAST_READ32(0x57186Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27ad34: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x27ad34u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x27ad38: 0x4601001c  madd.s      $f0, $f0, $f1
    ctx->pc = 0x27ad38u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[1]));
    // 0x27ad3c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27ad3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27ad40: 0xe4a0186c  swc1        $f0, 0x186C($a1)
    ctx->pc = 0x27ad40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x57186Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x57186Cu, _value); } while (0); }
    // 0x27ad44: 0x4614b01a  mula.s      $f22, $f20
    ctx->pc = 0x27ad44u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[22], ctx->f[20]));
    // 0x27ad48: 0x4601181c  madd.s      $f0, $f3, $f1
    ctx->pc = 0x27ad48u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x27ad4c: 0xe4801870  swc1        $f0, 0x1870($a0)
    ctx->pc = 0x27ad4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x571870u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571870u, _value); } while (0); }
    // 0x27ad50: 0x4614a81a  mula.s      $f21, $f20
    ctx->pc = 0x27ad50u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[21], ctx->f[20]));
    // 0x27ad54: 0x4601101c  madd.s      $f0, $f2, $f1
    ctx->pc = 0x27ad54u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x27ad58: 0xe4601874  swc1        $f0, 0x1874($v1)
    ctx->pc = 0x27ad58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x571874u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571874u, _value); } while (0); }
label_27ad5c:
    // 0x27ad5c: 0x8ea40004  lw          $a0, 0x4($s5)
    ctx->pc = 0x27ad5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x27ad60: 0x24030238  addiu       $v1, $zero, 0x238
    ctx->pc = 0x27ad60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 568));
    // 0x27ad64: 0x94840030  lhu         $a0, 0x30($a0)
    ctx->pc = 0x27ad64u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x27ad68: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x27AD68u;
    {
        const bool branch_taken_0x27ad68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x27ad68) {
            ctx->pc = 0x27AD98u;
            goto label_27ad98;
        }
    }
    ctx->pc = 0x27AD70u;
    // 0x27ad70: 0x24030333  addiu       $v1, $zero, 0x333
    ctx->pc = 0x27ad70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 819));
    // 0x27ad74: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x27AD74u;
    {
        const bool branch_taken_0x27ad74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x27ad74) {
            ctx->pc = 0x27AD98u;
            goto label_27ad98;
        }
    }
    ctx->pc = 0x27AD7Cu;
    // 0x27ad7c: 0x2403006f  addiu       $v1, $zero, 0x6F
    ctx->pc = 0x27ad7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x27ad80: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x27AD80u;
    {
        const bool branch_taken_0x27ad80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x27ad80) {
            ctx->pc = 0x27AD98u;
            goto label_27ad98;
        }
    }
    ctx->pc = 0x27AD88u;
    // 0x27ad88: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27AD88u;
    {
        const bool branch_taken_0x27ad88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x27ad88) {
            ctx->pc = 0x27AD98u;
            goto label_27ad98;
        }
    }
    ctx->pc = 0x27AD90u;
    // 0x27ad90: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x27AD90u;
    {
        const bool branch_taken_0x27ad90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AD90u;
        // 0x27ad94: 0x8f848178  lw          $a0, -0x7E88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ad90) {
            ctx->pc = 0x27ADA4u;
            goto label_27ada4;
        }
    }
    ctx->pc = 0x27AD98u;
label_27ad98:
    // 0x27ad98: 0x3c03c1e0  lui         $v1, 0xC1E0
    ctx->pc = 0x27ad98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49632 << 16));
    // 0x27ad9c: 0x100001c3  b           . + 4 + (0x1C3 << 2)
    ctx->pc = 0x27AD9Cu;
    {
        const bool branch_taken_0x27ad9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27ADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AD9Cu;
        // 0x27ada0: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ad9c) {
            ctx->pc = 0x27B4ACu;
            goto label_27b4ac;
        }
    }
    ctx->pc = 0x27ADA4u;
label_27ada4:
    // 0x27ada4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27ada4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27ada8: 0x906320e2  lbu         $v1, 0x20E2($v1)
    ctx->pc = 0x27ada8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5720E2u));
    // 0x27adac: 0x90850066  lbu         $a1, 0x66($a0)
    ctx->pc = 0x27adacu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 102)));
    // 0x27adb0: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x27adb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x27adb4: 0x14200021  bnez        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x27ADB4u;
    {
        const bool branch_taken_0x27adb4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x27adb4) {
            ctx->pc = 0x27AE3Cu;
            goto label_27ae3c;
        }
    }
    ctx->pc = 0x27ADBCu;
    // 0x27adbc: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x27adbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x27adc0: 0x853023  subu        $a2, $a0, $a1
    ctx->pc = 0x27adc0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x27adc4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27adc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27adc8: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x27adc8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x27adcc: 0x24c50001  addiu       $a1, $a2, 0x1
    ctx->pc = 0x27adccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x27add0: 0xc461186c  lwc1        $f1, 0x186C($v1)
    ctx->pc = 0x27add0u;
    { uint32_t bits = FAST_READ32(0x57186Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x27add4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27add4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x27add8: 0x46801120  cvt.s.w     $f4, $f2
    ctx->pc = 0x27add8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x27addc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27addcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27ade0: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x27ade0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27ade4: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x27ade4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x27ade8: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x27ade8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x27adec: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x27adecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27adf0: 0x46011818  adda.s      $f3, $f1
    ctx->pc = 0x27adf0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[1]));
    // 0x27adf4: 0x4604001c  madd.s      $f0, $f0, $f4
    ctx->pc = 0x27adf4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[4]));
    // 0x27adf8: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x27adf8u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x27adfc: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x27adfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x27ae00: 0xc4801870  lwc1        $f0, 0x1870($a0)
    ctx->pc = 0x27ae00u;
    { uint32_t bits = FAST_READ32(0x571870u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27ae04: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x27ae04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x27ae08: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x27ae08u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x27ae0c: 0x4604081c  madd.s      $f0, $f1, $f4
    ctx->pc = 0x27ae0cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[4]));
    // 0x27ae10: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x27ae10u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x27ae14: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x27ae14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x27ae18: 0xc4601874  lwc1        $f0, 0x1874($v1)
    ctx->pc = 0x27ae18u;
    { uint32_t bits = FAST_READ32(0x571874u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27ae1c: 0xc6e10000  lwc1        $f1, 0x0($s7)
    ctx->pc = 0x27ae1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x27ae20: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x27ae20u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x27ae24: 0x4604081c  madd.s      $f0, $f1, $f4
    ctx->pc = 0x27ae24u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[4]));
    // 0x27ae28: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x27ae28u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x27ae2c: 0x0  nop
    ctx->pc = 0x27ae2cu;
    // NOP
    // 0x27ae30: 0x0  nop
    ctx->pc = 0x27ae30u;
    // NOP
    // 0x27ae34: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x27AE34u;
    {
        const bool branch_taken_0x27ae34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AE34u;
        // 0x27ae38: 0xe6e00000  swc1        $f0, 0x0($s7) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ae34) {
            ctx->pc = 0x27AE60u;
            goto label_27ae60;
        }
    }
    ctx->pc = 0x27AE3Cu;
label_27ae3c:
    // 0x27ae3c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27ae3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27ae40: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27ae40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x27ae44: 0xc460186c  lwc1        $f0, 0x186C($v1)
    ctx->pc = 0x27ae44u;
    { uint32_t bits = FAST_READ32(0x57186Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27ae48: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x27ae48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x27ae4c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27ae4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27ae50: 0xc4801870  lwc1        $f0, 0x1870($a0)
    ctx->pc = 0x27ae50u;
    { uint32_t bits = FAST_READ32(0x571870u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27ae54: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x27ae54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x27ae58: 0xc4601874  lwc1        $f0, 0x1874($v1)
    ctx->pc = 0x27ae58u;
    { uint32_t bits = FAST_READ32(0x571874u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27ae5c: 0xe6e00000  swc1        $f0, 0x0($s7)
    ctx->pc = 0x27ae5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
label_27ae60:
    // 0x27ae60: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x27ae60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27ae64: 0x24640066  addiu       $a0, $v1, 0x66
    ctx->pc = 0x27ae64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 102));
    // 0x27ae68: 0x90630066  lbu         $v1, 0x66($v1)
    ctx->pc = 0x27ae68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 102)));
    // 0x27ae6c: 0x28610020  slti        $at, $v1, 0x20
    ctx->pc = 0x27ae6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x27ae70: 0x1020018e  beqz        $at, . + 4 + (0x18E << 2)
    ctx->pc = 0x27AE70u;
    {
        const bool branch_taken_0x27ae70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x27ae70) {
            ctx->pc = 0x27B4ACu;
            goto label_27b4ac;
        }
    }
    ctx->pc = 0x27AE78u;
    // 0x27ae78: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x27ae78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x27ae7c: 0x1000018b  b           . + 4 + (0x18B << 2)
    ctx->pc = 0x27AE7Cu;
    {
        const bool branch_taken_0x27ae7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AE7Cu;
        // 0x27ae80: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ae7c) {
            ctx->pc = 0x27B4ACu;
            goto label_27b4ac;
        }
    }
    ctx->pc = 0x27AE84u;
label_27ae84:
    // 0x27ae84: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x27ae84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x27ae88: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27ae88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27ae8c: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x27ae8cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x27ae90: 0x9063184c  lbu         $v1, 0x184C($v1)
    ctx->pc = 0x27ae90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
    // 0x27ae94: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x27ae94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x27ae98: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27AE98u;
    {
        const bool branch_taken_0x27ae98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x27ae98) {
            ctx->pc = 0x27AE9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27AE98u;
            // 0x27ae9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27AEACu;
            goto label_27aeac;
        }
    }
    ctx->pc = 0x27AEA0u;
    // 0x27aea0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x27aea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x27aea4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x27aea4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x27aea8: 0x2010  mfhi        $a0
    ctx->pc = 0x27aea8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_27aeac:
    // 0x27aeac: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x27aeacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x27aeb0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27aeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27aeb4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x27aeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27aeb8: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x27aeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x27aebc: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x27aebcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x27aec0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27aec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27aec4: 0x94420028  lhu         $v0, 0x28($v0)
    ctx->pc = 0x27aec4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x27aec8: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x27aec8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
label_27aecc:
    // 0x27aecc: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x27aeccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27aed0: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x27aed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x27aed4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x27aed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x27aed8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x27aed8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27aedc: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x27aedcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x27aee0: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x27aee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x27aee4: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x27aee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x27aee8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x27aee8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27aeec: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x27aeecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x27aef0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x27aef0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x27aef4: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x27aef4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x27aef8: 0x0  nop
    ctx->pc = 0x27aef8u;
    // NOP
    // 0x27aefc: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x27aefcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x27af00: 0x46801820  cvt.s.w     $f0, $f3
    ctx->pc = 0x27af00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x27af04: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x27af04u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x27af08: 0x4600b81d  msub.s      $f0, $f23, $f0
    ctx->pc = 0x27af08u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[0]));
    // 0x27af0c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x27af0cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x27af10: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x27af10u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x27af14: 0x0  nop
    ctx->pc = 0x27af14u;
    // NOP
    // 0x27af18: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x27af18u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x27af1c: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x27af1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27af20: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x27af20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27af24: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x27af24u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x27af28: 0x0  nop
    ctx->pc = 0x27af28u;
    // NOP
    // 0x27af2c: 0x1010  mfhi        $v0
    ctx->pc = 0x27af2cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x27af30: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x27af30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27af34: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x27af34u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x27af38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27af38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27af3c: 0x24420180  addiu       $v0, $v0, 0x180
    ctx->pc = 0x27af3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 384));
    // 0x27af40: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x27af40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27af44: 0x0  nop
    ctx->pc = 0x27af44u;
    // NOP
    // 0x27af48: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x27af48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x27af4c: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x27af4cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x27af50: 0x46800820  cvt.s.w     $f0, $f1
    ctx->pc = 0x27af50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x27af54: 0x4617001c  madd.s      $f0, $f0, $f23
    ctx->pc = 0x27af54u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[23]));
    // 0x27af58: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x27af58u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x27af5c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x27af5cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x27af60: 0x0  nop
    ctx->pc = 0x27af60u;
    // NOP
    // 0x27af64: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x27af64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x27af68: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x27af68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27af6c: 0xc2e1a6c  jal         func_B869B0
    ctx->pc = 0x27AF6Cu;
    SET_GPR_U32(ctx, 31, 0x27AF74u);
    ctx->pc = 0x27AF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AF6Cu;
    // 0x27af70: 0x96240000  lhu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869B0u, 0x27AF6Cu, 0x27AF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AF74u;
label_27af74:
    // 0x27af74: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x27af74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27af78: 0x0  nop
    ctx->pc = 0x27af78u;
    // NOP
    // 0x27af7c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x27af7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x27af80: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x27af80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x27af84: 0x4601b842  mul.s       $f1, $f23, $f1
    ctx->pc = 0x27af84u;
    ctx->f[1] = FPU_MUL_S(ctx->f[23], ctx->f[1]);
    // 0x27af88: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27af88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27af8c: 0x0  nop
    ctx->pc = 0x27af8cu;
    // NOP
    // 0x27af90: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x27af90u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x27af94: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x27af94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27af98: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x27af98u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x27af9c: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x27af9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x27afa0: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x27afa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27afa4: 0xc2e1a78  jal         func_B869E0
    ctx->pc = 0x27AFA4u;
    SET_GPR_U32(ctx, 31, 0x27AFACu);
    ctx->pc = 0x27AFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27AFA4u;
    // 0x27afa8: 0x96240000  lhu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869E0u, 0x27AFA4u, 0x27AFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27AFACu;
label_27afac:
    // 0x27afac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x27afacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27afb0: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x27afb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
    // 0x27afb4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x27afb4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27afb8: 0x0  nop
    ctx->pc = 0x27afb8u;
    // NOP
    // 0x27afbc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x27afbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x27afc0: 0x8fa300dc  lw          $v1, 0xDC($sp)
    ctx->pc = 0x27afc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x27afc4: 0x4601b842  mul.s       $f1, $f23, $f1
    ctx->pc = 0x27afc4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[23], ctx->f[1]);
    // 0x27afc8: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x27afc8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x27afcc: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x27afccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27afd0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x27afd0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x27afd4: 0x146000c4  bnez        $v1, . + 4 + (0xC4 << 2)
    ctx->pc = 0x27AFD4u;
    {
        const bool branch_taken_0x27afd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x27AFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AFD4u;
        // 0x27afd8: 0xe6e00000  swc1        $f0, 0x0($s7) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x27afd4) {
            ctx->pc = 0x27B2E8u;
            goto label_27b2e8;
        }
    }
    ctx->pc = 0x27AFDCu;
    // 0x27afdc: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x27afdcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x27afe0: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x27AFE0u;
    {
        const bool branch_taken_0x27afe0 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x27AFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AFE0u;
        // 0x27afe4: 0x27a20204  addiu       $v0, $sp, 0x204 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 516));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27afe0) {
            ctx->pc = 0x27AFF4u;
            goto label_27aff4;
        }
    }
    ctx->pc = 0x27AFE8u;
    // 0x27afe8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x27afe8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27afec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x27AFECu;
    {
        const bool branch_taken_0x27afec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27AFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27AFECu;
        // 0x27aff0: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x27afec) {
            ctx->pc = 0x27B010u;
            goto label_27b010;
        }
    }
    ctx->pc = 0x27AFF4u;
label_27aff4:
    // 0x27aff4: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x27aff4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x27aff8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x27aff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x27affc: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x27affcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x27b000: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x27b000u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27b004: 0x0  nop
    ctx->pc = 0x27b004u;
    // NOP
    // 0x27b008: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x27b008u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x27b00c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x27b00cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_27b010:
    // 0x27b010: 0x97c30000  lhu         $v1, 0x0($fp)
    ctx->pc = 0x27b010u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x27b014: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x27B014u;
    {
        const bool branch_taken_0x27b014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B014u;
        // 0x27b018: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b014) {
            ctx->pc = 0x27B0ACu;
            goto label_27b0ac;
        }
    }
    ctx->pc = 0x27B01Cu;
    // 0x27b01c: 0x3c040003  lui         $a0, 0x3
    ctx->pc = 0x27b01cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3 << 16));
    // 0x27b020: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x27b020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x27b024: 0x3484a980  ori         $a0, $a0, 0xA980
    ctx->pc = 0x27b024u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)43392);
    // 0x27b028: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x27b028u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x27b02c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x27b02cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x27b030: 0x0  nop
    ctx->pc = 0x27b030u;
    // NOP
    // 0x27b034: 0x8812  mflo        $s1
    ctx->pc = 0x27b034u;
    SET_GPR_U64(ctx, 17, ctx->lo);
    // 0x27b038: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x27B038u;
    {
        const bool branch_taken_0x27b038 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x27b038) {
            ctx->pc = 0x27B03Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27B038u;
            // 0x27b03c: 0x3c03466a  lui         $v1, 0x466A (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18026 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27B078u;
            goto label_27b078;
        }
    }
    ctx->pc = 0x27B040u;
    // 0x27b040: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x27b040u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x27b044: 0x28613a99  slti        $at, $v1, 0x3A99
    ctx->pc = 0x27b044u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)15001) ? 1 : 0);
    // 0x27b048: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x27B048u;
    {
        const bool branch_taken_0x27b048 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x27b048) {
            ctx->pc = 0x27B060u;
            goto label_27b060;
        }
    }
    ctx->pc = 0x27B050u;
    // 0x27b050: 0x3c03466a  lui         $v1, 0x466A
    ctx->pc = 0x27b050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18026 << 16));
    // 0x27b054: 0x34636000  ori         $v1, $v1, 0x6000
    ctx->pc = 0x27b054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24576);
    // 0x27b058: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x27B058u;
    {
        const bool branch_taken_0x27b058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B058u;
        // 0x27b05c: 0xafa30200  sw          $v1, 0x200($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b058) {
            ctx->pc = 0x27B070u;
            goto label_27b070;
        }
    }
    ctx->pc = 0x27B060u;
label_27b060:
    // 0x27b060: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x27b060u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27b064: 0x0  nop
    ctx->pc = 0x27b064u;
    // NOP
    // 0x27b068: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x27b068u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x27b06c: 0xe7a00200  swc1        $f0, 0x200($sp)
    ctx->pc = 0x27b06cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 512), bits); }
label_27b070:
    // 0x27b070: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x27B070u;
    {
        const bool branch_taken_0x27b070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B070u;
        // 0x27b074: 0x8e110000  lw          $s1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b070) {
            ctx->pc = 0x27B080u;
            goto label_27b080;
        }
    }
    ctx->pc = 0x27B078u;
label_27b078:
    // 0x27b078: 0x34636000  ori         $v1, $v1, 0x6000
    ctx->pc = 0x27b078u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24576);
    // 0x27b07c: 0xafa30200  sw          $v1, 0x200($sp)
    ctx->pc = 0x27b07cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 3));
label_27b080:
    // 0x27b080: 0x8fa30220  lw          $v1, 0x220($sp)
    ctx->pc = 0x27b080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x27b084: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x27b084u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27b088: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x27B088u;
    {
        const bool branch_taken_0x27b088 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x27b088) {
            ctx->pc = 0x27B09Cu;
            goto label_27b09c;
        }
    }
    ctx->pc = 0x27B090u;
    // 0x27b090: 0xc7a00200  lwc1        $f0, 0x200($sp)
    ctx->pc = 0x27b090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27b094: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x27b094u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x27b098: 0xe7a00200  swc1        $f0, 0x200($sp)
    ctx->pc = 0x27b098u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 512), bits); }
label_27b09c:
    // 0x27b09c: 0x97c30000  lhu         $v1, 0x0($fp)
    ctx->pc = 0x27b09cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x27b0a0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x27b0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x27b0a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x27B0A4u;
    {
        const bool branch_taken_0x27b0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B0A4u;
        // 0x27b0a8: 0xa7c30000  sh          $v1, 0x0($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b0a4) {
            ctx->pc = 0x27B0B4u;
            goto label_27b0b4;
        }
    }
    ctx->pc = 0x27B0ACu;
label_27b0ac:
    // 0x27b0ac: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x27b0acu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x27b0b0: 0xafa00200  sw          $zero, 0x200($sp)
    ctx->pc = 0x27b0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 0));
label_27b0b4:
    // 0x27b0b4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x27b0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x27b0b8: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x27B0B8u;
    {
        const bool branch_taken_0x27b0b8 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x27b0b8) {
            ctx->pc = 0x27B0CCu;
            goto label_27b0cc;
        }
    }
    ctx->pc = 0x27B0C0u;
    // 0x27b0c0: 0xc7a00200  lwc1        $f0, 0x200($sp)
    ctx->pc = 0x27b0c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27b0c4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x27b0c4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x27b0c8: 0xe7a00200  swc1        $f0, 0x200($sp)
    ctx->pc = 0x27b0c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 512), bits); }
label_27b0cc:
    // 0x27b0cc: 0xc4550000  lwc1        $f21, 0x0($v0)
    ctx->pc = 0x27b0ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x27b0d0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x27b0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x27b0d4: 0xc465e280  lwc1        $f5, -0x1D80($v1)
    ctx->pc = 0x27b0d4u;
    { uint32_t bits = FAST_READ32(0x38E280u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x27b0d8: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x27b0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27b0dc: 0xc7a00200  lwc1        $f0, 0x200($sp)
    ctx->pc = 0x27b0dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27b0e0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x27b0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x27b0e4: 0xc444e284  lwc1        $f4, -0x1D7C($v0)
    ctx->pc = 0x27b0e4u;
    { uint32_t bits = FAST_READ32(0x38E284u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x27b0e8: 0x8c950000  lw          $s5, 0x0($a0)
    ctx->pc = 0x27b0e8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x27b0ec: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x27b0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x27b0f0: 0xc463e288  lwc1        $f3, -0x1D78($v1)
    ctx->pc = 0x27b0f0u;
    { uint32_t bits = FAST_READ32(0x38E288u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x27b0f4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x27b0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x27b0f8: 0xc442e28c  lwc1        $f2, -0x1D74($v0)
    ctx->pc = 0x27b0f8u;
    { uint32_t bits = FAST_READ32(0x38E28Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x27b0fc: 0x3c033e22  lui         $v1, 0x3E22
    ctx->pc = 0x27b0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15906 << 16));
    // 0x27b100: 0xe7a50130  swc1        $f5, 0x130($sp)
    ctx->pc = 0x27b100u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x27b104: 0xe7a40134  swc1        $f4, 0x134($sp)
    ctx->pc = 0x27b104u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 308), bits); }
    // 0x27b108: 0xe7a30138  swc1        $f3, 0x138($sp)
    ctx->pc = 0x27b108u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
    // 0x27b10c: 0x3462f983  ori         $v0, $v1, 0xF983
    ctx->pc = 0x27b10cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)63875);
    // 0x27b110: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x27b110u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x27b114: 0xe7a2013c  swc1        $f2, 0x13C($sp)
    ctx->pc = 0x27b114u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
    // 0x27b118: 0x3c0238c9  lui         $v0, 0x38C9
    ctx->pc = 0x27b118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14537 << 16));
    // 0x27b11c: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x27b11cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x27b120: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x27b120u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27b124: 0x0  nop
    ctx->pc = 0x27b124u;
    // NOP
    // 0x27b128: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x27b128u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x27b12c: 0x4600a682  mul.s       $f26, $f20, $f0
    ctx->pc = 0x27b12cu;
    ctx->f[26] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x27b130: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x27B130u;
    SET_GPR_U32(ctx, 31, 0x27B138u);
    ctx->pc = 0x27B134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B130u;
    // 0x27b134: 0x4600d306  mov.s       $f12, $f26 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[26]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x27B130u, 0x27B138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B138u;
label_27b138:
    // 0x27b138: 0x4600d681  sub.s       $f26, $f26, $f0
    ctx->pc = 0x27b138u;
    ctx->f[26] = FPU_SUB_S(ctx->f[26], ctx->f[0]);
    // 0x27b13c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x27b13cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x27b140: 0x4482c800  mtc1        $v0, $f25
    ctx->pc = 0x27b140u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x27b144: 0x0  nop
    ctx->pc = 0x27b144u;
    // NOP
    // 0x27b148: 0x4619d036  c.le.s      $f26, $f25
    ctx->pc = 0x27b148u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[26], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27b14c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x27B14Cu;
    {
        const bool branch_taken_0x27b14c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x27b14c) {
            ctx->pc = 0x27B164u;
            goto label_27b164;
        }
    }
    ctx->pc = 0x27B154u;
    // 0x27b154: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x27b154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x27b158: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27b158u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27b15c: 0x0  nop
    ctx->pc = 0x27b15cu;
    // NOP
    // 0x27b160: 0x4600d681  sub.s       $f26, $f26, $f0
    ctx->pc = 0x27b160u;
    ctx->f[26] = FPU_SUB_S(ctx->f[26], ctx->f[0]);
label_27b164:
    // 0x27b164: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x27b164u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x27b168: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x27b168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x27b16c: 0x4483c000  mtc1        $v1, $f24
    ctx->pc = 0x27b16cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x27b170: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x27b170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x27b174: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x27b174u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x27b178: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x27b178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x27b17c: 0x461ac002  mul.s       $f0, $f24, $f26
    ctx->pc = 0x27b17cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[24], ctx->f[26]);
    // 0x27b180: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x27b180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x27b184: 0x4482b000  mtc1        $v0, $f22
    ctx->pc = 0x27b184u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x27b188: 0xc040ffe  jal         func_103FF8
    ctx->pc = 0x27B188u;
    SET_GPR_U32(ctx, 31, 0x27B190u);
    ctx->pc = 0x27B18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B188u;
    // 0x27b18c: 0x4600b302  mul.s       $f12, $f22, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103FF8u, 0x27B188u, 0x27B190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B190u;
label_27b190:
    // 0x27b190: 0x27a30130  addiu       $v1, $sp, 0x130
    ctx->pc = 0x27b190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x27b194: 0x27a200e0  addiu       $v0, $sp, 0xE0
    ctx->pc = 0x27b194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x27b198: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x27b198u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27b19c: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x27b19cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27b1a0: 0xd8450010  lqc2        $vf5, 0x10($v0)
    ctx->pc = 0x27b1a0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x27b1a4: 0xd8460020  lqc2        $vf6, 0x20($v0)
    ctx->pc = 0x27b1a4u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x27b1a8: 0xd8470030  lqc2        $vf7, 0x30($v0)
    ctx->pc = 0x27b1a8u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x27b1ac: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x27b1acu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x27b1b0: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x27b1b0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x27b1b4: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x27b1b4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x27b1b8: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x27b1b8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x27b1bc: 0xf8680000  sqc2        $vf8, 0x0($v1)
    ctx->pc = 0x27b1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x27b1c0: 0x3c02b8c9  lui         $v0, 0xB8C9
    ctx->pc = 0x27b1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)47305 << 16));
    // 0x27b1c4: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x27b1c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x27b1c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27b1c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27b1cc: 0x0  nop
    ctx->pc = 0x27b1ccu;
    // NOP
    // 0x27b1d0: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x27b1d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x27b1d4: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x27b1d4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x27b1d8: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x27B1D8u;
    SET_GPR_U32(ctx, 31, 0x27B1E0u);
    ctx->pc = 0x27B1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B1D8u;
    // 0x27b1dc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x27B1D8u, 0x27B1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B1E0u;
label_27b1e0:
    // 0x27b1e0: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x27b1e0u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x27b1e4: 0x4619a036  c.le.s      $f20, $f25
    ctx->pc = 0x27b1e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27b1e8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x27B1E8u;
    {
        const bool branch_taken_0x27b1e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x27b1e8) {
            ctx->pc = 0x27B200u;
            goto label_27b200;
        }
    }
    ctx->pc = 0x27B1F0u;
    // 0x27b1f0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x27b1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x27b1f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27b1f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27b1f8: 0x0  nop
    ctx->pc = 0x27b1f8u;
    // NOP
    // 0x27b1fc: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x27b1fcu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_27b200:
    // 0x27b200: 0x4614c002  mul.s       $f0, $f24, $f20
    ctx->pc = 0x27b200u;
    ctx->f[0] = FPU_MUL_S(ctx->f[24], ctx->f[20]);
    // 0x27b204: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x27b204u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x27b208: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x27b208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x27b20c: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x27b20cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x27b210: 0xc041028  jal         func_1040A0
    ctx->pc = 0x27B210u;
    SET_GPR_U32(ctx, 31, 0x27B218u);
    ctx->pc = 0x27B214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B210u;
    // 0x27b214: 0x4600b302  mul.s       $f12, $f22, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x27B210u, 0x27B218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B218u;
label_27b218:
    // 0x27b218: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x27b218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x27b21c: 0x27a200e0  addiu       $v0, $sp, 0xE0
    ctx->pc = 0x27b21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x27b220: 0xd8a80000  lqc2        $vf8, 0x0($a1)
    ctx->pc = 0x27b220u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x27b224: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x27b224u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27b228: 0xd8450010  lqc2        $vf5, 0x10($v0)
    ctx->pc = 0x27b228u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x27b22c: 0xd8460020  lqc2        $vf6, 0x20($v0)
    ctx->pc = 0x27b22cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x27b230: 0xd8470030  lqc2        $vf7, 0x30($v0)
    ctx->pc = 0x27b230u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x27b234: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x27b234u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x27b238: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x27b238u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x27b23c: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x27b23cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x27b240: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x27b240u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x27b244: 0xf8a80000  sqc2        $vf8, 0x0($a1)
    ctx->pc = 0x27b244u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x27b248: 0x111023  negu        $v0, $s1
    ctx->pc = 0x27b248u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
    // 0x27b24c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x27b24cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27b250: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x27b250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x27b254: 0x3c024620  lui         $v0, 0x4620
    ctx->pc = 0x27b254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17952 << 16));
    // 0x27b258: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x27b258u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x27b25c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27b25cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27b260: 0x0  nop
    ctx->pc = 0x27b260u;
    // NOP
    // 0x27b264: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x27b264u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x27b268: 0x0  nop
    ctx->pc = 0x27b268u;
    // NOP
    // 0x27b26c: 0x0  nop
    ctx->pc = 0x27b26cu;
    // NOP
    // 0x27b270: 0xc049c04  jal         func_127010
    ctx->pc = 0x27B270u;
    SET_GPR_U32(ctx, 31, 0x27B278u);
    ctx->pc = 0x127010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127010u, 0x27B270u, 0x27B278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B278u;
label_27b278:
    // 0x27b278: 0x26a40040  addiu       $a0, $s5, 0x40
    ctx->pc = 0x27b278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
    // 0x27b27c: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x27b27cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x27b280: 0xc049d28  jal         func_1274A0
    ctx->pc = 0x27B280u;
    SET_GPR_U32(ctx, 31, 0x27B288u);
    ctx->pc = 0x27B284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B280u;
    // 0x27b284: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1274A0u, 0x27B280u, 0x27B288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B288u;
label_27b288:
    // 0x27b288: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x27b288u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x27b28c: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x27b28cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27b290: 0x28611801  slti        $at, $v1, 0x1801
    ctx->pc = 0x27b290u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6145) ? 1 : 0);
    // 0x27b294: 0x1420000e  bnez        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x27B294u;
    {
        const bool branch_taken_0x27b294 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x27b294) {
            ctx->pc = 0x27B2D0u;
            goto label_27b2d0;
        }
    }
    ctx->pc = 0x27B29Cu;
    // 0x27b29c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x27b29cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x27b2a0: 0x1860000b  blez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x27B2A0u;
    {
        const bool branch_taken_0x27b2a0 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x27b2a0) {
            ctx->pc = 0x27B2D0u;
            goto label_27b2d0;
        }
    }
    ctx->pc = 0x27B2A8u;
    // 0x27b2a8: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x27B2A8u;
    SET_GPR_U32(ctx, 31, 0x27B2B0u);
    ctx->pc = 0x27B2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B2A8u;
    // 0x27b2ac: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x27B2A8u, 0x27B2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B2B0u;
label_27b2b0:
    // 0x27b2b0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x27b2b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27b2b4: 0x3c03c1e0  lui         $v1, 0xC1E0
    ctx->pc = 0x27b2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49632 << 16));
    // 0x27b2b8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x27b2b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27b2bc: 0x0  nop
    ctx->pc = 0x27b2bcu;
    // NOP
    // 0x27b2c0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x27b2c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x27b2c4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x27b2c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x27b2c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x27B2C8u;
    {
        const bool branch_taken_0x27b2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B2C8u;
        // 0x27b2cc: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b2c8) {
            ctx->pc = 0x27B2D8u;
            goto label_27b2d8;
        }
    }
    ctx->pc = 0x27B2D0u;
label_27b2d0:
    // 0x27b2d0: 0x3c03c1e0  lui         $v1, 0xC1E0
    ctx->pc = 0x27b2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49632 << 16));
    // 0x27b2d4: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x27b2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_27b2d8:
    // 0x27b2d8: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x27b2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x27b2dc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27b2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27b2e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x27B2E0u;
    {
        const bool branch_taken_0x27b2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B2E0u;
        // 0x27b2e4: 0xac641930  sw          $a0, 0x1930($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 6448), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b2e0) {
            ctx->pc = 0x27B2F4u;
            goto label_27b2f4;
        }
    }
    ctx->pc = 0x27B2E8u;
label_27b2e8:
    // 0x27b2e8: 0x3c03c1e0  lui         $v1, 0xC1E0
    ctx->pc = 0x27b2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49632 << 16));
    // 0x27b2ec: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x27b2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x27b2f0: 0xa7c00000  sh          $zero, 0x0($fp)
    ctx->pc = 0x27b2f0u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 0), (uint16_t)GPR_U32(ctx, 0));
label_27b2f4:
    // 0x27b2f4: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x27b2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27b2f8: 0x28614001  slti        $at, $v1, 0x4001
    ctx->pc = 0x27b2f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16385) ? 1 : 0);
    // 0x27b2fc: 0x1420000e  bnez        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x27B2FCu;
    {
        const bool branch_taken_0x27b2fc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x27b2fc) {
            ctx->pc = 0x27B338u;
            goto label_27b338;
        }
    }
    ctx->pc = 0x27B304u;
    // 0x27b304: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x27b304u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27b308: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x27b308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27b30c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x27b30cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x27b310: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x27b310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27b314: 0x46170882  mul.s       $f2, $f1, $f23
    ctx->pc = 0x27b314u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[23]);
    // 0x27b318: 0xc46100f8  lwc1        $f1, 0xF8($v1)
    ctx->pc = 0x27b318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x27b31c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x27b31cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x27b320: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x27b320u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x27b324: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x27b324u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x27b328: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x27b328u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x27b32c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x27b32cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x27b330: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x27B330u;
    {
        const bool branch_taken_0x27b330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B330u;
        // 0x27b334: 0xae830000  sw          $v1, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b330) {
            ctx->pc = 0x27B3B4u;
            goto label_27b3b4;
        }
    }
    ctx->pc = 0x27B338u;
label_27b338:
    // 0x27b338: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x27b338u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27b33c: 0x8f858178  lw          $a1, -0x7E88($gp)
    ctx->pc = 0x27b33cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27b340: 0x3c044390  lui         $a0, 0x4390
    ctx->pc = 0x27b340u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17296 << 16));
    // 0x27b344: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x27b344u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x27b348: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x27b348u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x27b34c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x27b34cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27b350: 0xc4a200f8  lwc1        $f2, 0xF8($a1)
    ctx->pc = 0x27b350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x27b354: 0x46001803  div.s       $f0, $f3, $f0
    ctx->pc = 0x27b354u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[3], ctx->f[0]); }
    // 0x27b358: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x27b358u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27b35c: 0x0  nop
    ctx->pc = 0x27b35cu;
    // NOP
    // 0x27b360: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x27b360u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x27b364: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x27b364u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27b368: 0x4502000b  bc1fl       . + 4 + (0xB << 2)
    ctx->pc = 0x27B368u;
    {
        const bool branch_taken_0x27b368 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x27b368) {
            ctx->pc = 0x27B36Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27B368u;
            // 0x27b36c: 0x46171802  mul.s       $f0, $f3, $f23 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[23]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x27B398u;
            goto label_27b398;
        }
    }
    ctx->pc = 0x27B370u;
    // 0x27b370: 0x46171802  mul.s       $f0, $f3, $f23
    ctx->pc = 0x27b370u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[23]);
    // 0x27b374: 0x0  nop
    ctx->pc = 0x27b374u;
    // NOP
    // 0x27b378: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x27b378u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x27b37c: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x27b37cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27b380: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x27b380u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x27b384: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x27b384u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x27b388: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x27b388u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x27b38c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x27b38cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x27b390: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x27B390u;
    {
        const bool branch_taken_0x27b390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B390u;
        // 0x27b394: 0xae830000  sw          $v1, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b390) {
            ctx->pc = 0x27B3B4u;
            goto label_27b3b4;
        }
    }
    ctx->pc = 0x27B398u;
label_27b398:
    // 0x27b398: 0x0  nop
    ctx->pc = 0x27b398u;
    // NOP
    // 0x27b39c: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x27b39cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x27b3a0: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x27b3a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x27b3a4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x27b3a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x27b3a8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x27b3a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x27b3ac: 0x0  nop
    ctx->pc = 0x27b3acu;
    // NOP
    // 0x27b3b0: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x27b3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_27b3b4:
    // 0x27b3b4: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x27b3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27b3b8: 0x28830014  slti        $v1, $a0, 0x14
    ctx->pc = 0x27b3b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x27b3bc: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27B3BCu;
    {
        const bool branch_taken_0x27b3bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x27b3bc) {
            ctx->pc = 0x27B3CCu;
            goto label_27b3cc;
        }
    }
    ctx->pc = 0x27B3C4u;
    // 0x27b3c4: 0x2483ffec  addiu       $v1, $a0, -0x14
    ctx->pc = 0x27b3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
    // 0x27b3c8: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x27b3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_27b3cc:
    // 0x27b3cc: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x27b3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27b3d0: 0x28a15801  slti        $at, $a1, 0x5801
    ctx->pc = 0x27b3d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)22529) ? 1 : 0);
    // 0x27b3d4: 0x14200019  bnez        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x27B3D4u;
    {
        const bool branch_taken_0x27b3d4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x27b3d4) {
            ctx->pc = 0x27B43Cu;
            goto label_27b43c;
        }
    }
    ctx->pc = 0x27B3DCu;
    // 0x27b3dc: 0x3c035555  lui         $v1, 0x5555
    ctx->pc = 0x27b3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21845 << 16));
    // 0x27b3e0: 0x24a4a800  addiu       $a0, $a1, -0x5800
    ctx->pc = 0x27b3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944768));
    // 0x27b3e4: 0x34635556  ori         $v1, $v1, 0x5556
    ctx->pc = 0x27b3e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21846);
    // 0x27b3e8: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x27b3e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27b3ec: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x27b3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x27b3f0: 0x0  nop
    ctx->pc = 0x27b3f0u;
    // NOP
    // 0x27b3f4: 0x1810  mfhi        $v1
    ctx->pc = 0x27b3f4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x27b3f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x27b3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27b3fc: 0x24635800  addiu       $v1, $v1, 0x5800
    ctx->pc = 0x27b3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22528));
    // 0x27b400: 0x632018  mult        $a0, $v1, $v1
    ctx->pc = 0x27b400u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x27b404: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x27b404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x27b408: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x27b408u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27b40c: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x27b40cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x27b410: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27b410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27b414: 0xc46215f8  lwc1        $f2, 0x15F8($v1)
    ctx->pc = 0x27b414u;
    { uint32_t bits = FAST_READ32(0x5715F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x27b418: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x27b418u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x27b41c: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x27b41cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x27b420: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x27b420u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x27b424: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x27b424u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x27b428: 0x4602b81d  msub.s      $f0, $f23, $f2
    ctx->pc = 0x27b428u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[2]));
    // 0x27b42c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x27b42cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x27b430: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x27b430u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x27b434: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x27B434u;
    {
        const bool branch_taken_0x27b434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B434u;
        // 0x27b438: 0xae830000  sw          $v1, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b434) {
            ctx->pc = 0x27B47Cu;
            goto label_27b47c;
        }
    }
    ctx->pc = 0x27B43Cu;
label_27b43c:
    // 0x27b43c: 0xa52018  mult        $a0, $a1, $a1
    ctx->pc = 0x27b43cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x27b440: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27b440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27b444: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x27b444u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27b448: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x27b448u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27b44c: 0x0  nop
    ctx->pc = 0x27b44cu;
    // NOP
    // 0x27b450: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x27b450u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x27b454: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x27b454u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x27b458: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x27b458u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x27b45c: 0xc46215f8  lwc1        $f2, 0x15F8($v1)
    ctx->pc = 0x27b45cu;
    { uint32_t bits = FAST_READ32(0x5715F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x27b460: 0x46801820  cvt.s.w     $f0, $f3
    ctx->pc = 0x27b460u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x27b464: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x27b464u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x27b468: 0x4600b81d  msub.s      $f0, $f23, $f0
    ctx->pc = 0x27b468u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[0]));
    // 0x27b46c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x27b46cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x27b470: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x27b470u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x27b474: 0x0  nop
    ctx->pc = 0x27b474u;
    // NOP
    // 0x27b478: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x27b478u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_27b47c:
    // 0x27b47c: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x27b47cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27b480: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x27b480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x27b484: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x27b484u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x27b488: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x27B488u;
    {
        const bool branch_taken_0x27b488 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x27b488) {
            ctx->pc = 0x27B494u;
            goto label_27b494;
        }
    }
    ctx->pc = 0x27B490u;
    // 0x27b490: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x27b490u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_27b494:
    // 0x27b494: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x27b494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x27b498: 0x28610100  slti        $at, $v1, 0x100
    ctx->pc = 0x27b498u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x27b49c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x27B49Cu;
    {
        const bool branch_taken_0x27b49c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x27b49c) {
            ctx->pc = 0x27B4ACu;
            goto label_27b4ac;
        }
    }
    ctx->pc = 0x27B4A4u;
    // 0x27b4a4: 0x8fa300d8  lw          $v1, 0xD8($sp)
    ctx->pc = 0x27b4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x27b4a8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x27b4a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_27b4ac:
    // 0x27b4ac: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x27b4acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x27b4b0: 0xc7bb001c  lwc1        $f27, 0x1C($sp)
    ctx->pc = 0x27b4b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x27b4b4: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x27b4b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x27b4b8: 0xc7ba0018  lwc1        $f26, 0x18($sp)
    ctx->pc = 0x27b4b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x27b4bc: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x27b4bcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x27b4c0: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x27b4c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x27b4c4: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x27b4c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x27b4c8: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x27b4c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x27b4cc: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x27b4ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x27b4d0: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x27b4d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x27b4d4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x27b4d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x27b4d8: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x27b4d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x27b4dc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x27b4dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27b4e0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x27b4e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x27b4e4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x27b4e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27b4e8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x27b4e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x27b4ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x27b4ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27b4f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x27b4f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27b4f4: 0x3e00008  jr          $ra
    ctx->pc = 0x27B4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B4F4u;
        // 0x27b4f8: 0x27bd0210  addiu       $sp, $sp, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27B4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27B4FCu;
    // 0x27b4fc: 0x0  nop
    ctx->pc = 0x27b4fcu;
    // NOP
    // 0x27b500: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x27b500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x27b504: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x27b504u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x27b508: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x27b508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x27b50c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x27b50cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x27b510: 0x8f878178  lw          $a3, -0x7E88($gp)
    ctx->pc = 0x27b510u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27b514: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27b514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27b518: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27b518u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x27b51c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x27b51cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b520: 0xc4e00010  lwc1        $f0, 0x10($a3)
    ctx->pc = 0x27b520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27b524: 0xe4e00020  swc1        $f0, 0x20($a3)
    ctx->pc = 0x27b524u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 32), bits); }
    // 0x27b528: 0x8f878178  lw          $a3, -0x7E88($gp)
    ctx->pc = 0x27b528u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27b52c: 0xc4e00014  lwc1        $f0, 0x14($a3)
    ctx->pc = 0x27b52cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27b530: 0xe4e00024  swc1        $f0, 0x24($a3)
    ctx->pc = 0x27b530u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 36), bits); }
    // 0x27b534: 0x8f878178  lw          $a3, -0x7E88($gp)
    ctx->pc = 0x27b534u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27b538: 0xc4e00018  lwc1        $f0, 0x18($a3)
    ctx->pc = 0x27b538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27b53c: 0xe4e00028  swc1        $f0, 0x28($a3)
    ctx->pc = 0x27b53cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 40), bits); }
    // 0x27b540: 0x8f888178  lw          $t0, -0x7E88($gp)
    ctx->pc = 0x27b540u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27b544: 0x95070058  lhu         $a3, 0x58($t0)
    ctx->pc = 0x27b544u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 88)));
    // 0x27b548: 0xa507005a  sh          $a3, 0x5A($t0)
    ctx->pc = 0x27b548u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 90), (uint16_t)GPR_U32(ctx, 7));
    // 0x27b54c: 0x8f888178  lw          $t0, -0x7E88($gp)
    ctx->pc = 0x27b54cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27b550: 0x91070062  lbu         $a3, 0x62($t0)
    ctx->pc = 0x27b550u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 98)));
    // 0x27b554: 0xa1070063  sb          $a3, 0x63($t0)
    ctx->pc = 0x27b554u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 99), (uint8_t)GPR_U32(ctx, 7));
    // 0x27b558: 0x8cc71824  lw          $a3, 0x1824($a2)
    ctx->pc = 0x27b558u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x571824u));
    // 0x27b55c: 0x8f868178  lw          $a2, -0x7E88($gp)
    ctx->pc = 0x27b55cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27b560: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x27b560u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x27b564: 0xaca71824  sw          $a3, 0x1824($a1)
    ctx->pc = 0x27b564u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x571824u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571824u, _value); } while (0);
    // 0x27b568: 0x8cc50088  lw          $a1, 0x88($a2)
    ctx->pc = 0x27b568u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 136)));
    // 0x27b56c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x27b56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x27b570: 0xacc50088  sw          $a1, 0x88($a2)
    ctx->pc = 0x27b570u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 136), GPR_U32(ctx, 5));
    // 0x27b574: 0x90631818  lbu         $v1, 0x1818($v1)
    ctx->pc = 0x27b574u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571818u));
    // 0x27b578: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x27B578u;
    {
        const bool branch_taken_0x27b578 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B578u;
        // 0x27b57c: 0xa0801914  sb          $zero, 0x1914($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 6420), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b578) {
            ctx->pc = 0x27B5DCu;
            goto label_27b5dc;
        }
    }
    ctx->pc = 0x27B580u;
    // 0x27b580: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x27b580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x27b584: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x27b584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x27b588: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27B588u;
    {
        const bool branch_taken_0x27b588 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x27b588) {
            ctx->pc = 0x27B58Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27B588u;
            // 0x27b58c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27B59Cu;
            goto label_27b59c;
        }
    }
    ctx->pc = 0x27B590u;
    // 0x27b590: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x27b590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x27b594: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x27b594u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x27b598: 0x2010  mfhi        $a0
    ctx->pc = 0x27b598u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_27b59c:
    // 0x27b59c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x27b59cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x27b5a0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27b5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27b5a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x27b5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27b5a8: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x27b5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x27b5ac: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x27b5acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x27b5b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27b5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27b5b4: 0x90430010  lbu         $v1, 0x10($v0)
    ctx->pc = 0x27b5b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x27b5b8: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x27B5B8u;
    {
        const bool branch_taken_0x27b5b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x27b5b8) {
            ctx->pc = 0x27B5DCu;
            goto label_27b5dc;
        }
    }
    ctx->pc = 0x27B5C0u;
    // 0x27b5c0: 0x90430016  lbu         $v1, 0x16($v0)
    ctx->pc = 0x27b5c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x27b5c4: 0x28630080  slti        $v1, $v1, 0x80
    ctx->pc = 0x27b5c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x27b5c8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x27B5C8u;
    {
        const bool branch_taken_0x27b5c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x27b5c8) {
            ctx->pc = 0x27B5DCu;
            goto label_27b5dc;
        }
    }
    ctx->pc = 0x27B5D0u;
    // 0x27b5d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27b5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27b5d4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27b5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27b5d8: 0xa0641914  sb          $a0, 0x1914($v1)
    ctx->pc = 0x27b5d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x571914u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571914u, _value); } while (0);
label_27b5dc:
    // 0x27b5dc: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x27b5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27b5e0: 0x9464006e  lhu         $a0, 0x6E($v1)
    ctx->pc = 0x27b5e0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 110)));
    // 0x27b5e4: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x27b5e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x27b5e8: 0x1420007a  bnez        $at, . + 4 + (0x7A << 2)
    ctx->pc = 0x27B5E8u;
    {
        const bool branch_taken_0x27b5e8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x27B5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B5E8u;
        // 0x27b5ec: 0x2465006e  addiu       $a1, $v1, 0x6E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 110));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b5e8) {
            ctx->pc = 0x27B7D4u;
            goto label_27b7d4;
        }
    }
    ctx->pc = 0x27B5F0u;
    // 0x27b5f0: 0x94630084  lhu         $v1, 0x84($v1)
    ctx->pc = 0x27b5f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 132)));
    // 0x27b5f4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x27b5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x27b5f8: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x27b5f8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x27b5fc: 0x10200075  beqz        $at, . + 4 + (0x75 << 2)
    ctx->pc = 0x27B5FCu;
    {
        const bool branch_taken_0x27b5fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x27b5fc) {
            ctx->pc = 0x27B7D4u;
            goto label_27b7d4;
        }
    }
    ctx->pc = 0x27B604u;
    // 0x27b604: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x27b604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x27b608: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x27b608u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
label_27b60c:
    // 0x27b60c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27b60cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27b610: 0x906320fd  lbu         $v1, 0x20FD($v1)
    ctx->pc = 0x27b610u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5720FDu));
    // 0x27b614: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x27B614u;
    {
        const bool branch_taken_0x27b614 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x27b614) {
            ctx->pc = 0x27B680u;
            goto label_27b680;
        }
    }
    ctx->pc = 0x27B61Cu;
    // 0x27b61c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27b61cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x27b620: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27b620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27b624: 0x90841819  lbu         $a0, 0x1819($a0)
    ctx->pc = 0x27b624u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571819u));
    // 0x27b628: 0x90631eb1  lbu         $v1, 0x1EB1($v1)
    ctx->pc = 0x27b628u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571EB1u));
    // 0x27b62c: 0x1483006c  bne         $a0, $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x27B62Cu;
    {
        const bool branch_taken_0x27b62c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x27b62c) {
            ctx->pc = 0x27B7E0u;
            goto label_27b7e0;
        }
    }
    ctx->pc = 0x27B634u;
    // 0x27b634: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27b634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27b638: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x27b638u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b63c: 0xa0641857  sb          $a0, 0x1857($v1)
    ctx->pc = 0x27b63cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x571857u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571857u, _value); } while (0);
label_27b640:
    // 0x27b640: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x27b640u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x27b644: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x27b644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x27b648: 0x24c61819  addiu       $a2, $a2, 0x1819
    ctx->pc = 0x27b648u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6169));
    // 0x27b64c: 0x25230001  addiu       $v1, $t1, 0x1
    ctx->pc = 0x27b64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x27b650: 0xc92021  addu        $a0, $a2, $t1
    ctx->pc = 0x27b650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27b654: 0xc33821  addu        $a3, $a2, $v1
    ctx->pc = 0x27b654u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x27b658: 0x90880000  lbu         $t0, 0x0($a0)
    ctx->pc = 0x27b658u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x27b65c: 0x25230002  addiu       $v1, $t1, 0x2
    ctx->pc = 0x27b65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
    // 0x27b660: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x27b660u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x27b664: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27b664u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27b668: 0xa0a81864  sb          $t0, 0x1864($a1)
    ctx->pc = 0x27b668u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x571864u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571864u, _value); } while (0);
    // 0x27b66c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27b66cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x27b670: 0x90e50000  lbu         $a1, 0x0($a3)
    ctx->pc = 0x27b670u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x27b674: 0xa0851865  sb          $a1, 0x1865($a0)
    ctx->pc = 0x27b674u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x571865u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571865u, _value); } while (0);
    // 0x27b678: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x27b678u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x27b67c: 0xa0641866  sb          $a0, 0x1866($v1)
    ctx->pc = 0x27b67cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x571866u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571866u, _value); } while (0);
label_27b680:
    // 0x27b680: 0x8f8b8178  lw          $t3, -0x7E88($gp)
    ctx->pc = 0x27b680u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27b684: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27b684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b688: 0x25630074  addiu       $v1, $t3, 0x74
    ctx->pc = 0x27b688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 116));
    // 0x27b68c: 0x2565006a  addiu       $a1, $t3, 0x6A
    ctx->pc = 0x27b68cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), 106));
    // 0x27b690: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x27b690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x27b694: 0x25660050  addiu       $a2, $t3, 0x50
    ctx->pc = 0x27b694u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 11), 80));
    // 0x27b698: 0xffa50008  sd          $a1, 0x8($sp)
    ctx->pc = 0x27b698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 5));
    // 0x27b69c: 0x2563006c  addiu       $v1, $t3, 0x6C
    ctx->pc = 0x27b69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 108));
    // 0x27b6a0: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x27b6a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x27b6a4: 0x25650062  addiu       $a1, $t3, 0x62
    ctx->pc = 0x27b6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), 98));
    // 0x27b6a8: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x27b6a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    // 0x27b6ac: 0x25670030  addiu       $a3, $t3, 0x30
    ctx->pc = 0x27b6acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 11), 48));
    // 0x27b6b0: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x27b6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x27b6b4: 0x25680010  addiu       $t0, $t3, 0x10
    ctx->pc = 0x27b6b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
    // 0x27b6b8: 0x25690014  addiu       $t1, $t3, 0x14
    ctx->pc = 0x27b6b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), 20));
    // 0x27b6bc: 0x256a0018  addiu       $t2, $t3, 0x18
    ctx->pc = 0x27b6bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 24));
    // 0x27b6c0: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x27b6c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x27b6c4: 0xc09e708  jal         func_279C20
    ctx->pc = 0x27B6C4u;
    SET_GPR_U32(ctx, 31, 0x27B6CCu);
    ctx->pc = 0x27B6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B6C4u;
    // 0x27b6c8: 0x256b0058  addiu       $t3, $t3, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x279C20u;
    goto label_279c20;
    ctx->pc = 0x27B6CCu;
label_27b6cc:
    // 0x27b6cc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27b6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27b6d0: 0x90431857  lbu         $v1, 0x1857($v0)
    ctx->pc = 0x27b6d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571857u));
    // 0x27b6d4: 0x10600048  beqz        $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x27B6D4u;
    {
        const bool branch_taken_0x27b6d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x27b6d4) {
            ctx->pc = 0x27B7F8u;
            goto label_27b7f8;
        }
    }
    ctx->pc = 0x27B6DCu;
    // 0x27b6dc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x27b6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x27b6e0: 0x10620045  beq         $v1, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x27B6E0u;
    {
        const bool branch_taken_0x27b6e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x27b6e0) {
            ctx->pc = 0x27B7F8u;
            goto label_27b7f8;
        }
    }
    ctx->pc = 0x27B6E8u;
    // 0x27b6e8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27B6E8u;
    {
        const bool branch_taken_0x27b6e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x27b6e8) {
            ctx->pc = 0x27B6ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27B6E8u;
            // 0x27b6ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27B6FCu;
            goto label_27b6fc;
        }
    }
    ctx->pc = 0x27B6F0u;
    // 0x27b6f0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x27b6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x27b6f4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x27b6f4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x27b6f8: 0x2010  mfhi        $a0
    ctx->pc = 0x27b6f8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_27b6fc:
    // 0x27b6fc: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x27b6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x27b700: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27b700u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27b704: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x27b704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x27b708: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x27b708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x27b70c: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x27b70cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x27b710: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x27b710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27b714: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x27b714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x27b718: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x27b718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x27b71c: 0x84630014  lh          $v1, 0x14($v1)
    ctx->pc = 0x27b71cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x27b720: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x27b720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x27b724: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27b724u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27b728: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x27b728u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x27b72c: 0xc48c047c  lwc1        $f12, 0x47C($a0)
    ctx->pc = 0x27b72cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 1148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x27b730: 0xc48d0b7c  lwc1        $f13, 0xB7C($a0)
    ctx->pc = 0x27b730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 2940)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x27b734: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x27b734u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27b738: 0x0  nop
    ctx->pc = 0x27b738u;
    // NOP
    // 0x27b73c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x27b73cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x27b740: 0xc261ddc  jal         func_987770
    ctx->pc = 0x27B740u;
    SET_GPR_U32(ctx, 31, 0x27B748u);
    ctx->pc = 0x27B744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B740u;
    // 0x27b744: 0x46010382  mul.s       $f14, $f0, $f1 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x27B740u, 0x27B748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B748u;
label_27b748:
    // 0x27b748: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x27b748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27b74c: 0xa462005c  sh          $v0, 0x5C($v1)
    ctx->pc = 0x27b74cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 92), (uint16_t)GPR_U32(ctx, 2));
label_27b750:
    // 0x27b750: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x27b750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27b754: 0x24430067  addiu       $v1, $v0, 0x67
    ctx->pc = 0x27b754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 103));
    // 0x27b758: 0x90420067  lbu         $v0, 0x67($v0)
    ctx->pc = 0x27b758u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 103)));
    // 0x27b75c: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x27B75Cu;
    {
        const bool branch_taken_0x27b75c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27b75c) {
            ctx->pc = 0x27B87Cu;
            goto label_27b87c;
        }
    }
    ctx->pc = 0x27B764u;
    // 0x27b764: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x27b764u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27b768: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x27b768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x27b76c: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x27b76cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x27b770: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x27b770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
label_27b774:
    // 0x27b774: 0x24430065  addiu       $v1, $v0, 0x65
    ctx->pc = 0x27b774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 101));
    // 0x27b778: 0x90420065  lbu         $v0, 0x65($v0)
    ctx->pc = 0x27b778u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 101)));
    // 0x27b77c: 0x54400043  bnel        $v0, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x27B77Cu;
    {
        const bool branch_taken_0x27b77c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27b77c) {
            ctx->pc = 0x27B780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27B77Cu;
            // 0x27b780: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27B88Cu;
            goto label_27b88c;
        }
    }
    ctx->pc = 0x27B784u;
label_27b784:
    // 0x27b784: 0xc30c8fc  jal         func_C323F0
    ctx->pc = 0x27B784u;
    SET_GPR_U32(ctx, 31, 0x27B78Cu);
    ctx->pc = 0xC323F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC323F0u, 0x27B784u, 0x27B78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B78Cu;
label_27b78c:
    // 0x27b78c: 0xc261924  jal         func_986490
    ctx->pc = 0x27B78Cu;
    SET_GPR_U32(ctx, 31, 0x27B794u);
    ctx->pc = 0x986490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x986490u, 0x27B78Cu, 0x27B794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B794u;
label_27b794:
    // 0x27b794: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x27B794u;
    SET_GPR_U32(ctx, 31, 0x27B79Cu);
    ctx->pc = 0x27B798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B794u;
    // 0x27b798: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x27B794u, 0x27B79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B79Cu;
label_27b79c:
    // 0x27b79c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x27b79cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x27b7a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27b7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27b7a4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27B7A4u;
    {
        const bool branch_taken_0x27b7a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x27b7a4) {
            ctx->pc = 0x27B7B4u;
            goto label_27b7b4;
        }
    }
    ctx->pc = 0x27B7ACu;
    // 0x27b7ac: 0xc245344  jal         func_914D10
    ctx->pc = 0x27B7ACu;
    SET_GPR_U32(ctx, 31, 0x27B7B4u);
    ctx->pc = 0x914D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x914D10u, 0x27B7ACu, 0x27B7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B7B4u;
label_27b7b4:
    // 0x27b7b4: 0xc0a8ca4  jal         func_2A3290
    ctx->pc = 0x27B7B4u;
    SET_GPR_U32(ctx, 31, 0x27B7BCu);
    ctx->pc = 0x27B7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B7B4u;
    // 0x27b7b8: 0x240400e0  addiu       $a0, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3290u, 0x27B7B4u, 0x27B7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B7BCu;
label_27b7bc:
    // 0x27b7bc: 0xc09e670  jal         func_2799C0
    ctx->pc = 0x27B7BCu;
    SET_GPR_U32(ctx, 31, 0x27B7C4u);
    ctx->pc = 0x27B7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B7BCu;
    // 0x27b7c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2799C0u, 0x27B7BCu, 0x27B7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B7C4u;
label_27b7c4:
    // 0x27b7c4: 0xc25ac20  jal         func_96B080
    ctx->pc = 0x27B7C4u;
    SET_GPR_U32(ctx, 31, 0x27B7CCu);
    ctx->pc = 0x96B080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x96B080u, 0x27B7C4u, 0x27B7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B7CCu;
label_27b7cc:
    // 0x27b7cc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x27B7CCu;
    {
        const bool branch_taken_0x27b7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B7CCu;
        // 0x27b7d0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b7cc) {
            ctx->pc = 0x27B894u;
            goto label_27b894;
        }
    }
    ctx->pc = 0x27B7D4u;
label_27b7d4:
    // 0x27b7d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x27b7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27b7d8: 0x1000ff8c  b           . + 4 + (-0x74 << 2)
    ctx->pc = 0x27B7D8u;
    {
        const bool branch_taken_0x27b7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B7D8u;
        // 0x27b7dc: 0xa4a30000  sh          $v1, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b7d8) {
            ctx->pc = 0x27B60Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27b60c;
        }
    }
    ctx->pc = 0x27B7E0u;
label_27b7e0:
    // 0x27b7e0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27b7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x27b7e4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27b7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27b7e8: 0x9084181a  lbu         $a0, 0x181A($a0)
    ctx->pc = 0x27b7e8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57181Au));
    // 0x27b7ec: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x27b7ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27b7f0: 0x1000ff93  b           . + 4 + (-0x6D << 2)
    ctx->pc = 0x27B7F0u;
    {
        const bool branch_taken_0x27b7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B7F0u;
        // 0x27b7f4: 0xa0641857  sb          $a0, 0x1857($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 6231), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b7f0) {
            ctx->pc = 0x27B640u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27b640;
        }
    }
    ctx->pc = 0x27B7F8u;
label_27b7f8:
    // 0x27b7f8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27b7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27b7fc: 0x90421818  lbu         $v0, 0x1818($v0)
    ctx->pc = 0x27b7fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571818u));
    // 0x27b800: 0x1040ffd3  beqz        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x27B800u;
    {
        const bool branch_taken_0x27b800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27b800) {
            ctx->pc = 0x27B750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27b750;
        }
    }
    ctx->pc = 0x27B808u;
    // 0x27b808: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x27b808u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x27b80c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x27b80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x27b810: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27B810u;
    {
        const bool branch_taken_0x27b810 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x27b810) {
            ctx->pc = 0x27B814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27B810u;
            // 0x27b814: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27B824u;
            goto label_27b824;
        }
    }
    ctx->pc = 0x27B818u;
    // 0x27b818: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x27b818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x27b81c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x27b81cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x27b820: 0x2010  mfhi        $a0
    ctx->pc = 0x27b820u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_27b824:
    // 0x27b824: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x27b824u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x27b828: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27b828u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27b82c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x27b82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x27b830: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x27b830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x27b834: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x27b834u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x27b838: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x27b838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27b83c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x27b83cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x27b840: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x27b840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x27b844: 0x84630014  lh          $v1, 0x14($v1)
    ctx->pc = 0x27b844u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x27b848: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x27b848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x27b84c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27b84cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27b850: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x27b850u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x27b854: 0xc48c047c  lwc1        $f12, 0x47C($a0)
    ctx->pc = 0x27b854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 1148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x27b858: 0xc48d0b7c  lwc1        $f13, 0xB7C($a0)
    ctx->pc = 0x27b858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 2940)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x27b85c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x27b85cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x27b860: 0x0  nop
    ctx->pc = 0x27b860u;
    // NOP
    // 0x27b864: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x27b864u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x27b868: 0xc261ddc  jal         func_987770
    ctx->pc = 0x27B868u;
    SET_GPR_U32(ctx, 31, 0x27B870u);
    ctx->pc = 0x27B86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B868u;
    // 0x27b86c: 0x46010382  mul.s       $f14, $f0, $f1 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x27B868u, 0x27B870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B870u;
label_27b870:
    // 0x27b870: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x27b870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x27b874: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x27B874u;
    {
        const bool branch_taken_0x27b874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B874u;
        // 0x27b878: 0xa462005c  sh          $v0, 0x5C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 92), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b874) {
            ctx->pc = 0x27B750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27b750;
        }
    }
    ctx->pc = 0x27B87Cu;
label_27b87c:
    // 0x27b87c: 0xc09dea8  jal         func_277AA0
    ctx->pc = 0x27B87Cu;
    SET_GPR_U32(ctx, 31, 0x27B884u);
    ctx->pc = 0x277AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x277AA0u, 0x27B87Cu, 0x27B884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B884u;
label_27b884:
    // 0x27b884: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x27B884u;
    {
        const bool branch_taken_0x27b884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B884u;
        // 0x27b888: 0x8f828178  lw          $v0, -0x7E88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b884) {
            ctx->pc = 0x27B774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27b774;
        }
    }
    ctx->pc = 0x27B88Cu;
label_27b88c:
    // 0x27b88c: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x27B88Cu;
    {
        const bool branch_taken_0x27b88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27B890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B88Cu;
        // 0x27b890: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27b88c) {
            ctx->pc = 0x27B784u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27b784;
        }
    }
    ctx->pc = 0x27B894u;
label_27b894:
    // 0x27b894: 0x3e00008  jr          $ra
    ctx->pc = 0x27B894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27B898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B894u;
        // 0x27b898: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27B894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27B89Cu;
    // 0x27b89c: 0x0  nop
    ctx->pc = 0x27b89cu;
    // NOP
    // 0x27b8a0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x27b8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x27b8a4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x27b8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x27b8a8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x27b8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x27b8ac: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x27b8acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x27b8b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x27b8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x27b8b4: 0xe7ba0018  swc1        $f26, 0x18($sp)
    ctx->pc = 0x27b8b4u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x27b8b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x27b8b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27b8bc: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x27b8bcu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x27b8c0: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x27b8c0u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x27b8c4: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x27b8c4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x27b8c8: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x27b8c8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x27b8cc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x27b8ccu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x27b8d0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x27b8d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x27b8d4: 0xc460e280  lwc1        $f0, -0x1D80($v1)
    ctx->pc = 0x27b8d4u;
    { uint32_t bits = FAST_READ32(0x38E280u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x27b8d8: 0xc443e284  lwc1        $f3, -0x1D7C($v0)
    ctx->pc = 0x27b8d8u;
    { uint32_t bits = FAST_READ32(0x38E284u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x27b8dc: 0x46006d86  mov.s       $f22, $f13
    ctx->pc = 0x27b8dcu;
    ctx->f[22] = FPU_MOV_S(ctx->f[13]);
    // 0x27b8e0: 0x46007546  mov.s       $f21, $f14
    ctx->pc = 0x27b8e0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[14]);
    // 0x27b8e4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x27b8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x27b8e8: 0xc462e288  lwc1        $f2, -0x1D78($v1)
    ctx->pc = 0x27b8e8u;
    { uint32_t bits = FAST_READ32(0x38E288u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x27b8ec: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x27b8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x27b8f0: 0xc441e28c  lwc1        $f1, -0x1D74($v0)
    ctx->pc = 0x27b8f0u;
    { uint32_t bits = FAST_READ32(0x38E28Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x27b8f4: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x27b8f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x27b8f8: 0xe7a30094  swc1        $f3, 0x94($sp)
    ctx->pc = 0x27b8f8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x27b8fc: 0x3c033e22  lui         $v1, 0x3E22
    ctx->pc = 0x27b8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15906 << 16));
    // 0x27b900: 0x3462f983  ori         $v0, $v1, 0xF983
    ctx->pc = 0x27b900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)63875);
    // 0x27b904: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x27b904u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x27b908: 0xe7a20098  swc1        $f2, 0x98($sp)
    ctx->pc = 0x27b908u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x27b90c: 0x3c0238c9  lui         $v0, 0x38C9
    ctx->pc = 0x27b90cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14537 << 16));
    // 0x27b910: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x27b910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x27b914: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27b914u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27b918: 0x0  nop
    ctx->pc = 0x27b918u;
    // NOP
    // 0x27b91c: 0xe7a1009c  swc1        $f1, 0x9C($sp)
    ctx->pc = 0x27b91cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 156), bits); }
    // 0x27b920: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x27b920u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x27b924: 0x4600a682  mul.s       $f26, $f20, $f0
    ctx->pc = 0x27b924u;
    ctx->f[26] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x27b928: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x27B928u;
    SET_GPR_U32(ctx, 31, 0x27B930u);
    ctx->pc = 0x27B92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B928u;
    // 0x27b92c: 0x4600d306  mov.s       $f12, $f26 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[26]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x27B928u, 0x27B930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B930u;
label_27b930:
    // 0x27b930: 0x4600d681  sub.s       $f26, $f26, $f0
    ctx->pc = 0x27b930u;
    ctx->f[26] = FPU_SUB_S(ctx->f[26], ctx->f[0]);
    // 0x27b934: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x27b934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x27b938: 0x4482c800  mtc1        $v0, $f25
    ctx->pc = 0x27b938u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x27b93c: 0x0  nop
    ctx->pc = 0x27b93cu;
    // NOP
    // 0x27b940: 0x4619d036  c.le.s      $f26, $f25
    ctx->pc = 0x27b940u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[26], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27b944: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x27B944u;
    {
        const bool branch_taken_0x27b944 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x27b944) {
            ctx->pc = 0x27B95Cu;
            goto label_27b95c;
        }
    }
    ctx->pc = 0x27B94Cu;
    // 0x27b94c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x27b94cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x27b950: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27b950u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27b954: 0x0  nop
    ctx->pc = 0x27b954u;
    // NOP
    // 0x27b958: 0x4600d681  sub.s       $f26, $f26, $f0
    ctx->pc = 0x27b958u;
    ctx->f[26] = FPU_SUB_S(ctx->f[26], ctx->f[0]);
label_27b95c:
    // 0x27b95c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x27b95cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x27b960: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x27b960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x27b964: 0x4483c000  mtc1        $v1, $f24
    ctx->pc = 0x27b964u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x27b968: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x27b968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x27b96c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x27b96cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x27b970: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x27b970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x27b974: 0x461ac002  mul.s       $f0, $f24, $f26
    ctx->pc = 0x27b974u;
    ctx->f[0] = FPU_MUL_S(ctx->f[24], ctx->f[26]);
    // 0x27b978: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x27b978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x27b97c: 0x4482b800  mtc1        $v0, $f23
    ctx->pc = 0x27b97cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x27b980: 0xc040ffe  jal         func_103FF8
    ctx->pc = 0x27B980u;
    SET_GPR_U32(ctx, 31, 0x27B988u);
    ctx->pc = 0x27B984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B980u;
    // 0x27b984: 0x4600bb02  mul.s       $f12, $f23, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103FF8u, 0x27B980u, 0x27B988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B988u;
label_27b988:
    // 0x27b988: 0x27a30090  addiu       $v1, $sp, 0x90
    ctx->pc = 0x27b988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x27b98c: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x27b98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x27b990: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x27b990u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27b994: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x27b994u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27b998: 0xd8450010  lqc2        $vf5, 0x10($v0)
    ctx->pc = 0x27b998u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x27b99c: 0xd8460020  lqc2        $vf6, 0x20($v0)
    ctx->pc = 0x27b99cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x27b9a0: 0xd8470030  lqc2        $vf7, 0x30($v0)
    ctx->pc = 0x27b9a0u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x27b9a4: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x27b9a4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x27b9a8: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x27b9a8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x27b9ac: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x27b9acu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x27b9b0: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x27b9b0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x27b9b4: 0xf8680000  sqc2        $vf8, 0x0($v1)
    ctx->pc = 0x27b9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x27b9b8: 0x3c02b8c9  lui         $v0, 0xB8C9
    ctx->pc = 0x27b9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)47305 << 16));
    // 0x27b9bc: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x27b9bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x27b9c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27b9c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27b9c4: 0x0  nop
    ctx->pc = 0x27b9c4u;
    // NOP
    // 0x27b9c8: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x27b9c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x27b9cc: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x27b9ccu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x27b9d0: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x27B9D0u;
    SET_GPR_U32(ctx, 31, 0x27B9D8u);
    ctx->pc = 0x27B9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27B9D0u;
    // 0x27b9d4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x27B9D0u, 0x27B9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B9D8u;
label_27b9d8:
    // 0x27b9d8: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x27b9d8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x27b9dc: 0x4619a036  c.le.s      $f20, $f25
    ctx->pc = 0x27b9dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27b9e0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x27B9E0u;
    {
        const bool branch_taken_0x27b9e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x27b9e0) {
            ctx->pc = 0x27B9F8u;
            goto label_27b9f8;
        }
    }
    ctx->pc = 0x27B9E8u;
    // 0x27b9e8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x27b9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x27b9ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27b9ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27b9f0: 0x0  nop
    ctx->pc = 0x27b9f0u;
    // NOP
    // 0x27b9f4: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x27b9f4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_27b9f8:
    // 0x27b9f8: 0x4614c002  mul.s       $f0, $f24, $f20
    ctx->pc = 0x27b9f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[24], ctx->f[20]);
    // 0x27b9fc: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x27b9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x27ba00: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x27ba00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x27ba04: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x27ba04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x27ba08: 0xc041028  jal         func_1040A0
    ctx->pc = 0x27BA08u;
    SET_GPR_U32(ctx, 31, 0x27BA10u);
    ctx->pc = 0x27BA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BA08u;
    // 0x27ba0c: 0x4600bb02  mul.s       $f12, $f23, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x27BA08u, 0x27BA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BA10u;
label_27ba10:
    // 0x27ba10: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x27ba10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x27ba14: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x27ba14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x27ba18: 0xd8a80000  lqc2        $vf8, 0x0($a1)
    ctx->pc = 0x27ba18u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x27ba1c: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x27ba1cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27ba20: 0xd8450010  lqc2        $vf5, 0x10($v0)
    ctx->pc = 0x27ba20u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x27ba24: 0xd8460020  lqc2        $vf6, 0x20($v0)
    ctx->pc = 0x27ba24u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x27ba28: 0xd8470030  lqc2        $vf7, 0x30($v0)
    ctx->pc = 0x27ba28u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x27ba2c: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x27ba2cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x27ba30: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x27ba30u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x27ba34: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x27ba34u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x27ba38: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x27ba38u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x27ba3c: 0xf8a80000  sqc2        $vf8, 0x0($a1)
    ctx->pc = 0x27ba3cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x27ba40: 0x3c024620  lui         $v0, 0x4620
    ctx->pc = 0x27ba40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17952 << 16));
    // 0x27ba44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27ba44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27ba48: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x27ba48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x27ba4c: 0x4600ab03  div.s       $f12, $f21, $f0
    ctx->pc = 0x27ba4cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[21], ctx->f[0]); }
    // 0x27ba50: 0x0  nop
    ctx->pc = 0x27ba50u;
    // NOP
    // 0x27ba54: 0x0  nop
    ctx->pc = 0x27ba54u;
    // NOP
    // 0x27ba58: 0xc049c04  jal         func_127010
    ctx->pc = 0x27BA58u;
    SET_GPR_U32(ctx, 31, 0x27BA60u);
    ctx->pc = 0x127010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127010u, 0x27BA58u, 0x27BA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BA60u;
label_27ba60:
    // 0x27ba60: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x27ba60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x27ba64: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x27ba64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x27ba68: 0xc049d28  jal         func_1274A0
    ctx->pc = 0x27BA68u;
    SET_GPR_U32(ctx, 31, 0x27BA70u);
    ctx->pc = 0x27BA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BA68u;
    // 0x27ba6c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1274A0u, 0x27BA68u, 0x27BA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BA70u;
label_27ba70:
    // 0x27ba70: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x27ba70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27ba74: 0xc7ba0018  lwc1        $f26, 0x18($sp)
    ctx->pc = 0x27ba74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x27ba78: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x27ba78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27ba7c: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x27ba7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x27ba80: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x27ba80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x27ba84: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x27ba84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x27ba88: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x27ba88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x27ba8c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x27ba8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x27ba90: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x27ba90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x27ba94: 0x3e00008  jr          $ra
    ctx->pc = 0x27BA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27BA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BA94u;
        // 0x27ba98: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27BA94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27BA9Cu;
    // 0x27ba9c: 0x0  nop
    ctx->pc = 0x27ba9cu;
    // NOP
    ctx->pc = 0x27baa0u;
}
