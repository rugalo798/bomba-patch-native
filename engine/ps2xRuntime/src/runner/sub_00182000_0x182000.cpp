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

// Function: sub_00182000
// Address: 0x182000 - 0x182300
void sub_00182000_0x182000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182000_0x182000");
#endif

    switch (ctx->pc) {
        case 0x182014u: goto label_182014;
        case 0x18201cu: goto label_18201c;
        case 0x1820f8u: goto label_1820f8;
        case 0x182110u: goto label_182110;
        case 0x182160u: goto label_182160;
        case 0x1821b0u: goto label_1821b0;
        case 0x1821f4u: goto label_1821f4;
        case 0x18220cu: goto label_18220c;
        case 0x182230u: goto label_182230;
        case 0x182240u: goto label_182240;
        case 0x18225cu: goto label_18225c;
        case 0x182264u: goto label_182264;
        case 0x182280u: goto label_182280;
        case 0x1822bcu: goto label_1822bc;
        case 0x1822c4u: goto label_1822c4;
        default: break;
    }

    ctx->pc = 0x182000u;

    // 0x182000: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x182000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x182004: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x182004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x182008: 0xe7bc0020  swc1        $f28, 0x20($sp)
    ctx->pc = 0x182008u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x18200c: 0xe7bb001c  swc1        $f27, 0x1C($sp)
    ctx->pc = 0x18200cu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x182010: 0xe7ba0018  swc1        $f26, 0x18($sp)
    ctx->pc = 0x182010u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_182014:
    // 0x182014: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x182014u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x182018: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x182018u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_18201c:
    // 0x18201c: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x18201cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x182020: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x182020u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x182024: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x182024u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x182028: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x182028u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x18202c: 0x848a0000  lh          $t2, 0x0($a0)
    ctx->pc = 0x18202cu;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x182030: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x182030u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x182034: 0x84a90000  lh          $t1, 0x0($a1)
    ctx->pc = 0x182034u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x182038: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x182038u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x18203c: 0x84880002  lh          $t0, 0x2($a0)
    ctx->pc = 0x18203cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x182040: 0x84a70002  lh          $a3, 0x2($a1)
    ctx->pc = 0x182040u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x182044: 0x84c20002  lh          $v0, 0x2($a2)
    ctx->pc = 0x182044u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x182048: 0x448a0000  mtc1        $t2, $f0
    ctx->pc = 0x182048u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18204c: 0x12a4823  subu        $t1, $t1, $t2
    ctx->pc = 0x18204cu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x182050: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x182050u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x182054: 0x6a1823  subu        $v1, $v1, $t2
    ctx->pc = 0x182054u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x182058: 0xe83823  subu        $a3, $a3, $t0
    ctx->pc = 0x182058u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x18205c: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x18205cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x182060: 0x46006581  sub.s       $f22, $f12, $f0
    ctx->pc = 0x182060u;
    ctx->f[22] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x182064: 0x44890800  mtc1        $t1, $f1
    ctx->pc = 0x182064u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x182068: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x182068u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18206c: 0x0  nop
    ctx->pc = 0x18206cu;
    // NOP
    // 0x182070: 0x46800e20  cvt.s.w     $f24, $f1
    ctx->pc = 0x182070u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[24] = FPU_CVT_S_W(tmp); }
    // 0x182074: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x182074u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x182078: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x182078u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18207c: 0x0  nop
    ctx->pc = 0x18207cu;
    // NOP
    // 0x182080: 0x461800c1  sub.s       $f3, $f0, $f24
    ctx->pc = 0x182080u;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[24]);
    // 0x182084: 0x46800e60  cvt.s.w     $f25, $f1
    ctx->pc = 0x182084u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[25] = FPU_CVT_S_W(tmp); }
    // 0x182088: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x182088u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18208c: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x18208cu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x182090: 0x0  nop
    ctx->pc = 0x182090u;
    // NOP
    // 0x182094: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x182094u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x182098: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x182098u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18209c: 0x46190081  sub.s       $f2, $f0, $f25
    ctx->pc = 0x18209cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[25]);
    // 0x1820a0: 0x4602a032  c.eq.s      $f20, $f2
    ctx->pc = 0x1820a0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1820a4: 0x4501006f  bc1t        . + 4 + (0x6F << 2)
    ctx->pc = 0x1820A4u;
    {
        const bool branch_taken_0x1820a4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1820A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1820A4u;
        // 0x1820a8: 0x46016dc1  sub.s       $f23, $f13, $f1 (Delay Slot)
        ctx->f[23] = FPU_SUB_S(ctx->f[13], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1820a4) {
            ctx->pc = 0x182264u;
            goto label_182264;
        }
    }
    ctx->pc = 0x1820ACu;
    // 0x1820ac: 0x4603a032  c.eq.s      $f20, $f3
    ctx->pc = 0x1820acu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1820b0: 0x45010073  bc1t        . + 4 + (0x73 << 2)
    ctx->pc = 0x1820B0u;
    {
        const bool branch_taken_0x1820b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1820b0) {
            ctx->pc = 0x182280u;
            goto label_182280;
        }
    }
    ctx->pc = 0x1820B8u;
    // 0x1820b8: 0x46031003  div.s       $f0, $f2, $f3
    ctx->pc = 0x1820b8u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x1820bc: 0x4616a032  c.eq.s      $f20, $f22
    ctx->pc = 0x1820bcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1820c0: 0x4619a018  adda.s      $f20, $f25
    ctx->pc = 0x1820c0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[20], ctx->f[25]));
    // 0x1820c4: 0x0  nop
    ctx->pc = 0x1820c4u;
    // NOP
    // 0x1820c8: 0x0  nop
    ctx->pc = 0x1820c8u;
    // NOP
    // 0x1820cc: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x1820CCu;
    {
        const bool branch_taken_0x1820cc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1820D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1820CCu;
        // 0x1820d0: 0x4618055d  msub.s      $f21, $f0, $f24 (Delay Slot)
        ctx->f[21] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[24]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1820cc) {
            ctx->pc = 0x1820F8u;
            goto label_1820f8;
        }
    }
    ctx->pc = 0x1820D4u;
    // 0x1820d4: 0x4617a032  c.eq.s      $f20, $f23
    ctx->pc = 0x1820d4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1820d8: 0x45010070  bc1t        . + 4 + (0x70 << 2)
    ctx->pc = 0x1820D8u;
    {
        const bool branch_taken_0x1820d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1820d8) {
            ctx->pc = 0x18229Cu;
            goto label_18229c;
        }
    }
    ctx->pc = 0x1820E0u;
    // 0x1820e0: 0x0  nop
    ctx->pc = 0x1820e0u;
    // NOP
    // 0x1820e4: 0x0  nop
    ctx->pc = 0x1820e4u;
    // NOP
    // 0x1820e8: 0x4616b843  div.s       $f1, $f23, $f22
    ctx->pc = 0x1820e8u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[23], ctx->f[22]); }
    // 0x1820ec: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1820ecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1820f0: 0x4600ad03  div.s       $f20, $f21, $f0
    ctx->pc = 0x1820f0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[21], ctx->f[0]); }
    // 0x1820f4: 0x46140d42  mul.s       $f21, $f1, $f20
    ctx->pc = 0x1820f4u;
    ctx->f[21] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
label_1820f8:
    // 0x1820f8: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x1820f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1820fc: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1820FCu;
    {
        const bool branch_taken_0x1820fc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1820fc) {
            ctx->pc = 0x182110u;
            goto label_182110;
        }
    }
    ctx->pc = 0x182104u;
    // 0x182104: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x182104u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182108: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x182108u;
    {
        const bool branch_taken_0x182108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18210Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182108u;
        // 0x18210c: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x182108) {
            ctx->pc = 0x18212Cu;
            goto label_18212c;
        }
    }
    ctx->pc = 0x182110u;
label_182110:
    // 0x182110: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x182110u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x182114: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x182114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x182118: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x182118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18211c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18211cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182120: 0x0  nop
    ctx->pc = 0x182120u;
    // NOP
    // 0x182124: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x182124u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x182128: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x182128u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_18212c:
    // 0x18212c: 0x3c03477f  lui         $v1, 0x477F
    ctx->pc = 0x18212cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18303 << 16));
    // 0x182130: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x182130u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x182134: 0x3463ff00  ori         $v1, $v1, 0xFF00
    ctx->pc = 0x182134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65280);
    // 0x182138: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x182138u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18213c: 0x0  nop
    ctx->pc = 0x18213cu;
    // NOP
    // 0x182140: 0x46000ec3  div.s       $f27, $f1, $f0
    ctx->pc = 0x182140u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[27] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x182144: 0x0  nop
    ctx->pc = 0x182144u;
    // NOP
    // 0x182148: 0x0  nop
    ctx->pc = 0x182148u;
    // NOP
    // 0x18214c: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18214Cu;
    {
        const bool branch_taken_0x18214c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x18214c) {
            ctx->pc = 0x182160u;
            goto label_182160;
        }
    }
    ctx->pc = 0x182154u;
    // 0x182154: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x182154u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182158: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x182158u;
    {
        const bool branch_taken_0x182158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18215Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182158u;
        // 0x18215c: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x182158) {
            ctx->pc = 0x18217Cu;
            goto label_18217c;
        }
    }
    ctx->pc = 0x182160u;
label_182160:
    // 0x182160: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x182160u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x182164: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x182164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x182168: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x182168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x18216c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18216cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182170: 0x0  nop
    ctx->pc = 0x182170u;
    // NOP
    // 0x182174: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x182174u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x182178: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x182178u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_18217c:
    // 0x18217c: 0x3c03477f  lui         $v1, 0x477F
    ctx->pc = 0x18217cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18303 << 16));
    // 0x182180: 0x94c20004  lhu         $v0, 0x4($a2)
    ctx->pc = 0x182180u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x182184: 0x3463ff00  ori         $v1, $v1, 0xFF00
    ctx->pc = 0x182184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65280);
    // 0x182188: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x182188u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18218c: 0x0  nop
    ctx->pc = 0x18218cu;
    // NOP
    // 0x182190: 0x46000e83  div.s       $f26, $f1, $f0
    ctx->pc = 0x182190u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[26] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x182194: 0x0  nop
    ctx->pc = 0x182194u;
    // NOP
    // 0x182198: 0x0  nop
    ctx->pc = 0x182198u;
    // NOP
    // 0x18219c: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18219Cu;
    {
        const bool branch_taken_0x18219c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x18219c) {
            ctx->pc = 0x1821B0u;
            goto label_1821b0;
        }
    }
    ctx->pc = 0x1821A4u;
    // 0x1821a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1821a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1821a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1821A8u;
    {
        const bool branch_taken_0x1821a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1821ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1821A8u;
        // 0x1821ac: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1821a8) {
            ctx->pc = 0x1821CCu;
            goto label_1821cc;
        }
    }
    ctx->pc = 0x1821B0u;
label_1821b0:
    // 0x1821b0: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1821b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1821b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1821b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1821b8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1821b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1821bc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1821bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1821c0: 0x0  nop
    ctx->pc = 0x1821c0u;
    // NOP
    // 0x1821c4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1821c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1821c8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1821c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1821cc:
    // 0x1821cc: 0x3c02477f  lui         $v0, 0x477F
    ctx->pc = 0x1821ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18303 << 16));
    // 0x1821d0: 0x3442ff00  ori         $v0, $v0, 0xFF00
    ctx->pc = 0x1821d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65280);
    // 0x1821d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1821d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1821d8: 0x4602101a  mula.s      $f2, $f2
    ctx->pc = 0x1821d8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x1821dc: 0x46000f03  div.s       $f28, $f1, $f0
    ctx->pc = 0x1821dcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[28] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1821e0: 0x46031b1c  madd.s      $f12, $f3, $f3
    ctx->pc = 0x1821e0u;
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[3]));
    // 0x1821e4: 0x0  nop
    ctx->pc = 0x1821e4u;
    // NOP
    // 0x1821e8: 0x0  nop
    ctx->pc = 0x1821e8u;
    // NOP
    // 0x1821ec: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x1821ECu;
    SET_GPR_U32(ctx, 31, 0x1821F4u);
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x1821ECu, 0x1821F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1821F4u;
label_1821f4:
    // 0x1821f4: 0x4618a041  sub.s       $f1, $f20, $f24
    ctx->pc = 0x1821f4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[24]);
    // 0x1821f8: 0x46000606  mov.s       $f24, $f0
    ctx->pc = 0x1821f8u;
    ctx->f[24] = FPU_MOV_S(ctx->f[0]);
    // 0x1821fc: 0x4619a801  sub.s       $f0, $f21, $f25
    ctx->pc = 0x1821fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[25]);
    // 0x182200: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x182200u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x182204: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x182204u;
    SET_GPR_U32(ctx, 31, 0x18220Cu);
    ctx->pc = 0x182208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182204u;
    // 0x182208: 0x46010b1c  madd.s      $f12, $f1, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x182204u, 0x18220Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18220Cu;
label_18220c:
    // 0x18220c: 0x461ae041  sub.s       $f1, $f28, $f26
    ctx->pc = 0x18220cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[28], ctx->f[26]);
    // 0x182210: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x182210u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x182214: 0x46180003  div.s       $f0, $f0, $f24
    ctx->pc = 0x182214u;
    { if (ctx->f[24] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[24]); }
    // 0x182218: 0x4615a81a  mula.s      $f21, $f21
    ctx->pc = 0x182218u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[21], ctx->f[21]));
    // 0x18221c: 0x4614a31c  madd.s      $f12, $f20, $f20
    ctx->pc = 0x18221cu;
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[20]));
    // 0x182220: 0x0  nop
    ctx->pc = 0x182220u;
    // NOP
    // 0x182224: 0x0  nop
    ctx->pc = 0x182224u;
    // NOP
    // 0x182228: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x182228u;
    SET_GPR_U32(ctx, 31, 0x182230u);
    ctx->pc = 0x18222Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182228u;
    // 0x18222c: 0x4600d540  add.s       $f21, $f26, $f0 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f[26], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x182228u, 0x182230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182230u;
label_182230:
    // 0x182230: 0x4617b81a  mula.s      $f23, $f23
    ctx->pc = 0x182230u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[23], ctx->f[23]));
    // 0x182234: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x182234u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x182238: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x182238u;
    SET_GPR_U32(ctx, 31, 0x182240u);
    ctx->pc = 0x18223Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182238u;
    // 0x18223c: 0x4616b31c  madd.s      $f12, $f22, $f22 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[22], ctx->f[22]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x182238u, 0x182240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182240u;
label_182240:
    // 0x182240: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x182240u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x182244: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x182244u;
    {
        const bool branch_taken_0x182244 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x182244) {
            ctx->pc = 0x1822BCu;
            goto label_1822bc;
        }
    }
    ctx->pc = 0x18224Cu;
    // 0x18224c: 0x461ba841  sub.s       $f1, $f21, $f27
    ctx->pc = 0x18224cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[27]);
    // 0x182250: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x182250u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x182254: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x182254u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x182258: 0x4600d800  add.s       $f0, $f27, $f0
    ctx->pc = 0x182258u;
    ctx->f[0] = FPU_ADD_S(ctx->f[27], ctx->f[0]);
label_18225c:
    // 0x18225c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x18225Cu;
    {
        const bool branch_taken_0x18225c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18225Cu;
        // 0x182260: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18225c) {
            ctx->pc = 0x1822C8u;
            goto label_1822c8;
        }
    }
    ctx->pc = 0x182264u;
label_182264:
    // 0x182264: 0x4600cd46  mov.s       $f21, $f25
    ctx->pc = 0x182264u;
    ctx->f[21] = FPU_MOV_S(ctx->f[25]);
    // 0x182268: 0x0  nop
    ctx->pc = 0x182268u;
    // NOP
    // 0x18226c: 0x4617b003  div.s       $f0, $f22, $f23
    ctx->pc = 0x18226cu;
    { if (ctx->f[23] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[22], ctx->f[23]); }
    // 0x182270: 0x0  nop
    ctx->pc = 0x182270u;
    // NOP
    // 0x182274: 0x0  nop
    ctx->pc = 0x182274u;
    // NOP
    // 0x182278: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x182278u;
    {
        const bool branch_taken_0x182278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18227Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182278u;
        // 0x18227c: 0x46190502  mul.s       $f20, $f0, $f25 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[25]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x182278) {
            ctx->pc = 0x1820F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1820f8;
        }
    }
    ctx->pc = 0x182280u;
label_182280:
    // 0x182280: 0x4600c506  mov.s       $f20, $f24
    ctx->pc = 0x182280u;
    ctx->f[20] = FPU_MOV_S(ctx->f[24]);
    // 0x182284: 0x0  nop
    ctx->pc = 0x182284u;
    // NOP
    // 0x182288: 0x4616b803  div.s       $f0, $f23, $f22
    ctx->pc = 0x182288u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[23], ctx->f[22]); }
    // 0x18228c: 0x0  nop
    ctx->pc = 0x18228cu;
    // NOP
    // 0x182290: 0x0  nop
    ctx->pc = 0x182290u;
    // NOP
    // 0x182294: 0x1000ff98  b           . + 4 + (-0x68 << 2)
    ctx->pc = 0x182294u;
    {
        const bool branch_taken_0x182294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182294u;
        // 0x182298: 0x46180542  mul.s       $f21, $f0, $f24 (Delay Slot)
        ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[24]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x182294) {
            ctx->pc = 0x1820F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1820f8;
        }
    }
    ctx->pc = 0x18229Cu;
label_18229c:
    // 0x18229c: 0x0  nop
    ctx->pc = 0x18229cu;
    // NOP
    // 0x1822a0: 0x0  nop
    ctx->pc = 0x1822a0u;
    // NOP
    // 0x1822a4: 0x4600a843  div.s       $f1, $f21, $f0
    ctx->pc = 0x1822a4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[21], ctx->f[0]); }
    // 0x1822a8: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1822a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1822ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1822acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1822b0: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x1822b0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
    // 0x1822b4: 0x1000ff90  b           . + 4 + (-0x70 << 2)
    ctx->pc = 0x1822B4u;
    {
        const bool branch_taken_0x1822b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1822B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1822B4u;
        // 0x1822b8: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1822b4) {
            ctx->pc = 0x1820F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1820f8;
        }
    }
    ctx->pc = 0x1822BCu;
label_1822bc:
    // 0x1822bc: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1822BCu;
    {
        const bool branch_taken_0x1822bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1822C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1822BCu;
        // 0x1822c0: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1822bc) {
            ctx->pc = 0x18225Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18225c;
        }
    }
    ctx->pc = 0x1822C4u;
label_1822c4:
    // 0x1822c4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1822c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1822c8:
    // 0x1822c8: 0xc7bc0020  lwc1        $f28, 0x20($sp)
    ctx->pc = 0x1822c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x1822cc: 0xc7bb001c  lwc1        $f27, 0x1C($sp)
    ctx->pc = 0x1822ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x1822d0: 0xc7ba0018  lwc1        $f26, 0x18($sp)
    ctx->pc = 0x1822d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x1822d4: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x1822d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x1822d8: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x1822d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1822dc: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1822dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1822e0: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1822e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1822e4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1822e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1822e8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1822e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1822ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1822ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1822F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1822ECu;
        // 0x1822f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1822ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1822F4u;
    // 0x1822f4: 0x0  nop
    ctx->pc = 0x1822f4u;
    // NOP
    // 0x1822f8: 0x0  nop
    ctx->pc = 0x1822f8u;
    // NOP
    // 0x1822fc: 0x0  nop
    ctx->pc = 0x1822fcu;
    // NOP
    ctx->pc = 0x182300u;
}
