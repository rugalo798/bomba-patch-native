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

// Function: sub_0028B590
// Address: 0x28b590 - 0x28b890
void sub_0028B590_0x28b590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028B590_0x28b590");
#endif

    switch (ctx->pc) {
        case 0x28b5fcu: goto label_28b5fc;
        case 0x28b610u: goto label_28b610;
        case 0x28b640u: goto label_28b640;
        case 0x28b698u: goto label_28b698;
        case 0x28b6d0u: goto label_28b6d0;
        case 0x28b6f4u: goto label_28b6f4;
        case 0x28b6fcu: goto label_28b6fc;
        case 0x28b718u: goto label_28b718;
        case 0x28b770u: goto label_28b770;
        case 0x28b7a8u: goto label_28b7a8;
        case 0x28b7b0u: goto label_28b7b0;
        case 0x28b7c8u: goto label_28b7c8;
        case 0x28b820u: goto label_28b820;
        case 0x28b858u: goto label_28b858;
        case 0x28b860u: goto label_28b860;
        default: break;
    }

    ctx->pc = 0x28b590u;

    // 0x28b590: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x28b590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x28b594: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x28b594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x28b598: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x28b598u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b59c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28b59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28b5a0: 0xe7b90014  swc1        $f25, 0x14($sp)
    ctx->pc = 0x28b5a0u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x28b5a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x28b5a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b5a8: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x28b5a8u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x28b5ac: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x28b5acu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x28b5b0: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x28b5b0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x28b5b4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x28b5b4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x28b5b8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x28b5b8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x28b5bc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x28b5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x28b5c0: 0xc4940040  lwc1        $f20, 0x40($a0)
    ctx->pc = 0x28b5c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x28b5c4: 0xc4950044  lwc1        $f21, 0x44($a0)
    ctx->pc = 0x28b5c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x28b5c8: 0xc4960048  lwc1        $f22, 0x48($a0)
    ctx->pc = 0x28b5c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x28b5cc: 0x460c0032  c.eq.s      $f0, $f12
    ctx->pc = 0x28b5ccu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28b5d0: 0x46006e06  mov.s       $f24, $f13
    ctx->pc = 0x28b5d0u;
    ctx->f[24] = FPU_MOV_S(ctx->f[13]);
    // 0x28b5d4: 0x78450090  lq          $a1, 0x90($v0)
    ctx->pc = 0x28b5d4u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x28b5d8: 0x460075c6  mov.s       $f23, $f14
    ctx->pc = 0x28b5d8u;
    ctx->f[23] = FPU_MOV_S(ctx->f[14]);
    // 0x28b5dc: 0x784300b0  lq          $v1, 0xB0($v0)
    ctx->pc = 0x28b5dcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 176)));
    // 0x28b5e0: 0x784400a0  lq          $a0, 0xA0($v0)
    ctx->pc = 0x28b5e0u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x28b5e4: 0x784200c0  lq          $v0, 0xC0($v0)
    ctx->pc = 0x28b5e4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x28b5e8: 0x7e050010  sq          $a1, 0x10($s0)
    ctx->pc = 0x28b5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 5));
    // 0x28b5ec: 0x7e040020  sq          $a0, 0x20($s0)
    ctx->pc = 0x28b5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 4));
    // 0x28b5f0: 0x7e030030  sq          $v1, 0x30($s0)
    ctx->pc = 0x28b5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 3));
    // 0x28b5f4: 0x45000041  bc1f        . + 4 + (0x41 << 2)
    ctx->pc = 0x28B5F4u;
    {
        const bool branch_taken_0x28b5f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x28B5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B5F4u;
        // 0x28b5f8: 0x7e020040  sq          $v0, 0x40($s0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 16), 64), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b5f4) {
            ctx->pc = 0x28B6FCu;
            goto label_28b6fc;
        }
    }
    ctx->pc = 0x28B5FCu;
label_28b5fc:
    // 0x28b5fc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x28b5fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b600: 0x0  nop
    ctx->pc = 0x28b600u;
    // NOP
    // 0x28b604: 0x46170032  c.eq.s      $f0, $f23
    ctx->pc = 0x28b604u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28b608: 0x45020069  bc1fl       . + 4 + (0x69 << 2)
    ctx->pc = 0x28B608u;
    {
        const bool branch_taken_0x28b608 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x28b608) {
            ctx->pc = 0x28B60Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28B608u;
            // 0x28b60c: 0x3c023e22  lui         $v0, 0x3E22 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15906 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28B7B0u;
            goto label_28b7b0;
        }
    }
    ctx->pc = 0x28B610u;
label_28b610:
    // 0x28b610: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x28b610u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b614: 0x0  nop
    ctx->pc = 0x28b614u;
    // NOP
    // 0x28b618: 0x46180032  c.eq.s      $f0, $f24
    ctx->pc = 0x28b618u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28b61c: 0x4501002c  bc1t        . + 4 + (0x2C << 2)
    ctx->pc = 0x28B61Cu;
    {
        const bool branch_taken_0x28b61c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28b61c) {
            ctx->pc = 0x28B6D0u;
            goto label_28b6d0;
        }
    }
    ctx->pc = 0x28B624u;
    // 0x28b624: 0x3c023e22  lui         $v0, 0x3E22
    ctx->pc = 0x28b624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15906 << 16));
    // 0x28b628: 0x3442f983  ori         $v0, $v0, 0xF983
    ctx->pc = 0x28b628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63875);
    // 0x28b62c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28b62cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b630: 0x0  nop
    ctx->pc = 0x28b630u;
    // NOP
    // 0x28b634: 0x461805c2  mul.s       $f23, $f0, $f24
    ctx->pc = 0x28b634u;
    ctx->f[23] = FPU_MUL_S(ctx->f[0], ctx->f[24]);
    // 0x28b638: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x28B638u;
    SET_GPR_U32(ctx, 31, 0x28B640u);
    ctx->pc = 0x28B63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B638u;
    // 0x28b63c: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x28B638u, 0x28B640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B640u;
label_28b640:
    // 0x28b640: 0x4600bdc1  sub.s       $f23, $f23, $f0
    ctx->pc = 0x28b640u;
    ctx->f[23] = FPU_SUB_S(ctx->f[23], ctx->f[0]);
    // 0x28b644: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x28b644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x28b648: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28b648u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b64c: 0x0  nop
    ctx->pc = 0x28b64cu;
    // NOP
    // 0x28b650: 0x4600b836  c.le.s      $f23, $f0
    ctx->pc = 0x28b650u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28b654: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x28B654u;
    {
        const bool branch_taken_0x28b654 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28b654) {
            ctx->pc = 0x28B66Cu;
            goto label_28b66c;
        }
    }
    ctx->pc = 0x28B65Cu;
    // 0x28b65c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x28b65cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x28b660: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28b660u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b664: 0x0  nop
    ctx->pc = 0x28b664u;
    // NOP
    // 0x28b668: 0x4600bdc1  sub.s       $f23, $f23, $f0
    ctx->pc = 0x28b668u;
    ctx->f[23] = FPU_SUB_S(ctx->f[23], ctx->f[0]);
label_28b66c:
    // 0x28b66c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x28b66cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x28b670: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x28b670u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x28b674: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28b674u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b678: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x28b678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x28b67c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x28b67cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x28b680: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x28b680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x28b684: 0x46170002  mul.s       $f0, $f0, $f23
    ctx->pc = 0x28b684u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[23]);
    // 0x28b688: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x28b688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x28b68c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x28b68cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28b690: 0xc041028  jal         func_1040A0
    ctx->pc = 0x28B690u;
    SET_GPR_U32(ctx, 31, 0x28B698u);
    ctx->pc = 0x28B694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B690u;
    // 0x28b694: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x28B690u, 0x28B698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B698u;
label_28b698:
    // 0x28b698: 0x7baa0040  lq          $t2, 0x40($sp)
    ctx->pc = 0x28b698u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28b69c: 0x3c07003e  lui         $a3, 0x3E
    ctx->pc = 0x28b69cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)62 << 16));
    // 0x28b6a0: 0x7ba90050  lq          $t1, 0x50($sp)
    ctx->pc = 0x28b6a0u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28b6a4: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x28b6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x28b6a8: 0x7ba80060  lq          $t0, 0x60($sp)
    ctx->pc = 0x28b6a8u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28b6ac: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x28b6acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x28b6b0: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x28b6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x28b6b4: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x28b6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x28b6b8: 0x24a5aaa0  addiu       $a1, $a1, -0x5560
    ctx->pc = 0x28b6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945440));
    // 0x28b6bc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x28b6bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b6c0: 0x7ceaaaa0  sq          $t2, -0x5560($a3)
    ctx->pc = 0x28b6c0u;
    do { __m128i _value = (GPR_VEC(ctx, 10)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAA0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAA0u, _value); } while (0);
    // 0x28b6c4: 0x7c69aab0  sq          $t1, -0x5550($v1)
    ctx->pc = 0x28b6c4u;
    do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAB0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAB0u, _value); } while (0);
    // 0x28b6c8: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x28B6C8u;
    SET_GPR_U32(ctx, 31, 0x28B6D0u);
    ctx->pc = 0x28B6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B6C8u;
    // 0x28b6cc: 0x7c48aac0  sq          $t0, -0x5540($v0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 2), 4294945472), GPR_VEC(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x28B6C8u, 0x28B6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B6D0u;
label_28b6d0:
    // 0x28b6d0: 0xe6140040  swc1        $f20, 0x40($s0)
    ctx->pc = 0x28b6d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
    // 0x28b6d4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x28b6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x28b6d8: 0xe6150044  swc1        $f21, 0x44($s0)
    ctx->pc = 0x28b6d8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 68), bits); }
    // 0x28b6dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28b6dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b6e0: 0xe6160048  swc1        $f22, 0x48($s0)
    ctx->pc = 0x28b6e0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 72), bits); }
    // 0x28b6e4: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x28b6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
    // 0x28b6e8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x28b6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28b6ec: 0xc05dd10  jal         func_177440
    ctx->pc = 0x28B6ECu;
    SET_GPR_U32(ctx, 31, 0x28B6F4u);
    ctx->pc = 0x28B6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B6ECu;
    // 0x28b6f0: 0x26060010  addiu       $a2, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177440u, 0x28B6ECu, 0x28B6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B6F4u;
label_28b6f4:
    // 0x28b6f4: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x28B6F4u;
    {
        const bool branch_taken_0x28b6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B6F4u;
        // 0x28b6f8: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b6f4) {
            ctx->pc = 0x28B860u;
            goto label_28b860;
        }
    }
    ctx->pc = 0x28B6FCu;
label_28b6fc:
    // 0x28b6fc: 0x3c023e22  lui         $v0, 0x3E22
    ctx->pc = 0x28b6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15906 << 16));
    // 0x28b700: 0x3442f983  ori         $v0, $v0, 0xF983
    ctx->pc = 0x28b700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63875);
    // 0x28b704: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28b704u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b708: 0x0  nop
    ctx->pc = 0x28b708u;
    // NOP
    // 0x28b70c: 0x460c0642  mul.s       $f25, $f0, $f12
    ctx->pc = 0x28b70cu;
    ctx->f[25] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x28b710: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x28B710u;
    SET_GPR_U32(ctx, 31, 0x28B718u);
    ctx->pc = 0x28B714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B710u;
    // 0x28b714: 0x4600cb06  mov.s       $f12, $f25 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x28B710u, 0x28B718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B718u;
label_28b718:
    // 0x28b718: 0x4600ce41  sub.s       $f25, $f25, $f0
    ctx->pc = 0x28b718u;
    ctx->f[25] = FPU_SUB_S(ctx->f[25], ctx->f[0]);
    // 0x28b71c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x28b71cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x28b720: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28b720u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b724: 0x0  nop
    ctx->pc = 0x28b724u;
    // NOP
    // 0x28b728: 0x4600c836  c.le.s      $f25, $f0
    ctx->pc = 0x28b728u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[25], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28b72c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x28B72Cu;
    {
        const bool branch_taken_0x28b72c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28b72c) {
            ctx->pc = 0x28B744u;
            goto label_28b744;
        }
    }
    ctx->pc = 0x28B734u;
    // 0x28b734: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x28b734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x28b738: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28b738u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b73c: 0x0  nop
    ctx->pc = 0x28b73cu;
    // NOP
    // 0x28b740: 0x4600ce41  sub.s       $f25, $f25, $f0
    ctx->pc = 0x28b740u;
    ctx->f[25] = FPU_SUB_S(ctx->f[25], ctx->f[0]);
label_28b744:
    // 0x28b744: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x28b744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x28b748: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x28b748u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x28b74c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28b74cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b750: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x28b750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x28b754: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x28b754u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x28b758: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x28b758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x28b75c: 0x46190002  mul.s       $f0, $f0, $f25
    ctx->pc = 0x28b75cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[25]);
    // 0x28b760: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x28b760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x28b764: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x28b764u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28b768: 0xc040ffe  jal         func_103FF8
    ctx->pc = 0x28B768u;
    SET_GPR_U32(ctx, 31, 0x28B770u);
    ctx->pc = 0x28B76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B768u;
    // 0x28b76c: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103FF8u, 0x28B768u, 0x28B770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B770u;
label_28b770:
    // 0x28b770: 0x7baa00c0  lq          $t2, 0xC0($sp)
    ctx->pc = 0x28b770u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x28b774: 0x3c07003e  lui         $a3, 0x3E
    ctx->pc = 0x28b774u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)62 << 16));
    // 0x28b778: 0x7ba900d0  lq          $t1, 0xD0($sp)
    ctx->pc = 0x28b778u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x28b77c: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x28b77cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x28b780: 0x7ba800e0  lq          $t0, 0xE0($sp)
    ctx->pc = 0x28b780u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x28b784: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x28b784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x28b788: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x28b788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x28b78c: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x28b78cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x28b790: 0x24a5aaa0  addiu       $a1, $a1, -0x5560
    ctx->pc = 0x28b790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945440));
    // 0x28b794: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x28b794u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b798: 0x7ceaaaa0  sq          $t2, -0x5560($a3)
    ctx->pc = 0x28b798u;
    do { __m128i _value = (GPR_VEC(ctx, 10)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAA0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAA0u, _value); } while (0);
    // 0x28b79c: 0x7c69aab0  sq          $t1, -0x5550($v1)
    ctx->pc = 0x28b79cu;
    do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAB0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAB0u, _value); } while (0);
    // 0x28b7a0: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x28B7A0u;
    SET_GPR_U32(ctx, 31, 0x28B7A8u);
    ctx->pc = 0x28B7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B7A0u;
    // 0x28b7a4: 0x7c48aac0  sq          $t0, -0x5540($v0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 2), 4294945472), GPR_VEC(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x28B7A0u, 0x28B7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B7A8u;
label_28b7a8:
    // 0x28b7a8: 0x1000ff94  b           . + 4 + (-0x6C << 2)
    ctx->pc = 0x28B7A8u;
    {
        const bool branch_taken_0x28b7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28b7a8) {
            ctx->pc = 0x28B5FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28b5fc;
        }
    }
    ctx->pc = 0x28B7B0u;
label_28b7b0:
    // 0x28b7b0: 0x3442f983  ori         $v0, $v0, 0xF983
    ctx->pc = 0x28b7b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63875);
    // 0x28b7b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28b7b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b7b8: 0x0  nop
    ctx->pc = 0x28b7b8u;
    // NOP
    // 0x28b7bc: 0x461705c2  mul.s       $f23, $f0, $f23
    ctx->pc = 0x28b7bcu;
    ctx->f[23] = FPU_MUL_S(ctx->f[0], ctx->f[23]);
    // 0x28b7c0: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x28B7C0u;
    SET_GPR_U32(ctx, 31, 0x28B7C8u);
    ctx->pc = 0x28B7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B7C0u;
    // 0x28b7c4: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x28B7C0u, 0x28B7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B7C8u;
label_28b7c8:
    // 0x28b7c8: 0x4600bdc1  sub.s       $f23, $f23, $f0
    ctx->pc = 0x28b7c8u;
    ctx->f[23] = FPU_SUB_S(ctx->f[23], ctx->f[0]);
    // 0x28b7cc: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x28b7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x28b7d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28b7d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b7d4: 0x0  nop
    ctx->pc = 0x28b7d4u;
    // NOP
    // 0x28b7d8: 0x4600b836  c.le.s      $f23, $f0
    ctx->pc = 0x28b7d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28b7dc: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x28B7DCu;
    {
        const bool branch_taken_0x28b7dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28b7dc) {
            ctx->pc = 0x28B7F4u;
            goto label_28b7f4;
        }
    }
    ctx->pc = 0x28B7E4u;
    // 0x28b7e4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x28b7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x28b7e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28b7e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b7ec: 0x0  nop
    ctx->pc = 0x28b7ecu;
    // NOP
    // 0x28b7f0: 0x4600bdc1  sub.s       $f23, $f23, $f0
    ctx->pc = 0x28b7f0u;
    ctx->f[23] = FPU_SUB_S(ctx->f[23], ctx->f[0]);
label_28b7f4:
    // 0x28b7f4: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x28b7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x28b7f8: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x28b7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x28b7fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28b7fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28b800: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x28b800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x28b804: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x28b804u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x28b808: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x28b808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x28b80c: 0x46170002  mul.s       $f0, $f0, $f23
    ctx->pc = 0x28b80cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[23]);
    // 0x28b810: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x28b810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x28b814: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x28b814u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28b818: 0xc040fd4  jal         func_103F50
    ctx->pc = 0x28B818u;
    SET_GPR_U32(ctx, 31, 0x28B820u);
    ctx->pc = 0x28B81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B818u;
    // 0x28b81c: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x28B818u, 0x28B820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B820u;
label_28b820:
    // 0x28b820: 0x7baa0080  lq          $t2, 0x80($sp)
    ctx->pc = 0x28b820u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x28b824: 0x3c07003e  lui         $a3, 0x3E
    ctx->pc = 0x28b824u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)62 << 16));
    // 0x28b828: 0x7ba90090  lq          $t1, 0x90($sp)
    ctx->pc = 0x28b828u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x28b82c: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x28b82cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x28b830: 0x7ba800a0  lq          $t0, 0xA0($sp)
    ctx->pc = 0x28b830u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x28b834: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x28b834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x28b838: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x28b838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x28b83c: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x28b83cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x28b840: 0x24a5aaa0  addiu       $a1, $a1, -0x5560
    ctx->pc = 0x28b840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945440));
    // 0x28b844: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x28b844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b848: 0x7ceaaaa0  sq          $t2, -0x5560($a3)
    ctx->pc = 0x28b848u;
    do { __m128i _value = (GPR_VEC(ctx, 10)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAA0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAA0u, _value); } while (0);
    // 0x28b84c: 0x7c69aab0  sq          $t1, -0x5550($v1)
    ctx->pc = 0x28b84cu;
    do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAB0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAB0u, _value); } while (0);
    // 0x28b850: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x28B850u;
    SET_GPR_U32(ctx, 31, 0x28B858u);
    ctx->pc = 0x28B854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B850u;
    // 0x28b854: 0x7c48aac0  sq          $t0, -0x5540($v0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 2), 4294945472), GPR_VEC(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x28B850u, 0x28B858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B858u;
label_28b858:
    // 0x28b858: 0x1000ff6d  b           . + 4 + (-0x93 << 2)
    ctx->pc = 0x28B858u;
    {
        const bool branch_taken_0x28b858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28b858) {
            ctx->pc = 0x28B610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28b610;
        }
    }
    ctx->pc = 0x28B860u;
label_28b860:
    // 0x28b860: 0xc7b90014  lwc1        $f25, 0x14($sp)
    ctx->pc = 0x28b860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x28b864: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28b864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28b868: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x28b868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x28b86c: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x28b86cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x28b870: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x28b870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x28b874: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x28b874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x28b878: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x28b878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x28b87c: 0x3e00008  jr          $ra
    ctx->pc = 0x28B87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28B880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B87Cu;
        // 0x28b880: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B87Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28B884u;
    // 0x28b884: 0x0  nop
    ctx->pc = 0x28b884u;
    // NOP
    // 0x28b888: 0x0  nop
    ctx->pc = 0x28b888u;
    // NOP
    // 0x28b88c: 0x0  nop
    ctx->pc = 0x28b88cu;
    // NOP
    ctx->pc = 0x28b890u;
}
