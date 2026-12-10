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

// Function: sub_0029A4F0
// Address: 0x29a4f0 - 0x29b560
void sub_0029A4F0_0x29a4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029A4F0_0x29a4f0");
#endif

    switch (ctx->pc) {
        case 0x29a5a0u: goto label_29a5a0;
        case 0x29a5e4u: goto label_29a5e4;
        case 0x29a688u: goto label_29a688;
        case 0x29a6b4u: goto label_29a6b4;
        case 0x29a76cu: goto label_29a76c;
        case 0x29a790u: goto label_29a790;
        case 0x29a7d8u: goto label_29a7d8;
        case 0x29a7fcu: goto label_29a7fc;
        case 0x29a880u: goto label_29a880;
        case 0x29a8d0u: goto label_29a8d0;
        case 0x29a95cu: goto label_29a95c;
        case 0x29a988u: goto label_29a988;
        case 0x29a9f8u: goto label_29a9f8;
        case 0x29aa70u: goto label_29aa70;
        case 0x29ab14u: goto label_29ab14;
        case 0x29ab48u: goto label_29ab48;
        case 0x29abf4u: goto label_29abf4;
        case 0x29acc0u: goto label_29acc0;
        case 0x29ad20u: goto label_29ad20;
        case 0x29b008u: goto label_29b008;
        case 0x29b030u: goto label_29b030;
        case 0x29b05cu: goto label_29b05c;
        case 0x29b0c0u: goto label_29b0c0;
        case 0x29b114u: goto label_29b114;
        case 0x29b16cu: goto label_29b16c;
        case 0x29b188u: goto label_29b188;
        case 0x29b1b4u: goto label_29b1b4;
        case 0x29b1f8u: goto label_29b1f8;
        case 0x29b214u: goto label_29b214;
        case 0x29b244u: goto label_29b244;
        case 0x29b278u: goto label_29b278;
        case 0x29b294u: goto label_29b294;
        case 0x29b2bcu: goto label_29b2bc;
        case 0x29b324u: goto label_29b324;
        case 0x29b340u: goto label_29b340;
        case 0x29b36cu: goto label_29b36c;
        case 0x29b3b4u: goto label_29b3b4;
        case 0x29b3d0u: goto label_29b3d0;
        case 0x29b400u: goto label_29b400;
        case 0x29b434u: goto label_29b434;
        case 0x29b450u: goto label_29b450;
        case 0x29b478u: goto label_29b478;
        default: break;
    }

    ctx->pc = 0x29a4f0u;

    // 0x29a4f0: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x29a4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x29a4f4: 0x3c054380  lui         $a1, 0x4380
    ctx->pc = 0x29a4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17280 << 16));
    // 0x29a4f8: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x29a4f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x29a4fc: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x29a4fcu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29a500: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x29a500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x29a504: 0x3c0344ab  lui         $v1, 0x44AB
    ctx->pc = 0x29a504u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17579 << 16));
    // 0x29a508: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x29a508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x29a50c: 0x3463e000  ori         $v1, $v1, 0xE000
    ctx->pc = 0x29a50cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
    // 0x29a510: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x29a510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x29a514: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x29a514u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29a518: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x29a518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x29a51c: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x29a51cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x29a520: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x29a520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x29a524: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29a524u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29a528: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x29a528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x29a52c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x29a52cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a530: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x29a530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x29a534: 0x3c044340  lui         $a0, 0x4340
    ctx->pc = 0x29a534u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17216 << 16));
    // 0x29a538: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x29a538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x29a53c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x29a53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x29a540: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29a540u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29a544: 0xe7bb001c  swc1        $f27, 0x1C($sp)
    ctx->pc = 0x29a544u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x29a548: 0xe7ba0018  swc1        $f26, 0x18($sp)
    ctx->pc = 0x29a548u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x29a54c: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x29a54cu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x29a550: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x29a550u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x29a554: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x29a554u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x29a558: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x29a558u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x29a55c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x29a55cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x29a560: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x29a560u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x29a564: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x29a564u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x29a568: 0x94701700  lhu         $s0, 0x1700($v1)
    ctx->pc = 0x29a568u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)FAST_READ16(0x5C1700u));
    // 0x29a56c: 0x46020d03  div.s       $f20, $f1, $f2
    ctx->pc = 0x29a56cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x29a570: 0x0  nop
    ctx->pc = 0x29a570u;
    // NOP
    // 0x29a574: 0x0  nop
    ctx->pc = 0x29a574u;
    // NOP
    // 0x29a578: 0x46020643  div.s       $f25, $f0, $f2
    ctx->pc = 0x29a578u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[25] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x29a57c: 0x0  nop
    ctx->pc = 0x29a57cu;
    // NOP
    // 0x29a580: 0x0  nop
    ctx->pc = 0x29a580u;
    // NOP
    // 0x29a584: 0x120003e1  beqz        $s0, . + 4 + (0x3E1 << 2)
    ctx->pc = 0x29A584u;
    {
        const bool branch_taken_0x29a584 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x29a584) {
            ctx->pc = 0x29B50Cu;
            goto label_29b50c;
        }
    }
    ctx->pc = 0x29A58Cu;
    // 0x29a58c: 0x32030001  andi        $v1, $s0, 0x1
    ctx->pc = 0x29a58cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x29a590: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x29A590u;
    {
        const bool branch_taken_0x29a590 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x29a590) {
            ctx->pc = 0x29A594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29A590u;
            // 0x29a594: 0x32030002  andi        $v1, $s0, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29A5A0u;
            goto label_29a5a0;
        }
    }
    ctx->pc = 0x29A598u;
    // 0x29a598: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x29A598u;
    {
        const bool branch_taken_0x29a598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A598u;
        // 0x29a59c: 0xae800004  sw          $zero, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a598) {
            ctx->pc = 0x29A708u;
            goto label_29a708;
        }
    }
    ctx->pc = 0x29A5A0u;
label_29a5a0:
    // 0x29a5a0: 0x10600059  beqz        $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x29A5A0u;
    {
        const bool branch_taken_0x29a5a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x29a5a0) {
            ctx->pc = 0x29A708u;
            goto label_29a708;
        }
    }
    ctx->pc = 0x29A5A8u;
    // 0x29a5a8: 0x3c033f0c  lui         $v1, 0x3F0C
    ctx->pc = 0x29a5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16140 << 16));
    // 0x29a5ac: 0x7a850000  lq          $a1, 0x0($s4)
    ctx->pc = 0x29a5acu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x29a5b0: 0x3464cccd  ori         $a0, $v1, 0xCCCD
    ctx->pc = 0x29a5b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x29a5b4: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x29a5b4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29a5b8: 0x3c03436b  lui         $v1, 0x436B
    ctx->pc = 0x29a5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17259 << 16));
    // 0x29a5bc: 0x34633ffb  ori         $v1, $v1, 0x3FFB
    ctx->pc = 0x29a5bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16379);
    // 0x29a5c0: 0x46190842  mul.s       $f1, $f1, $f25
    ctx->pc = 0x29a5c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[25]);
    // 0x29a5c4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29a5c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29a5c8: 0x0  nop
    ctx->pc = 0x29a5c8u;
    // NOP
    // 0x29a5cc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29a5ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a5d0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x29A5D0u;
    {
        const bool branch_taken_0x29a5d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x29A5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A5D0u;
        // 0x29a5d4: 0x7fa500e0  sq          $a1, 0xE0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a5d0) {
            ctx->pc = 0x29A5E4u;
            goto label_29a5e4;
        }
    }
    ctx->pc = 0x29A5D8u;
    // 0x29a5d8: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x29a5d8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x29a5dc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x29A5DCu;
    {
        const bool branch_taken_0x29a5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A5DCu;
        // 0x29a5e0: 0x46000906  mov.s       $f4, $f1 (Delay Slot)
        ctx->f[4] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a5dc) {
            ctx->pc = 0x29A5F4u;
            goto label_29a5f4;
        }
    }
    ctx->pc = 0x29A5E4u;
label_29a5e4:
    // 0x29a5e4: 0x3c03c36b  lui         $v1, 0xC36B
    ctx->pc = 0x29a5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50027 << 16));
    // 0x29a5e8: 0x34633ffb  ori         $v1, $v1, 0x3FFB
    ctx->pc = 0x29a5e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16379);
    // 0x29a5ec: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x29a5ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x29a5f0: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x29a5f0u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_29a5f4:
    // 0x29a5f4: 0x27a500e4  addiu       $a1, $sp, 0xE4
    ctx->pc = 0x29a5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x29a5f8: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x29a5f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29a5fc: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x29a5fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x29a600: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x29a600u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a604: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x29A604u;
    {
        const bool branch_taken_0x29a604 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29a604) {
            ctx->pc = 0x29A608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29A604u;
            // 0x29a608: 0xe4a40000  swc1        $f4, 0x0($a1) (Delay Slot)
            { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x29A618u;
            goto label_29a618;
        }
    }
    ctx->pc = 0x29A60Cu;
    // 0x29a60c: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x29a60cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29a610: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x29a610u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x29a614: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x29a614u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_29a618:
    // 0x29a618: 0x3c033f4c  lui         $v1, 0x3F4C
    ctx->pc = 0x29a618u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16204 << 16));
    // 0x29a61c: 0x3464cccd  ori         $a0, $v1, 0xCCCD
    ctx->pc = 0x29a61cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x29a620: 0x3c033fa6  lui         $v1, 0x3FA6
    ctx->pc = 0x29a620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16294 << 16));
    // 0x29a624: 0x34636666  ori         $v1, $v1, 0x6666
    ctx->pc = 0x29a624u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
    // 0x29a628: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29a628u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29a62c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x29a62cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29a630: 0x4600c887  neg.s       $f2, $f25
    ctx->pc = 0x29a630u;
    ctx->f[2] = FPU_NEG_S(ctx->f[25]);
    // 0x29a634: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x29a634u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x29a638: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x29a638u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x29a63c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x29a63cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a640: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x29A640u;
    {
        const bool branch_taken_0x29a640 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29a640) {
            ctx->pc = 0x29A644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29A640u;
            // 0x29a644: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29A648u;
            goto label_29a648;
        }
    }
    ctx->pc = 0x29A648u;
label_29a648:
    // 0x29a648: 0x3c033fe6  lui         $v1, 0x3FE6
    ctx->pc = 0x29a648u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16358 << 16));
    // 0x29a64c: 0x34636666  ori         $v1, $v1, 0x6666
    ctx->pc = 0x29a64cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
    // 0x29a650: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29a650u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29a654: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x29a654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29a658: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x29a658u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x29a65c: 0x46010100  add.s       $f4, $f0, $f1
    ctx->pc = 0x29a65cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x29a660: 0x46041834  c.lt.s      $f3, $f4
    ctx->pc = 0x29a660u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a664: 0x45020026  bc1fl       . + 4 + (0x26 << 2)
    ctx->pc = 0x29A664u;
    {
        const bool branch_taken_0x29a664 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29a664) {
            ctx->pc = 0x29A668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29A664u;
            // 0x29a668: 0xa3809fc9  sb          $zero, -0x6037($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294942665), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29A700u;
            goto label_29a700;
        }
    }
    ctx->pc = 0x29A66Cu;
    // 0x29a66c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29a66cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29a670: 0x90631b30  lbu         $v1, 0x1B30($v1)
    ctx->pc = 0x29a670u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C1B30u));
    // 0x29a674: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x29A674u;
    {
        const bool branch_taken_0x29a674 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x29a674) {
            ctx->pc = 0x29A678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29A674u;
            // 0x29a678: 0x93839fc9  lbu         $v1, -0x6037($gp) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942665)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29A688u;
            goto label_29a688;
        }
    }
    ctx->pc = 0x29A67Cu;
    // 0x29a67c: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x29a67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x29a680: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x29A680u;
    {
        const bool branch_taken_0x29a680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A680u;
        // 0x29a684: 0xa3839fc9  sb          $v1, -0x6037($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942665), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a680) {
            ctx->pc = 0x29A69Cu;
            goto label_29a69c;
        }
    }
    ctx->pc = 0x29A688u;
label_29a688:
    // 0x29a688: 0x28610028  slti        $at, $v1, 0x28
    ctx->pc = 0x29a688u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x29a68c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x29A68Cu;
    {
        const bool branch_taken_0x29a68c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x29a68c) {
            ctx->pc = 0x29A69Cu;
            goto label_29a69c;
        }
    }
    ctx->pc = 0x29A694u;
    // 0x29a694: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x29a694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x29a698: 0xa3839fc9  sb          $v1, -0x6037($gp)
    ctx->pc = 0x29a698u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942665), (uint8_t)GPR_U32(ctx, 3));
label_29a69c:
    // 0x29a69c: 0x93869fc9  lbu         $a2, -0x6037($gp)
    ctx->pc = 0x29a69cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942665)));
    // 0x29a6a0: 0x4c00004  bltz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x29A6A0u;
    {
        const bool branch_taken_0x29a6a0 = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x29A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A6A0u;
        // 0x29a6a4: 0x27a500e4  addiu       $a1, $sp, 0xE4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a6a0) {
            ctx->pc = 0x29A6B4u;
            goto label_29a6b4;
        }
    }
    ctx->pc = 0x29A6A8u;
    // 0x29a6a8: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x29a6a8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29a6ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x29A6ACu;
    {
        const bool branch_taken_0x29a6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A6ACu;
        // 0x29a6b0: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a6ac) {
            ctx->pc = 0x29A6D0u;
            goto label_29a6d0;
        }
    }
    ctx->pc = 0x29A6B4u;
label_29a6b4:
    // 0x29a6b4: 0x62042  srl         $a0, $a2, 1
    ctx->pc = 0x29a6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x29a6b8: 0x30c30001  andi        $v1, $a2, 0x1
    ctx->pc = 0x29a6b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x29a6bc: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x29a6bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x29a6c0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29a6c0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29a6c4: 0x0  nop
    ctx->pc = 0x29a6c4u;
    // NOP
    // 0x29a6c8: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x29a6c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x29a6cc: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x29a6ccu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_29a6d0:
    // 0x29a6d0: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x29a6d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x29a6d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x29a6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x29a6d8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29a6d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29a6dc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x29a6dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29a6e0: 0x0  nop
    ctx->pc = 0x29a6e0u;
    // NOP
    // 0x29a6e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x29a6e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x29a6e8: 0x46030818  adda.s      $f1, $f3
    ctx->pc = 0x29a6e8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[3]));
    // 0x29a6ec: 0x4604105c  madd.s      $f1, $f2, $f4
    ctx->pc = 0x29a6ecu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4]));
    // 0x29a6f0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x29a6f0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x29a6f4: 0x0  nop
    ctx->pc = 0x29a6f4u;
    // NOP
    // 0x29a6f8: 0x0  nop
    ctx->pc = 0x29a6f8u;
    // NOP
    // 0x29a6fc: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x29a6fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_29a700:
    // 0x29a700: 0x7ba300e0  lq          $v1, 0xE0($sp)
    ctx->pc = 0x29a700u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x29a704: 0x7e830000  sq          $v1, 0x0($s4)
    ctx->pc = 0x29a704u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 0), GPR_VEC(ctx, 3));
label_29a708:
    // 0x29a708: 0x32030004  andi        $v1, $s0, 0x4
    ctx->pc = 0x29a708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4);
    // 0x29a70c: 0x10600282  beqz        $v1, . + 4 + (0x282 << 2)
    ctx->pc = 0x29A70Cu;
    {
        const bool branch_taken_0x29a70c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x29a70c) {
            ctx->pc = 0x29B118u;
            goto label_29b118;
        }
    }
    ctx->pc = 0x29A714u;
    // 0x29a714: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x29a714u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x29a718: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x29a718u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29a71c: 0xc6820004  lwc1        $f2, 0x4($s4)
    ctx->pc = 0x29a71cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29a720: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29a720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29a724: 0xc4601d14  lwc1        $f0, 0x1D14($v1)
    ctx->pc = 0x29a724u;
    { uint32_t bits = FAST_READ32(0x5C1D14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29a728: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x29a728u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x29a72c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x29a72cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a730: 0x45010279  bc1t        . + 4 + (0x279 << 2)
    ctx->pc = 0x29A730u;
    {
        const bool branch_taken_0x29a730 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29a730) {
            ctx->pc = 0x29B118u;
            goto label_29b118;
        }
    }
    ctx->pc = 0x29A738u;
    // 0x29a738: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x29a738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29a73c: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x29a73cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x29a740: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x29a740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x29a744: 0x34436400  ori         $v1, $v0, 0x6400
    ctx->pc = 0x29a744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x29a748: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x29a748u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29a74c: 0x3c0244c8  lui         $v0, 0x44C8
    ctx->pc = 0x29a74cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17608 << 16));
    // 0x29a750: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x29a750u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x29a754: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x29a754u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x29a758: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x29a758u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a75c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29A75Cu;
    {
        const bool branch_taken_0x29a75c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29a75c) {
            ctx->pc = 0x29A76Cu;
            goto label_29a76c;
        }
    }
    ctx->pc = 0x29A764u;
    // 0x29a764: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x29A764u;
    {
        const bool branch_taken_0x29a764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A764u;
        // 0x29a768: 0x3c0243fa  lui         $v0, 0x43FA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17402 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a764) {
            ctx->pc = 0x29A79Cu;
            goto label_29a79c;
        }
    }
    ctx->pc = 0x29A76Cu;
label_29a76c:
    // 0x29a76c: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x29a76cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x29a770: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x29a770u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x29a774: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x29a774u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x29a778: 0x0  nop
    ctx->pc = 0x29a778u;
    // NOP
    // 0x29a77c: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x29a77cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a780: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x29A780u;
    {
        const bool branch_taken_0x29a780 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29a780) {
            ctx->pc = 0x29A790u;
            goto label_29a790;
        }
    }
    ctx->pc = 0x29A788u;
    // 0x29a788: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29A788u;
    {
        const bool branch_taken_0x29a788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29a788) {
            ctx->pc = 0x29A798u;
            goto label_29a798;
        }
    }
    ctx->pc = 0x29A790u;
label_29a790:
    // 0x29a790: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x29a790u;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x29a794: 0x460100c1  sub.s       $f3, $f0, $f1
    ctx->pc = 0x29a794u;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_29a798:
    // 0x29a798: 0x3c0243fa  lui         $v0, 0x43FA
    ctx->pc = 0x29a798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17402 << 16));
label_29a79c:
    // 0x29a79c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29a79cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29a7a0: 0xc6820008  lwc1        $f2, 0x8($s4)
    ctx->pc = 0x29a7a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29a7a4: 0x46030540  add.s       $f21, $f0, $f3
    ctx->pc = 0x29a7a4u;
    ctx->f[21] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x29a7a8: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x29a7a8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x29a7ac: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x29a7acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x29a7b0: 0x34436400  ori         $v1, $v0, 0x6400
    ctx->pc = 0x29a7b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x29a7b4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x29a7b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29a7b8: 0x3c0244c8  lui         $v0, 0x44C8
    ctx->pc = 0x29a7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17608 << 16));
    // 0x29a7bc: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x29a7bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x29a7c0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x29a7c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x29a7c4: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x29a7c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a7c8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29A7C8u;
    {
        const bool branch_taken_0x29a7c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29a7c8) {
            ctx->pc = 0x29A7D8u;
            goto label_29a7d8;
        }
    }
    ctx->pc = 0x29A7D0u;
    // 0x29a7d0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x29A7D0u;
    {
        const bool branch_taken_0x29a7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A7D0u;
        // 0x29a7d4: 0x3c024652  lui         $v0, 0x4652 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a7d0) {
            ctx->pc = 0x29A808u;
            goto label_29a808;
        }
    }
    ctx->pc = 0x29A7D8u;
label_29a7d8:
    // 0x29a7d8: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x29a7d8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x29a7dc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x29a7dcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x29a7e0: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x29a7e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x29a7e4: 0x0  nop
    ctx->pc = 0x29a7e4u;
    // NOP
    // 0x29a7e8: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x29a7e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a7ec: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x29A7ECu;
    {
        const bool branch_taken_0x29a7ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29a7ec) {
            ctx->pc = 0x29A7FCu;
            goto label_29a7fc;
        }
    }
    ctx->pc = 0x29A7F4u;
    // 0x29a7f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29A7F4u;
    {
        const bool branch_taken_0x29a7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29a7f4) {
            ctx->pc = 0x29A804u;
            goto label_29a804;
        }
    }
    ctx->pc = 0x29A7FCu;
label_29a7fc:
    // 0x29a7fc: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x29a7fcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x29a800: 0x460100c1  sub.s       $f3, $f0, $f1
    ctx->pc = 0x29a800u;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_29a804:
    // 0x29a804: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x29a804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
label_29a808:
    // 0x29a808: 0x3c034396  lui         $v1, 0x4396
    ctx->pc = 0x29a808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17302 << 16));
    // 0x29a80c: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x29a80cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x29a810: 0x27b500f0  addiu       $s5, $sp, 0xF0
    ctx->pc = 0x29a810u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x29a814: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29a814u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29a818: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x29a818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x29a81c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x29a81cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29a820: 0x27b200e8  addiu       $s2, $sp, 0xE8
    ctx->pc = 0x29a820u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x29a824: 0x46150680  add.s       $f26, $f0, $f21
    ctx->pc = 0x29a824u;
    ctx->f[26] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x29a828: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x29a828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x29a82c: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x29a82cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x29a830: 0x27b100e4  addiu       $s1, $sp, 0xE4
    ctx->pc = 0x29a830u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x29a834: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x29a834u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x29a838: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x29a838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a83c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29a83cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a840: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29a840u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29a844: 0x0  nop
    ctx->pc = 0x29a844u;
    // NOP
    // 0x29a848: 0x46030d80  add.s       $f22, $f1, $f3
    ctx->pc = 0x29a848u;
    ctx->f[22] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x29a84c: 0x27a200f8  addiu       $v0, $sp, 0xF8
    ctx->pc = 0x29a84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x29a850: 0x461605c0  add.s       $f23, $f0, $f22
    ctx->pc = 0x29a850u;
    ctx->f[23] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
    // 0x29a854: 0x4600d607  neg.s       $f24, $f26
    ctx->pc = 0x29a854u;
    ctx->f[24] = FPU_NEG_S(ctx->f[26]);
    // 0x29a858: 0x4600bec7  neg.s       $f27, $f23
    ctx->pc = 0x29a858u;
    ctx->f[27] = FPU_NEG_S(ctx->f[23]);
    // 0x29a85c: 0xe7b800e0  swc1        $f24, 0xE0($sp)
    ctx->pc = 0x29a85cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x29a860: 0xe65b0000  swc1        $f27, 0x0($s2)
    ctx->pc = 0x29a860u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x29a864: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x29a864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29a868: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x29a868u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x29a86c: 0x4600cb46  mov.s       $f13, $f25
    ctx->pc = 0x29a86cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[25]);
    // 0x29a870: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x29a870u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x29a874: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x29a874u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x29a878: 0xc0a6d58  jal         func_29B560
    ctx->pc = 0x29A878u;
    SET_GPR_U32(ctx, 31, 0x29A880u);
    ctx->pc = 0x29A87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A878u;
    // 0x29a87c: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B560u, 0x29A878u, 0x29A880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A880u;
label_29a880:
    // 0x29a880: 0xc7a200e0  lwc1        $f2, 0xE0($sp)
    ctx->pc = 0x29a880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29a884: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x29a884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x29a888: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x29a888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29a88c: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x29a88cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x29a890: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x29a890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29a894: 0x27a200f8  addiu       $v0, $sp, 0xF8
    ctx->pc = 0x29a894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x29a898: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29a898u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a89c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x29a89cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a8a0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x29a8a0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x29a8a4: 0x4600cb46  mov.s       $f13, $f25
    ctx->pc = 0x29a8a4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[25]);
    // 0x29a8a8: 0xe7ba00e0  swc1        $f26, 0xE0($sp)
    ctx->pc = 0x29a8a8u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x29a8ac: 0xe65b0000  swc1        $f27, 0x0($s2)
    ctx->pc = 0x29a8acu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x29a8b0: 0xe7a00140  swc1        $f0, 0x140($sp)
    ctx->pc = 0x29a8b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x29a8b4: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x29a8b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29a8b8: 0xe7a20100  swc1        $f2, 0x100($sp)
    ctx->pc = 0x29a8b8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x29a8bc: 0xe7a10104  swc1        $f1, 0x104($sp)
    ctx->pc = 0x29a8bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 260), bits); }
    // 0x29a8c0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x29a8c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x29a8c4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x29a8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x29a8c8: 0xc0a6d58  jal         func_29B560
    ctx->pc = 0x29A8C8u;
    SET_GPR_U32(ctx, 31, 0x29A8D0u);
    ctx->pc = 0x29A8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A8C8u;
    // 0x29a8cc: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B560u, 0x29A8C8u, 0x29A8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A8D0u;
label_29a8d0:
    // 0x29a8d0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29a8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29a8d4: 0x27a30110  addiu       $v1, $sp, 0x110
    ctx->pc = 0x29a8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x29a8d8: 0xc4411d10  lwc1        $f1, 0x1D10($v0)
    ctx->pc = 0x29a8d8u;
    { uint32_t bits = FAST_READ32(0x5C1D10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29a8dc: 0xc7a00100  lwc1        $f0, 0x100($sp)
    ctx->pc = 0x29a8dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29a8e0: 0xc6430000  lwc1        $f3, 0x0($s2)
    ctx->pc = 0x29a8e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29a8e4: 0xc7a400e0  lwc1        $f4, 0xE0($sp)
    ctx->pc = 0x29a8e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x29a8e8: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x29a8e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29a8ec: 0x27a20114  addiu       $v0, $sp, 0x114
    ctx->pc = 0x29a8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x29a8f0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x29a8f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a8f4: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x29a8f4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x29a8f8: 0x27a20148  addiu       $v0, $sp, 0x148
    ctx->pc = 0x29a8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x29a8fc: 0xe4640000  swc1        $f4, 0x0($v1)
    ctx->pc = 0x29a8fcu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x29a900: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x29A900u;
    {
        const bool branch_taken_0x29a900 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x29A904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A900u;
        // 0x29a904: 0xe4420000  swc1        $f2, 0x0($v0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a900) {
            ctx->pc = 0x29A988u;
            goto label_29a988;
        }
    }
    ctx->pc = 0x29A908u;
    // 0x29a908: 0x46040834  c.lt.s      $f1, $f4
    ctx->pc = 0x29a908u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29a90c: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x29A90Cu;
    {
        const bool branch_taken_0x29a90c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29a90c) {
            ctx->pc = 0x29A988u;
            goto label_29a988;
        }
    }
    ctx->pc = 0x29A914u;
    // 0x29a914: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x29a914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x29a918: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x29a918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x29a91c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29a91cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29a920: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x29a920u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x29a924: 0xe7a100e0  swc1        $f1, 0xE0($sp)
    ctx->pc = 0x29a924u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x29a928: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29a928u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a92c: 0x46170000  add.s       $f0, $f0, $f23
    ctx->pc = 0x29a92cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[23]);
    // 0x29a930: 0x27a200f8  addiu       $v0, $sp, 0xF8
    ctx->pc = 0x29a930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x29a934: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x29a934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a938: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x29a938u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x29a93c: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x29a93cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x29a940: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x29a940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29a944: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x29a944u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x29a948: 0x4600cb46  mov.s       $f13, $f25
    ctx->pc = 0x29a948u;
    ctx->f[13] = FPU_MOV_S(ctx->f[25]);
    // 0x29a94c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x29a94cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x29a950: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x29a950u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x29a954: 0xc0a6d58  jal         func_29B560
    ctx->pc = 0x29A954u;
    SET_GPR_U32(ctx, 31, 0x29A95Cu);
    ctx->pc = 0x29A958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A954u;
    // 0x29a958: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B560u, 0x29A954u, 0x29A95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A95Cu;
label_29a95c:
    // 0x29a95c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29a95cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29a960: 0x27b70108  addiu       $s7, $sp, 0x108
    ctx->pc = 0x29a960u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x29a964: 0xc4421d10  lwc1        $f2, 0x1D10($v0)
    ctx->pc = 0x29a964u;
    { uint32_t bits = FAST_READ32(0x5C1D10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29a968: 0x27be0144  addiu       $fp, $sp, 0x144
    ctx->pc = 0x29a968u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x29a96c: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x29a96cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29a970: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x29a970u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29a974: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x29a974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29a978: 0xe6e20000  swc1        $f2, 0x0($s7)
    ctx->pc = 0x29a978u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x29a97c: 0xe7a1010c  swc1        $f1, 0x10C($sp)
    ctx->pc = 0x29a97cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 268), bits); }
    // 0x29a980: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x29A980u;
    {
        const bool branch_taken_0x29a980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A980u;
        // 0x29a984: 0xe7c00000  swc1        $f0, 0x0($fp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a980) {
            ctx->pc = 0x29A9B0u;
            goto label_29a9b0;
        }
    }
    ctx->pc = 0x29A988u;
label_29a988:
    // 0x29a988: 0x27a20148  addiu       $v0, $sp, 0x148
    ctx->pc = 0x29a988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x29a98c: 0x27b70108  addiu       $s7, $sp, 0x108
    ctx->pc = 0x29a98cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x29a990: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x29a990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29a994: 0x27be0144  addiu       $fp, $sp, 0x144
    ctx->pc = 0x29a994u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x29a998: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x29a998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29a99c: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x29a99cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x29a9a0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x29a9a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29a9a4: 0xe6e20000  swc1        $f2, 0x0($s7)
    ctx->pc = 0x29a9a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x29a9a8: 0xe6e10004  swc1        $f1, 0x4($s7)
    ctx->pc = 0x29a9a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 4), bits); }
    // 0x29a9ac: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x29a9acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
label_29a9b0:
    // 0x29a9b0: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x29a9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x29a9b4: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x29a9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x29a9b8: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x29a9b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x29a9bc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x29a9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x29a9c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29a9c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29a9c4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x29a9c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a9c8: 0xe6570000  swc1        $f23, 0x0($s2)
    ctx->pc = 0x29a9c8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x29a9cc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29a9ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a9d0: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x29a9d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x29a9d4: 0x27a200f8  addiu       $v0, $sp, 0xF8
    ctx->pc = 0x29a9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x29a9d8: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x29a9d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x29a9dc: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x29a9dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29a9e0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x29a9e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x29a9e4: 0x4600cb46  mov.s       $f13, $f25
    ctx->pc = 0x29a9e4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[25]);
    // 0x29a9e8: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x29a9e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x29a9ec: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x29a9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x29a9f0: 0xc0a6d58  jal         func_29B560
    ctx->pc = 0x29A9F0u;
    SET_GPR_U32(ctx, 31, 0x29A9F8u);
    ctx->pc = 0x29A9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A9F0u;
    // 0x29a9f4: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B560u, 0x29A9F0u, 0x29A9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A9F8u;
label_29a9f8:
    // 0x29a9f8: 0x13b0c0  sll         $s6, $s3, 3
    ctx->pc = 0x29a9f8u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x29a9fc: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x29a9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x29aa00: 0x2dd1021  addu        $v0, $s6, $sp
    ctx->pc = 0x29aa00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 29)));
    // 0x29aa04: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x29aa04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x29aa08: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x29aa08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x29aa0c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x29aa0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29aa10: 0xc7a200e0  lwc1        $f2, 0xE0($sp)
    ctx->pc = 0x29aa10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29aa14: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x29aa14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x29aa18: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x29aa18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29aa1c: 0x27a20104  addiu       $v0, $sp, 0x104
    ctx->pc = 0x29aa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x29aa20: 0x564021  addu        $t0, $v0, $s6
    ctx->pc = 0x29aa20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x29aa24: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29aa24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29aa28: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x29aa28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x29aa2c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x29aa2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29aa30: 0x5d3821  addu        $a3, $v0, $sp
    ctx->pc = 0x29aa30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x29aa34: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x29aa34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x29aa38: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x29aa38u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x29aa3c: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x29aa3cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x29aa40: 0xe7b800e0  swc1        $f24, 0xE0($sp)
    ctx->pc = 0x29aa40u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x29aa44: 0xe6570000  swc1        $f23, 0x0($s2)
    ctx->pc = 0x29aa44u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x29aa48: 0x4600cb46  mov.s       $f13, $f25
    ctx->pc = 0x29aa48u;
    ctx->f[13] = FPU_MOV_S(ctx->f[25]);
    // 0x29aa4c: 0xe4e00140  swc1        $f0, 0x140($a3)
    ctx->pc = 0x29aa4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 320), bits); }
    // 0x29aa50: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x29aa50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29aa54: 0xe4420000  swc1        $f2, 0x0($v0)
    ctx->pc = 0x29aa54u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x29aa58: 0x27a200f8  addiu       $v0, $sp, 0xF8
    ctx->pc = 0x29aa58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x29aa5c: 0xe5010000  swc1        $f1, 0x0($t0)
    ctx->pc = 0x29aa5cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x29aa60: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x29aa60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x29aa64: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x29aa64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x29aa68: 0xc0a6d58  jal         func_29B560
    ctx->pc = 0x29AA68u;
    SET_GPR_U32(ctx, 31, 0x29AA70u);
    ctx->pc = 0x29AA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29AA68u;
    // 0x29aa6c: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B560u, 0x29AA68u, 0x29AA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29AA70u;
label_29aa70:
    // 0x29aa70: 0x27a30114  addiu       $v1, $sp, 0x114
    ctx->pc = 0x29aa70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x29aa74: 0x27a40148  addiu       $a0, $sp, 0x148
    ctx->pc = 0x29aa74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x29aa78: 0x762821  addu        $a1, $v1, $s6
    ctx->pc = 0x29aa78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x29aa7c: 0x7ba300c0  lq          $v1, 0xC0($sp)
    ctx->pc = 0x29aa7cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x29aa80: 0xc7a200e0  lwc1        $f2, 0xE0($sp)
    ctx->pc = 0x29aa80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29aa84: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x29aa84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29aa88: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x29aa88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29aa8c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x29aa8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x29aa90: 0x27a30110  addiu       $v1, $sp, 0x110
    ctx->pc = 0x29aa90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x29aa94: 0x763021  addu        $a2, $v1, $s6
    ctx->pc = 0x29aa94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x29aa98: 0xe4c20000  swc1        $f2, 0x0($a2)
    ctx->pc = 0x29aa98u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x29aa9c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29aa9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29aaa0: 0xe4a10000  swc1        $f1, 0x0($a1)
    ctx->pc = 0x29aaa0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x29aaa4: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x29aaa4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x29aaa8: 0xc4661d10  lwc1        $f6, 0x1D10($v1)
    ctx->pc = 0x29aaa8u;
    { uint32_t bits = FAST_READ32(0x5C1D10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x29aaac: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x29aaacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29aab0: 0x46060034  c.lt.s      $f0, $f6
    ctx->pc = 0x29aab0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29aab4: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    ctx->pc = 0x29AAB4u;
    {
        const bool branch_taken_0x29aab4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29aab4) {
            ctx->pc = 0x29AB48u;
            goto label_29ab48;
        }
    }
    ctx->pc = 0x29AABCu;
    // 0x29aabc: 0x7ba300d0  lq          $v1, 0xD0($sp)
    ctx->pc = 0x29aabcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x29aac0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x29aac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29aac4: 0x46003034  c.lt.s      $f6, $f0
    ctx->pc = 0x29aac4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29aac8: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x29AAC8u;
    {
        const bool branch_taken_0x29aac8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29aac8) {
            ctx->pc = 0x29AB48u;
            goto label_29ab48;
        }
    }
    ctx->pc = 0x29AAD0u;
    // 0x29aad0: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x29aad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x29aad4: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x29aad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x29aad8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29aad8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29aadc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x29aadcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x29aae0: 0xe7a600e0  swc1        $f6, 0xE0($sp)
    ctx->pc = 0x29aae0u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x29aae4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x29aae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29aae8: 0x46170000  add.s       $f0, $f0, $f23
    ctx->pc = 0x29aae8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[23]);
    // 0x29aaec: 0x27a200f8  addiu       $v0, $sp, 0xF8
    ctx->pc = 0x29aaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x29aaf0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x29aaf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29aaf4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x29aaf4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x29aaf8: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x29aaf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29aafc: 0x4600cb46  mov.s       $f13, $f25
    ctx->pc = 0x29aafcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[25]);
    // 0x29ab00: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x29ab00u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x29ab04: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x29ab04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x29ab08: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x29ab08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x29ab0c: 0xc0a6d58  jal         func_29B560
    ctx->pc = 0x29AB0Cu;
    SET_GPR_U32(ctx, 31, 0x29AB14u);
    ctx->pc = 0x29AB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29AB0Cu;
    // 0x29ab10: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B560u, 0x29AB0Cu, 0x29AB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29AB14u;
label_29ab14:
    // 0x29ab14: 0x7ba300c0  lq          $v1, 0xC0($sp)
    ctx->pc = 0x29ab14u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x29ab18: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x29ab18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29ab1c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x29ab1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29ab20: 0x2f63021  addu        $a2, $s7, $s6
    ctx->pc = 0x29ab20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 22)));
    // 0x29ab24: 0x2dd2821  addu        $a1, $s6, $sp
    ctx->pc = 0x29ab24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 29)));
    // 0x29ab28: 0x26730003  addiu       $s3, $s3, 0x3
    ctx->pc = 0x29ab28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 3));
    // 0x29ab2c: 0x3c32021  addu        $a0, $fp, $v1
    ctx->pc = 0x29ab2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x29ab30: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ab30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ab34: 0xc4661d10  lwc1        $f6, 0x1D10($v1)
    ctx->pc = 0x29ab34u;
    { uint32_t bits = FAST_READ32(0x5C1D10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x29ab38: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x29ab38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x29ab3c: 0xe4c60000  swc1        $f6, 0x0($a2)
    ctx->pc = 0x29ab3cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x29ab40: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x29AB40u;
    {
        const bool branch_taken_0x29ab40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AB40u;
        // 0x29ab44: 0xe4a1010c  swc1        $f1, 0x10C($a1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 268), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ab40) {
            ctx->pc = 0x29AB74u;
            goto label_29ab74;
        }
    }
    ctx->pc = 0x29AB48u;
label_29ab48:
    // 0x29ab48: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x29ab48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29ab4c: 0x1318c0  sll         $v1, $s3, 3
    ctx->pc = 0x29ab4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x29ab50: 0xc4c20000  lwc1        $f2, 0x0($a2)
    ctx->pc = 0x29ab50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29ab54: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x29ab54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29ab58: 0x2e32021  addu        $a0, $s7, $v1
    ctx->pc = 0x29ab58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x29ab5c: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x29ab5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x29ab60: 0x3c31821  addu        $v1, $fp, $v1
    ctx->pc = 0x29ab60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x29ab64: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x29ab64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x29ab68: 0xe4820000  swc1        $f2, 0x0($a0)
    ctx->pc = 0x29ab68u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x29ab6c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x29ab6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x29ab70: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x29ab70u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
label_29ab74:
    // 0x29ab74: 0x27a30130  addiu       $v1, $sp, 0x130
    ctx->pc = 0x29ab74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x29ab78: 0x27a60134  addiu       $a2, $sp, 0x134
    ctx->pc = 0x29ab78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x29ab7c: 0xe4660000  swc1        $f6, 0x0($v1)
    ctx->pc = 0x29ab7cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x29ab80: 0x27a50138  addiu       $a1, $sp, 0x138
    ctx->pc = 0x29ab80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x29ab84: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ab84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ab88: 0x27a4013c  addiu       $a0, $sp, 0x13C
    ctx->pc = 0x29ab88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    // 0x29ab8c: 0xc4641d18  lwc1        $f4, 0x1D18($v1)
    ctx->pc = 0x29ab8cu;
    { uint32_t bits = FAST_READ32(0x5C1D18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x29ab90: 0x27ab00ec  addiu       $t3, $sp, 0xEC
    ctx->pc = 0x29ab90u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x29ab94: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x29ab94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29ab98: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x29ab98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x29ab9c: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x29ab9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29aba0: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x29aba0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29aba4: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x29aba4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x29aba8: 0xe4c40000  swc1        $f4, 0x0($a2)
    ctx->pc = 0x29aba8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x29abac: 0xe4a10000  swc1        $f1, 0x0($a1)
    ctx->pc = 0x29abacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x29abb0: 0xafa300fc  sw          $v1, 0xFC($sp)
    ctx->pc = 0x29abb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 3));
    // 0x29abb4: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x29abb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x29abb8: 0x102000bb  beqz        $at, . + 4 + (0xBB << 2)
    ctx->pc = 0x29ABB8u;
    {
        const bool branch_taken_0x29abb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x29ABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29ABB8u;
        // 0x29abbc: 0xad630000  sw          $v1, 0x0($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29abb8) {
            ctx->pc = 0x29AEA8u;
            goto label_29aea8;
        }
    }
    ctx->pc = 0x29ABC0u;
    // 0x29abc0: 0x460400c1  sub.s       $f3, $f0, $f4
    ctx->pc = 0x29abc0u;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x29abc4: 0x27ae0100  addiu       $t6, $sp, 0x100
    ctx->pc = 0x29abc4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x29abc8: 0x27ad0140  addiu       $t5, $sp, 0x140
    ctx->pc = 0x29abc8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x29abcc: 0x27aa016c  addiu       $t2, $sp, 0x16C
    ctx->pc = 0x29abccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 364));
    // 0x29abd0: 0x27a90164  addiu       $t1, $sp, 0x164
    ctx->pc = 0x29abd0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x29abd4: 0x27a800f4  addiu       $t0, $sp, 0xF4
    ctx->pc = 0x29abd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x29abd8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x29abd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29abdc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29abdcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29abe0: 0x0  nop
    ctx->pc = 0x29abe0u;
    // NOP
    // 0x29abe4: 0x46060941  sub.s       $f5, $f1, $f6
    ctx->pc = 0x29abe4u;
    ctx->f[5] = FPU_SUB_S(ctx->f[1], ctx->f[6]);
    // 0x29abe8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x29abe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x29abec: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x29abecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29abf0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x29abf0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_29abf4:
    // 0x29abf4: 0x25e30001  addiu       $v1, $t7, 0x1
    ctx->pc = 0x29abf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x29abf8: 0xe7a50168  swc1        $f5, 0x168($sp)
    ctx->pc = 0x29abf8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
    // 0x29abfc: 0xe5430000  swc1        $f3, 0x0($t2)
    ctx->pc = 0x29abfcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x29ac00: 0x73001a  div         $zero, $v1, $s3
    ctx->pc = 0x29ac00u;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x29ac04: 0x1810  mfhi        $v1
    ctx->pc = 0x29ac04u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x29ac08: 0xc5c70004  lwc1        $f7, 0x4($t6)
    ctx->pc = 0x29ac08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x29ac0c: 0xc5c90000  lwc1        $f9, 0x0($t6)
    ctx->pc = 0x29ac0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x29ac10: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x29ac10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x29ac14: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x29ac14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x29ac18: 0x24840100  addiu       $a0, $a0, 0x100
    ctx->pc = 0x29ac18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
    // 0x29ac1c: 0xc4880004  lwc1        $f8, 0x4($a0)
    ctx->pc = 0x29ac1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x29ac20: 0xc48a0000  lwc1        $f10, 0x0($a0)
    ctx->pc = 0x29ac20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x29ac24: 0x460742c1  sub.s       $f11, $f8, $f7
    ctx->pc = 0x29ac24u;
    ctx->f[11] = FPU_SUB_S(ctx->f[8], ctx->f[7]);
    // 0x29ac28: 0x46095301  sub.s       $f12, $f10, $f9
    ctx->pc = 0x29ac28u;
    ctx->f[12] = FPU_SUB_S(ctx->f[10], ctx->f[9]);
    // 0x29ac2c: 0x460b281a  mula.s      $f5, $f11
    ctx->pc = 0x29ac2cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[5], ctx->f[11]));
    // 0x29ac30: 0x460c1a9d  msub.s      $f10, $f3, $f12
    ctx->pc = 0x29ac30u;
    ctx->f[10] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[12]));
    // 0x29ac34: 0x460a1032  c.eq.s      $f2, $f10
    ctx->pc = 0x29ac34u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[10])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29ac38: 0xe7ac0160  swc1        $f12, 0x160($sp)
    ctx->pc = 0x29ac38u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x29ac3c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x29AC3Cu;
    {
        const bool branch_taken_0x29ac3c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x29AC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AC3Cu;
        // 0x29ac40: 0xe52b0000  swc1        $f11, 0x0($t1) (Delay Slot)
        { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ac3c) {
            ctx->pc = 0x29AC50u;
            goto label_29ac50;
        }
    }
    ctx->pc = 0x29AC44u;
    // 0x29ac44: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x29AC44u;
    {
        const bool branch_taken_0x29ac44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AC44u;
        // 0x29ac48: 0x460011c6  mov.s       $f7, $f2 (Delay Slot)
        ctx->f[7] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ac44) {
            ctx->pc = 0x29AC80u;
            goto label_29ac80;
        }
    }
    ctx->pc = 0x29AC4Cu;
    // 0x29ac4c: 0x0  nop
    ctx->pc = 0x29ac4cu;
    // NOP
label_29ac50:
    // 0x29ac50: 0x46072201  sub.s       $f8, $f4, $f7
    ctx->pc = 0x29ac50u;
    ctx->f[8] = FPU_SUB_S(ctx->f[4], ctx->f[7]);
    // 0x29ac54: 0x460861c2  mul.s       $f7, $f12, $f8
    ctx->pc = 0x29ac54u;
    ctx->f[7] = FPU_MUL_S(ctx->f[12], ctx->f[8]);
    // 0x29ac58: 0x46093241  sub.s       $f9, $f6, $f9
    ctx->pc = 0x29ac58u;
    ctx->f[9] = FPU_SUB_S(ctx->f[6], ctx->f[9]);
    // 0x29ac5c: 0x46071018  adda.s      $f2, $f7
    ctx->pc = 0x29ac5cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[7]));
    // 0x29ac60: 0x460959dd  msub.s      $f7, $f11, $f9
    ctx->pc = 0x29ac60u;
    ctx->f[7] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[9]));
    // 0x29ac64: 0x460a3d43  div.s       $f21, $f7, $f10
    ctx->pc = 0x29ac64u;
    { if (ctx->f[10] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[7], ctx->f[10]); }
    // 0x29ac68: 0x460829c2  mul.s       $f7, $f5, $f8
    ctx->pc = 0x29ac68u;
    ctx->f[7] = FPU_MUL_S(ctx->f[5], ctx->f[8]);
    // 0x29ac6c: 0x46071018  adda.s      $f2, $f7
    ctx->pc = 0x29ac6cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[7]));
    // 0x29ac70: 0x460919dd  msub.s      $f7, $f3, $f9
    ctx->pc = 0x29ac70u;
    ctx->f[7] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[9]));
    // 0x29ac74: 0x460a3d83  div.s       $f22, $f7, $f10
    ctx->pc = 0x29ac74u;
    { if (ctx->f[10] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = FPU_DIV_S(ctx->f[7], ctx->f[10]); }
    // 0x29ac78: 0x460051c7  neg.s       $f7, $f10
    ctx->pc = 0x29ac78u;
    ctx->f[7] = FPU_NEG_S(ctx->f[10]);
    // 0x29ac7c: 0x0  nop
    ctx->pc = 0x29ac7cu;
    // NOP
label_29ac80:
    // 0x29ac80: 0x46071032  c.eq.s      $f2, $f7
    ctx->pc = 0x29ac80u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29ac84: 0x45010082  bc1t        . + 4 + (0x82 << 2)
    ctx->pc = 0x29AC84u;
    {
        const bool branch_taken_0x29ac84 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29AC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AC84u;
        // 0x29ac88: 0xe6270000  swc1        $f7, 0x0($s1) (Delay Slot)
        { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ac84) {
            ctx->pc = 0x29AE90u;
            goto label_29ae90;
        }
    }
    ctx->pc = 0x29AC8Cu;
    // 0x29ac8c: 0xc5a70000  lwc1        $f7, 0x0($t5)
    ctx->pc = 0x29ac8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x29ac90: 0x46023836  c.le.s      $f7, $f2
    ctx->pc = 0x29ac90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[7], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29ac94: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x29AC94u;
    {
        const bool branch_taken_0x29ac94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29ac94) {
            ctx->pc = 0x29ACB8u;
            goto label_29acb8;
        }
    }
    ctx->pc = 0x29AC9Cu;
    // 0x29ac9c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x29ac9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x29aca0: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x29aca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x29aca4: 0xc4870140  lwc1        $f7, 0x140($a0)
    ctx->pc = 0x29aca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x29aca8: 0x46023836  c.le.s      $f7, $f2
    ctx->pc = 0x29aca8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[7], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29acac: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x29ACACu;
    {
        const bool branch_taken_0x29acac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29acac) {
            ctx->pc = 0x29ACC0u;
            goto label_29acc0;
        }
    }
    ctx->pc = 0x29ACB4u;
    // 0x29acb4: 0x0  nop
    ctx->pc = 0x29acb4u;
    // NOP
label_29acb8:
    // 0x29acb8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29ACB8u;
    {
        const bool branch_taken_0x29acb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29ACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29ACB8u;
        // 0x29acbc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29acb8) {
            ctx->pc = 0x29ACC8u;
            goto label_29acc8;
        }
    }
    ctx->pc = 0x29ACC0u;
label_29acc0:
    // 0x29acc0: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x29acc0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29acc4: 0x0  nop
    ctx->pc = 0x29acc4u;
    // NOP
label_29acc8:
    // 0x29acc8: 0x166100  sll         $t4, $s6, 4
    ctx->pc = 0x29acc8u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x29accc: 0x19d2021  addu        $a0, $t4, $sp
    ctx->pc = 0x29acccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 29)));
    // 0x29acd0: 0x248600e0  addiu       $a2, $a0, 0xE0
    ctx->pc = 0x29acd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 224));
    // 0x29acd4: 0xc4c7000c  lwc1        $f7, 0xC($a2)
    ctx->pc = 0x29acd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x29acd8: 0x46071036  c.le.s      $f2, $f7
    ctx->pc = 0x29acd8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29acdc: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x29ACDCu;
    {
        const bool branch_taken_0x29acdc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x29ACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29ACDCu;
        // 0x29ace0: 0x24c5000c  addiu       $a1, $a2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29acdc) {
            ctx->pc = 0x29ACF0u;
            goto label_29acf0;
        }
    }
    ctx->pc = 0x29ACE4u;
    // 0x29ace4: 0x46013836  c.le.s      $f7, $f1
    ctx->pc = 0x29ace4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[7], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29ace8: 0x45010069  bc1t        . + 4 + (0x69 << 2)
    ctx->pc = 0x29ACE8u;
    {
        const bool branch_taken_0x29ace8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29ace8) {
            ctx->pc = 0x29AE90u;
            goto label_29ae90;
        }
    }
    ctx->pc = 0x29ACF0u;
label_29acf0:
    // 0x29acf0: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x29ACF0u;
    {
        const bool branch_taken_0x29acf0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x29acf0) {
            ctx->pc = 0x29AD08u;
            goto label_29ad08;
        }
    }
    ctx->pc = 0x29ACF8u;
    // 0x29acf8: 0x4602b034  c.lt.s      $f22, $f2
    ctx->pc = 0x29acf8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29acfc: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x29ACFCu;
    {
        const bool branch_taken_0x29acfc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29acfc) {
            ctx->pc = 0x29AD20u;
            goto label_29ad20;
        }
    }
    ctx->pc = 0x29AD04u;
    // 0x29ad04: 0x0  nop
    ctx->pc = 0x29ad04u;
    // NOP
label_29ad08:
    // 0x29ad08: 0x448f3800  mtc1        $t7, $f7
    ctx->pc = 0x29ad08u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x29ad0c: 0xe4b60000  swc1        $f22, 0x0($a1)
    ctx->pc = 0x29ad0cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x29ad10: 0x468039e0  cvt.s.w     $f7, $f7
    ctx->pc = 0x29ad10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[7], sizeof(tmp)); ctx->f[7] = FPU_CVT_S_W(tmp); }
    // 0x29ad14: 0xe4d50008  swc1        $f21, 0x8($a2)
    ctx->pc = 0x29ad14u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x29ad18: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x29AD18u;
    {
        const bool branch_taken_0x29ad18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AD18u;
        // 0x29ad1c: 0xe4c70000  swc1        $f7, 0x0($a2) (Delay Slot)
        { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ad18) {
            ctx->pc = 0x29AE90u;
            goto label_29ae90;
        }
    }
    ctx->pc = 0x29AD20u;
label_29ad20:
    // 0x29ad20: 0x3ac40001  xori        $a0, $s6, 0x1
    ctx->pc = 0x29ad20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1);
    // 0x29ad24: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x29ad24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x29ad28: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x29ad28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x29ad2c: 0x248400ec  addiu       $a0, $a0, 0xEC
    ctx->pc = 0x29ad2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 236));
    // 0x29ad30: 0xc4870000  lwc1        $f7, 0x0($a0)
    ctx->pc = 0x29ad30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x29ad34: 0x46070032  c.eq.s      $f0, $f7
    ctx->pc = 0x29ad34u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29ad38: 0x4501004b  bc1t        . + 4 + (0x4B << 2)
    ctx->pc = 0x29AD38u;
    {
        const bool branch_taken_0x29ad38 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29ad38) {
            ctx->pc = 0x29AE68u;
            goto label_29ae68;
        }
    }
    ctx->pc = 0x29AD40u;
    // 0x29ad40: 0x46013836  c.le.s      $f7, $f1
    ctx->pc = 0x29ad40u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[7], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29ad44: 0x45010048  bc1t        . + 4 + (0x48 << 2)
    ctx->pc = 0x29AD44u;
    {
        const bool branch_taken_0x29ad44 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29ad44) {
            ctx->pc = 0x29AE68u;
            goto label_29ae68;
        }
    }
    ctx->pc = 0x29AD4Cu;
    // 0x29ad4c: 0x3b0c0  sll         $s6, $v1, 3
    ctx->pc = 0x29ad4cu;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x29ad50: 0x25e3ffff  addiu       $v1, $t7, -0x1
    ctx->pc = 0x29ad50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x29ad54: 0x2ddb821  addu        $s7, $s6, $sp
    ctx->pc = 0x29ad54u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 29)));
    // 0x29ad58: 0x73b021  addu        $s6, $v1, $s3
    ctx->pc = 0x29ad58u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x29ad5c: 0x26e30100  addiu       $v1, $s7, 0x100
    ctx->pc = 0x29ad5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 256));
    // 0x29ad60: 0xc5c80004  lwc1        $f8, 0x4($t6)
    ctx->pc = 0x29ad60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x29ad64: 0x2d3001a  div         $zero, $s6, $s3
    ctx->pc = 0x29ad64u;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 22);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x29ad68: 0xb810  mfhi        $s7
    ctx->pc = 0x29ad68u;
    SET_GPR_U64(ctx, 23, ctx->hi);
    // 0x29ad6c: 0x25f60002  addiu       $s6, $t7, 0x2
    ctx->pc = 0x29ad6cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x29ad70: 0xc46f0004  lwc1        $f15, 0x4($v1)
    ctx->pc = 0x29ad70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x29ad74: 0xc5c70000  lwc1        $f7, 0x0($t6)
    ctx->pc = 0x29ad74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x29ad78: 0x17b8c0  sll         $s7, $s7, 3
    ctx->pc = 0x29ad78u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 23), 3));
    // 0x29ad7c: 0x2fdb821  addu        $s7, $s7, $sp
    ctx->pc = 0x29ad7cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 29)));
    // 0x29ad80: 0x26f70100  addiu       $s7, $s7, 0x100
    ctx->pc = 0x29ad80u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 256));
    // 0x29ad84: 0xc46b0000  lwc1        $f11, 0x0($v1)
    ctx->pc = 0x29ad84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x29ad88: 0xc6f10000  lwc1        $f17, 0x0($s7)
    ctx->pc = 0x29ad88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
    // 0x29ad8c: 0xc6ed0004  lwc1        $f13, 0x4($s7)
    ctx->pc = 0x29ad8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x29ad90: 0x46087b81  sub.s       $f14, $f15, $f8
    ctx->pc = 0x29ad90u;
    ctx->f[14] = FPU_SUB_S(ctx->f[15], ctx->f[8]);
    // 0x29ad94: 0x46113c01  sub.s       $f16, $f7, $f17
    ctx->pc = 0x29ad94u;
    ctx->f[16] = FPU_SUB_S(ctx->f[7], ctx->f[17]);
    // 0x29ad98: 0x460d4301  sub.s       $f12, $f8, $f13
    ctx->pc = 0x29ad98u;
    ctx->f[12] = FPU_SUB_S(ctx->f[8], ctx->f[13]);
    // 0x29ad9c: 0x46075a81  sub.s       $f10, $f11, $f7
    ctx->pc = 0x29ad9cu;
    ctx->f[10] = FPU_SUB_S(ctx->f[11], ctx->f[7]);
    // 0x29ada0: 0x460a61c2  mul.s       $f7, $f12, $f10
    ctx->pc = 0x29ada0u;
    ctx->f[7] = FPU_MUL_S(ctx->f[12], ctx->f[10]);
    // 0x29ada4: 0x46071018  adda.s      $f2, $f7
    ctx->pc = 0x29ada4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[7]));
    // 0x29ada8: 0x460e825d  msub.s      $f9, $f16, $f14
    ctx->pc = 0x29ada8u;
    ctx->f[9] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[16], ctx->f[14]));
    // 0x29adac: 0xe6290000  swc1        $f9, 0x0($s1)
    ctx->pc = 0x29adacu;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x29adb0: 0x2d3001a  div         $zero, $s6, $s3
    ctx->pc = 0x29adb0u;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 22);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x29adb4: 0x1810  mfhi        $v1
    ctx->pc = 0x29adb4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x29adb8: 0x46024834  c.lt.s      $f9, $f2
    ctx->pc = 0x29adb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[9], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29adbc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x29adbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x29adc0: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x29adc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x29adc4: 0x24630100  addiu       $v1, $v1, 0x100
    ctx->pc = 0x29adc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x29adc8: 0xc4670000  lwc1        $f7, 0x0($v1)
    ctx->pc = 0x29adc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x29adcc: 0xc4680004  lwc1        $f8, 0x4($v1)
    ctx->pc = 0x29adccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x29add0: 0x460b39c1  sub.s       $f7, $f7, $f11
    ctx->pc = 0x29add0u;
    ctx->f[7] = FPU_SUB_S(ctx->f[7], ctx->f[11]);
    // 0x29add4: 0x460771c2  mul.s       $f7, $f14, $f7
    ctx->pc = 0x29add4u;
    ctx->f[7] = FPU_MUL_S(ctx->f[14], ctx->f[7]);
    // 0x29add8: 0x460f4201  sub.s       $f8, $f8, $f15
    ctx->pc = 0x29add8u;
    ctx->f[8] = FPU_SUB_S(ctx->f[8], ctx->f[15]);
    // 0x29addc: 0x46071018  adda.s      $f2, $f7
    ctx->pc = 0x29addcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[7]));
    // 0x29ade0: 0x460851dd  msub.s      $f7, $f10, $f8
    ctx->pc = 0x29ade0u;
    ctx->f[7] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[8]));
    // 0x29ade4: 0x45010018  bc1t        . + 4 + (0x18 << 2)
    ctx->pc = 0x29ADE4u;
    {
        const bool branch_taken_0x29ade4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29ADE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29ADE4u;
        // 0x29ade8: 0xe5070000  swc1        $f7, 0x0($t0) (Delay Slot)
        { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ade4) {
            ctx->pc = 0x29AE48u;
            goto label_29ae48;
        }
    }
    ctx->pc = 0x29ADECu;
    // 0x29adec: 0x460749c2  mul.s       $f7, $f9, $f7
    ctx->pc = 0x29adecu;
    ctx->f[7] = FPU_MUL_S(ctx->f[9], ctx->f[7]);
    // 0x29adf0: 0x46023834  c.lt.s      $f7, $f2
    ctx->pc = 0x29adf0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[7], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29adf4: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x29ADF4u;
    {
        const bool branch_taken_0x29adf4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29adf4) {
            ctx->pc = 0x29AE48u;
            goto label_29ae48;
        }
    }
    ctx->pc = 0x29ADFCu;
    // 0x29adfc: 0x25e3fffe  addiu       $v1, $t7, -0x2
    ctx->pc = 0x29adfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967294));
    // 0x29ae00: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x29ae00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x29ae04: 0x73001a  div         $zero, $v1, $s3
    ctx->pc = 0x29ae04u;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x29ae08: 0x1810  mfhi        $v1
    ctx->pc = 0x29ae08u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x29ae0c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x29ae0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x29ae10: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x29ae10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x29ae14: 0x24630100  addiu       $v1, $v1, 0x100
    ctx->pc = 0x29ae14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x29ae18: 0xc4670004  lwc1        $f7, 0x4($v1)
    ctx->pc = 0x29ae18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x29ae1c: 0xc4680000  lwc1        $f8, 0x0($v1)
    ctx->pc = 0x29ae1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x29ae20: 0x460769c1  sub.s       $f7, $f13, $f7
    ctx->pc = 0x29ae20u;
    ctx->f[7] = FPU_SUB_S(ctx->f[13], ctx->f[7]);
    // 0x29ae24: 0x461039c2  mul.s       $f7, $f7, $f16
    ctx->pc = 0x29ae24u;
    ctx->f[7] = FPU_MUL_S(ctx->f[7], ctx->f[16]);
    // 0x29ae28: 0x46088a01  sub.s       $f8, $f17, $f8
    ctx->pc = 0x29ae28u;
    ctx->f[8] = FPU_SUB_S(ctx->f[17], ctx->f[8]);
    // 0x29ae2c: 0x46071018  adda.s      $f2, $f7
    ctx->pc = 0x29ae2cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[7]));
    // 0x29ae30: 0x460c41dd  msub.s      $f7, $f8, $f12
    ctx->pc = 0x29ae30u;
    ctx->f[7] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[12]));
    // 0x29ae34: 0x460749c2  mul.s       $f7, $f9, $f7
    ctx->pc = 0x29ae34u;
    ctx->f[7] = FPU_MUL_S(ctx->f[9], ctx->f[7]);
    // 0x29ae38: 0x46023834  c.lt.s      $f7, $f2
    ctx->pc = 0x29ae38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[7], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29ae3c: 0x45030009  bc1tl       . + 4 + (0x9 << 2)
    ctx->pc = 0x29AE3Cu;
    {
        const bool branch_taken_0x29ae3c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29ae3c) {
            ctx->pc = 0x29AE40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29AE3Cu;
            // 0x29ae40: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x29AE64u;
            goto label_29ae64;
        }
    }
    ctx->pc = 0x29AE44u;
    // 0x29ae44: 0x0  nop
    ctx->pc = 0x29ae44u;
    // NOP
label_29ae48:
    // 0x29ae48: 0x19d1821  addu        $v1, $t4, $sp
    ctx->pc = 0x29ae48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 29)));
    // 0x29ae4c: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x29ae4cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29ae50: 0xe47500e8  swc1        $f21, 0xE8($v1)
    ctx->pc = 0x29ae50u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 232), bits); }
    // 0x29ae54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x29ae54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x29ae58: 0xe47600ec  swc1        $f22, 0xEC($v1)
    ctx->pc = 0x29ae58u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 236), bits); }
    // 0x29ae5c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x29AE5Cu;
    {
        const bool branch_taken_0x29ae5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29AE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AE5Cu;
        // 0x29ae60: 0xe46000e0  swc1        $f0, 0xE0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 224), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ae5c) {
            ctx->pc = 0x29AEA8u;
            goto label_29aea8;
        }
    }
    ctx->pc = 0x29AE64u;
label_29ae64:
    // 0x29ae64: 0x0  nop
    ctx->pc = 0x29ae64u;
    // NOP
label_29ae68:
    // 0x29ae68: 0xc4a70000  lwc1        $f7, 0x0($a1)
    ctx->pc = 0x29ae68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x29ae6c: 0x46070032  c.eq.s      $f0, $f7
    ctx->pc = 0x29ae6cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29ae70: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x29AE70u;
    {
        const bool branch_taken_0x29ae70 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29ae70) {
            ctx->pc = 0x29AE90u;
            goto label_29ae90;
        }
    }
    ctx->pc = 0x29AE78u;
    // 0x29ae78: 0x448f3800  mtc1        $t7, $f7
    ctx->pc = 0x29ae78u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x29ae7c: 0xe4b60000  swc1        $f22, 0x0($a1)
    ctx->pc = 0x29ae7cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x29ae80: 0x468039e0  cvt.s.w     $f7, $f7
    ctx->pc = 0x29ae80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[7], sizeof(tmp)); ctx->f[7] = FPU_CVT_S_W(tmp); }
    // 0x29ae84: 0xe4d50008  swc1        $f21, 0x8($a2)
    ctx->pc = 0x29ae84u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x29ae88: 0xe4c70000  swc1        $f7, 0x0($a2)
    ctx->pc = 0x29ae88u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x29ae8c: 0x0  nop
    ctx->pc = 0x29ae8cu;
    // NOP
label_29ae90:
    // 0x29ae90: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x29ae90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x29ae94: 0x1f3182a  slt         $v1, $t7, $s3
    ctx->pc = 0x29ae94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x29ae98: 0x25ce0008  addiu       $t6, $t6, 0x8
    ctx->pc = 0x29ae98u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
    // 0x29ae9c: 0x1460ff55  bnez        $v1, . + 4 + (-0xAB << 2)
    ctx->pc = 0x29AE9Cu;
    {
        const bool branch_taken_0x29ae9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x29AEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AE9Cu;
        // 0x29aea0: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ae9c) {
            ctx->pc = 0x29ABF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29abf4;
        }
    }
    ctx->pc = 0x29AEA4u;
    // 0x29aea4: 0x0  nop
    ctx->pc = 0x29aea4u;
    // NOP
label_29aea8:
    // 0x29aea8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x29aea8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x29aeac: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x29aeacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29aeb0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x29aeb0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29aeb4: 0x44803000  mtc1        $zero, $f6
    ctx->pc = 0x29aeb4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x29aeb8: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x29aeb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29aebc: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x29AEBCu;
    {
        const bool branch_taken_0x29aebc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29aebc) {
            ctx->pc = 0x29AED8u;
            goto label_29aed8;
        }
    }
    ctx->pc = 0x29AEC4u;
    // 0x29aec4: 0x27a300f8  addiu       $v1, $sp, 0xF8
    ctx->pc = 0x29aec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x29aec8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x29aec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29aecc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x29aeccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29aed0: 0x45010040  bc1t        . + 4 + (0x40 << 2)
    ctx->pc = 0x29AED0u;
    {
        const bool branch_taken_0x29aed0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29aed0) {
            ctx->pc = 0x29AFD4u;
            goto label_29afd4;
        }
    }
    ctx->pc = 0x29AED8u;
label_29aed8:
    // 0x29aed8: 0x27a300f8  addiu       $v1, $sp, 0xF8
    ctx->pc = 0x29aed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x29aedc: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x29aedcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29aee0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x29aee0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x29aee4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29aee4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29aee8: 0x0  nop
    ctx->pc = 0x29aee8u;
    // NOP
    // 0x29aeec: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x29aeecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29aef0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x29AEF0u;
    {
        const bool branch_taken_0x29aef0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29aef0) {
            ctx->pc = 0x29AF04u;
            goto label_29af04;
        }
    }
    ctx->pc = 0x29AEF8u;
    // 0x29aef8: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x29aef8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29aefc: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x29AEFCu;
    {
        const bool branch_taken_0x29aefc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29aefc) {
            ctx->pc = 0x29AF24u;
            goto label_29af24;
        }
    }
    ctx->pc = 0x29AF04u;
label_29af04:
    // 0x29af04: 0xc6a30000  lwc1        $f3, 0x0($s5)
    ctx->pc = 0x29af04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29af08: 0xc6a20004  lwc1        $f2, 0x4($s5)
    ctx->pc = 0x29af08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29af0c: 0xc6a10008  lwc1        $f1, 0x8($s5)
    ctx->pc = 0x29af0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29af10: 0xc6a0000c  lwc1        $f0, 0xC($s5)
    ctx->pc = 0x29af10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29af14: 0xe7a300e0  swc1        $f3, 0xE0($sp)
    ctx->pc = 0x29af14u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x29af18: 0xe6220000  swc1        $f2, 0x0($s1)
    ctx->pc = 0x29af18u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x29af1c: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x29af1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x29af20: 0xe5600000  swc1        $f0, 0x0($t3)
    ctx->pc = 0x29af20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
label_29af24:
    // 0x29af24: 0xc5610000  lwc1        $f1, 0x0($t3)
    ctx->pc = 0x29af24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29af28: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29af28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29af2c: 0xc7a200e0  lwc1        $f2, 0xE0($sp)
    ctx->pc = 0x29af2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29af30: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29af30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29af34: 0x46001064  .word       0x46001064                   # cvt.w.s     $f1, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x29af34u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x29af38: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x29af38u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x29af3c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x29AF3Cu;
    {
        const bool branch_taken_0x29af3c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29af3c) {
            ctx->pc = 0x29AF48u;
            goto label_29af48;
        }
    }
    ctx->pc = 0x29AF44u;
    // 0x29af44: 0xe5600000  swc1        $f0, 0x0($t3)
    ctx->pc = 0x29af44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
label_29af48:
    // 0x29af48: 0xc5610000  lwc1        $f1, 0x0($t3)
    ctx->pc = 0x29af48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29af4c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x29af4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x29af50: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29af50u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29af54: 0x0  nop
    ctx->pc = 0x29af54u;
    // NOP
    // 0x29af58: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x29af58u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29af5c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x29AF5Cu;
    {
        const bool branch_taken_0x29af5c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29af5c) {
            ctx->pc = 0x29AF68u;
            goto label_29af68;
        }
    }
    ctx->pc = 0x29AF64u;
    // 0x29af64: 0xe5600000  swc1        $f0, 0x0($t3)
    ctx->pc = 0x29af64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
label_29af68:
    // 0x29af68: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x29af68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x29af6c: 0x73001a  div         $zero, $v1, $s3
    ctx->pc = 0x29af6cu;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x29af70: 0x3810  mfhi        $a3
    ctx->pc = 0x29af70u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x29af74: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x29af74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x29af78: 0x9d1821  addu        $v1, $a0, $sp
    ctx->pc = 0x29af78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x29af7c: 0x24660100  addiu       $a2, $v1, 0x100
    ctx->pc = 0x29af7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x29af80: 0xc4c50000  lwc1        $f5, 0x0($a2)
    ctx->pc = 0x29af80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x29af84: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x29af84u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x29af88: 0x27a30104  addiu       $v1, $sp, 0x104
    ctx->pc = 0x29af88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x29af8c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x29af8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x29af90: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x29af90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x29af94: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x29af94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x29af98: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x29af98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29af9c: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x29af9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29afa0: 0xfd3021  addu        $a2, $a3, $sp
    ctx->pc = 0x29afa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 29)));
    // 0x29afa4: 0xc4c30100  lwc1        $f3, 0x100($a2)
    ctx->pc = 0x29afa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29afa8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x29afa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29afac: 0xc5640000  lwc1        $f4, 0x0($t3)
    ctx->pc = 0x29afacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x29afb0: 0x46051018  adda.s      $f2, $f5
    ctx->pc = 0x29afb0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[5]));
    // 0x29afb4: 0x44843000  mtc1        $a0, $f6
    ctx->pc = 0x29afb4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x29afb8: 0x460518c1  sub.s       $f3, $f3, $f5
    ctx->pc = 0x29afb8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[5]);
    // 0x29afbc: 0x460320dc  madd.s      $f3, $f4, $f3
    ctx->pc = 0x29afbcu;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x29afc0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x29afc0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x29afc4: 0x46011018  adda.s      $f2, $f1
    ctx->pc = 0x29afc4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x29afc8: 0x4600201c  madd.s      $f0, $f4, $f0
    ctx->pc = 0x29afc8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[0]));
    // 0x29afcc: 0xe7a300e0  swc1        $f3, 0xE0($sp)
    ctx->pc = 0x29afccu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x29afd0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x29afd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_29afd4:
    // 0x29afd4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x29afd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x29afd8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29afd8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29afdc: 0x0  nop
    ctx->pc = 0x29afdcu;
    // NOP
    // 0x29afe0: 0x46060032  c.eq.s      $f0, $f6
    ctx->pc = 0x29afe0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29afe4: 0x4502004b  bc1fl       . + 4 + (0x4B << 2)
    ctx->pc = 0x29AFE4u;
    {
        const bool branch_taken_0x29afe4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29afe4) {
            ctx->pc = 0x29AFE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29AFE4u;
            // 0x29afe8: 0xa3809fc8  sb          $zero, -0x6038($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294942664), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B114u;
            goto label_29b114;
        }
    }
    ctx->pc = 0x29AFECu;
    // 0x29afec: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29afecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29aff0: 0x90641b30  lbu         $a0, 0x1B30($v1)
    ctx->pc = 0x29aff0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5C1B30u));
    // 0x29aff4: 0x54800004  bnel        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x29AFF4u;
    {
        const bool branch_taken_0x29aff4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x29aff4) {
            ctx->pc = 0x29AFF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29AFF4u;
            // 0x29aff8: 0x93839fc8  lbu         $v1, -0x6038($gp) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942664)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B008u;
            goto label_29b008;
        }
    }
    ctx->pc = 0x29AFFCu;
    // 0x29affc: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x29affcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x29b000: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x29B000u;
    {
        const bool branch_taken_0x29b000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B000u;
        // 0x29b004: 0xa3839fc8  sb          $v1, -0x6038($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942664), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b000) {
            ctx->pc = 0x29B01Cu;
            goto label_29b01c;
        }
    }
    ctx->pc = 0x29B008u;
label_29b008:
    // 0x29b008: 0x28610028  slti        $at, $v1, 0x28
    ctx->pc = 0x29b008u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x29b00c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x29B00Cu;
    {
        const bool branch_taken_0x29b00c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x29b00c) {
            ctx->pc = 0x29B01Cu;
            goto label_29b01c;
        }
    }
    ctx->pc = 0x29B014u;
    // 0x29b014: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x29b014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x29b018: 0xa3839fc8  sb          $v1, -0x6038($gp)
    ctx->pc = 0x29b018u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942664), (uint8_t)GPR_U32(ctx, 3));
label_29b01c:
    // 0x29b01c: 0x54800004  bnel        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x29B01Cu;
    {
        const bool branch_taken_0x29b01c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x29b01c) {
            ctx->pc = 0x29B020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B01Cu;
            // 0x29b020: 0x93839fca  lbu         $v1, -0x6036($gp) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942666)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B030u;
            goto label_29b030;
        }
    }
    ctx->pc = 0x29B024u;
    // 0x29b024: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x29b024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x29b028: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x29B028u;
    {
        const bool branch_taken_0x29b028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B028u;
        // 0x29b02c: 0xa3839fca  sb          $v1, -0x6036($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942666), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b028) {
            ctx->pc = 0x29B044u;
            goto label_29b044;
        }
    }
    ctx->pc = 0x29B030u;
label_29b030:
    // 0x29b030: 0x28610028  slti        $at, $v1, 0x28
    ctx->pc = 0x29b030u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x29b034: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x29B034u;
    {
        const bool branch_taken_0x29b034 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x29b034) {
            ctx->pc = 0x29B044u;
            goto label_29b044;
        }
    }
    ctx->pc = 0x29B03Cu;
    // 0x29b03c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x29b03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x29b040: 0xa3839fca  sb          $v1, -0x6036($gp)
    ctx->pc = 0x29b040u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942666), (uint8_t)GPR_U32(ctx, 3));
label_29b044:
    // 0x29b044: 0x93859fc8  lbu         $a1, -0x6038($gp)
    ctx->pc = 0x29b044u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942664)));
    // 0x29b048: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x29B048u;
    {
        const bool branch_taken_0x29b048 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x29B04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B048u;
        // 0x29b04c: 0xc7a400e0  lwc1        $f4, 0xE0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b048) {
            ctx->pc = 0x29B05Cu;
            goto label_29b05c;
        }
    }
    ctx->pc = 0x29B050u;
    // 0x29b050: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x29b050u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29b054: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x29B054u;
    {
        const bool branch_taken_0x29b054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B054u;
        // 0x29b058: 0x468000e0  cvt.s.w     $f3, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b054) {
            ctx->pc = 0x29B078u;
            goto label_29b078;
        }
    }
    ctx->pc = 0x29B05Cu;
label_29b05c:
    // 0x29b05c: 0x52042  srl         $a0, $a1, 1
    ctx->pc = 0x29b05cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x29b060: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x29b060u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x29b064: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x29b064u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x29b068: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29b068u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29b06c: 0x0  nop
    ctx->pc = 0x29b06cu;
    // NOP
    // 0x29b070: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x29b070u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x29b074: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x29b074u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_29b078:
    // 0x29b078: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x29b078u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x29b07c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x29b07cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x29b080: 0x93859fca  lbu         $a1, -0x6036($gp)
    ctx->pc = 0x29b080u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942666)));
    // 0x29b084: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29b084u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29b088: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x29b088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29b08c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x29b08cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x29b090: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x29b090u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29b094: 0x0  nop
    ctx->pc = 0x29b094u;
    // NOP
    // 0x29b098: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x29b098u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x29b09c: 0x4603205c  madd.s      $f1, $f4, $f3
    ctx->pc = 0x29b09cu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x29b0a0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x29b0a0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x29b0a4: 0x0  nop
    ctx->pc = 0x29b0a4u;
    // NOP
    // 0x29b0a8: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x29b0a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x29b0ac: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x29B0ACu;
    {
        const bool branch_taken_0x29b0ac = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x29B0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B0ACu;
        // 0x29b0b0: 0xc6240000  lwc1        $f4, 0x0($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b0ac) {
            ctx->pc = 0x29B0C0u;
            goto label_29b0c0;
        }
    }
    ctx->pc = 0x29B0B4u;
    // 0x29b0b4: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x29b0b4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29b0b8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x29B0B8u;
    {
        const bool branch_taken_0x29b0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B0B8u;
        // 0x29b0bc: 0x468000e0  cvt.s.w     $f3, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b0b8) {
            ctx->pc = 0x29B0DCu;
            goto label_29b0dc;
        }
    }
    ctx->pc = 0x29B0C0u;
label_29b0c0:
    // 0x29b0c0: 0x52042  srl         $a0, $a1, 1
    ctx->pc = 0x29b0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x29b0c4: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x29b0c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x29b0c8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x29b0c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x29b0cc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29b0ccu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29b0d0: 0x0  nop
    ctx->pc = 0x29b0d0u;
    // NOP
    // 0x29b0d4: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x29b0d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x29b0d8: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x29b0d8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_29b0dc:
    // 0x29b0dc: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x29b0dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x29b0e0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x29b0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x29b0e4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29b0e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29b0e8: 0xc6820008  lwc1        $f2, 0x8($s4)
    ctx->pc = 0x29b0e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29b0ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x29b0ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x29b0f0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x29b0f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29b0f4: 0x0  nop
    ctx->pc = 0x29b0f4u;
    // NOP
    // 0x29b0f8: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x29b0f8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x29b0fc: 0x4603205c  madd.s      $f1, $f4, $f3
    ctx->pc = 0x29b0fcu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x29b100: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x29b100u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x29b104: 0x0  nop
    ctx->pc = 0x29b104u;
    // NOP
    // 0x29b108: 0x0  nop
    ctx->pc = 0x29b108u;
    // NOP
    // 0x29b10c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29B10Cu;
    {
        const bool branch_taken_0x29b10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B10Cu;
        // 0x29b110: 0xe6800008  swc1        $f0, 0x8($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b10c) {
            ctx->pc = 0x29B118u;
            goto label_29b118;
        }
    }
    ctx->pc = 0x29B114u;
label_29b114:
    // 0x29b114: 0xa3809fca  sb          $zero, -0x6036($gp)
    ctx->pc = 0x29b114u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942666), (uint8_t)GPR_U32(ctx, 0));
label_29b118:
    // 0x29b118: 0x32050008  andi        $a1, $s0, 0x8
    ctx->pc = 0x29b118u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
    // 0x29b11c: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x29B11Cu;
    {
        const bool branch_taken_0x29b11c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x29b11c) {
            ctx->pc = 0x29B130u;
            goto label_29b130;
        }
    }
    ctx->pc = 0x29B124u;
    // 0x29b124: 0x32030010  andi        $v1, $s0, 0x10
    ctx->pc = 0x29b124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16);
    // 0x29b128: 0x1060006a  beqz        $v1, . + 4 + (0x6A << 2)
    ctx->pc = 0x29B128u;
    {
        const bool branch_taken_0x29b128 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x29b128) {
            ctx->pc = 0x29B2D4u;
            goto label_29b2d4;
        }
    }
    ctx->pc = 0x29B130u;
label_29b130:
    // 0x29b130: 0x32030010  andi        $v1, $s0, 0x10
    ctx->pc = 0x29b130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16);
    // 0x29b134: 0x5060001f  beql        $v1, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x29B134u;
    {
        const bool branch_taken_0x29b134 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x29b134) {
            ctx->pc = 0x29B138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B134u;
            // 0x29b138: 0x3c03471d  lui         $v1, 0x471D (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18205 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B1B4u;
            goto label_29b1b4;
        }
    }
    ctx->pc = 0x29B13Cu;
    // 0x29b13c: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x29b13cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29b140: 0x3c034652  lui         $v1, 0x4652
    ctx->pc = 0x29b140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18002 << 16));
    // 0x29b144: 0x34646400  ori         $a0, $v1, 0x6400
    ctx->pc = 0x29b144u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
    // 0x29b148: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29b148u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29b14c: 0x3c03447a  lui         $v1, 0x447A
    ctx->pc = 0x29b14cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17530 << 16));
    // 0x29b150: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x29b150u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29b154: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x29b154u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x29b158: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x29b158u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29b15c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29B15Cu;
    {
        const bool branch_taken_0x29b15c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29b15c) {
            ctx->pc = 0x29B16Cu;
            goto label_29b16c;
        }
    }
    ctx->pc = 0x29B164u;
    // 0x29b164: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x29B164u;
    {
        const bool branch_taken_0x29b164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B164u;
        // 0x29b168: 0x3c0443c8  lui         $a0, 0x43C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17352 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b164) {
            ctx->pc = 0x29B18Cu;
            goto label_29b18c;
        }
    }
    ctx->pc = 0x29B16Cu;
label_29b16c:
    // 0x29b16c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x29b16cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29b170: 0x0  nop
    ctx->pc = 0x29b170u;
    // NOP
    // 0x29b174: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x29b174u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29b178: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x29B178u;
    {
        const bool branch_taken_0x29b178 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29b178) {
            ctx->pc = 0x29B17Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B178u;
            // 0x29b17c: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B188u;
            goto label_29b188;
        }
    }
    ctx->pc = 0x29B180u;
    // 0x29b180: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x29B180u;
    {
        const bool branch_taken_0x29b180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29b180) {
            ctx->pc = 0x29B188u;
            goto label_29b188;
        }
    }
    ctx->pc = 0x29B188u;
label_29b188:
    // 0x29b188: 0x3c0443c8  lui         $a0, 0x43C8
    ctx->pc = 0x29b188u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17352 << 16));
label_29b18c:
    // 0x29b18c: 0x3c034652  lui         $v1, 0x4652
    ctx->pc = 0x29b18cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18002 << 16));
    // 0x29b190: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x29b190u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29b194: 0x34636400  ori         $v1, $v1, 0x6400
    ctx->pc = 0x29b194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
    // 0x29b198: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29b198u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29b19c: 0x0  nop
    ctx->pc = 0x29b19cu;
    // NOP
    // 0x29b1a0: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x29b1a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x29b1a4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x29b1a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x29b1a8: 0x461400c1  sub.s       $f3, $f0, $f20
    ctx->pc = 0x29b1a8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x29b1ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29B1ACu;
    {
        const bool branch_taken_0x29b1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B1ACu;
        // 0x29b1b0: 0xe7a100e0  swc1        $f1, 0xE0($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b1ac) {
            ctx->pc = 0x29B1BCu;
            goto label_29b1bc;
        }
    }
    ctx->pc = 0x29B1B4u;
label_29b1b4:
    // 0x29b1b4: 0x3463cb00  ori         $v1, $v1, 0xCB00
    ctx->pc = 0x29b1b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)51968);
    // 0x29b1b8: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x29b1b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_29b1bc:
    // 0x29b1bc: 0x50a00021  beql        $a1, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x29B1BCu;
    {
        const bool branch_taken_0x29b1bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x29b1bc) {
            ctx->pc = 0x29B1C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B1BCu;
            // 0x29b1c0: 0x3c03c71d  lui         $v1, 0xC71D (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50973 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B244u;
            goto label_29b244;
        }
    }
    ctx->pc = 0x29B1C4u;
    // 0x29b1c4: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x29b1c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29b1c8: 0x3c034652  lui         $v1, 0x4652
    ctx->pc = 0x29b1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18002 << 16));
    // 0x29b1cc: 0x34646400  ori         $a0, $v1, 0x6400
    ctx->pc = 0x29b1ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
    // 0x29b1d0: 0x3c03447a  lui         $v1, 0x447A
    ctx->pc = 0x29b1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17530 << 16));
    // 0x29b1d4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29b1d4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29b1d8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x29b1d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29b1dc: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x29b1dcu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x29b1e0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x29b1e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x29b1e4: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x29b1e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29b1e8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29B1E8u;
    {
        const bool branch_taken_0x29b1e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29b1e8) {
            ctx->pc = 0x29B1F8u;
            goto label_29b1f8;
        }
    }
    ctx->pc = 0x29B1F0u;
    // 0x29b1f0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x29B1F0u;
    {
        const bool branch_taken_0x29b1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B1F0u;
        // 0x29b1f4: 0x3c0443c8  lui         $a0, 0x43C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17352 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b1f0) {
            ctx->pc = 0x29B218u;
            goto label_29b218;
        }
    }
    ctx->pc = 0x29B1F8u;
label_29b1f8:
    // 0x29b1f8: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x29b1f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29b1fc: 0x0  nop
    ctx->pc = 0x29b1fcu;
    // NOP
    // 0x29b200: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x29b200u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29b204: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x29B204u;
    {
        const bool branch_taken_0x29b204 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29b204) {
            ctx->pc = 0x29B208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B204u;
            // 0x29b208: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B214u;
            goto label_29b214;
        }
    }
    ctx->pc = 0x29B20Cu;
    // 0x29b20c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x29B20Cu;
    {
        const bool branch_taken_0x29b20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29b20c) {
            ctx->pc = 0x29B214u;
            goto label_29b214;
        }
    }
    ctx->pc = 0x29B214u;
label_29b214:
    // 0x29b214: 0x3c0443c8  lui         $a0, 0x43C8
    ctx->pc = 0x29b214u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17352 << 16));
label_29b218:
    // 0x29b218: 0x3c034652  lui         $v1, 0x4652
    ctx->pc = 0x29b218u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18002 << 16));
    // 0x29b21c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x29b21cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29b220: 0x34636400  ori         $v1, $v1, 0x6400
    ctx->pc = 0x29b220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
    // 0x29b224: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29b224u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29b228: 0x0  nop
    ctx->pc = 0x29b228u;
    // NOP
    // 0x29b22c: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x29b22cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x29b230: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x29b230u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x29b234: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x29b234u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x29b238: 0xe7a100e0  swc1        $f1, 0xE0($sp)
    ctx->pc = 0x29b238u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x29b23c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29B23Cu;
    {
        const bool branch_taken_0x29b23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B23Cu;
        // 0x29b240: 0x46000047  neg.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b23c) {
            ctx->pc = 0x29B24Cu;
            goto label_29b24c;
        }
    }
    ctx->pc = 0x29B244u;
label_29b244:
    // 0x29b244: 0x3463cb00  ori         $v1, $v1, 0xCB00
    ctx->pc = 0x29b244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)51968);
    // 0x29b248: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x29b248u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_29b24c:
    // 0x29b24c: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x29b24cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29b250: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x29b250u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29b254: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x29B254u;
    {
        const bool branch_taken_0x29b254 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29b254) {
            ctx->pc = 0x29B294u;
            goto label_29b294;
        }
    }
    ctx->pc = 0x29B25Cu;
    // 0x29b25c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29b25cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29b260: 0x90631b30  lbu         $v1, 0x1B30($v1)
    ctx->pc = 0x29b260u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C1B30u));
    // 0x29b264: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x29B264u;
    {
        const bool branch_taken_0x29b264 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x29b264) {
            ctx->pc = 0x29B268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B264u;
            // 0x29b268: 0x93839fc8  lbu         $v1, -0x6038($gp) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942664)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B278u;
            goto label_29b278;
        }
    }
    ctx->pc = 0x29B26Cu;
    // 0x29b26c: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x29b26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x29b270: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x29B270u;
    {
        const bool branch_taken_0x29b270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B270u;
        // 0x29b274: 0xa3839fc8  sb          $v1, -0x6038($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942664), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b270) {
            ctx->pc = 0x29B28Cu;
            goto label_29b28c;
        }
    }
    ctx->pc = 0x29B278u;
label_29b278:
    // 0x29b278: 0x28610028  slti        $at, $v1, 0x28
    ctx->pc = 0x29b278u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x29b27c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x29B27Cu;
    {
        const bool branch_taken_0x29b27c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x29b27c) {
            ctx->pc = 0x29B28Cu;
            goto label_29b28c;
        }
    }
    ctx->pc = 0x29B284u;
    // 0x29b284: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x29b284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x29b288: 0xa3839fc8  sb          $v1, -0x6038($gp)
    ctx->pc = 0x29b288u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942664), (uint8_t)GPR_U32(ctx, 3));
label_29b28c:
    // 0x29b28c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x29B28Cu;
    {
        const bool branch_taken_0x29b28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B28Cu;
        // 0x29b290: 0xe6830000  swc1        $f3, 0x0($s4) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b28c) {
            ctx->pc = 0x29B2D4u;
            goto label_29b2d4;
        }
    }
    ctx->pc = 0x29B294u;
label_29b294:
    // 0x29b294: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x29b294u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29b298: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
    ctx->pc = 0x29B298u;
    {
        const bool branch_taken_0x29b298 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29b298) {
            ctx->pc = 0x29B29Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B298u;
            // 0x29b29c: 0xa3809fc8  sb          $zero, -0x6038($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294942664), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B2D4u;
            goto label_29b2d4;
        }
    }
    ctx->pc = 0x29B2A0u;
    // 0x29b2a0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29b2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29b2a4: 0x90631b30  lbu         $v1, 0x1B30($v1)
    ctx->pc = 0x29b2a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C1B30u));
    // 0x29b2a8: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x29B2A8u;
    {
        const bool branch_taken_0x29b2a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x29b2a8) {
            ctx->pc = 0x29B2ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B2A8u;
            // 0x29b2ac: 0x93839fc8  lbu         $v1, -0x6038($gp) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942664)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B2BCu;
            goto label_29b2bc;
        }
    }
    ctx->pc = 0x29B2B0u;
    // 0x29b2b0: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x29b2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x29b2b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x29B2B4u;
    {
        const bool branch_taken_0x29b2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B2B4u;
        // 0x29b2b8: 0xa3839fc8  sb          $v1, -0x6038($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942664), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b2b4) {
            ctx->pc = 0x29B2D0u;
            goto label_29b2d0;
        }
    }
    ctx->pc = 0x29B2BCu;
label_29b2bc:
    // 0x29b2bc: 0x28610028  slti        $at, $v1, 0x28
    ctx->pc = 0x29b2bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x29b2c0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x29B2C0u;
    {
        const bool branch_taken_0x29b2c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x29b2c0) {
            ctx->pc = 0x29B2D0u;
            goto label_29b2d0;
        }
    }
    ctx->pc = 0x29B2C8u;
    // 0x29b2c8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x29b2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x29b2cc: 0xa3839fc8  sb          $v1, -0x6038($gp)
    ctx->pc = 0x29b2ccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942664), (uint8_t)GPR_U32(ctx, 3));
label_29b2d0:
    // 0x29b2d0: 0xe6810000  swc1        $f1, 0x0($s4)
    ctx->pc = 0x29b2d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
label_29b2d4:
    // 0x29b2d4: 0x32040020  andi        $a0, $s0, 0x20
    ctx->pc = 0x29b2d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)32);
    // 0x29b2d8: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x29B2D8u;
    {
        const bool branch_taken_0x29b2d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x29b2d8) {
            ctx->pc = 0x29B2ECu;
            goto label_29b2ec;
        }
    }
    ctx->pc = 0x29B2E0u;
    // 0x29b2e0: 0x32030040  andi        $v1, $s0, 0x40
    ctx->pc = 0x29b2e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)64);
    // 0x29b2e4: 0x1060006a  beqz        $v1, . + 4 + (0x6A << 2)
    ctx->pc = 0x29B2E4u;
    {
        const bool branch_taken_0x29b2e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x29b2e4) {
            ctx->pc = 0x29B490u;
            goto label_29b490;
        }
    }
    ctx->pc = 0x29B2ECu;
label_29b2ec:
    // 0x29b2ec: 0x5080001f  beql        $a0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x29B2ECu;
    {
        const bool branch_taken_0x29b2ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x29b2ec) {
            ctx->pc = 0x29B2F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B2ECu;
            // 0x29b2f0: 0x3c0346cc  lui         $v1, 0x46CC (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18124 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B36Cu;
            goto label_29b36c;
        }
    }
    ctx->pc = 0x29B2F4u;
    // 0x29b2f4: 0xc6810008  lwc1        $f1, 0x8($s4)
    ctx->pc = 0x29b2f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29b2f8: 0x3c034608  lui         $v1, 0x4608
    ctx->pc = 0x29b2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17928 << 16));
    // 0x29b2fc: 0x34646400  ori         $a0, $v1, 0x6400
    ctx->pc = 0x29b2fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
    // 0x29b300: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29b300u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29b304: 0x3c03447a  lui         $v1, 0x447A
    ctx->pc = 0x29b304u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17530 << 16));
    // 0x29b308: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x29b308u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29b30c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x29b30cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x29b310: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x29b310u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29b314: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29B314u;
    {
        const bool branch_taken_0x29b314 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29b314) {
            ctx->pc = 0x29B324u;
            goto label_29b324;
        }
    }
    ctx->pc = 0x29B31Cu;
    // 0x29b31c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x29B31Cu;
    {
        const bool branch_taken_0x29b31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B31Cu;
        // 0x29b320: 0x3c0443c8  lui         $a0, 0x43C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17352 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b31c) {
            ctx->pc = 0x29B344u;
            goto label_29b344;
        }
    }
    ctx->pc = 0x29B324u;
label_29b324:
    // 0x29b324: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x29b324u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29b328: 0x0  nop
    ctx->pc = 0x29b328u;
    // NOP
    // 0x29b32c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x29b32cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29b330: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x29B330u;
    {
        const bool branch_taken_0x29b330 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29b330) {
            ctx->pc = 0x29B334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B330u;
            // 0x29b334: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B340u;
            goto label_29b340;
        }
    }
    ctx->pc = 0x29B338u;
    // 0x29b338: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x29B338u;
    {
        const bool branch_taken_0x29b338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29b338) {
            ctx->pc = 0x29B340u;
            goto label_29b340;
        }
    }
    ctx->pc = 0x29B340u;
label_29b340:
    // 0x29b340: 0x3c0443c8  lui         $a0, 0x43C8
    ctx->pc = 0x29b340u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17352 << 16));
label_29b344:
    // 0x29b344: 0x3c034608  lui         $v1, 0x4608
    ctx->pc = 0x29b344u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17928 << 16));
    // 0x29b348: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x29b348u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29b34c: 0x34636400  ori         $v1, $v1, 0x6400
    ctx->pc = 0x29b34cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
    // 0x29b350: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29b350u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29b354: 0x0  nop
    ctx->pc = 0x29b354u;
    // NOP
    // 0x29b358: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x29b358u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x29b35c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x29b35cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x29b360: 0x461400c1  sub.s       $f3, $f0, $f20
    ctx->pc = 0x29b360u;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x29b364: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29B364u;
    {
        const bool branch_taken_0x29b364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B364u;
        // 0x29b368: 0xe7a100e0  swc1        $f1, 0xE0($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b364) {
            ctx->pc = 0x29B374u;
            goto label_29b374;
        }
    }
    ctx->pc = 0x29B36Cu;
label_29b36c:
    // 0x29b36c: 0x34639600  ori         $v1, $v1, 0x9600
    ctx->pc = 0x29b36cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)38400);
    // 0x29b370: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x29b370u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_29b374:
    // 0x29b374: 0x32030040  andi        $v1, $s0, 0x40
    ctx->pc = 0x29b374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)64);
    // 0x29b378: 0x50600021  beql        $v1, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x29B378u;
    {
        const bool branch_taken_0x29b378 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x29b378) {
            ctx->pc = 0x29B37Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B378u;
            // 0x29b37c: 0x3c03c6cc  lui         $v1, 0xC6CC (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50892 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B400u;
            goto label_29b400;
        }
    }
    ctx->pc = 0x29B380u;
    // 0x29b380: 0xc6810008  lwc1        $f1, 0x8($s4)
    ctx->pc = 0x29b380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29b384: 0x3c034608  lui         $v1, 0x4608
    ctx->pc = 0x29b384u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17928 << 16));
    // 0x29b388: 0x34646400  ori         $a0, $v1, 0x6400
    ctx->pc = 0x29b388u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
    // 0x29b38c: 0x3c03447a  lui         $v1, 0x447A
    ctx->pc = 0x29b38cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17530 << 16));
    // 0x29b390: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29b390u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29b394: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x29b394u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29b398: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x29b398u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x29b39c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x29b39cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x29b3a0: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x29b3a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29b3a4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29B3A4u;
    {
        const bool branch_taken_0x29b3a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29b3a4) {
            ctx->pc = 0x29B3B4u;
            goto label_29b3b4;
        }
    }
    ctx->pc = 0x29B3ACu;
    // 0x29b3ac: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x29B3ACu;
    {
        const bool branch_taken_0x29b3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B3ACu;
        // 0x29b3b0: 0x3c0443c8  lui         $a0, 0x43C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17352 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b3ac) {
            ctx->pc = 0x29B3D4u;
            goto label_29b3d4;
        }
    }
    ctx->pc = 0x29B3B4u;
label_29b3b4:
    // 0x29b3b4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x29b3b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29b3b8: 0x0  nop
    ctx->pc = 0x29b3b8u;
    // NOP
    // 0x29b3bc: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x29b3bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29b3c0: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x29B3C0u;
    {
        const bool branch_taken_0x29b3c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29b3c0) {
            ctx->pc = 0x29B3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B3C0u;
            // 0x29b3c4: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B3D0u;
            goto label_29b3d0;
        }
    }
    ctx->pc = 0x29B3C8u;
    // 0x29b3c8: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x29B3C8u;
    {
        const bool branch_taken_0x29b3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29b3c8) {
            ctx->pc = 0x29B3D0u;
            goto label_29b3d0;
        }
    }
    ctx->pc = 0x29B3D0u;
label_29b3d0:
    // 0x29b3d0: 0x3c0443c8  lui         $a0, 0x43C8
    ctx->pc = 0x29b3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17352 << 16));
label_29b3d4:
    // 0x29b3d4: 0x3c034608  lui         $v1, 0x4608
    ctx->pc = 0x29b3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17928 << 16));
    // 0x29b3d8: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x29b3d8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29b3dc: 0x34636400  ori         $v1, $v1, 0x6400
    ctx->pc = 0x29b3dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
    // 0x29b3e0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29b3e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29b3e4: 0x0  nop
    ctx->pc = 0x29b3e4u;
    // NOP
    // 0x29b3e8: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x29b3e8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x29b3ec: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x29b3ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x29b3f0: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x29b3f0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x29b3f4: 0xe7a100e0  swc1        $f1, 0xE0($sp)
    ctx->pc = 0x29b3f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x29b3f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29B3F8u;
    {
        const bool branch_taken_0x29b3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B3F8u;
        // 0x29b3fc: 0x46000047  neg.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b3f8) {
            ctx->pc = 0x29B408u;
            goto label_29b408;
        }
    }
    ctx->pc = 0x29B400u;
label_29b400:
    // 0x29b400: 0x34639600  ori         $v1, $v1, 0x9600
    ctx->pc = 0x29b400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)38400);
    // 0x29b404: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x29b404u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_29b408:
    // 0x29b408: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x29b408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29b40c: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x29b40cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29b410: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x29B410u;
    {
        const bool branch_taken_0x29b410 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29b410) {
            ctx->pc = 0x29B450u;
            goto label_29b450;
        }
    }
    ctx->pc = 0x29B418u;
    // 0x29b418: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29b418u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29b41c: 0x90631b30  lbu         $v1, 0x1B30($v1)
    ctx->pc = 0x29b41cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C1B30u));
    // 0x29b420: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x29B420u;
    {
        const bool branch_taken_0x29b420 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x29b420) {
            ctx->pc = 0x29B424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B420u;
            // 0x29b424: 0x93839fc8  lbu         $v1, -0x6038($gp) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942664)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B434u;
            goto label_29b434;
        }
    }
    ctx->pc = 0x29B428u;
    // 0x29b428: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x29b428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x29b42c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x29B42Cu;
    {
        const bool branch_taken_0x29b42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B42Cu;
        // 0x29b430: 0xa3839fc8  sb          $v1, -0x6038($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942664), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b42c) {
            ctx->pc = 0x29B448u;
            goto label_29b448;
        }
    }
    ctx->pc = 0x29B434u;
label_29b434:
    // 0x29b434: 0x28610028  slti        $at, $v1, 0x28
    ctx->pc = 0x29b434u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x29b438: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x29B438u;
    {
        const bool branch_taken_0x29b438 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x29b438) {
            ctx->pc = 0x29B448u;
            goto label_29b448;
        }
    }
    ctx->pc = 0x29B440u;
    // 0x29b440: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x29b440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x29b444: 0xa3839fc8  sb          $v1, -0x6038($gp)
    ctx->pc = 0x29b444u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942664), (uint8_t)GPR_U32(ctx, 3));
label_29b448:
    // 0x29b448: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x29B448u;
    {
        const bool branch_taken_0x29b448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B448u;
        // 0x29b44c: 0xe6830008  swc1        $f3, 0x8($s4) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b448) {
            ctx->pc = 0x29B490u;
            goto label_29b490;
        }
    }
    ctx->pc = 0x29B450u;
label_29b450:
    // 0x29b450: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x29b450u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29b454: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
    ctx->pc = 0x29B454u;
    {
        const bool branch_taken_0x29b454 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29b454) {
            ctx->pc = 0x29B458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B454u;
            // 0x29b458: 0xa3809fc8  sb          $zero, -0x6038($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294942664), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B490u;
            goto label_29b490;
        }
    }
    ctx->pc = 0x29B45Cu;
    // 0x29b45c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29b45cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29b460: 0x90631b30  lbu         $v1, 0x1B30($v1)
    ctx->pc = 0x29b460u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5C1B30u));
    // 0x29b464: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x29B464u;
    {
        const bool branch_taken_0x29b464 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x29b464) {
            ctx->pc = 0x29B468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B464u;
            // 0x29b468: 0x93839fc8  lbu         $v1, -0x6038($gp) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942664)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B478u;
            goto label_29b478;
        }
    }
    ctx->pc = 0x29B46Cu;
    // 0x29b46c: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x29b46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x29b470: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x29B470u;
    {
        const bool branch_taken_0x29b470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B470u;
        // 0x29b474: 0xa3839fc8  sb          $v1, -0x6038($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942664), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b470) {
            ctx->pc = 0x29B48Cu;
            goto label_29b48c;
        }
    }
    ctx->pc = 0x29B478u;
label_29b478:
    // 0x29b478: 0x28610028  slti        $at, $v1, 0x28
    ctx->pc = 0x29b478u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x29b47c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x29B47Cu;
    {
        const bool branch_taken_0x29b47c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x29b47c) {
            ctx->pc = 0x29B48Cu;
            goto label_29b48c;
        }
    }
    ctx->pc = 0x29B484u;
    // 0x29b484: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x29b484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x29b488: 0xa3839fc8  sb          $v1, -0x6038($gp)
    ctx->pc = 0x29b488u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942664), (uint8_t)GPR_U32(ctx, 3));
label_29b48c:
    // 0x29b48c: 0xe6810008  swc1        $f1, 0x8($s4)
    ctx->pc = 0x29b48cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
label_29b490:
    // 0x29b490: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x29b490u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x29b494: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x29b494u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x29b498: 0x24a51c50  addiu       $a1, $a1, 0x1C50
    ctx->pc = 0x29b498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7248));
    // 0x29b49c: 0xda840000  lqc2        $vf4, 0x0($s4)
    ctx->pc = 0x29b49cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x29b4a0: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->pc = 0x29b4a0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
    // 0x29b4a4: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x29b4a4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x29b4a8: 0xf8c60000  sqc2        $vf6, 0x0($a2)
    ctx->pc = 0x29b4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x29b4ac: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x29b4acu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x29b4b0: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x29b4b0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x29b4b4: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x29b4b4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x29b4b8: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x29b4b8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x29b4bc: 0x4a0503bd  .word       0x4A0503BD                   # vsqrt       $Q, $vf5x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x29b4bcu;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = sqrtf(std::max(0.0f, ft)); }
    // 0x29b4c0: 0x4a0003bf  vwaitq
    ctx->pc = 0x29b4c0u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x29b4c4: 0x4b000160  vaddq.x     $vf5, $vf0, $Q
    ctx->pc = 0x29b4c4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x29b4c8: 0x48272800  qmfc2.ni    $a3, $vf5
    ctx->pc = 0x29b4c8u;
    SET_GPR_VEC(ctx, 7, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x29b4cc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29b4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29b4d0: 0xc4601c5c  lwc1        $f0, 0x1C5C($v1)
    ctx->pc = 0x29b4d0u;
    { uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29b4d4: 0x27a400ec  addiu       $a0, $sp, 0xEC
    ctx->pc = 0x29b4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x29b4d8: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x29b4d8u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29b4dc: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x29b4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
    // 0x29b4e0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x29b4e0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x29b4e4: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x29b4e4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x29b4e8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x29b4e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x29b4ec: 0x0  nop
    ctx->pc = 0x29b4ecu;
    // NOP
    // 0x29b4f0: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x29b4f0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x29b4f4: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x29b4f4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x29b4f8: 0xf8c60000  sqc2        $vf6, 0x0($a2)
    ctx->pc = 0x29b4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x29b4fc: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x29b4fcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x29b500: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->pc = 0x29b500u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x29b504: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x29b504u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x29b508: 0xfa860000  sqc2        $vf6, 0x0($s4)
    ctx->pc = 0x29b508u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_29b50c:
    // 0x29b50c: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x29b50cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x29b510: 0xc7bb001c  lwc1        $f27, 0x1C($sp)
    ctx->pc = 0x29b510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x29b514: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x29b514u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x29b518: 0xc7ba0018  lwc1        $f26, 0x18($sp)
    ctx->pc = 0x29b518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x29b51c: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x29b51cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x29b520: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x29b520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x29b524: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x29b524u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x29b528: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x29b528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x29b52c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x29b52cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x29b530: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x29b530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x29b534: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x29b534u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29b538: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x29b538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x29b53c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x29b53cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29b540: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x29b540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x29b544: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x29b544u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29b548: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x29b548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x29b54c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x29b54cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29b550: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x29b550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29b554: 0x3e00008  jr          $ra
    ctx->pc = 0x29B554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29B558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B554u;
        // 0x29b558: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29B554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29B55Cu;
    // 0x29b55c: 0x0  nop
    ctx->pc = 0x29b55cu;
    // NOP
    ctx->pc = 0x29b560u;
}
