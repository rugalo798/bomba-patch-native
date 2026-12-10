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

// Function: sub_0029B560
// Address: 0x29b560 - 0x29b730
void sub_0029B560_0x29b560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029B560_0x29b560");
#endif

    switch (ctx->pc) {
        case 0x29b5bcu: goto label_29b5bc;
        case 0x29b66cu: goto label_29b66c;
        case 0x29b674u: goto label_29b674;
        case 0x29b6a4u: goto label_29b6a4;
        case 0x29b6fcu: goto label_29b6fc;
        case 0x29b70cu: goto label_29b70c;
        case 0x29b718u: goto label_29b718;
        case 0x29b728u: goto label_29b728;
        default: break;
    }

    ctx->pc = 0x29b560u;

    // 0x29b560: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29b560u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29b564: 0xc4601d10  lwc1        $f0, 0x1D10($v1)
    ctx->pc = 0x29b564u;
    { uint32_t bits = FAST_READ32(0x5C1D10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29b568: 0xc4a60000  lwc1        $f6, 0x0($a1)
    ctx->pc = 0x29b568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x29b56c: 0xc4a50004  lwc1        $f5, 0x4($a1)
    ctx->pc = 0x29b56cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x29b570: 0xc4a20008  lwc1        $f2, 0x8($a1)
    ctx->pc = 0x29b570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29b574: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x29b574u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x29b578: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29b578u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29b57c: 0xc4641d14  lwc1        $f4, 0x1D14($v1)
    ctx->pc = 0x29b57cu;
    { uint32_t bits = FAST_READ32(0x5C1D14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x29b580: 0x46003001  sub.s       $f0, $f6, $f0
    ctx->pc = 0x29b580u;
    ctx->f[0] = FPU_SUB_S(ctx->f[6], ctx->f[0]);
    // 0x29b584: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29b584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29b588: 0xc4611d18  lwc1        $f1, 0x1D18($v1)
    ctx->pc = 0x29b588u;
    { uint32_t bits = FAST_READ32(0x5C1D18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29b58c: 0x46042901  sub.s       $f4, $f5, $f4
    ctx->pc = 0x29b58cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x29b590: 0x4604201a  mula.s      $f4, $f4
    ctx->pc = 0x29b590u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x29b594: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x29b594u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x29b598: 0x4600001e  madda.s     $f0, $f0
    ctx->pc = 0x29b598u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0])));
    // 0x29b59c: 0x4601089c  madd.s      $f2, $f1, $f1
    ctx->pc = 0x29b59cu;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x29b5a0: 0x460201c4  c1          0x201C4
    ctx->pc = 0x29b5a0u;
    ctx->f[7] = FPU_SQRT_S(ctx->f[2]);
    // 0x29b5a4: 0x0  nop
    ctx->pc = 0x29b5a4u;
    // NOP
    // 0x29b5a8: 0x0  nop
    ctx->pc = 0x29b5a8u;
    // NOP
    // 0x29b5ac: 0x46071832  c.eq.s      $f3, $f7
    ctx->pc = 0x29b5acu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29b5b0: 0x45030052  bc1tl       . + 4 + (0x52 << 2)
    ctx->pc = 0x29B5B0u;
    {
        const bool branch_taken_0x29b5b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29b5b0) {
            ctx->pc = 0x29B5B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B5B0u;
            // 0x29b5b4: 0x3c033a83  lui         $v1, 0x3A83 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14979 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B6FCu;
            goto label_29b6fc;
        }
    }
    ctx->pc = 0x29B5B8u;
    // 0x29b5b8: 0x0  nop
    ctx->pc = 0x29b5b8u;
    // NOP
label_29b5bc:
    // 0x29b5bc: 0x0  nop
    ctx->pc = 0x29b5bcu;
    // NOP
    // 0x29b5c0: 0x46072243  div.s       $f9, $f4, $f7
    ctx->pc = 0x29b5c0u;
    { if (ctx->f[7] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[9] = FPU_DIV_S(ctx->f[4], ctx->f[7]); }
    // 0x29b5c4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x29b5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x29b5c8: 0x44833000  mtc1        $v1, $f6
    ctx->pc = 0x29b5c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x29b5cc: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x29b5ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x29b5d0: 0x0  nop
    ctx->pc = 0x29b5d0u;
    // NOP
    // 0x29b5d4: 0x46062818  adda.s      $f5, $f6
    ctx->pc = 0x29b5d4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[6]));
    // 0x29b5d8: 0x4609489d  msub.s      $f2, $f9, $f9
    ctx->pc = 0x29b5d8u;
    ctx->f[2] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[9]));
    // 0x29b5dc: 0x46020084  c1          0x20084
    ctx->pc = 0x29b5dcu;
    ctx->f[2] = FPU_SQRT_S(ctx->f[2]);
    // 0x29b5e0: 0x460238c2  mul.s       $f3, $f7, $f2
    ctx->pc = 0x29b5e0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[7], ctx->f[2]);
    // 0x29b5e4: 0x46091083  div.s       $f2, $f2, $f9
    ctx->pc = 0x29b5e4u;
    { if (ctx->f[9] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[9]); }
    // 0x29b5e8: 0xc7878198  lwc1        $f7, -0x7E68($gp)
    ctx->pc = 0x29b5e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934936)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x29b5ec: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x29b5ecu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x29b5f0: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x29b5f0u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x29b5f4: 0xc78381a0  lwc1        $f3, -0x7E60($gp)
    ctx->pc = 0x29b5f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934944)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29b5f8: 0x46061081  sub.s       $f2, $f2, $f6
    ctx->pc = 0x29b5f8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x29b5fc: 0x46062818  adda.s      $f5, $f6
    ctx->pc = 0x29b5fcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[6]));
    // 0x29b600: 0x46076836  c.le.s      $f13, $f7
    ctx->pc = 0x29b600u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29b604: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x29B604u;
    {
        const bool branch_taken_0x29b604 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29B608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B604u;
        // 0x29b608: 0x4602191c  madd.s      $f4, $f3, $f2 (Delay Slot)
        ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b604) {
            ctx->pc = 0x29B620u;
            goto label_29b620;
        }
    }
    ctx->pc = 0x29B60Cu;
    // 0x29b60c: 0xc782819c  lwc1        $f2, -0x7E64($gp)
    ctx->pc = 0x29b60cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934940)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29b610: 0x460768c1  sub.s       $f3, $f13, $f7
    ctx->pc = 0x29b610u;
    ctx->f[3] = FPU_SUB_S(ctx->f[13], ctx->f[7]);
    // 0x29b614: 0x46062818  adda.s      $f5, $f6
    ctx->pc = 0x29b614u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[6]));
    // 0x29b618: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x29b618u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x29b61c: 0x4602219c  madd.s      $f6, $f4, $f2
    ctx->pc = 0x29b61cu;
    ctx->f[6] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[2]));
label_29b620:
    // 0x29b620: 0xc4c30008  lwc1        $f3, 0x8($a2)
    ctx->pc = 0x29b620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29b624: 0xc4c40000  lwc1        $f4, 0x0($a2)
    ctx->pc = 0x29b624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x29b628: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x29b628u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29b62c: 0x0  nop
    ctx->pc = 0x29b62cu;
    // NOP
    // 0x29b630: 0x4603081a  mula.s      $f1, $f3
    ctx->pc = 0x29b630u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[3]));
    // 0x29b634: 0x4604021c  madd.s      $f8, $f0, $f4
    ctx->pc = 0x29b634u;
    ctx->f[8] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[4]));
    // 0x29b638: 0x46024034  c.lt.s      $f8, $f2
    ctx->pc = 0x29b638u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[8], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29b63c: 0x45020033  bc1fl       . + 4 + (0x33 << 2)
    ctx->pc = 0x29B63Cu;
    {
        const bool branch_taken_0x29b63c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29b63c) {
            ctx->pc = 0x29B640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B63Cu;
            // 0x29b640: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B70Cu;
            goto label_29b70c;
        }
    }
    ctx->pc = 0x29B644u;
    // 0x29b644: 0x3c033dcc  lui         $v1, 0x3DCC
    ctx->pc = 0x29b644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
    // 0x29b648: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x29b648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x29b64c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x29b64cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29b650: 0x0  nop
    ctx->pc = 0x29b650u;
    // NOP
    // 0x29b654: 0x46024836  c.le.s      $f9, $f2
    ctx->pc = 0x29b654u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[9], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29b658: 0x4503002f  bc1tl       . + 4 + (0x2F << 2)
    ctx->pc = 0x29B658u;
    {
        const bool branch_taken_0x29b658 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29b658) {
            ctx->pc = 0x29B65Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B658u;
            // 0x29b65c: 0x460668c2  mul.s       $f3, $f13, $f6 (Delay Slot)
            ctx->f[3] = FPU_MUL_S(ctx->f[13], ctx->f[6]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B718u;
            goto label_29b718;
        }
    }
    ctx->pc = 0x29B660u;
    // 0x29b660: 0x46066882  mul.s       $f2, $f13, $f6
    ctx->pc = 0x29b660u;
    ctx->f[2] = FPU_MUL_S(ctx->f[13], ctx->f[6]);
    // 0x29b664: 0x0  nop
    ctx->pc = 0x29b664u;
    // NOP
    // 0x29b668: 0x46091083  div.s       $f2, $f2, $f9
    ctx->pc = 0x29b668u;
    { if (ctx->f[9] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[9]); }
label_29b66c:
    // 0x29b66c: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x29b66cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x29b670: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x29b670u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
label_29b674:
    // 0x29b674: 0x46076836  c.le.s      $f13, $f7
    ctx->pc = 0x29b674u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29b678: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x29B678u;
    {
        const bool branch_taken_0x29b678 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29B67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B678u;
        // 0x29b67c: 0x46024202  mul.s       $f8, $f8, $f2 (Delay Slot)
        ctx->f[8] = FPU_MUL_S(ctx->f[8], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b678) {
            ctx->pc = 0x29B6A4u;
            goto label_29b6a4;
        }
    }
    ctx->pc = 0x29B680u;
    // 0x29b680: 0xc78581a4  lwc1        $f5, -0x7E5C($gp)
    ctx->pc = 0x29b680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934948)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x29b684: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x29b684u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x29b688: 0x46076901  sub.s       $f4, $f13, $f7
    ctx->pc = 0x29b688u;
    ctx->f[4] = FPU_SUB_S(ctx->f[13], ctx->f[7]);
    // 0x29b68c: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x29b68cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x29b690: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x29b690u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29b694: 0x0  nop
    ctx->pc = 0x29b694u;
    // NOP
    // 0x29b698: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x29b698u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x29b69c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29B69Cu;
    {
        const bool branch_taken_0x29b69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B69Cu;
        // 0x29b6a0: 0x4604289c  madd.s      $f2, $f5, $f4 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[4]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b69c) {
            ctx->pc = 0x29B6ACu;
            goto label_29b6ac;
        }
    }
    ctx->pc = 0x29B6A4u;
label_29b6a4:
    // 0x29b6a4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x29b6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x29b6a8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x29b6a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_29b6ac:
    // 0x29b6ac: 0x460260c2  mul.s       $f3, $f12, $f2
    ctx->pc = 0x29b6acu;
    ctx->f[3] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
    // 0x29b6b0: 0xc4c50008  lwc1        $f5, 0x8($a2)
    ctx->pc = 0x29b6b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x29b6b4: 0xc4c60000  lwc1        $f6, 0x0($a2)
    ctx->pc = 0x29b6b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x29b6b8: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x29b6b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29b6bc: 0x460009c7  neg.s       $f7, $f1
    ctx->pc = 0x29b6bcu;
    ctx->f[7] = FPU_NEG_S(ctx->f[1]);
    // 0x29b6c0: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x29b6c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x29b6c4: 0x0  nop
    ctx->pc = 0x29b6c4u;
    // NOP
    // 0x29b6c8: 0x4605001a  mula.s      $f0, $f5
    ctx->pc = 0x29b6c8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[5]));
    // 0x29b6cc: 0x4606395c  madd.s      $f5, $f7, $f6
    ctx->pc = 0x29b6ccu;
    ctx->f[5] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[6]));
    // 0x29b6d0: 0x46022018  adda.s      $f4, $f2
    ctx->pc = 0x29b6d0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[2]));
    // 0x29b6d4: 0x460518c2  mul.s       $f3, $f3, $f5
    ctx->pc = 0x29b6d4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[5]);
    // 0x29b6d8: 0x4600401f  msuba.s     $f8, $f0
    ctx->pc = 0x29b6d8u;
    FPU_SET_ACC(ctx, FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[0])));
    // 0x29b6dc: 0x4607189d  msub.s      $f2, $f3, $f7
    ctx->pc = 0x29b6dcu;
    ctx->f[2] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[7]));
    // 0x29b6e0: 0xe4820000  swc1        $f2, 0x0($a0)
    ctx->pc = 0x29b6e0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x29b6e4: 0xc4a20008  lwc1        $f2, 0x8($a1)
    ctx->pc = 0x29b6e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29b6e8: 0x46022018  adda.s      $f4, $f2
    ctx->pc = 0x29b6e8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[2]));
    // 0x29b6ec: 0x4601401f  msuba.s     $f8, $f1
    ctx->pc = 0x29b6ecu;
    FPU_SET_ACC(ctx, FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[1])));
    // 0x29b6f0: 0x4600181d  msub.s      $f0, $f3, $f0
    ctx->pc = 0x29b6f0u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x29b6f4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x29B6F4u;
    {
        const bool branch_taken_0x29b6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B6F4u;
        // 0x29b6f8: 0xe4800008  swc1        $f0, 0x8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b6f4) {
            ctx->pc = 0x29B728u;
            goto label_29b728;
        }
    }
    ctx->pc = 0x29B6FCu;
label_29b6fc:
    // 0x29b6fc: 0x3463126f  ori         $v1, $v1, 0x126F
    ctx->pc = 0x29b6fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4719);
    // 0x29b700: 0x44833800  mtc1        $v1, $f7
    ctx->pc = 0x29b700u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x29b704: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x29B704u;
    {
        const bool branch_taken_0x29b704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29b704) {
            ctx->pc = 0x29B5BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29b5bc;
        }
    }
    ctx->pc = 0x29B70Cu;
label_29b70c:
    // 0x29b70c: 0x46006886  mov.s       $f2, $f13
    ctx->pc = 0x29b70cu;
    ctx->f[2] = FPU_MOV_S(ctx->f[13]);
    // 0x29b710: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x29B710u;
    {
        const bool branch_taken_0x29b710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B710u;
        // 0x29b714: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b710) {
            ctx->pc = 0x29B674u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29b674;
        }
    }
    ctx->pc = 0x29B718u;
label_29b718:
    // 0x29b718: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x29b718u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x29b71c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x29b71cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29b720: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x29B720u;
    {
        const bool branch_taken_0x29b720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B720u;
        // 0x29b724: 0x46031082  mul.s       $f2, $f2, $f3 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b720) {
            ctx->pc = 0x29B66Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29b66c;
        }
    }
    ctx->pc = 0x29B728u;
label_29b728:
    // 0x29b728: 0x3e00008  jr          $ra
    ctx->pc = 0x29B728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29B728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29B730u;
}
