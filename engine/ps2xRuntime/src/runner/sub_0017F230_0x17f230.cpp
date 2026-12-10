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

// Function: sub_0017F230
// Address: 0x17f230 - 0x17f520
void sub_0017F230_0x17f230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F230_0x17f230");
#endif

    switch (ctx->pc) {
        case 0x17f250u: goto label_17f250;
        case 0x17f280u: goto label_17f280;
        case 0x17f2b4u: goto label_17f2b4;
        case 0x17f340u: goto label_17f340;
        case 0x17f3ecu: goto label_17f3ec;
        case 0x17f408u: goto label_17f408;
        case 0x17f424u: goto label_17f424;
        case 0x17f440u: goto label_17f440;
        case 0x17f478u: goto label_17f478;
        case 0x17f480u: goto label_17f480;
        default: break;
    }

    ctx->pc = 0x17f230u;

    // 0x17f230: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x17f230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x17f234: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17f234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17f238: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x17f238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x17f23c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17f23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17f240: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17f240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17f244: 0x8444fa32  lh          $a0, -0x5CE($v0)
    ctx->pc = 0x17f244u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA32u));
    // 0x17f248: 0xc053d08  jal         func_14F420
    ctx->pc = 0x17F248u;
    SET_GPR_U32(ctx, 31, 0x17F250u);
    ctx->pc = 0x17F24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F248u;
    // 0x17f24c: 0x24050260  addiu       $a1, $zero, 0x260 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x17F248u, 0x17F250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F250u;
label_17f250:
    // 0x17f250: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17f250u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17f254: 0x104000ac  beqz        $v0, . + 4 + (0xAC << 2)
    ctx->pc = 0x17F254u;
    {
        const bool branch_taken_0x17f254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F254u;
        // 0x17f258: 0xac62fa40  sw          $v0, -0x5C0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294965824), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f254) {
            ctx->pc = 0x17F508u;
            goto label_17f508;
        }
    }
    ctx->pc = 0x17F25Cu;
    // 0x17f25c: 0xa040002a  sb          $zero, 0x2A($v0)
    ctx->pc = 0x17f25cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 42), (uint8_t)GPR_U32(ctx, 0));
    // 0x17f260: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17f260u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17f264: 0x8c63fa40  lw          $v1, -0x5C0($v1)
    ctx->pc = 0x17f264u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17f268: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x17f268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x17f26c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17f26cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17f270: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x17f270u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f274: 0xa064002b  sb          $a0, 0x2B($v1)
    ctx->pc = 0x17f274u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 43), (uint8_t)GPR_U32(ctx, 4));
    // 0x17f278: 0x8c42fa40  lw          $v0, -0x5C0($v0)
    ctx->pc = 0x17f278u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17f27c: 0x24500230  addiu       $s0, $v0, 0x230
    ctx->pc = 0x17f27cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 560));
label_17f280:
    // 0x17f280: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x17f280u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17f284: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x17f284u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x17f288: 0x3c024020  lui         $v0, 0x4020
    ctx->pc = 0x17f288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16416 << 16));
    // 0x17f28c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x17f28cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x17f290: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x17f290u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17f294: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17f294u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17f298: 0x0  nop
    ctx->pc = 0x17f298u;
    // NOP
    // 0x17f29c: 0x46016042  mul.s       $f1, $f12, $f1
    ctx->pc = 0x17f29cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x17f2a0: 0x460c0843  div.s       $f1, $f1, $f12
    ctx->pc = 0x17f2a0u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[12]); }
    // 0x17f2a4: 0x0  nop
    ctx->pc = 0x17f2a4u;
    // NOP
    // 0x17f2a8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x17f2a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x17f2ac: 0xc05345c  jal         func_14D170
    ctx->pc = 0x17F2ACu;
    SET_GPR_U32(ctx, 31, 0x17F2B4u);
    ctx->pc = 0x17F2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F2ACu;
    // 0x17f2b0: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x17F2ACu, 0x17F2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F2B4u;
label_17f2b4:
    // 0x17f2b4: 0x3c03bfc0  lui         $v1, 0xBFC0
    ctx->pc = 0x17f2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49088 << 16));
    // 0x17f2b8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17f2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17f2bc: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x17f2bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x17f2c0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17f2c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17f2c4: 0x0  nop
    ctx->pc = 0x17f2c4u;
    // NOP
    // 0x17f2c8: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x17f2c8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x17f2cc: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x17f2ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17f2d0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x17F2D0u;
    {
        const bool branch_taken_0x17f2d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17f2d0) {
            ctx->pc = 0x17F2F0u;
            goto label_17f2f0;
        }
    }
    ctx->pc = 0x17F2D8u;
    // 0x17f2d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x17f2d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17f2dc: 0x0  nop
    ctx->pc = 0x17f2dcu;
    // NOP
    // 0x17f2e0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x17f2e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17f2e4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x17F2E4u;
    {
        const bool branch_taken_0x17f2e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17f2e4) {
            ctx->pc = 0x17F2F0u;
            goto label_17f2f0;
        }
    }
    ctx->pc = 0x17F2ECu;
    // 0x17f2ec: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x17f2ecu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
label_17f2f0:
    // 0x17f2f0: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x17f2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x17f2f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17f2f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17f2f8: 0x0  nop
    ctx->pc = 0x17f2f8u;
    // NOP
    // 0x17f2fc: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x17f2fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17f300: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x17F300u;
    {
        const bool branch_taken_0x17f300 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17f300) {
            ctx->pc = 0x17F330u;
            goto label_17f330;
        }
    }
    ctx->pc = 0x17F308u;
    // 0x17f308: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x17f308u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17f30c: 0x0  nop
    ctx->pc = 0x17f30cu;
    // NOP
    // 0x17f310: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x17f310u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17f314: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x17F314u;
    {
        const bool branch_taken_0x17f314 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17f314) {
            ctx->pc = 0x17F330u;
            goto label_17f330;
        }
    }
    ctx->pc = 0x17F31Cu;
    // 0x17f31c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17f31cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17f320: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17f320u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17f324: 0x0  nop
    ctx->pc = 0x17f324u;
    // NOP
    // 0x17f328: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x17f328u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x17f32c: 0x0  nop
    ctx->pc = 0x17f32cu;
    // NOP
label_17f330:
    // 0x17f330: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x17f330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x17f334: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17f334u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17f338: 0xc05345c  jal         func_14D170
    ctx->pc = 0x17F338u;
    SET_GPR_U32(ctx, 31, 0x17F340u);
    ctx->pc = 0x17F33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F338u;
    // 0x17f33c: 0xe6020000  swc1        $f2, 0x0($s0) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x17F338u, 0x17F340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F340u;
label_17f340:
    // 0x17f340: 0x3c04bfc0  lui         $a0, 0xBFC0
    ctx->pc = 0x17f340u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49088 << 16));
    // 0x17f344: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x17f344u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x17f348: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x17f348u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x17f34c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x17f34cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17f350: 0x0  nop
    ctx->pc = 0x17f350u;
    // NOP
    // 0x17f354: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x17f354u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x17f358: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x17f358u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17f35c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x17F35Cu;
    {
        const bool branch_taken_0x17f35c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17f35c) {
            ctx->pc = 0x17F380u;
            goto label_17f380;
        }
    }
    ctx->pc = 0x17F364u;
    // 0x17f364: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x17f364u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17f368: 0x0  nop
    ctx->pc = 0x17f368u;
    // NOP
    // 0x17f36c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x17f36cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17f370: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x17F370u;
    {
        const bool branch_taken_0x17f370 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17f370) {
            ctx->pc = 0x17F380u;
            goto label_17f380;
        }
    }
    ctx->pc = 0x17F378u;
    // 0x17f378: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x17f378u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x17f37c: 0x0  nop
    ctx->pc = 0x17f37cu;
    // NOP
label_17f380:
    // 0x17f380: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x17f380u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x17f384: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x17f384u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17f388: 0x0  nop
    ctx->pc = 0x17f388u;
    // NOP
    // 0x17f38c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x17f38cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17f390: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x17F390u;
    {
        const bool branch_taken_0x17f390 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17f390) {
            ctx->pc = 0x17F3C0u;
            goto label_17f3c0;
        }
    }
    ctx->pc = 0x17F398u;
    // 0x17f398: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x17f398u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17f39c: 0x0  nop
    ctx->pc = 0x17f39cu;
    // NOP
    // 0x17f3a0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x17f3a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17f3a4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x17F3A4u;
    {
        const bool branch_taken_0x17f3a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17f3a4) {
            ctx->pc = 0x17F3C0u;
            goto label_17f3c0;
        }
    }
    ctx->pc = 0x17F3ACu;
    // 0x17f3ac: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x17f3acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x17f3b0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x17f3b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17f3b4: 0x0  nop
    ctx->pc = 0x17f3b4u;
    // NOP
    // 0x17f3b8: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x17f3b8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x17f3bc: 0x0  nop
    ctx->pc = 0x17f3bcu;
    // NOP
label_17f3c0:
    // 0x17f3c0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x17f3c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17f3c4: 0xe6020008  swc1        $f2, 0x8($s0)
    ctx->pc = 0x17f3c4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x17f3c8: 0x2a230004  slti        $v1, $s1, 0x4
    ctx->pc = 0x17f3c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x17f3cc: 0x1460ffac  bnez        $v1, . + 4 + (-0x54 << 2)
    ctx->pc = 0x17F3CCu;
    {
        const bool branch_taken_0x17f3cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x17F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F3CCu;
        // 0x17f3d0: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f3cc) {
            ctx->pc = 0x17F280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f280;
        }
    }
    ctx->pc = 0x17F3D4u;
    // 0x17f3d4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17f3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17f3d8: 0x8c63fa40  lw          $v1, -0x5C0($v1)
    ctx->pc = 0x17f3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17f3dc: 0x1060004a  beqz        $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x17F3DCu;
    {
        const bool branch_taken_0x17f3dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f3dc) {
            ctx->pc = 0x17F508u;
            goto label_17f508;
        }
    }
    ctx->pc = 0x17F3E4u;
    // 0x17f3e4: 0x2470002c  addiu       $s0, $v1, 0x2C
    ctx->pc = 0x17f3e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 44));
    // 0x17f3e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x17f3e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17f3ec:
    // 0x17f3ec: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17f3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17f3f0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x17f3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x17f3f4: 0x8c42fa40  lw          $v0, -0x5C0($v0)
    ctx->pc = 0x17f3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17f3f8: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x17f3f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17f3fc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x17f3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x17f400: 0xc05345c  jal         func_14D170
    ctx->pc = 0x17F400u;
    SET_GPR_U32(ctx, 31, 0x17F408u);
    ctx->pc = 0x17F404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F400u;
    // 0x17f404: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x17F400u, 0x17F408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F408u;
label_17f408:
    // 0x17f408: 0x3c034461  lui         $v1, 0x4461
    ctx->pc = 0x17f408u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17505 << 16));
    // 0x17f40c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17f40cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17f410: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x17f410u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17f414: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17f414u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17f418: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x17f418u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x17f41c: 0xc05345c  jal         func_14D170
    ctx->pc = 0x17F41Cu;
    SET_GPR_U32(ctx, 31, 0x17F424u);
    ctx->pc = 0x17F420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F41Cu;
    // 0x17f420: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x17F41Cu, 0x17F424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F424u;
label_17f424:
    // 0x17f424: 0x3c0344c8  lui         $v1, 0x44C8
    ctx->pc = 0x17f424u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17608 << 16));
    // 0x17f428: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17f428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17f42c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x17f42cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17f430: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17f430u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17f434: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x17f434u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x17f438: 0xc05345c  jal         func_14D170
    ctx->pc = 0x17F438u;
    SET_GPR_U32(ctx, 31, 0x17F440u);
    ctx->pc = 0x17F43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F438u;
    // 0x17f43c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x17F438u, 0x17F440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F440u;
label_17f440:
    // 0x17f440: 0x3c0244c8  lui         $v0, 0x44C8
    ctx->pc = 0x17f440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17608 << 16));
    // 0x17f444: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x17f444u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17f448: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x17f448u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17f44c: 0x0  nop
    ctx->pc = 0x17f44cu;
    // NOP
    // 0x17f450: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x17f450u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x17f454: 0x2a22002a  slti        $v0, $s1, 0x2A
    ctx->pc = 0x17f454u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)42) ? 1 : 0);
    // 0x17f458: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x17f458u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x17f45c: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x17F45Cu;
    {
        const bool branch_taken_0x17f45c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17F460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F45Cu;
        // 0x17f460: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f45c) {
            ctx->pc = 0x17F3ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f3ec;
        }
    }
    ctx->pc = 0x17F464u;
    // 0x17f464: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17f464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17f468: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x17f468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17f46c: 0x8c42fa40  lw          $v0, -0x5C0($v0)
    ctx->pc = 0x17f46cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17f470: 0xc067b10  jal         func_19EC40
    ctx->pc = 0x17F470u;
    SET_GPR_U32(ctx, 31, 0x17F478u);
    ctx->pc = 0x17F474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F470u;
    // 0x17f474: 0x24500224  addiu       $s0, $v0, 0x224 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 548));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC40u, 0x17F470u, 0x17F478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F478u;
label_17f478:
    // 0x17f478: 0xc067af4  jal         func_19EBD0
    ctx->pc = 0x17F478u;
    SET_GPR_U32(ctx, 31, 0x17F480u);
    ctx->pc = 0x17F47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F478u;
    // 0x17f47c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EBD0u, 0x17F478u, 0x17F480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F480u;
label_17f480:
    // 0x17f480: 0xc7a60044  lwc1        $f6, 0x44($sp)
    ctx->pc = 0x17f480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x17f484: 0x3c034509  lui         $v1, 0x4509
    ctx->pc = 0x17f484u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17673 << 16));
    // 0x17f488: 0xc7a70034  lwc1        $f7, 0x34($sp)
    ctx->pc = 0x17f488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x17f48c: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x17f48cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x17f490: 0xc7a30048  lwc1        $f3, 0x48($sp)
    ctx->pc = 0x17f490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x17f494: 0x3c044396  lui         $a0, 0x4396
    ctx->pc = 0x17f494u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17302 << 16));
    // 0x17f498: 0xc7a40038  lwc1        $f4, 0x38($sp)
    ctx->pc = 0x17f498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x17f49c: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x17f49cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x17f4a0: 0x44834000  mtc1        $v1, $f8
    ctx->pc = 0x17f4a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x17f4a4: 0x46062818  adda.s      $f5, $f6
    ctx->pc = 0x17f4a4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[6]));
    // 0x17f4a8: 0x4607419c  madd.s      $f6, $f8, $f7
    ctx->pc = 0x17f4a8u;
    ctx->f[6] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[7]));
    // 0x17f4ac: 0x3c034448  lui         $v1, 0x4448
    ctx->pc = 0x17f4acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17480 << 16));
    // 0x17f4b0: 0x46032818  adda.s      $f5, $f3
    ctx->pc = 0x17f4b0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[3]));
    // 0x17f4b4: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x17f4b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17f4b8: 0x460440dc  madd.s      $f3, $f8, $f4
    ctx->pc = 0x17f4b8u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[4]));
    // 0x17f4bc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x17f4bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x17f4c0: 0xc7a20030  lwc1        $f2, 0x30($sp)
    ctx->pc = 0x17f4c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17f4c4: 0x3c03c461  lui         $v1, 0xC461
    ctx->pc = 0x17f4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50273 << 16));
    // 0x17f4c8: 0x46002818  adda.s      $f5, $f0
    ctx->pc = 0x17f4c8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[0]));
    // 0x17f4cc: 0x4602401c  madd.s      $f0, $f8, $f2
    ctx->pc = 0x17f4ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[2]));
    // 0x17f4d0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x17f4d0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x17f4d4: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x17f4d4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x17f4d8: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x17f4d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x17f4dc: 0x46023081  sub.s       $f2, $f6, $f2
    ctx->pc = 0x17f4dcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[6], ctx->f[2]);
    // 0x17f4e0: 0x46011841  sub.s       $f1, $f3, $f1
    ctx->pc = 0x17f4e0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x17f4e4: 0xe6020004  swc1        $f2, 0x4($s0)
    ctx->pc = 0x17f4e4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x17f4e8: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x17f4e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x17f4ec: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x17f4ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17f4f0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x17f4f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17f4f4: 0x0  nop
    ctx->pc = 0x17f4f4u;
    // NOP
    // 0x17f4f8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x17f4f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17f4fc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x17F4FCu;
    {
        const bool branch_taken_0x17f4fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17f4fc) {
            ctx->pc = 0x17F508u;
            goto label_17f508;
        }
    }
    ctx->pc = 0x17F504u;
    // 0x17f504: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x17f504u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_17f508:
    // 0x17f508: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x17f508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17f50c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17f50cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f510: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17f510u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17f514: 0x3e00008  jr          $ra
    ctx->pc = 0x17F514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17F518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F514u;
        // 0x17f518: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F51Cu;
    // 0x17f51c: 0x0  nop
    ctx->pc = 0x17f51cu;
    // NOP
    ctx->pc = 0x17f520u;
}
