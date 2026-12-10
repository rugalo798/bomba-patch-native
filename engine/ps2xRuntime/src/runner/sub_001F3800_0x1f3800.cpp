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

// Function: sub_001F3800
// Address: 0x1f3800 - 0x1f3a60
void sub_001F3800_0x1f3800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F3800_0x1f3800");
#endif

    switch (ctx->pc) {
        case 0x1f3834u: goto label_1f3834;
        case 0x1f3864u: goto label_1f3864;
        case 0x1f38d4u: goto label_1f38d4;
        case 0x1f390cu: goto label_1f390c;
        case 0x1f3930u: goto label_1f3930;
        case 0x1f3968u: goto label_1f3968;
        case 0x1f3970u: goto label_1f3970;
        case 0x1f39a0u: goto label_1f39a0;
        case 0x1f39c0u: goto label_1f39c0;
        case 0x1f39dcu: goto label_1f39dc;
        case 0x1f3a00u: goto label_1f3a00;
        case 0x1f3a30u: goto label_1f3a30;
        case 0x1f3a38u: goto label_1f3a38;
        case 0x1f3a40u: goto label_1f3a40;
        case 0x1f3a48u: goto label_1f3a48;
        default: break;
    }

    ctx->pc = 0x1f3800u;

    // 0x1f3800: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1f3800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1f3804: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1f3804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1f3808: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1f3808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1f380c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1f380cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1f3810: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1f3810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1f3814: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1f3814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1f3818: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1f3818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1f381c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f381cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f3820: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f3820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f3824: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f3824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f3828: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f3828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f382c: 0xc068250  jal         func_1A0940
    ctx->pc = 0x1F382Cu;
    SET_GPR_U32(ctx, 31, 0x1F3834u);
    ctx->pc = 0x1F3830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F382Cu;
    // 0x1f3830: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0940u, 0x1F382Cu, 0x1F3834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3834u;
label_1f3834:
    // 0x1f3834: 0x27b400d4  addiu       $s4, $sp, 0xD4
    ctx->pc = 0x1f3834u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1f3838: 0x27b200d8  addiu       $s2, $sp, 0xD8
    ctx->pc = 0x1f3838u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1f383c: 0xc7a200d0  lwc1        $f2, 0xD0($sp)
    ctx->pc = 0x1f383cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f3840: 0x27b300a4  addiu       $s3, $sp, 0xA4
    ctx->pc = 0x1f3840u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1f3844: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x1f3844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f3848: 0x27b100a8  addiu       $s1, $sp, 0xA8
    ctx->pc = 0x1f3848u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1f384c: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1f384cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f3850: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1f3850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1f3854: 0xe7a200a0  swc1        $f2, 0xA0($sp)
    ctx->pc = 0x1f3854u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1f3858: 0xe6610000  swc1        $f1, 0x0($s3)
    ctx->pc = 0x1f3858u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x1f385c: 0xc06821c  jal         func_1A0870
    ctx->pc = 0x1F385Cu;
    SET_GPR_U32(ctx, 31, 0x1F3864u);
    ctx->pc = 0x1F3860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F385Cu;
    // 0x1f3860: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0870u, 0x1F385Cu, 0x1F3864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3864u;
label_1f3864:
    // 0x1f3864: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f3864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f3868: 0x27b500c4  addiu       $s5, $sp, 0xC4
    ctx->pc = 0x1f3868u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1f386c: 0x90462143  lbu         $a2, 0x2143($v0)
    ctx->pc = 0x1f386cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x572143u));
    // 0x1f3870: 0x27b700c8  addiu       $s7, $sp, 0xC8
    ctx->pc = 0x1f3870u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1f3874: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x1f3874u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x1f3878: 0x27b000b0  addiu       $s0, $sp, 0xB0
    ctx->pc = 0x1f3878u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1f387c: 0xc7a200c0  lwc1        $f2, 0xC0($sp)
    ctx->pc = 0x1f387cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f3880: 0x27b600b4  addiu       $s6, $sp, 0xB4
    ctx->pc = 0x1f3880u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1f3884: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x1f3884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f3888: 0x27be00b8  addiu       $fp, $sp, 0xB8
    ctx->pc = 0x1f3888u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1f388c: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x1f388cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f3890: 0x2484b120  addiu       $a0, $a0, -0x4EE0
    ctx->pc = 0x1f3890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947104));
    // 0x1f3894: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f3894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f3898: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x1f3898u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1f389c: 0x90431857  lbu         $v1, 0x1857($v0)
    ctx->pc = 0x1f389cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6231)));
    // 0x1f38a0: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1f38a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1f38a4: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x1f38a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1f38a8: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x1f38a8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1f38ac: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1f38acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1f38b0: 0xe6c10000  swc1        $f1, 0x0($s6)
    ctx->pc = 0x1f38b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x1f38b4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1f38b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f38b8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F38B8u;
    {
        const bool branch_taken_0x1f38b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F38BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F38B8u;
        // 0x1f38bc: 0xe7c00000  swc1        $f0, 0x0($fp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f38b8) {
            ctx->pc = 0x1F38D4u;
            goto label_1f38d4;
        }
    }
    ctx->pc = 0x1F38C0u;
    // 0x1f38c0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f38c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f38c4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1f38c4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1f38c8: 0x0  nop
    ctx->pc = 0x1f38c8u;
    // NOP
    // 0x1f38cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F38CCu;
    {
        const bool branch_taken_0x1f38cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F38D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F38CCu;
        // 0x1f38d0: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f38cc) {
            ctx->pc = 0x1F38D8u;
            goto label_1f38d8;
        }
    }
    ctx->pc = 0x1F38D4u;
label_1f38d4:
    // 0x1f38d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f38d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f38d8:
    // 0x1f38d8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f38d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f38dc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f38dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f38e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f38e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f38e4: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x1f38e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x1f38e8: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1f38e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1f38ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f38ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f38f0: 0x90420013  lbu         $v0, 0x13($v0)
    ctx->pc = 0x1f38f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
    // 0x1f38f4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F38F4u;
    {
        const bool branch_taken_0x1f38f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f38f4) {
            ctx->pc = 0x1F38F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F38F4u;
            // 0x1f38f8: 0x84a30000  lh          $v1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F390Cu;
            goto label_1f390c;
        }
    }
    ctx->pc = 0x1F38FCu;
    // 0x1f38fc: 0x84a30000  lh          $v1, 0x0($a1)
    ctx->pc = 0x1f38fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f3900: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f3900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f3904: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F3904u;
    {
        const bool branch_taken_0x1f3904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3904u;
        // 0x1f3908: 0xa443214c  sh          $v1, 0x214C($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 8524), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3904) {
            ctx->pc = 0x1F3918u;
            goto label_1f3918;
        }
    }
    ctx->pc = 0x1F390Cu;
label_1f390c:
    // 0x1f390c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f390cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f3910: 0x31823  negu        $v1, $v1
    ctx->pc = 0x1f3910u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1f3914: 0xa443214c  sh          $v1, 0x214C($v0)
    ctx->pc = 0x1f3914u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8524), (uint16_t)GPR_U32(ctx, 3));
label_1f3918:
    // 0x1f3918: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f3918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f391c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f391cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f3920: 0xac40213c  sw          $zero, 0x213C($v0)
    ctx->pc = 0x1f3920u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57213Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x57213Cu, _value); } while (0);
    // 0x1f3924: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1f3924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1f3928: 0xc07d230  jal         func_1F48C0
    ctx->pc = 0x1F3928u;
    SET_GPR_U32(ctx, 31, 0x1F3930u);
    ctx->pc = 0x1F392Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3928u;
    // 0x1f392c: 0xaf839ca4  sw          $v1, -0x635C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941860), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F48C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F48C0u, 0x1F3928u, 0x1F3930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3930u;
label_1f3930:
    // 0x1f3930: 0xc6640000  lwc1        $f4, 0x0($s3)
    ctx->pc = 0x1f3930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f3934: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1f3934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1f3938: 0xc7a500a0  lwc1        $f5, 0xA0($sp)
    ctx->pc = 0x1f3938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1f393c: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x1f393cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f3940: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x1f3940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f3944: 0xc6c10000  lwc1        $f1, 0x0($s6)
    ctx->pc = 0x1f3944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f3948: 0xc7c00000  lwc1        $f0, 0x0($fp)
    ctx->pc = 0x1f3948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f394c: 0xe6840000  swc1        $f4, 0x0($s4)
    ctx->pc = 0x1f394cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x1f3950: 0xe7a500d0  swc1        $f5, 0xD0($sp)
    ctx->pc = 0x1f3950u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1f3954: 0xe6430000  swc1        $f3, 0x0($s2)
    ctx->pc = 0x1f3954u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1f3958: 0xe7a200c0  swc1        $f2, 0xC0($sp)
    ctx->pc = 0x1f3958u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x1f395c: 0xe6a10000  swc1        $f1, 0x0($s5)
    ctx->pc = 0x1f395cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x1f3960: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x1F3960u;
    SET_GPR_U32(ctx, 31, 0x1F3968u);
    ctx->pc = 0x1F3964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3960u;
    // 0x1f3964: 0xe6e00000  swc1        $f0, 0x0($s7) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x1F3960u, 0x1F3968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3968u;
label_1f3968:
    // 0x1f3968: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x1F3968u;
    SET_GPR_U32(ctx, 31, 0x1F3970u);
    ctx->pc = 0x1F396Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3968u;
    // 0x1f396c: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x1F3968u, 0x1F3970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3970u;
label_1f3970:
    // 0x1f3970: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1f3970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f3974: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1f3974u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f3978: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1f3978u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f397c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1f397cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f3980: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1f3980u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f3984: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f3984u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f3988: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f3988u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f398c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f398cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f3990: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f3990u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f3994: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f3994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f3998: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F399Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3998u;
        // 0x1f399c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F39A0u;
label_1f39a0:
    // 0x1f39a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f39a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f39a4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f39a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f39a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f39a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f39ac: 0x90631911  lbu         $v1, 0x1911($v1)
    ctx->pc = 0x1f39acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571911u));
    // 0x1f39b0: 0x14600025  bnez        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1F39B0u;
    {
        const bool branch_taken_0x1f39b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f39b0) {
            ctx->pc = 0x1F3A48u;
            goto label_1f3a48;
        }
    }
    ctx->pc = 0x1F39B8u;
    // 0x1f39b8: 0xc0a3ae0  jal         func_28EB80
    ctx->pc = 0x1F39B8u;
    SET_GPR_U32(ctx, 31, 0x1F39C0u);
    ctx->pc = 0x28EB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EB80u, 0x1F39B8u, 0x1F39C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F39C0u;
label_1f39c0:
    // 0x1f39c0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1f39c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f39c4: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F39C4u;
    {
        const bool branch_taken_0x1f39c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f39c4) {
            ctx->pc = 0x1F39DCu;
            goto label_1f39dc;
        }
    }
    ctx->pc = 0x1F39CCu;
    // 0x1f39cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F39CCu;
    {
        const bool branch_taken_0x1f39cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f39cc) {
            ctx->pc = 0x1F39DCu;
            goto label_1f39dc;
        }
    }
    ctx->pc = 0x1F39D4u;
    // 0x1f39d4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1F39D4u;
    {
        const bool branch_taken_0x1f39d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F39D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F39D4u;
        // 0x1f39d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f39d4) {
            ctx->pc = 0x1F3A4Cu;
            goto label_1f3a4c;
        }
    }
    ctx->pc = 0x1F39DCu;
label_1f39dc:
    // 0x1f39dc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f39dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f39e0: 0x90431924  lbu         $v1, 0x1924($v0)
    ctx->pc = 0x1f39e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571924u));
    // 0x1f39e4: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1F39E4u;
    {
        const bool branch_taken_0x1f39e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f39e4) {
            ctx->pc = 0x1F3A40u;
            goto label_1f3a40;
        }
    }
    ctx->pc = 0x1F39ECu;
    // 0x1f39ec: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1f39ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f39f0: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F39F0u;
    {
        const bool branch_taken_0x1f39f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f39f0) {
            ctx->pc = 0x1F3A40u;
            goto label_1f3a40;
        }
    }
    ctx->pc = 0x1F39F8u;
    // 0x1f39f8: 0xc099ef8  jal         func_267BE0
    ctx->pc = 0x1F39F8u;
    SET_GPR_U32(ctx, 31, 0x1F3A00u);
    ctx->pc = 0x267BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267BE0u, 0x1F39F8u, 0x1F3A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3A00u;
label_1f3a00:
    // 0x1f3a00: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1f3a00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f3a04: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1f3a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1f3a08: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F3A08u;
    {
        const bool branch_taken_0x1f3a08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f3a08) {
            ctx->pc = 0x1F3A30u;
            goto label_1f3a30;
        }
    }
    ctx->pc = 0x1F3A10u;
    // 0x1f3a10: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1f3a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f3a14: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F3A14u;
    {
        const bool branch_taken_0x1f3a14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f3a14) {
            ctx->pc = 0x1F3A30u;
            goto label_1f3a30;
        }
    }
    ctx->pc = 0x1F3A1Cu;
    // 0x1f3a1c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f3a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f3a20: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F3A20u;
    {
        const bool branch_taken_0x1f3a20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f3a20) {
            ctx->pc = 0x1F3A30u;
            goto label_1f3a30;
        }
    }
    ctx->pc = 0x1F3A28u;
    // 0x1f3a28: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F3A28u;
    {
        const bool branch_taken_0x1f3a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f3a28) {
            ctx->pc = 0x1F3A48u;
            goto label_1f3a48;
        }
    }
    ctx->pc = 0x1F3A30u;
label_1f3a30:
    // 0x1f3a30: 0xc07f2ac  jal         func_1FCAB0
    ctx->pc = 0x1F3A30u;
    SET_GPR_U32(ctx, 31, 0x1F3A38u);
    ctx->pc = 0x1FCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCAB0u, 0x1F3A30u, 0x1F3A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3A38u;
label_1f3a38:
    // 0x1f3a38: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F3A38u;
    {
        const bool branch_taken_0x1f3a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f3a38) {
            ctx->pc = 0x1F3A48u;
            goto label_1f3a48;
        }
    }
    ctx->pc = 0x1F3A40u;
label_1f3a40:
    // 0x1f3a40: 0xc07f2ac  jal         func_1FCAB0
    ctx->pc = 0x1F3A40u;
    SET_GPR_U32(ctx, 31, 0x1F3A48u);
    ctx->pc = 0x1FCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCAB0u, 0x1F3A40u, 0x1F3A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3A48u;
label_1f3a48:
    // 0x1f3a48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f3a48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1f3a4c:
    // 0x1f3a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F3A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3A4Cu;
        // 0x1f3a50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F3A54u;
    // 0x1f3a54: 0x0  nop
    ctx->pc = 0x1f3a54u;
    // NOP
    // 0x1f3a58: 0x0  nop
    ctx->pc = 0x1f3a58u;
    // NOP
    // 0x1f3a5c: 0x0  nop
    ctx->pc = 0x1f3a5cu;
    // NOP
    ctx->pc = 0x1f3a60u;
}
