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

// Function: sub_002C93B0
// Address: 0x2c93b0 - 0x2c99a0
void sub_002C93B0_0x2c93b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C93B0_0x2c93b0");
#endif

    switch (ctx->pc) {
        case 0x2c9414u: goto label_2c9414;
        case 0x2c9430u: goto label_2c9430;
        case 0x2c9460u: goto label_2c9460;
        case 0x2c947cu: goto label_2c947c;
        case 0x2c9498u: goto label_2c9498;
        case 0x2c9500u: goto label_2c9500;
        case 0x2c9548u: goto label_2c9548;
        case 0x2c9554u: goto label_2c9554;
        case 0x2c959cu: goto label_2c959c;
        case 0x2c95f4u: goto label_2c95f4;
        case 0x2c9600u: goto label_2c9600;
        case 0x2c9648u: goto label_2c9648;
        case 0x2c9650u: goto label_2c9650;
        case 0x2c96b8u: goto label_2c96b8;
        case 0x2c96c4u: goto label_2c96c4;
        case 0x2c970cu: goto label_2c970c;
        case 0x2c9774u: goto label_2c9774;
        case 0x2c9780u: goto label_2c9780;
        case 0x2c97c8u: goto label_2c97c8;
        case 0x2c97d0u: goto label_2c97d0;
        case 0x2c97e8u: goto label_2c97e8;
        case 0x2c9840u: goto label_2c9840;
        case 0x2c984cu: goto label_2c984c;
        case 0x2c9894u: goto label_2c9894;
        case 0x2c989cu: goto label_2c989c;
        case 0x2c98e4u: goto label_2c98e4;
        case 0x2c98f0u: goto label_2c98f0;
        case 0x2c9938u: goto label_2c9938;
        case 0x2c9940u: goto label_2c9940;
        default: break;
    }

    ctx->pc = 0x2c93b0u;

    // 0x2c93b0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2c93b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2c93b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2c93b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2c93b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2c93b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2c93bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c93bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c93c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c93c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c93c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c93c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c93c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c93c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c93cc: 0x1200016a  beqz        $s0, . + 4 + (0x16A << 2)
    ctx->pc = 0x2C93CCu;
    {
        const bool branch_taken_0x2c93cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c93cc) {
            ctx->pc = 0x2C9978u;
            goto label_2c9978;
        }
    }
    ctx->pc = 0x2C93D4u;
    // 0x2c93d4: 0x10a00168  beqz        $a1, . + 4 + (0x168 << 2)
    ctx->pc = 0x2C93D4u;
    {
        const bool branch_taken_0x2c93d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c93d4) {
            ctx->pc = 0x2C9978u;
            goto label_2c9978;
        }
    }
    ctx->pc = 0x2C93DCu;
    // 0x2c93dc: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x2c93dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c93e0: 0x3c037f7f  lui         $v1, 0x7F7F
    ctx->pc = 0x2c93e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32639 << 16));
    // 0x2c93e4: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x2c93e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2c93e8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2c93e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2c93ec: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x2c93ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c93f0: 0x27a600b4  addiu       $a2, $sp, 0xB4
    ctx->pc = 0x2c93f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x2c93f4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2c93f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c93f8: 0x0  nop
    ctx->pc = 0x2c93f8u;
    // NOP
    // 0x2c93fc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2c93fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2c9400: 0xe7a300b0  swc1        $f3, 0xB0($sp)
    ctx->pc = 0x2c9400u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x2c9404: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9404u;
    {
        const bool branch_taken_0x2c9404 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2C9408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9404u;
        // 0x2c9408: 0xe4c20000  swc1        $f2, 0x0($a2) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9404) {
            ctx->pc = 0x2C9414u;
            goto label_2c9414;
        }
    }
    ctx->pc = 0x2C940Cu;
    // 0x2c940c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2C940Cu;
    {
        const bool branch_taken_0x2c940c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C940Cu;
        // 0x2c9410: 0xc4a0000c  lwc1        $f0, 0xC($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c940c) {
            ctx->pc = 0x2C9438u;
            goto label_2c9438;
        }
    }
    ctx->pc = 0x2C9414u;
label_2c9414:
    // 0x2c9414: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2c9414u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c9418: 0x0  nop
    ctx->pc = 0x2c9418u;
    // NOP
    // 0x2c941c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2c941cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2c9420: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9420u;
    {
        const bool branch_taken_0x2c9420 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2c9420) {
            ctx->pc = 0x2C9430u;
            goto label_2c9430;
        }
    }
    ctx->pc = 0x2C9428u;
    // 0x2c9428: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2C9428u;
    {
        const bool branch_taken_0x2c9428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9428) {
            ctx->pc = 0x2C9434u;
            goto label_2c9434;
        }
    }
    ctx->pc = 0x2C9430u;
label_2c9430:
    // 0x2c9430: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x2c9430u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_2c9434:
    // 0x2c9434: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x2c9434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c9438:
    // 0x2c9438: 0x3c037f7f  lui         $v1, 0x7F7F
    ctx->pc = 0x2c9438u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32639 << 16));
    // 0x2c943c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2c943cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2c9440: 0x27a400b8  addiu       $a0, $sp, 0xB8
    ctx->pc = 0x2c9440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x2c9444: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2c9444u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2c9448: 0x0  nop
    ctx->pc = 0x2c9448u;
    // NOP
    // 0x2c944c: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x2c944cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2c9450: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9450u;
    {
        const bool branch_taken_0x2c9450 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2C9454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9450u;
        // 0x2c9454: 0xe4810000  swc1        $f1, 0x0($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9450) {
            ctx->pc = 0x2C9460u;
            goto label_2c9460;
        }
    }
    ctx->pc = 0x2C9458u;
    // 0x2c9458: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2C9458u;
    {
        const bool branch_taken_0x2c9458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C945Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9458u;
        // 0x2c945c: 0xc7a000b0  lwc1        $f0, 0xB0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9458) {
            ctx->pc = 0x2C9484u;
            goto label_2c9484;
        }
    }
    ctx->pc = 0x2C9460u;
label_2c9460:
    // 0x2c9460: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2c9460u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2c9464: 0x0  nop
    ctx->pc = 0x2c9464u;
    // NOP
    // 0x2c9468: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x2c9468u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2c946c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2C946Cu;
    {
        const bool branch_taken_0x2c946c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2c946c) {
            ctx->pc = 0x2C947Cu;
            goto label_2c947c;
        }
    }
    ctx->pc = 0x2C9474u;
    // 0x2c9474: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2C9474u;
    {
        const bool branch_taken_0x2c9474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9474) {
            ctx->pc = 0x2C9480u;
            goto label_2c9480;
        }
    }
    ctx->pc = 0x2C947Cu;
label_2c947c:
    // 0x2c947c: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x2c947cu;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_2c9480:
    // 0x2c9480: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
    ctx->pc = 0x2c9480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c9484:
    // 0x2c9484: 0x27a300bc  addiu       $v1, $sp, 0xBC
    ctx->pc = 0x2c9484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x2c9488: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x2c9488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c948c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x2c948cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2c9490: 0x4501012b  bc1t        . + 4 + (0x12B << 2)
    ctx->pc = 0x2C9490u;
    {
        const bool branch_taken_0x2c9490 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2C9494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9490u;
        // 0x2c9494: 0xe4620000  swc1        $f2, 0x0($v1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9490) {
            ctx->pc = 0x2C9940u;
            goto label_2c9940;
        }
    }
    ctx->pc = 0x2C9498u;
label_2c9498:
    // 0x2c9498: 0xc7a300b0  lwc1        $f3, 0xB0($sp)
    ctx->pc = 0x2c9498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2c949c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2c949cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2c94a0: 0xc7a200b4  lwc1        $f2, 0xB4($sp)
    ctx->pc = 0x2c94a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c94a4: 0xc7a100b8  lwc1        $f1, 0xB8($sp)
    ctx->pc = 0x2c94a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c94a8: 0xc7a000bc  lwc1        $f0, 0xBC($sp)
    ctx->pc = 0x2c94a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c94ac: 0xe6030018  swc1        $f3, 0x18($s0)
    ctx->pc = 0x2c94acu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x2c94b0: 0xe602001c  swc1        $f2, 0x1C($s0)
    ctx->pc = 0x2c94b0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x2c94b4: 0xe6010020  swc1        $f1, 0x20($s0)
    ctx->pc = 0x2c94b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x2c94b8: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x2c94b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x2c94bc: 0xa2000009  sb          $zero, 0x9($s0)
    ctx->pc = 0x2c94bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x2c94c0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2c94c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c94c4: 0x108300f5  beq         $a0, $v1, . + 4 + (0xF5 << 2)
    ctx->pc = 0x2C94C4u;
    {
        const bool branch_taken_0x2c94c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c94c4) {
            ctx->pc = 0x2C989Cu;
            goto label_2c989c;
        }
    }
    ctx->pc = 0x2C94CCu;
    // 0x2c94cc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2c94ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2c94d0: 0x108300c5  beq         $a0, $v1, . + 4 + (0xC5 << 2)
    ctx->pc = 0x2C94D0u;
    {
        const bool branch_taken_0x2c94d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c94d0) {
            ctx->pc = 0x2C97E8u;
            goto label_2c97e8;
        }
    }
    ctx->pc = 0x2C94D8u;
    // 0x2c94d8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2c94d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2c94dc: 0x108300bc  beq         $a0, $v1, . + 4 + (0xBC << 2)
    ctx->pc = 0x2C94DCu;
    {
        const bool branch_taken_0x2c94dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c94dc) {
            ctx->pc = 0x2C97D0u;
            goto label_2c97d0;
        }
    }
    ctx->pc = 0x2C94E4u;
    // 0x2c94e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c94e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c94e8: 0x10830059  beq         $a0, $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x2C94E8u;
    {
        const bool branch_taken_0x2c94e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c94e8) {
            ctx->pc = 0x2C9650u;
            goto label_2c9650;
        }
    }
    ctx->pc = 0x2C94F0u;
    // 0x2c94f0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C94F0u;
    {
        const bool branch_taken_0x2c94f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c94f0) {
            ctx->pc = 0x2C9500u;
            goto label_2c9500;
        }
    }
    ctx->pc = 0x2C94F8u;
    // 0x2c94f8: 0x1000010f  b           . + 4 + (0x10F << 2)
    ctx->pc = 0x2C94F8u;
    {
        const bool branch_taken_0x2c94f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c94f8) {
            ctx->pc = 0x2C9938u;
            goto label_2c9938;
        }
    }
    ctx->pc = 0x2C9500u;
label_2c9500:
    // 0x2c9500: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x2c9500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c9504: 0x27b200a8  addiu       $s2, $sp, 0xA8
    ctx->pc = 0x2c9504u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x2c9508: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2c9508u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c950c: 0x27b100ac  addiu       $s1, $sp, 0xAC
    ctx->pc = 0x2c950cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x2c9510: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2c9510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2c9514: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x2c9514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2c9518: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2c9518u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2c951c: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x2c951cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x2c9520: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2c9520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c9524: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2c9524u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2c9528: 0xe7a000a4  swc1        $f0, 0xA4($sp)
    ctx->pc = 0x2c9528u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x2c952c: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2c952cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c9530: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2c9530u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2c9534: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2c9534u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2c9538: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x2c9538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c953c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2c953cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2c9540: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2C9540u;
    SET_GPR_U32(ctx, 31, 0x2C9548u);
    ctx->pc = 0x2C9544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9540u;
    // 0x2c9544: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2C9540u, 0x2C9548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9548u;
label_2c9548:
    // 0x2c9548: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2c9548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2c954c: 0xc0b2e3c  jal         func_2CB8F0
    ctx->pc = 0x2C954Cu;
    SET_GPR_U32(ctx, 31, 0x2C9554u);
    ctx->pc = 0x2C9550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C954Cu;
    // 0x2c9550: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x2C954Cu, 0x2C9554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9554u;
label_2c9554:
    // 0x2c9554: 0xc6470000  lwc1        $f7, 0x0($s2)
    ctx->pc = 0x2c9554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x2c9558: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2c9558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2c955c: 0xc6060020  lwc1        $f6, 0x20($s0)
    ctx->pc = 0x2c955cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2c9560: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2c9560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2c9564: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x2c9564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c9568: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x2c9568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c956c: 0xc6040018  lwc1        $f4, 0x18($s0)
    ctx->pc = 0x2c956cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2c9570: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2c9570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c9574: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2c9574u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2c9578: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x2c9578u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x2c957c: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x2c957cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2c9580: 0x0  nop
    ctx->pc = 0x2c9580u;
    // NOP
    // 0x2c9584: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x2c9584u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x2c9588: 0x46062b1d  msub.s      $f12, $f5, $f6
    ctx->pc = 0x2c9588u;
    ctx->f[12] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[6]));
    // 0x2c958c: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2c958cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2c9590: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x2c9590u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x2c9594: 0xc0b2f38  jal         func_2CBCE0
    ctx->pc = 0x2C9594u;
    SET_GPR_U32(ctx, 31, 0x2C959Cu);
    ctx->pc = 0x2C9598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9594u;
    // 0x2c9598: 0x46012b5d  msub.s      $f13, $f5, $f1 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBCE0u, 0x2C9594u, 0x2C959Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C959Cu;
label_2c959c:
    // 0x2c959c: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x2c959cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c95a0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2c95a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2c95a4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2c95a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2c95a8: 0x2613004c  addiu       $s3, $s0, 0x4C
    ctx->pc = 0x2c95a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x2c95ac: 0x27b20098  addiu       $s2, $sp, 0x98
    ctx->pc = 0x2c95acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x2c95b0: 0x27b1009c  addiu       $s1, $sp, 0x9C
    ctx->pc = 0x2c95b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x2c95b4: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2c95b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2c95b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c95b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c95bc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2c95bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c95c0: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2c95c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2c95c4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x2c95c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x2c95c8: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x2c95c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x2c95cc: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2c95ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c95d0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x2c95d0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x2c95d4: 0xe7a00094  swc1        $f0, 0x94($sp)
    ctx->pc = 0x2c95d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x2c95d8: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2c95d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c95dc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2c95dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2c95e0: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2c95e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2c95e4: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x2c95e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c95e8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2c95e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2c95ec: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2C95ECu;
    SET_GPR_U32(ctx, 31, 0x2C95F4u);
    ctx->pc = 0x2C95F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C95ECu;
    // 0x2c95f0: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2C95ECu, 0x2C95F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C95F4u;
label_2c95f4:
    // 0x2c95f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c95f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c95f8: 0xc0b2e3c  jal         func_2CB8F0
    ctx->pc = 0x2C95F8u;
    SET_GPR_U32(ctx, 31, 0x2C9600u);
    ctx->pc = 0x2C95FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C95F8u;
    // 0x2c95fc: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x2C95F8u, 0x2C9600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9600u;
label_2c9600:
    // 0x2c9600: 0xc6470000  lwc1        $f7, 0x0($s2)
    ctx->pc = 0x2c9600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x2c9604: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2c9604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2c9608: 0xc6060020  lwc1        $f6, 0x20($s0)
    ctx->pc = 0x2c9608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2c960c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c960cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9610: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x2c9610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c9614: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x2c9614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c9618: 0xc6040018  lwc1        $f4, 0x18($s0)
    ctx->pc = 0x2c9618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2c961c: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2c961cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c9620: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2c9620u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2c9624: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x2c9624u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x2c9628: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x2c9628u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2c962c: 0x0  nop
    ctx->pc = 0x2c962cu;
    // NOP
    // 0x2c9630: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x2c9630u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x2c9634: 0x46062b1d  msub.s      $f12, $f5, $f6
    ctx->pc = 0x2c9634u;
    ctx->f[12] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[6]));
    // 0x2c9638: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2c9638u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2c963c: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x2c963cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x2c9640: 0xc0b2f38  jal         func_2CBCE0
    ctx->pc = 0x2C9640u;
    SET_GPR_U32(ctx, 31, 0x2C9648u);
    ctx->pc = 0x2C9644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9640u;
    // 0x2c9644: 0x46012b5d  msub.s      $f13, $f5, $f1 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBCE0u, 0x2C9640u, 0x2C9648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9648u;
label_2c9648:
    // 0x2c9648: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x2C9648u;
    {
        const bool branch_taken_0x2c9648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9648) {
            ctx->pc = 0x2C9938u;
            goto label_2c9938;
        }
    }
    ctx->pc = 0x2C9650u;
label_2c9650:
    // 0x2c9650: 0xc6040018  lwc1        $f4, 0x18($s0)
    ctx->pc = 0x2c9650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2c9654: 0x3c024110  lui         $v0, 0x4110
    ctx->pc = 0x2c9654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16656 << 16));
    // 0x2c9658: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2c9658u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2c965c: 0x27b20088  addiu       $s2, $sp, 0x88
    ctx->pc = 0x2c965cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2c9660: 0x27b1008c  addiu       $s1, $sp, 0x8C
    ctx->pc = 0x2c9660u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x2c9664: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2c9664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2c9668: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x2c9668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x2c966c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x2c966cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2c9670: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2c9670u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2c9674: 0x0  nop
    ctx->pc = 0x2c9674u;
    // NOP
    // 0x2c9678: 0x460320c1  sub.s       $f3, $f4, $f3
    ctx->pc = 0x2c9678u;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x2c967c: 0x3c024190  lui         $v0, 0x4190
    ctx->pc = 0x2c967cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16784 << 16));
    // 0x2c9680: 0xe7a30080  swc1        $f3, 0x80($sp)
    ctx->pc = 0x2c9680u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x2c9684: 0xc603001c  lwc1        $f3, 0x1C($s0)
    ctx->pc = 0x2c9684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2c9688: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2c9688u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c968c: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x2c968cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x2c9690: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2c9690u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c9694: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x2c9694u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x2c9698: 0xe7a20084  swc1        $f2, 0x84($sp)
    ctx->pc = 0x2c9698u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x2c969c: 0xc6020020  lwc1        $f2, 0x20($s0)
    ctx->pc = 0x2c969cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c96a0: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x2c96a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x2c96a4: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x2c96a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2c96a8: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x2c96a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c96ac: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2c96acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2c96b0: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2C96B0u;
    SET_GPR_U32(ctx, 31, 0x2C96B8u);
    ctx->pc = 0x2C96B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C96B0u;
    // 0x2c96b4: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2C96B0u, 0x2C96B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C96B8u;
label_2c96b8:
    // 0x2c96b8: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2c96b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2c96bc: 0xc0b2e3c  jal         func_2CB8F0
    ctx->pc = 0x2C96BCu;
    SET_GPR_U32(ctx, 31, 0x2C96C4u);
    ctx->pc = 0x2C96C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C96BCu;
    // 0x2c96c0: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x2C96BCu, 0x2C96C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C96C4u;
label_2c96c4:
    // 0x2c96c4: 0xc6470000  lwc1        $f7, 0x0($s2)
    ctx->pc = 0x2c96c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x2c96c8: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2c96c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2c96cc: 0xc6060020  lwc1        $f6, 0x20($s0)
    ctx->pc = 0x2c96ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2c96d0: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2c96d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2c96d4: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x2c96d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c96d8: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x2c96d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c96dc: 0xc6040018  lwc1        $f4, 0x18($s0)
    ctx->pc = 0x2c96dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2c96e0: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2c96e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c96e4: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2c96e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2c96e8: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x2c96e8u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x2c96ec: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x2c96ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2c96f0: 0x0  nop
    ctx->pc = 0x2c96f0u;
    // NOP
    // 0x2c96f4: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x2c96f4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x2c96f8: 0x46062b1d  msub.s      $f12, $f5, $f6
    ctx->pc = 0x2c96f8u;
    ctx->f[12] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[6]));
    // 0x2c96fc: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2c96fcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2c9700: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x2c9700u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x2c9704: 0xc0b2f38  jal         func_2CBCE0
    ctx->pc = 0x2C9704u;
    SET_GPR_U32(ctx, 31, 0x2C970Cu);
    ctx->pc = 0x2C9708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9704u;
    // 0x2c9708: 0x46012b5d  msub.s      $f13, $f5, $f1 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBCE0u, 0x2C9704u, 0x2C970Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C970Cu;
label_2c970c:
    // 0x2c970c: 0xc6040018  lwc1        $f4, 0x18($s0)
    ctx->pc = 0x2c970cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2c9710: 0x3c024110  lui         $v0, 0x4110
    ctx->pc = 0x2c9710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16656 << 16));
    // 0x2c9714: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2c9714u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2c9718: 0x2613004c  addiu       $s3, $s0, 0x4C
    ctx->pc = 0x2c9718u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x2c971c: 0x27b20078  addiu       $s2, $sp, 0x78
    ctx->pc = 0x2c971cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x2c9720: 0x27b1007c  addiu       $s1, $sp, 0x7C
    ctx->pc = 0x2c9720u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x2c9724: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x2c9724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x2c9728: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c9728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c972c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2c972cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2c9730: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2c9730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2c9734: 0x460320c1  sub.s       $f3, $f4, $f3
    ctx->pc = 0x2c9734u;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x2c9738: 0x3c024190  lui         $v0, 0x4190
    ctx->pc = 0x2c9738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16784 << 16));
    // 0x2c973c: 0xe7a30070  swc1        $f3, 0x70($sp)
    ctx->pc = 0x2c973cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x2c9740: 0xc603001c  lwc1        $f3, 0x1C($s0)
    ctx->pc = 0x2c9740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2c9744: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2c9744u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c9748: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x2c9748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x2c974c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2c974cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c9750: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x2c9750u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x2c9754: 0xe7a20074  swc1        $f2, 0x74($sp)
    ctx->pc = 0x2c9754u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x2c9758: 0xc6020020  lwc1        $f2, 0x20($s0)
    ctx->pc = 0x2c9758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c975c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x2c975cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x2c9760: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x2c9760u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2c9764: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x2c9764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c9768: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2c9768u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2c976c: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2C976Cu;
    SET_GPR_U32(ctx, 31, 0x2C9774u);
    ctx->pc = 0x2C9770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C976Cu;
    // 0x2c9770: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2C976Cu, 0x2C9774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9774u;
label_2c9774:
    // 0x2c9774: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c9774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9778: 0xc0b2e3c  jal         func_2CB8F0
    ctx->pc = 0x2C9778u;
    SET_GPR_U32(ctx, 31, 0x2C9780u);
    ctx->pc = 0x2C977Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9778u;
    // 0x2c977c: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x2C9778u, 0x2C9780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9780u;
label_2c9780:
    // 0x2c9780: 0xc6470000  lwc1        $f7, 0x0($s2)
    ctx->pc = 0x2c9780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x2c9784: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2c9784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2c9788: 0xc6060020  lwc1        $f6, 0x20($s0)
    ctx->pc = 0x2c9788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2c978c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c978cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9790: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x2c9790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c9794: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x2c9794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c9798: 0xc6040018  lwc1        $f4, 0x18($s0)
    ctx->pc = 0x2c9798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2c979c: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2c979cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c97a0: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2c97a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2c97a4: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x2c97a4u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x2c97a8: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x2c97a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2c97ac: 0x0  nop
    ctx->pc = 0x2c97acu;
    // NOP
    // 0x2c97b0: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x2c97b0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x2c97b4: 0x46062b1d  msub.s      $f12, $f5, $f6
    ctx->pc = 0x2c97b4u;
    ctx->f[12] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[6]));
    // 0x2c97b8: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2c97b8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2c97bc: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x2c97bcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x2c97c0: 0xc0b2f38  jal         func_2CBCE0
    ctx->pc = 0x2C97C0u;
    SET_GPR_U32(ctx, 31, 0x2C97C8u);
    ctx->pc = 0x2C97C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C97C0u;
    // 0x2c97c4: 0x46012b5d  msub.s      $f13, $f5, $f1 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBCE0u, 0x2C97C0u, 0x2C97C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C97C8u;
label_2c97c8:
    // 0x2c97c8: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x2C97C8u;
    {
        const bool branch_taken_0x2c97c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c97c8) {
            ctx->pc = 0x2C9938u;
            goto label_2c9938;
        }
    }
    ctx->pc = 0x2C97D0u;
label_2c97d0:
    // 0x2c97d0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2c97d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2c97d4: 0x14600068  bnez        $v1, . + 4 + (0x68 << 2)
    ctx->pc = 0x2C97D4u;
    {
        const bool branch_taken_0x2c97d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c97d4) {
            ctx->pc = 0x2C9978u;
            goto label_2c9978;
        }
    }
    ctx->pc = 0x2C97DCu;
    // 0x2c97dc: 0xa2000009  sb          $zero, 0x9($s0)
    ctx->pc = 0x2c97dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x2c97e0: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x2C97E0u;
    {
        const bool branch_taken_0x2c97e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C97E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C97E0u;
        // 0x2c97e4: 0xa2000008  sb          $zero, 0x8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c97e0) {
            ctx->pc = 0x2C9938u;
            goto label_2c9938;
        }
    }
    ctx->pc = 0x2C97E8u;
label_2c97e8:
    // 0x2c97e8: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x2c97e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c97ec: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x2c97ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x2c97f0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2c97f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2c97f4: 0x27b20068  addiu       $s2, $sp, 0x68
    ctx->pc = 0x2c97f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2c97f8: 0x27b1006c  addiu       $s1, $sp, 0x6C
    ctx->pc = 0x2c97f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x2c97fc: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2c97fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2c9800: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x2c9800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x2c9804: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x2c9804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2c9808: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2c9808u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c980c: 0x0  nop
    ctx->pc = 0x2c980cu;
    // NOP
    // 0x2c9810: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x2c9810u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x2c9814: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x2c9814u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x2c9818: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2c9818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c981c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x2c981cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x2c9820: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x2c9820u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x2c9824: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2c9824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c9828: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2c9828u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2c982c: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2c982cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2c9830: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x2c9830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c9834: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2c9834u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2c9838: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2C9838u;
    SET_GPR_U32(ctx, 31, 0x2C9840u);
    ctx->pc = 0x2C983Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9838u;
    // 0x2c983c: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2C9838u, 0x2C9840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9840u;
label_2c9840:
    // 0x2c9840: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2c9840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2c9844: 0xc0b2e3c  jal         func_2CB8F0
    ctx->pc = 0x2C9844u;
    SET_GPR_U32(ctx, 31, 0x2C984Cu);
    ctx->pc = 0x2C9848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9844u;
    // 0x2c9848: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x2C9844u, 0x2C984Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C984Cu;
label_2c984c:
    // 0x2c984c: 0xc6470000  lwc1        $f7, 0x0($s2)
    ctx->pc = 0x2c984cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x2c9850: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2c9850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2c9854: 0xc6060020  lwc1        $f6, 0x20($s0)
    ctx->pc = 0x2c9854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2c9858: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2c9858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2c985c: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x2c985cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c9860: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x2c9860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c9864: 0xc6040018  lwc1        $f4, 0x18($s0)
    ctx->pc = 0x2c9864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2c9868: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2c9868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c986c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2c986cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2c9870: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x2c9870u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x2c9874: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x2c9874u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2c9878: 0x0  nop
    ctx->pc = 0x2c9878u;
    // NOP
    // 0x2c987c: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x2c987cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x2c9880: 0x46062b1d  msub.s      $f12, $f5, $f6
    ctx->pc = 0x2c9880u;
    ctx->f[12] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[6]));
    // 0x2c9884: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2c9884u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2c9888: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x2c9888u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x2c988c: 0xc0b2f38  jal         func_2CBCE0
    ctx->pc = 0x2C988Cu;
    SET_GPR_U32(ctx, 31, 0x2C9894u);
    ctx->pc = 0x2C9890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C988Cu;
    // 0x2c9890: 0x46012b5d  msub.s      $f13, $f5, $f1 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBCE0u, 0x2C988Cu, 0x2C9894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9894u;
label_2c9894:
    // 0x2c9894: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2C9894u;
    {
        const bool branch_taken_0x2c9894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9894) {
            ctx->pc = 0x2C9938u;
            goto label_2c9938;
        }
    }
    ctx->pc = 0x2C989Cu;
label_2c989c:
    // 0x2c989c: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x2c989cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c98a0: 0x27b20058  addiu       $s2, $sp, 0x58
    ctx->pc = 0x2c98a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2c98a4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2c98a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c98a8: 0x27b1005c  addiu       $s1, $sp, 0x5C
    ctx->pc = 0x2c98a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x2c98ac: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2c98acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2c98b0: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2c98b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2c98b4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2c98b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2c98b8: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x2c98b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2c98bc: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2c98bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c98c0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2c98c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2c98c4: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x2c98c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x2c98c8: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2c98c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c98cc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2c98ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2c98d0: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2c98d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2c98d4: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x2c98d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c98d8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2c98d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2c98dc: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2C98DCu;
    SET_GPR_U32(ctx, 31, 0x2C98E4u);
    ctx->pc = 0x2C98E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C98DCu;
    // 0x2c98e0: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2C98DCu, 0x2C98E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C98E4u;
label_2c98e4:
    // 0x2c98e4: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2c98e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2c98e8: 0xc0b2e3c  jal         func_2CB8F0
    ctx->pc = 0x2C98E8u;
    SET_GPR_U32(ctx, 31, 0x2C98F0u);
    ctx->pc = 0x2C98ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C98E8u;
    // 0x2c98ec: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x2C98E8u, 0x2C98F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C98F0u;
label_2c98f0:
    // 0x2c98f0: 0xc6470000  lwc1        $f7, 0x0($s2)
    ctx->pc = 0x2c98f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x2c98f4: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2c98f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2c98f8: 0xc6060020  lwc1        $f6, 0x20($s0)
    ctx->pc = 0x2c98f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2c98fc: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2c98fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2c9900: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x2c9900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c9904: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x2c9904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c9908: 0xc6040018  lwc1        $f4, 0x18($s0)
    ctx->pc = 0x2c9908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2c990c: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2c990cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c9910: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x2c9910u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2c9914: 0x46063981  sub.s       $f6, $f7, $f6
    ctx->pc = 0x2c9914u;
    ctx->f[6] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
    // 0x2c9918: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x2c9918u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2c991c: 0x0  nop
    ctx->pc = 0x2c991cu;
    // NOP
    // 0x2c9920: 0x46041818  adda.s      $f3, $f4
    ctx->pc = 0x2c9920u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[4]));
    // 0x2c9924: 0x46062b1d  msub.s      $f12, $f5, $f6
    ctx->pc = 0x2c9924u;
    ctx->f[12] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[6]));
    // 0x2c9928: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2c9928u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2c992c: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x2c992cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x2c9930: 0xc0b2f38  jal         func_2CBCE0
    ctx->pc = 0x2C9930u;
    SET_GPR_U32(ctx, 31, 0x2C9938u);
    ctx->pc = 0x2C9934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9930u;
    // 0x2c9934: 0x46012b5d  msub.s      $f13, $f5, $f1 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBCE0u, 0x2C9930u, 0x2C9938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9938u;
label_2c9938:
    // 0x2c9938: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2C9938u;
    {
        const bool branch_taken_0x2c9938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9938u;
        // 0x2c993c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9938) {
            ctx->pc = 0x2C997Cu;
            goto label_2c997c;
        }
    }
    ctx->pc = 0x2C9940u;
label_2c9940:
    // 0x2c9940: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x2c9940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c9944: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x2c9944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c9948: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x2c9948u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2c994c: 0x4500fed2  bc1f        . + 4 + (-0x12E << 2)
    ctx->pc = 0x2C994Cu;
    {
        const bool branch_taken_0x2c994c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2c994c) {
            ctx->pc = 0x2C9498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c9498;
        }
    }
    ctx->pc = 0x2C9954u;
    // 0x2c9954: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x2c9954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c9958: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x2c9958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c995c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x2c995cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2c9960: 0x4500fecd  bc1f        . + 4 + (-0x133 << 2)
    ctx->pc = 0x2C9960u;
    {
        const bool branch_taken_0x2c9960 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2c9960) {
            ctx->pc = 0x2C9498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c9498;
        }
    }
    ctx->pc = 0x2C9968u;
    // 0x2c9968: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x2c9968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c996c: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x2c996cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2c9970: 0x4500fec9  bc1f        . + 4 + (-0x137 << 2)
    ctx->pc = 0x2C9970u;
    {
        const bool branch_taken_0x2c9970 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2c9970) {
            ctx->pc = 0x2C9498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c9498;
        }
    }
    ctx->pc = 0x2C9978u;
label_2c9978:
    // 0x2c9978: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2c9978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2c997c:
    // 0x2c997c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2c997cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c9980: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c9980u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c9984: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c9984u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c9988: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c9988u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c998c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C998Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C9990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C998Cu;
        // 0x2c9990: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C998Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C9994u;
    // 0x2c9994: 0x0  nop
    ctx->pc = 0x2c9994u;
    // NOP
    // 0x2c9998: 0x0  nop
    ctx->pc = 0x2c9998u;
    // NOP
    // 0x2c999c: 0x0  nop
    ctx->pc = 0x2c999cu;
    // NOP
    ctx->pc = 0x2c99a0u;
}
