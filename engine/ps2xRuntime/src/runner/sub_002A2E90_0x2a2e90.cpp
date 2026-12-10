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

// Function: sub_002A2E90
// Address: 0x2a2e90 - 0x2a3250
void sub_002A2E90_0x2a2e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A2E90_0x2a2e90");
#endif

    switch (ctx->pc) {
        case 0x2a2edcu: goto label_2a2edc;
        case 0x2a2ef4u: goto label_2a2ef4;
        case 0x2a2ff8u: goto label_2a2ff8;
        case 0x2a303cu: goto label_2a303c;
        case 0x2a30ecu: goto label_2a30ec;
        case 0x2a3108u: goto label_2a3108;
        case 0x2a312cu: goto label_2a312c;
        case 0x2a3154u: goto label_2a3154;
        case 0x2a315cu: goto label_2a315c;
        case 0x2a3164u: goto label_2a3164;
        case 0x2a31e8u: goto label_2a31e8;
        case 0x2a3218u: goto label_2a3218;
        default: break;
    }

    ctx->pc = 0x2a2e90u;

    // 0x2a2e90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2a2e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2a2e94: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2a2e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2a2e98: 0x460e6036  c.le.s      $f12, $f14
    ctx->pc = 0x2a2e98u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[14])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a2e9c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2a2e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2a2ea0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2a2ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2a2ea4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2a2ea4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2ea8: 0xe7ba0018  swc1        $f26, 0x18($sp)
    ctx->pc = 0x2a2ea8u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x2a2eac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2a2eacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2eb0: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x2a2eb0u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x2a2eb4: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x2a2eb4u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x2a2eb8: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x2a2eb8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x2a2ebc: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x2a2ebcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x2a2ec0: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2a2ec0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2a2ec4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2a2ec4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2a2ec8: 0x46006e86  mov.s       $f26, $f13
    ctx->pc = 0x2a2ec8u;
    ctx->f[26] = FPU_MOV_S(ctx->f[13]);
    // 0x2a2ecc: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2A2ECCu;
    {
        const bool branch_taken_0x2a2ecc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2A2ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2ECCu;
        // 0x2a2ed0: 0x46008646  mov.s       $f25, $f16 (Delay Slot)
        ctx->f[25] = FPU_MOV_S(ctx->f[16]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2ecc) {
            ctx->pc = 0x2A2EDCu;
            goto label_2a2edc;
        }
    }
    ctx->pc = 0x2A2ED4u;
    // 0x2a2ed4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A2ED4u;
    {
        const bool branch_taken_0x2a2ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2ED4u;
        // 0x2a2ed8: 0x460075c6  mov.s       $f23, $f14 (Delay Slot)
        ctx->f[23] = FPU_MOV_S(ctx->f[14]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2ed4) {
            ctx->pc = 0x2A2EF4u;
            goto label_2a2ef4;
        }
    }
    ctx->pc = 0x2A2EDCu;
label_2a2edc:
    // 0x2a2edc: 0x460075c7  neg.s       $f23, $f14
    ctx->pc = 0x2a2edcu;
    ctx->f[23] = FPU_NEG_S(ctx->f[14]);
    // 0x2a2ee0: 0x46176034  c.lt.s      $f12, $f23
    ctx->pc = 0x2a2ee0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a2ee4: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2A2EE4u;
    {
        const bool branch_taken_0x2a2ee4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a2ee4) {
            ctx->pc = 0x2A2EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A2EE4u;
            // 0x2a2ee8: 0x460065c6  mov.s       $f23, $f12 (Delay Slot)
            ctx->f[23] = FPU_MOV_S(ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A2EF4u;
            goto label_2a2ef4;
        }
    }
    ctx->pc = 0x2A2EECu;
    // 0x2a2eec: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2A2EECu;
    {
        const bool branch_taken_0x2a2eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a2eec) {
            ctx->pc = 0x2A2EF4u;
            goto label_2a2ef4;
        }
    }
    ctx->pc = 0x2A2EF4u;
label_2a2ef4:
    // 0x2a2ef4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x2a2ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a2ef8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2a2ef8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a2efc: 0x0  nop
    ctx->pc = 0x2a2efcu;
    // NOP
    // 0x2a2f00: 0x461a0832  c.eq.s      $f1, $f26
    ctx->pc = 0x2a2f00u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[26])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a2f04: 0x461a0818  adda.s      $f1, $f26
    ctx->pc = 0x2a2f04u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[26]));
    // 0x2a2f08: 0x4600b981  sub.s       $f6, $f23, $f0
    ctx->pc = 0x2a2f08u;
    ctx->f[6] = FPU_SUB_S(ctx->f[23], ctx->f[0]);
    // 0x2a2f0c: 0x45010080  bc1t        . + 4 + (0x80 << 2)
    ctx->pc = 0x2A2F0Cu;
    {
        const bool branch_taken_0x2a2f0c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2A2F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2F0Cu;
        // 0x2a2f10: 0x4606c89c  madd.s      $f2, $f25, $f6 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[25], ctx->f[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2f0c) {
            ctx->pc = 0x2A3110u;
            goto label_2a3110;
        }
    }
    ctx->pc = 0x2A2F14u;
    // 0x2a2f14: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x2a2f14u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a2f18: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2A2F18u;
    {
        const bool branch_taken_0x2a2f18 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a2f18) {
            ctx->pc = 0x2A2F1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A2F18u;
            // 0x2a2f1c: 0x46007387  neg.s       $f14, $f14 (Delay Slot)
            ctx->f[14] = FPU_NEG_S(ctx->f[14]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A2F20u;
            goto label_2a2f20;
        }
    }
    ctx->pc = 0x2A2F20u;
label_2a2f20:
    // 0x2a2f20: 0x0  nop
    ctx->pc = 0x2a2f20u;
    // NOP
    // 0x2a2f24: 0x0  nop
    ctx->pc = 0x2a2f24u;
    // NOP
    // 0x2a2f28: 0x460f7603  div.s       $f24, $f14, $f15
    ctx->pc = 0x2a2f28u;
    { if (ctx->f[15] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[24] = FPU_DIV_S(ctx->f[14], ctx->f[15]); }
    // 0x2a2f2c: 0x3c044000  lui         $a0, 0x4000
    ctx->pc = 0x2a2f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
    // 0x2a2f30: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x2a2f30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x2a2f34: 0x46007041  sub.s       $f1, $f14, $f0
    ctx->pc = 0x2a2f34u;
    ctx->f[1] = FPU_SUB_S(ctx->f[14], ctx->f[0]);
    // 0x2a2f38: 0x461808c3  div.s       $f3, $f1, $f24
    ctx->pc = 0x2a2f38u;
    { if (ctx->f[24] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[1], ctx->f[24]); }
    // 0x2a2f3c: 0x46177141  sub.s       $f5, $f14, $f23
    ctx->pc = 0x2a2f3cu;
    ctx->f[5] = FPU_SUB_S(ctx->f[14], ctx->f[23]);
    // 0x2a2f40: 0x46182843  div.s       $f1, $f5, $f24
    ctx->pc = 0x2a2f40u;
    { if (ctx->f[24] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[5], ctx->f[24]); }
    // 0x2a2f44: 0x44844800  mtc1        $a0, $f9
    ctx->pc = 0x2a2f44u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x2a2f48: 0x460e0100  add.s       $f4, $f0, $f14
    ctx->pc = 0x2a2f48u;
    ctx->f[4] = FPU_ADD_S(ctx->f[0], ctx->f[14]);
    // 0x2a2f4c: 0x44804000  mtc1        $zero, $f8
    ctx->pc = 0x2a2f4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x2a2f50: 0x0  nop
    ctx->pc = 0x2a2f50u;
    // NOP
    // 0x2a2f54: 0x461a4d82  mul.s       $f22, $f9, $f26
    ctx->pc = 0x2a2f54u;
    ctx->f[22] = FPU_MUL_S(ctx->f[9], ctx->f[26]);
    // 0x2a2f58: 0x46044018  adda.s      $f8, $f4
    ctx->pc = 0x2a2f58u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[8], ctx->f[4]));
    // 0x2a2f5c: 0x4617491d  msub.s      $f4, $f9, $f23
    ctx->pc = 0x2a2f5cu;
    ctx->f[4] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[23]));
    // 0x2a2f60: 0x4605081a  mula.s      $f1, $f5
    ctx->pc = 0x2a2f60u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[5]));
    // 0x2a2f64: 0x4604191c  madd.s      $f4, $f3, $f4
    ctx->pc = 0x2a2f64u;
    ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x2a2f68: 0x46162101  sub.s       $f4, $f4, $f22
    ctx->pc = 0x2a2f68u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[22]);
    // 0x2a2f6c: 0x44833800  mtc1        $v1, $f7
    ctx->pc = 0x2a2f6cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x2a2f70: 0x460eb881  sub.s       $f2, $f23, $f14
    ctx->pc = 0x2a2f70u;
    ctx->f[2] = FPU_SUB_S(ctx->f[23], ctx->f[14]);
    // 0x2a2f74: 0x46043902  mul.s       $f4, $f7, $f4
    ctx->pc = 0x2a2f74u;
    ctx->f[4] = FPU_MUL_S(ctx->f[7], ctx->f[4]);
    // 0x2a2f78: 0x46022083  div.s       $f2, $f4, $f2
    ctx->pc = 0x2a2f78u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[4], ctx->f[2]); }
    // 0x2a2f7c: 0x0  nop
    ctx->pc = 0x2a2f7cu;
    // NOP
    // 0x2a2f80: 0x0  nop
    ctx->pc = 0x2a2f80u;
    // NOP
    // 0x2a2f84: 0x46081034  c.lt.s      $f2, $f8
    ctx->pc = 0x2a2f84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[8])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a2f88: 0x4500002c  bc1f        . + 4 + (0x2C << 2)
    ctx->pc = 0x2A2F88u;
    {
        const bool branch_taken_0x2a2f88 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a2f88) {
            ctx->pc = 0x2A303Cu;
            goto label_2a303c;
        }
    }
    ctx->pc = 0x2A2F90u;
    // 0x2a2f90: 0x46170001  sub.s       $f0, $f0, $f23
    ctx->pc = 0x2a2f90u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[23]);
    // 0x2a2f94: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x2a2f94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x2a2f98: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2a2f98u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a2f9c: 0x46184902  mul.s       $f4, $f9, $f24
    ctx->pc = 0x2a2f9cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[9], ctx->f[24]);
    // 0x2a2fa0: 0x46000982  mul.s       $f6, $f1, $f0
    ctx->pc = 0x2a2fa0u;
    ctx->f[6] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2a2fa4: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x2a2fa4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x2a2fa8: 0x46180003  div.s       $f0, $f0, $f24
    ctx->pc = 0x2a2fa8u;
    { if (ctx->f[24] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[24]); }
    // 0x2a2fac: 0x46044032  c.eq.s      $f8, $f4
    ctx->pc = 0x2a2facu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[8], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a2fb0: 0x0  nop
    ctx->pc = 0x2a2fb0u;
    // NOP
    // 0x2a2fb4: 0x0  nop
    ctx->pc = 0x2a2fb4u;
    // NOP
    // 0x2a2fb8: 0x4501005c  bc1t        . + 4 + (0x5C << 2)
    ctx->pc = 0x2A2FB8u;
    {
        const bool branch_taken_0x2a2fb8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2A2FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2FB8u;
        // 0x2a2fbc: 0x46160141  sub.s       $f5, $f0, $f22 (Delay Slot)
        ctx->f[5] = FPU_SUB_S(ctx->f[0], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2fb8) {
            ctx->pc = 0x2A312Cu;
            goto label_2a312c;
        }
    }
    ctx->pc = 0x2A2FC0u;
    // 0x2a2fc0: 0x46044d42  mul.s       $f21, $f9, $f4
    ctx->pc = 0x2a2fc0u;
    ctx->f[21] = FPU_MUL_S(ctx->f[9], ctx->f[4]);
    // 0x2a2fc4: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x2a2fc4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x2a2fc8: 0x46003107  neg.s       $f4, $f6
    ctx->pc = 0x2a2fc8u;
    ctx->f[4] = FPU_NEG_S(ctx->f[6]);
    // 0x2a2fcc: 0x46152503  div.s       $f20, $f4, $f21
    ctx->pc = 0x2a2fccu;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[4], ctx->f[21]); }
    // 0x2a2fd0: 0x46063002  mul.s       $f0, $f6, $f6
    ctx->pc = 0x2a2fd0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[6]);
    // 0x2a2fd4: 0x46004018  adda.s      $f8, $f0
    ctx->pc = 0x2a2fd4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[8], ctx->f[0]));
    // 0x2a2fd8: 0x46050b1d  msub.s      $f12, $f1, $f5
    ctx->pc = 0x2a2fd8u;
    ctx->f[12] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[5]));
    // 0x2a2fdc: 0x0  nop
    ctx->pc = 0x2a2fdcu;
    // NOP
    // 0x2a2fe0: 0x0  nop
    ctx->pc = 0x2a2fe0u;
    // NOP
    // 0x2a2fe4: 0x46086034  c.lt.s      $f12, $f8
    ctx->pc = 0x2a2fe4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[8])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a2fe8: 0x4500005c  bc1f        . + 4 + (0x5C << 2)
    ctx->pc = 0x2A2FE8u;
    {
        const bool branch_taken_0x2a2fe8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a2fe8) {
            ctx->pc = 0x2A315Cu;
            goto label_2a315c;
        }
    }
    ctx->pc = 0x2A2FF0u;
    // 0x2a2ff0: 0x46034018  adda.s      $f8, $f3
    ctx->pc = 0x2a2ff0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[8], ctx->f[3]));
    // 0x2a2ff4: 0x460238dc  madd.s      $f3, $f7, $f2
    ctx->pc = 0x2a2ff4u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[2]));
label_2a2ff8:
    // 0x2a2ff8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a2ff8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a2ffc: 0x0  nop
    ctx->pc = 0x2a2ffcu;
    // NOP
    // 0x2a3000: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x2a3000u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a3004: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2A3004u;
    {
        const bool branch_taken_0x2a3004 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a3004) {
            ctx->pc = 0x2A3010u;
            goto label_2a3010;
        }
    }
    ctx->pc = 0x2A300Cu;
    // 0x2a300c: 0x460000c6  mov.s       $f3, $f0
    ctx->pc = 0x2a300cu;
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
label_2a3010:
    // 0x2a3010: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x2a3010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a3014: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2a3014u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a3018: 0x0  nop
    ctx->pc = 0x2a3018u;
    // NOP
    // 0x2a301c: 0x46161018  adda.s      $f2, $f22
    ctx->pc = 0x2a301cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[22]));
    // 0x2a3020: 0x4600b981  sub.s       $f6, $f23, $f0
    ctx->pc = 0x2a3020u;
    ctx->f[6] = FPU_SUB_S(ctx->f[23], ctx->f[0]);
    // 0x2a3024: 0x46183043  div.s       $f1, $f6, $f24
    ctx->pc = 0x2a3024u;
    { if (ctx->f[24] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[6], ctx->f[24]); }
    // 0x2a3028: 0x46011841  sub.s       $f1, $f3, $f1
    ctx->pc = 0x2a3028u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x2a302c: 0x46011940  add.s       $f5, $f3, $f1
    ctx->pc = 0x2a302cu;
    ctx->f[5] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x2a3030: 0x4606181e  madda.s     $f3, $f6
    ctx->pc = 0x2a3030u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[6])));
    // 0x2a3034: 0x4605b91c  madd.s      $f4, $f23, $f5
    ctx->pc = 0x2a3034u;
    ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[5]));
    // 0x2a3038: 0x46052383  div.s       $f14, $f4, $f5
    ctx->pc = 0x2a3038u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[14] = FPU_DIV_S(ctx->f[4], ctx->f[5]); }
label_2a303c:
    // 0x2a303c: 0x46021900  add.s       $f4, $f3, $f2
    ctx->pc = 0x2a303cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x2a3040: 0x46040940  add.s       $f5, $f1, $f4
    ctx->pc = 0x2a3040u;
    ctx->f[5] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x2a3044: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x2a3044u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2a3048: 0x0  nop
    ctx->pc = 0x2a3048u;
    // NOP
    // 0x2a304c: 0x46042836  c.le.s      $f5, $f4
    ctx->pc = 0x2a304cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a3050: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x2A3050u;
    {
        const bool branch_taken_0x2a3050 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a3050) {
            ctx->pc = 0x2A3070u;
            goto label_2a3070;
        }
    }
    ctx->pc = 0x2A3058u;
    // 0x2a3058: 0x460030c5  abs.s       $f3, $f6
    ctx->pc = 0x2a3058u;
    ctx->f[3] = FPU_ABS_S(ctx->f[6]);
    // 0x2a305c: 0x4600c085  abs.s       $f2, $f24
    ctx->pc = 0x2a305cu;
    ctx->f[2] = FPU_ABS_S(ctx->f[24]);
    // 0x2a3060: 0x460218c3  div.s       $f3, $f3, $f2
    ctx->pc = 0x2a3060u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x2a3064: 0x46002046  mov.s       $f1, $f4
    ctx->pc = 0x2a3064u;
    ctx->f[1] = FPU_MOV_S(ctx->f[4]);
    // 0x2a3068: 0x46002086  mov.s       $f2, $f4
    ctx->pc = 0x2a3068u;
    ctx->f[2] = FPU_MOV_S(ctx->f[4]);
    // 0x2a306c: 0x4600bb86  mov.s       $f14, $f23
    ctx->pc = 0x2a306cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[23]);
label_2a3070:
    // 0x2a3070: 0x4603c834  c.lt.s      $f25, $f3
    ctx->pc = 0x2a3070u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[25], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a3074: 0x45010046  bc1t        . + 4 + (0x46 << 2)
    ctx->pc = 0x2A3074u;
    {
        const bool branch_taken_0x2a3074 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a3074) {
            ctx->pc = 0x2A3190u;
            goto label_2a3190;
        }
    }
    ctx->pc = 0x2A307Cu;
    // 0x2a307c: 0x46021900  add.s       $f4, $f3, $f2
    ctx->pc = 0x2a307cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x2a3080: 0x4604c834  c.lt.s      $f25, $f4
    ctx->pc = 0x2a3080u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[25], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a3084: 0x45030058  bc1tl       . + 4 + (0x58 << 2)
    ctx->pc = 0x2A3084u;
    {
        const bool branch_taken_0x2a3084 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a3084) {
            ctx->pc = 0x2A3088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A3084u;
            // 0x2a3088: 0x460e0080  add.s       $f2, $f0, $f14 (Delay Slot)
            ctx->f[2] = FPU_ADD_S(ctx->f[0], ctx->f[14]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A31E8u;
            goto label_2a31e8;
        }
    }
    ctx->pc = 0x2A308Cu;
    // 0x2a308c: 0x46040900  add.s       $f4, $f1, $f4
    ctx->pc = 0x2a308cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x2a3090: 0x4604c834  c.lt.s      $f25, $f4
    ctx->pc = 0x2a3090u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[25], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a3094: 0x45020015  bc1fl       . + 4 + (0x15 << 2)
    ctx->pc = 0x2A3094u;
    {
        const bool branch_taken_0x2a3094 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a3094) {
            ctx->pc = 0x2A3098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A3094u;
            // 0x2a3098: 0xc6200000  lwc1        $f0, 0x0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A30ECu;
            goto label_2a30ec;
        }
    }
    ctx->pc = 0x2A309Cu;
    // 0x2a309c: 0x4603c901  sub.s       $f4, $f25, $f3
    ctx->pc = 0x2a309cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[25], ctx->f[3]);
    // 0x2a30a0: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x2a30a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x2a30a4: 0x46022141  sub.s       $f5, $f4, $f2
    ctx->pc = 0x2a30a4u;
    ctx->f[5] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x2a30a8: 0x4602701a  mula.s      $f14, $f2
    ctx->pc = 0x2a30a8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[14], ctx->f[2]));
    // 0x2a30ac: 0x460eb881  sub.s       $f2, $f23, $f14
    ctx->pc = 0x2a30acu;
    ctx->f[2] = FPU_SUB_S(ctx->f[23], ctx->f[14]);
    // 0x2a30b0: 0x46051082  mul.s       $f2, $f2, $f5
    ctx->pc = 0x2a30b0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
    // 0x2a30b4: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x2a30b4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x2a30b8: 0x46017100  add.s       $f4, $f14, $f1
    ctx->pc = 0x2a30b8u;
    ctx->f[4] = FPU_ADD_S(ctx->f[14], ctx->f[1]);
    // 0x2a30bc: 0x460e0000  add.s       $f0, $f0, $f14
    ctx->pc = 0x2a30bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[14]);
    // 0x2a30c0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2a30c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a30c4: 0x46047040  add.s       $f1, $f14, $f4
    ctx->pc = 0x2a30c4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[14], ctx->f[4]);
    // 0x2a30c8: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x2a30c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x2a30cc: 0x4600181e  madda.s     $f3, $f0
    ctx->pc = 0x2a30ccu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0])));
    // 0x2a30d0: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2a30d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x2a30d4: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x2a30d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a30d8: 0x4601285c  madd.s      $f1, $f5, $f1
    ctx->pc = 0x2a30d8u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x2a30dc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2a30dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2a30e0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2a30e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2a30e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A30E4u;
    {
        const bool branch_taken_0x2a30e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A30E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A30E4u;
        // 0x2a30e8: 0xe6040000  swc1        $f4, 0x0($s0) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a30e4) {
            ctx->pc = 0x2A3108u;
            goto label_2a3108;
        }
    }
    ctx->pc = 0x2A30ECu;
label_2a30ec:
    // 0x2a30ec: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2a30ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a30f0: 0x0  nop
    ctx->pc = 0x2a30f0u;
    // NOP
    // 0x2a30f4: 0x461a0818  adda.s      $f1, $f26
    ctx->pc = 0x2a30f4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[26]));
    // 0x2a30f8: 0x4619b85c  madd.s      $f1, $f23, $f25
    ctx->pc = 0x2a30f8u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[23], ctx->f[25]));
    // 0x2a30fc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2a30fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2a3100: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2a3100u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2a3104: 0xe6170000  swc1        $f23, 0x0($s0)
    ctx->pc = 0x2a3104u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_2a3108:
    // 0x2a3108: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x2A3108u;
    {
        const bool branch_taken_0x2a3108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3108u;
        // 0x2a310c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3108) {
            ctx->pc = 0x2A3218u;
            goto label_2a3218;
        }
    }
    ctx->pc = 0x2A3110u;
label_2a3110:
    // 0x2a3110: 0x0  nop
    ctx->pc = 0x2a3110u;
    // NOP
    // 0x2a3114: 0x0  nop
    ctx->pc = 0x2a3114u;
    // NOP
    // 0x2a3118: 0x460f7603  div.s       $f24, $f14, $f15
    ctx->pc = 0x2a3118u;
    { if (ctx->f[15] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[24] = FPU_DIV_S(ctx->f[14], ctx->f[15]); }
    // 0x2a311c: 0x0  nop
    ctx->pc = 0x2a311cu;
    // NOP
    // 0x2a3120: 0x46000886  mov.s       $f2, $f1
    ctx->pc = 0x2a3120u;
    ctx->f[2] = FPU_MOV_S(ctx->f[1]);
    // 0x2a3124: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x2A3124u;
    {
        const bool branch_taken_0x2a3124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3124u;
        // 0x2a3128: 0x460008c6  mov.s       $f3, $f1 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3124) {
            ctx->pc = 0x2A303Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a303c;
        }
    }
    ctx->pc = 0x2A312Cu;
label_2a312c:
    // 0x2a312c: 0x46064032  c.eq.s      $f8, $f6
    ctx->pc = 0x2a312cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[8], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a3130: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x2A3130u;
    {
        const bool branch_taken_0x2a3130 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a3130) {
            ctx->pc = 0x2A3134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A3130u;
            // 0x2a3134: 0x46034018  adda.s      $f8, $f3 (Delay Slot)
            FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[8], ctx->f[3]));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A3154u;
            goto label_2a3154;
        }
    }
    ctx->pc = 0x2A3138u;
    // 0x2a3138: 0x46002807  neg.s       $f0, $f5
    ctx->pc = 0x2a3138u;
    ctx->f[0] = FPU_NEG_S(ctx->f[5]);
    // 0x2a313c: 0x0  nop
    ctx->pc = 0x2a313cu;
    // NOP
    // 0x2a3140: 0x460600c3  div.s       $f3, $f0, $f6
    ctx->pc = 0x2a3140u;
    { if (ctx->f[6] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[0], ctx->f[6]); }
    // 0x2a3144: 0x0  nop
    ctx->pc = 0x2a3144u;
    // NOP
    // 0x2a3148: 0x0  nop
    ctx->pc = 0x2a3148u;
    // NOP
    // 0x2a314c: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x2A314Cu;
    {
        const bool branch_taken_0x2a314c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a314c) {
            ctx->pc = 0x2A2FF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a2ff8;
        }
    }
    ctx->pc = 0x2A3154u;
label_2a3154:
    // 0x2a3154: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x2A3154u;
    {
        const bool branch_taken_0x2a3154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3154u;
        // 0x2a3158: 0x460238dc  madd.s      $f3, $f7, $f2 (Delay Slot)
        ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[2]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3154) {
            ctx->pc = 0x2A2FF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a2ff8;
        }
    }
    ctx->pc = 0x2A315Cu;
label_2a315c:
    // 0x2a315c: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x2A315Cu;
    SET_GPR_U32(ctx, 31, 0x2A3164u);
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x2A315Cu, 0x2A3164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3164u;
label_2a3164:
    // 0x2a3164: 0x0  nop
    ctx->pc = 0x2a3164u;
    // NOP
    // 0x2a3168: 0x0  nop
    ctx->pc = 0x2a3168u;
    // NOP
    // 0x2a316c: 0x46150043  div.s       $f1, $f0, $f21
    ctx->pc = 0x2a316cu;
    { if (ctx->f[21] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[21]); }
    // 0x2a3170: 0x4601a0c0  add.s       $f3, $f20, $f1
    ctx->pc = 0x2a3170u;
    ctx->f[3] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x2a3174: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a3174u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a3178: 0x0  nop
    ctx->pc = 0x2a3178u;
    // NOP
    // 0x2a317c: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x2a317cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a3180: 0x4503ff9d  bc1tl       . + 4 + (-0x63 << 2)
    ctx->pc = 0x2A3180u;
    {
        const bool branch_taken_0x2a3180 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a3180) {
            ctx->pc = 0x2A3184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A3180u;
            // 0x2a3184: 0x4601a0c1  sub.s       $f3, $f20, $f1 (Delay Slot)
            ctx->f[3] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A2FF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a2ff8;
        }
    }
    ctx->pc = 0x2A3188u;
    // 0x2a3188: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
    ctx->pc = 0x2A3188u;
    {
        const bool branch_taken_0x2a3188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a3188) {
            ctx->pc = 0x2A2FF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a2ff8;
        }
    }
    ctx->pc = 0x2A3190u;
label_2a3190:
    // 0x2a3190: 0x0  nop
    ctx->pc = 0x2a3190u;
    // NOP
    // 0x2a3194: 0x0  nop
    ctx->pc = 0x2a3194u;
    // NOP
    // 0x2a3198: 0x4603c943  div.s       $f5, $f25, $f3
    ctx->pc = 0x2a3198u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = FPU_DIV_S(ctx->f[25], ctx->f[3]); }
    // 0x2a319c: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x2a319cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x2a31a0: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2a31a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2a31a4: 0x46007101  sub.s       $f4, $f14, $f0
    ctx->pc = 0x2a31a4u;
    ctx->f[4] = FPU_SUB_S(ctx->f[14], ctx->f[0]);
    // 0x2a31a8: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x2a31a8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x2a31ac: 0x4605211c  madd.s      $f4, $f4, $f5
    ctx->pc = 0x2a31acu;
    ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[5]));
    // 0x2a31b0: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x2a31b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a31b4: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x2a31b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x2a31b8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2a31b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a31bc: 0x0  nop
    ctx->pc = 0x2a31bcu;
    // NOP
    // 0x2a31c0: 0x46011818  adda.s      $f3, $f1
    ctx->pc = 0x2a31c0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[1]));
    // 0x2a31c4: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x2a31c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x2a31c8: 0x4600c81c  madd.s      $f0, $f25, $f0
    ctx->pc = 0x2a31c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[25], ctx->f[0]));
    // 0x2a31cc: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2a31ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2a31d0: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x2a31d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a31d4: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x2a31d4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x2a31d8: 0x46007001  sub.s       $f0, $f14, $f0
    ctx->pc = 0x2a31d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[14], ctx->f[0]);
    // 0x2a31dc: 0x4605001c  madd.s      $f0, $f0, $f5
    ctx->pc = 0x2a31dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[5]));
    // 0x2a31e0: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x2A31E0u;
    {
        const bool branch_taken_0x2a31e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A31E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A31E0u;
        // 0x2a31e4: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a31e0) {
            ctx->pc = 0x2A3108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3108;
        }
    }
    ctx->pc = 0x2A31E8u;
label_2a31e8:
    // 0x2a31e8: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x2a31e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x2a31ec: 0x4603c801  sub.s       $f0, $f25, $f3
    ctx->pc = 0x2a31ecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[25], ctx->f[3]);
    // 0x2a31f0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2a31f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a31f4: 0x0  nop
    ctx->pc = 0x2a31f4u;
    // NOP
    // 0x2a31f8: 0x4600701a  mula.s      $f14, $f0
    ctx->pc = 0x2a31f8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[14], ctx->f[0]));
    // 0x2a31fc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2a31fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2a3200: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x2a3200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a3204: 0x4601185c  madd.s      $f1, $f3, $f1
    ctx->pc = 0x2a3204u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x2a3208: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2a3208u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2a320c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2a320cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2a3210: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x2A3210u;
    {
        const bool branch_taken_0x2a3210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3210u;
        // 0x2a3214: 0xe60e0000  swc1        $f14, 0x0($s0) (Delay Slot)
        { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3210) {
            ctx->pc = 0x2A3108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3108;
        }
    }
    ctx->pc = 0x2A3218u;
label_2a3218:
    // 0x2a3218: 0xc7ba0018  lwc1        $f26, 0x18($sp)
    ctx->pc = 0x2a3218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x2a321c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2a321cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a3220: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x2a3220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x2a3224: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2a3224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a3228: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x2a3228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x2a322c: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x2a322cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x2a3230: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x2a3230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x2a3234: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2a3234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2a3238: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2a3238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2a323c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A323Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A3240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A323Cu;
        // 0x2a3240: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A323Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A3244u;
    // 0x2a3244: 0x0  nop
    ctx->pc = 0x2a3244u;
    // NOP
    // 0x2a3248: 0x0  nop
    ctx->pc = 0x2a3248u;
    // NOP
    // 0x2a324c: 0x0  nop
    ctx->pc = 0x2a324cu;
    // NOP
    ctx->pc = 0x2a3250u;
}
