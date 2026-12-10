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

// Function: sub_001FD690
// Address: 0x1fd690 - 0x1fd8f0
void sub_001FD690_0x1fd690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD690_0x1fd690");
#endif

    switch (ctx->pc) {
        case 0x1fd7a8u: goto label_1fd7a8;
        case 0x1fd7e4u: goto label_1fd7e4;
        case 0x1fd7fcu: goto label_1fd7fc;
        case 0x1fd824u: goto label_1fd824;
        case 0x1fd8a4u: goto label_1fd8a4;
        case 0x1fd8d0u: goto label_1fd8d0;
        default: break;
    }

    ctx->pc = 0x1fd690u;

    // 0x1fd690: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x1fd690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x1fd694: 0x8f868190  lw          $a2, -0x7E70($gp)
    ctx->pc = 0x1fd694u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934928)));
    // 0x1fd698: 0x9448fc12  lhu         $t0, -0x3EE($v0)
    ctx->pc = 0x1fd698u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)FAST_READ16(0xC7FC12u));
    // 0x1fd69c: 0x24070354  addiu       $a3, $zero, 0x354
    ctx->pc = 0x1fd69cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x1fd6a0: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x1fd6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x1fd6a4: 0x9045fbd9  lbu         $a1, -0x427($v0)
    ctx->pc = 0x1fd6a4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0xC7FBD9u));
    // 0x1fd6a8: 0x1073818  mult        $a3, $t0, $a3
    ctx->pc = 0x1fd6a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x1fd6ac: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x1fd6acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1fd6b0: 0x24c70004  addiu       $a3, $a2, 0x4
    ctx->pc = 0x1fd6b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1fd6b4: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x1fd6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x1fd6b8: 0x9044fbda  lbu         $a0, -0x426($v0)
    ctx->pc = 0x1fd6b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC7FBDAu));
    // 0x1fd6bc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1fd6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1fd6c0: 0x80432a59  lb          $v1, 0x2A59($v0)
    ctx->pc = 0x1fd6c0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x512A59u));
    // 0x1fd6c4: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x1fd6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1fd6c8: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x1fd6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1fd6cc: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1fd6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1fd6d0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1fd6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1fd6d4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1fd6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1fd6d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1fd6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1fd6dc: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x1fd6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1fd6e0: 0xe53021  addu        $a2, $a3, $a1
    ctx->pc = 0x1fd6e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x1fd6e4: 0x84c60000  lh          $a2, 0x0($a2)
    ctx->pc = 0x1fd6e4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1fd6e8: 0xe22821  addu        $a1, $a3, $v0
    ctx->pc = 0x1fd6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x1fd6ec: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1fd6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1fd6f0: 0x84a50000  lh          $a1, 0x0($a1)
    ctx->pc = 0x1fd6f0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1fd6f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1fd6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1fd6f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1fd6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1fd6fc: 0x84830008  lh          $v1, 0x8($a0)
    ctx->pc = 0x1fd6fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1fd700: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x1fd700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x1fd704: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1fd704u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1fd708: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1fd708u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fd70c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1fd70cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fd710: 0x0  nop
    ctx->pc = 0x1fd710u;
    // NOP
    // 0x1fd714: 0x46800920  cvt.s.w     $f4, $f1
    ctx->pc = 0x1fd714u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1fd718: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x1fd718u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fd71c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1fd71cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fd720: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fd720u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fd724: 0x0  nop
    ctx->pc = 0x1fd724u;
    // NOP
    // 0x1fd728: 0x468008e0  cvt.s.w     $f3, $f1
    ctx->pc = 0x1fd728u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1fd72c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1fd72cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fd730: 0x46002024  .word       0x46002024                   # cvt.w.s     $f0, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fd730u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fd734: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1fd734u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1fd738: 0x0  nop
    ctx->pc = 0x1fd738u;
    // NOP
    // 0x1fd73c: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FD73Cu;
    {
        const bool branch_taken_0x1fd73c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1fd73c) {
            ctx->pc = 0x1FD740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD73Cu;
            // 0x1fd740: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD744u;
            goto label_1fd744;
        }
    }
    ctx->pc = 0x1FD744u;
label_1fd744:
    // 0x1fd744: 0x28410fa0  slti        $at, $v0, 0xFA0
    ctx->pc = 0x1fd744u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4000) ? 1 : 0);
    // 0x1fd748: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1FD748u;
    {
        const bool branch_taken_0x1fd748 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd748) {
            ctx->pc = 0x1FD7A8u;
            goto label_1fd7a8;
        }
    }
    ctx->pc = 0x1FD750u;
    // 0x1fd750: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fd750u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fd754: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1fd754u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1fd758: 0x0  nop
    ctx->pc = 0x1fd758u;
    // NOP
    // 0x1fd75c: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FD75Cu;
    {
        const bool branch_taken_0x1fd75c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1fd75c) {
            ctx->pc = 0x1FD760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD75Cu;
            // 0x1fd760: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD764u;
            goto label_1fd764;
        }
    }
    ctx->pc = 0x1FD764u;
label_1fd764:
    // 0x1fd764: 0x28410fa0  slti        $at, $v0, 0xFA0
    ctx->pc = 0x1fd764u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4000) ? 1 : 0);
    // 0x1fd768: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1FD768u;
    {
        const bool branch_taken_0x1fd768 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd768) {
            ctx->pc = 0x1FD7A8u;
            goto label_1fd7a8;
        }
    }
    ctx->pc = 0x1FD770u;
    // 0x1fd770: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fd770u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fd774: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1fd774u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1fd778: 0x0  nop
    ctx->pc = 0x1fd778u;
    // NOP
    // 0x1fd77c: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FD77Cu;
    {
        const bool branch_taken_0x1fd77c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1fd77c) {
            ctx->pc = 0x1FD780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD77Cu;
            // 0x1fd780: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD784u;
            goto label_1fd784;
        }
    }
    ctx->pc = 0x1FD784u;
label_1fd784:
    // 0x1fd784: 0x28410fa0  slti        $at, $v0, 0xFA0
    ctx->pc = 0x1fd784u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4000) ? 1 : 0);
    // 0x1fd788: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FD788u;
    {
        const bool branch_taken_0x1fd788 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd788) {
            ctx->pc = 0x1FD7A8u;
            goto label_1fd7a8;
        }
    }
    ctx->pc = 0x1FD790u;
    // 0x1fd790: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fd790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd794: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1fd794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1fd798: 0xa0432a50  sb          $v1, 0x2A50($v0)
    ctx->pc = 0x1fd798u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x512A50u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x512A50u, _value); } while (0);
    // 0x1fd79c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1fd79cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1fd7a0: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x1FD7A0u;
    {
        const bool branch_taken_0x1fd7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD7A0u;
        // 0x1fd7a4: 0x90422a50  lbu         $v0, 0x2A50($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10832)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd7a0) {
            ctx->pc = 0x1FD8E0u;
            goto label_1fd8e0;
        }
    }
    ctx->pc = 0x1FD7A8u;
label_1fd7a8:
    // 0x1fd7a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fd7a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fd7ac: 0x0  nop
    ctx->pc = 0x1fd7acu;
    // NOP
    // 0x1fd7b0: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x1fd7b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fd7b4: 0x45010011  bc1t        . + 4 + (0x11 << 2)
    ctx->pc = 0x1FD7B4u;
    {
        const bool branch_taken_0x1fd7b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fd7b4) {
            ctx->pc = 0x1FD7FCu;
            goto label_1fd7fc;
        }
    }
    ctx->pc = 0x1FD7BCu;
    // 0x1fd7bc: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x1fd7bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fd7c0: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x1FD7C0u;
    {
        const bool branch_taken_0x1fd7c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fd7c0) {
            ctx->pc = 0x1FD7C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD7C0u;
            // 0x1fd7c4: 0x46022001  sub.s       $f0, $f4, $f2 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD7E4u;
            goto label_1fd7e4;
        }
    }
    ctx->pc = 0x1FD7C8u;
    // 0x1fd7c8: 0x46012001  sub.s       $f0, $f4, $f1
    ctx->pc = 0x1fd7c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x1fd7cc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fd7ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fd7d0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1fd7d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1fd7d4: 0x0  nop
    ctx->pc = 0x1fd7d4u;
    // NOP
    // 0x1fd7d8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1fd7d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1fd7dc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1FD7DCu;
    {
        const bool branch_taken_0x1fd7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD7DCu;
        // 0x1fd7e0: 0x2143f  dsra32      $v0, $v0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd7dc) {
            ctx->pc = 0x1FD838u;
            goto label_1fd838;
        }
    }
    ctx->pc = 0x1FD7E4u;
label_1fd7e4:
    // 0x1fd7e4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fd7e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fd7e8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1fd7e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1fd7ec: 0x0  nop
    ctx->pc = 0x1fd7ecu;
    // NOP
    // 0x1fd7f0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1fd7f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1fd7f4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1FD7F4u;
    {
        const bool branch_taken_0x1fd7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD7F4u;
        // 0x1fd7f8: 0x2143f  dsra32      $v0, $v0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd7f4) {
            ctx->pc = 0x1FD838u;
            goto label_1fd838;
        }
    }
    ctx->pc = 0x1FD7FCu;
label_1fd7fc:
    // 0x1fd7fc: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x1fd7fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fd800: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x1FD800u;
    {
        const bool branch_taken_0x1fd800 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fd800) {
            ctx->pc = 0x1FD804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD800u;
            // 0x1fd804: 0x46022001  sub.s       $f0, $f4, $f2 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD824u;
            goto label_1fd824;
        }
    }
    ctx->pc = 0x1FD808u;
    // 0x1fd808: 0x46012001  sub.s       $f0, $f4, $f1
    ctx->pc = 0x1fd808u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x1fd80c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fd80cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fd810: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1fd810u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1fd814: 0x0  nop
    ctx->pc = 0x1fd814u;
    // NOP
    // 0x1fd818: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1fd818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1fd81c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FD81Cu;
    {
        const bool branch_taken_0x1fd81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD81Cu;
        // 0x1fd820: 0x2143f  dsra32      $v0, $v0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd81c) {
            ctx->pc = 0x1FD838u;
            goto label_1fd838;
        }
    }
    ctx->pc = 0x1FD824u;
label_1fd824:
    // 0x1fd824: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fd824u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fd828: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1fd828u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1fd82c: 0x0  nop
    ctx->pc = 0x1fd82cu;
    // NOP
    // 0x1fd830: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1fd830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1fd834: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1fd834u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_1fd838:
    // 0x1fd838: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1fd838u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1fd83c: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x1fd83cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x1fd840: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1fd840u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1fd844: 0x34446400  ori         $a0, $v0, 0x6400
    ctx->pc = 0x1fd844u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1fd848: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1fd848u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fd84c: 0x3c02c688  lui         $v0, 0xC688
    ctx->pc = 0x1fd84cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50824 << 16));
    // 0x1fd850: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x1fd850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1fd854: 0x46011841  sub.s       $f1, $f3, $f1
    ctx->pc = 0x1fd854u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x1fd858: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fd858u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fd85c: 0x0  nop
    ctx->pc = 0x1fd85cu;
    // NOP
    // 0x1fd860: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1fd860u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fd864: 0x3c02458c  lui         $v0, 0x458C
    ctx->pc = 0x1fd864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17804 << 16));
    // 0x1fd868: 0x3442a000  ori         $v0, $v0, 0xA000
    ctx->pc = 0x1fd868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x1fd86c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fd86cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fd870: 0x0  nop
    ctx->pc = 0x1fd870u;
    // NOP
    // 0x1fd874: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1fd874u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1fd878: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fd878u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fd87c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1fd87cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1fd880: 0x0  nop
    ctx->pc = 0x1fd880u;
    // NOP
    // 0x1fd884: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1fd884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1fd888: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1fd888u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1fd88c: 0x24420bb8  addiu       $v0, $v0, 0xBB8
    ctx->pc = 0x1fd88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3000));
    // 0x1fd890: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1fd890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1fd894: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD894u;
    {
        const bool branch_taken_0x1fd894 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1FD898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD894u;
        // 0x1fd898: 0x2143f  dsra32      $v0, $v0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd894) {
            ctx->pc = 0x1FD8A4u;
            goto label_1fd8a4;
        }
    }
    ctx->pc = 0x1FD89Cu;
    // 0x1fd89c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD89Cu;
    {
        const bool branch_taken_0x1fd89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD89Cu;
        // 0x1fd8a0: 0x2143c  dsll32      $v0, $v0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd89c) {
            ctx->pc = 0x1FD8ACu;
            goto label_1fd8ac;
        }
    }
    ctx->pc = 0x1FD8A4u;
label_1fd8a4:
    // 0x1fd8a4: 0x31823  negu        $v1, $v1
    ctx->pc = 0x1fd8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1fd8a8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1fd8a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_1fd8ac:
    // 0x1fd8ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1fd8acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1fd8b0: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1fd8b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1fd8b4: 0x50200006  beql        $at, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FD8B4u;
    {
        const bool branch_taken_0x1fd8b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd8b4) {
            ctx->pc = 0x1FD8B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD8B4u;
            // 0x1fd8b8: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD8D0u;
            goto label_1fd8d0;
        }
    }
    ctx->pc = 0x1FD8BCu;
    // 0x1fd8bc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1fd8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1fd8c0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1fd8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1fd8c4: 0xa0602a50  sb          $zero, 0x2A50($v1)
    ctx->pc = 0x1fd8c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x512A50u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x512A50u, _value); } while (0);
    // 0x1fd8c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1FD8C8u;
    {
        const bool branch_taken_0x1fd8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD8C8u;
        // 0x1fd8cc: 0x90422a50  lbu         $v0, 0x2A50($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10832)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd8c8) {
            ctx->pc = 0x1FD8E0u;
            goto label_1fd8e0;
        }
    }
    ctx->pc = 0x1FD8D0u;
label_1fd8d0:
    // 0x1fd8d0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1fd8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1fd8d4: 0xa0432a50  sb          $v1, 0x2A50($v0)
    ctx->pc = 0x1fd8d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x512A50u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x512A50u, _value); } while (0);
    // 0x1fd8d8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1fd8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1fd8dc: 0x90422a50  lbu         $v0, 0x2A50($v0)
    ctx->pc = 0x1fd8dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x512A50u));
label_1fd8e0:
    // 0x1fd8e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD8E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD8E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD8E8u;
    // 0x1fd8e8: 0x0  nop
    ctx->pc = 0x1fd8e8u;
    // NOP
    // 0x1fd8ec: 0x0  nop
    ctx->pc = 0x1fd8ecu;
    // NOP
    ctx->pc = 0x1fd8f0u;
}
