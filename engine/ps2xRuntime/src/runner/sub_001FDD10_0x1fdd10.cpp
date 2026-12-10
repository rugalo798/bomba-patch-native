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

// Function: sub_001FDD10
// Address: 0x1fdd10 - 0x1fdf80
void sub_001FDD10_0x1fdd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDD10_0x1fdd10");
#endif

    switch (ctx->pc) {
        case 0x1fde20u: goto label_1fde20;
        case 0x1fdea8u: goto label_1fdea8;
        default: break;
    }

    ctx->pc = 0x1fdd10u;

    // 0x1fdd10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fdd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1fdd14: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x1fdd14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x1fdd18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1fdd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1fdd1c: 0x24060354  addiu       $a2, $zero, 0x354
    ctx->pc = 0x1fdd1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x1fdd20: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1fdd20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1fdd24: 0x27a5002a  addiu       $a1, $sp, 0x2A
    ctx->pc = 0x1fdd24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 42));
    // 0x1fdd28: 0x9071fbd9  lbu         $s1, -0x427($v1)
    ctx->pc = 0x1fdd28u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)FAST_READ8(0xC7FBD9u));
    // 0x1fdd2c: 0x240acb66  addiu       $t2, $zero, -0x349A
    ctx->pc = 0x1fdd2cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294953830));
    // 0x1fdd30: 0x8f8f8190  lw          $t7, -0x7E70($gp)
    ctx->pc = 0x1fdd30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934928)));
    // 0x1fdd34: 0x2409349a  addiu       $t1, $zero, 0x349A
    ctx->pc = 0x1fdd34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 13466));
    // 0x1fdd38: 0x2408dde6  addiu       $t0, $zero, -0x221A
    ctx->pc = 0x1fdd38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294958566));
    // 0x1fdd3c: 0x2407221a  addiu       $a3, $zero, 0x221A
    ctx->pc = 0x1fdd3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8730));
    // 0x1fdd40: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1fdd40u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdd44: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x1fdd44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x1fdd48: 0x1180c0  sll         $s0, $s1, 3
    ctx->pc = 0x1fdd48u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x1fdd4c: 0x946cfc12  lhu         $t4, -0x3EE($v1)
    ctx->pc = 0x1fdd4cu;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294966290)));
    // 0x1fdd50: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x1fdd50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1fdd54: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x1fdd54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x1fdd58: 0x906efbda  lbu         $t6, -0x426($v1)
    ctx->pc = 0x1fdd58u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)FAST_READ8(0xC7FBDAu));
    // 0x1fdd5c: 0x1868818  mult        $s1, $t4, $a2
    ctx->pc = 0x1fdd5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x1fdd60: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x1fdd60u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1fdd64: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1fdd64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1fdd68: 0xe60c0  sll         $t4, $t6, 3
    ctx->pc = 0x1fdd68u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
    // 0x1fdd6c: 0x806d2a59  lb          $t5, 0x2A59($v1)
    ctx->pc = 0x1fdd6cu;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 10841)));
    // 0x1fdd70: 0x18e7021  addu        $t6, $t4, $t6
    ctx->pc = 0x1fdd70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1fdd74: 0xe8080  sll         $s0, $t6, 2
    ctx->pc = 0x1fdd74u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1fdd78: 0xd60c0  sll         $t4, $t5, 3
    ctx->pc = 0x1fdd78u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 13), 3));
    // 0x1fdd7c: 0x27a3002c  addiu       $v1, $sp, 0x2C
    ctx->pc = 0x1fdd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1fdd80: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x1fdd80u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x1fdd84: 0x22f6821  addu        $t5, $s1, $t7
    ctx->pc = 0x1fdd84u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x1fdd88: 0xcc080  sll         $t8, $t4, 2
    ctx->pc = 0x1fdd88u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x1fdd8c: 0x25af0008  addiu       $t7, $t5, 0x8
    ctx->pc = 0x1fdd8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
    // 0x1fdd90: 0x25ae0004  addiu       $t6, $t5, 0x4
    ctx->pc = 0x1fdd90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x1fdd94: 0x1e66021  addu        $t4, $t7, $a2
    ctx->pc = 0x1fdd94u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 6)));
    // 0x1fdd98: 0x1c66821  addu        $t5, $t6, $a2
    ctx->pc = 0x1fdd98u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x1fdd9c: 0x1f03021  addu        $a2, $t7, $s0
    ctx->pc = 0x1fdd9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1fdda0: 0x85910000  lh          $s1, 0x0($t4)
    ctx->pc = 0x1fdda0u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1fdda4: 0x84d90000  lh          $t9, 0x0($a2)
    ctx->pc = 0x1fdda4u;
    SET_GPR_S32(ctx, 25, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1fdda8: 0x85ad0000  lh          $t5, 0x0($t5)
    ctx->pc = 0x1fdda8u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1fddac: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x1fddacu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fddb0: 0x1d06021  addu        $t4, $t6, $s0
    ctx->pc = 0x1fddb0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x1fddb4: 0x44990000  mtc1        $t9, $f0
    ctx->pc = 0x1fddb4u;
    { uint32_t bits = GPR_U32(ctx, 25); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fddb8: 0x1f83021  addu        $a2, $t7, $t8
    ctx->pc = 0x1fddb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 24)));
    // 0x1fddbc: 0x84cf0000  lh          $t7, 0x0($a2)
    ctx->pc = 0x1fddbcu;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1fddc0: 0x46800920  cvt.s.w     $f4, $f1
    ctx->pc = 0x1fddc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1fddc4: 0x858c0000  lh          $t4, 0x0($t4)
    ctx->pc = 0x1fddc4u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1fddc8: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x1fddc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1fddcc: 0x1d83021  addu        $a2, $t6, $t8
    ctx->pc = 0x1fddccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 24)));
    // 0x1fddd0: 0x84c60000  lh          $a2, 0x0($a2)
    ctx->pc = 0x1fddd0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1fddd4: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x1fddd4u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fddd8: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x1fddd8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fdddc: 0x0  nop
    ctx->pc = 0x1fdddcu;
    // NOP
    // 0x1fdde0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fdde0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fdde4: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x1fdde4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fdde8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fdde8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fddec: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1fddecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1fddf0: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1fddf0u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fddf4: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1fddf4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fddf8: 0xa7ad0028  sh          $t5, 0x28($sp)
    ctx->pc = 0x1fddf8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 13));
    // 0x1fddfc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fddfcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fde00: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fde00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fde04: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fde04u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1fde08: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x1fde08u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1fde0c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fde0cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fde10: 0xa4a60000  sh          $a2, 0x0($a1)
    ctx->pc = 0x1fde10u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x1fde14: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x1fde14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1fde18: 0x0  nop
    ctx->pc = 0x1fde18u;
    // NOP
    // 0x1fde1c: 0xa4660000  sh          $a2, 0x0($v1)
    ctx->pc = 0x1fde1cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 6));
label_1fde20:
    // 0x1fde20: 0x316c00ff  andi        $t4, $t3, 0xFF
    ctx->pc = 0x1fde20u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x1fde24: 0xa343c  dsll32      $a2, $t2, 16
    ctx->pc = 0x1fde24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) << (32 + 16));
    // 0x1fde28: 0xc6040  sll         $t4, $t4, 1
    ctx->pc = 0x1fde28u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x1fde2c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1fde2cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1fde30: 0x19d6021  addu        $t4, $t4, $sp
    ctx->pc = 0x1fde30u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 29)));
    // 0x1fde34: 0x858c0028  lh          $t4, 0x28($t4)
    ctx->pc = 0x1fde34u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 40)));
    // 0x1fde38: 0xcc082a  slt         $at, $a2, $t4
    ctx->pc = 0x1fde38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1fde3c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FDE3Cu;
    {
        const bool branch_taken_0x1fde3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fde3c) {
            ctx->pc = 0x1FDE48u;
            goto label_1fde48;
        }
    }
    ctx->pc = 0x1FDE44u;
    // 0x1fde44: 0x180502d  daddu       $t2, $t4, $zero
    ctx->pc = 0x1fde44u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_1fde48:
    // 0x1fde48: 0x9343c  dsll32      $a2, $t1, 16
    ctx->pc = 0x1fde48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) << (32 + 16));
    // 0x1fde4c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1fde4cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1fde50: 0x186082a  slt         $at, $t4, $a2
    ctx->pc = 0x1fde50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1fde54: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FDE54u;
    {
        const bool branch_taken_0x1fde54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fde54) {
            ctx->pc = 0x1FDE68u;
            goto label_1fde68;
        }
    }
    ctx->pc = 0x1FDE5Cu;
    // 0x1fde5c: 0xc4c3c  dsll32      $t1, $t4, 16
    ctx->pc = 0x1fde5cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 12) << (32 + 16));
    // 0x1fde60: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x1fde60u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x1fde64: 0x0  nop
    ctx->pc = 0x1fde64u;
    // NOP
label_1fde68:
    // 0x1fde68: 0x25660001  addiu       $a2, $t3, 0x1
    ctx->pc = 0x1fde68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1fde6c: 0x30cb00ff  andi        $t3, $a2, 0xFF
    ctx->pc = 0x1fde6cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1fde70: 0x29660003  slti        $a2, $t3, 0x3
    ctx->pc = 0x1fde70u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1fde74: 0x14c0ffea  bnez        $a2, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1FDE74u;
    {
        const bool branch_taken_0x1fde74 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fde74) {
            ctx->pc = 0x1FDE20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fde20;
        }
    }
    ctx->pc = 0x1FDE7Cu;
    // 0x1fde7c: 0x46002024  .word       0x46002024                   # cvt.w.s     $f0, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fde7cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fde80: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1fde80u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fde84: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x1fde84u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1fde88: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fde88u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fde8c: 0xa7a60028  sh          $a2, 0x28($sp)
    ctx->pc = 0x1fde8cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 6));
    // 0x1fde90: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x1fde90u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1fde94: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fde94u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fde98: 0xa4a60000  sh          $a2, 0x0($a1)
    ctx->pc = 0x1fde98u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x1fde9c: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1fde9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1fdea0: 0x0  nop
    ctx->pc = 0x1fdea0u;
    // NOP
    // 0x1fdea4: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x1fdea4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
label_1fdea8:
    // 0x1fdea8: 0x316500ff  andi        $a1, $t3, 0xFF
    ctx->pc = 0x1fdea8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x1fdeac: 0x81c3c  dsll32      $v1, $t0, 16
    ctx->pc = 0x1fdeacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) << (32 + 16));
    // 0x1fdeb0: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x1fdeb0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1fdeb4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1fdeb4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1fdeb8: 0xbd2821  addu        $a1, $a1, $sp
    ctx->pc = 0x1fdeb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x1fdebc: 0x84a50028  lh          $a1, 0x28($a1)
    ctx->pc = 0x1fdebcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x1fdec0: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x1fdec0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1fdec4: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FDEC4u;
    {
        const bool branch_taken_0x1fdec4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdec4) {
            ctx->pc = 0x1FDED0u;
            goto label_1fded0;
        }
    }
    ctx->pc = 0x1FDECCu;
    // 0x1fdecc: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x1fdeccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1fded0:
    // 0x1fded0: 0x71c3c  dsll32      $v1, $a3, 16
    ctx->pc = 0x1fded0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 16));
    // 0x1fded4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1fded4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1fded8: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x1fded8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1fdedc: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FDEDCu;
    {
        const bool branch_taken_0x1fdedc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fdedc) {
            ctx->pc = 0x1FDEF0u;
            goto label_1fdef0;
        }
    }
    ctx->pc = 0x1FDEE4u;
    // 0x1fdee4: 0x53c3c  dsll32      $a3, $a1, 16
    ctx->pc = 0x1fdee4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1fdee8: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1fdee8u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1fdeec: 0x0  nop
    ctx->pc = 0x1fdeecu;
    // NOP
label_1fdef0:
    // 0x1fdef0: 0x25630001  addiu       $v1, $t3, 0x1
    ctx->pc = 0x1fdef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1fdef4: 0x306b00ff  andi        $t3, $v1, 0xFF
    ctx->pc = 0x1fdef4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1fdef8: 0x29630003  slti        $v1, $t3, 0x3
    ctx->pc = 0x1fdef8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1fdefc: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1FDEFCu;
    {
        const bool branch_taken_0x1fdefc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fdefc) {
            ctx->pc = 0x1FDEA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fdea8;
        }
    }
    ctx->pc = 0x1FDF04u;
    // 0x1fdf04: 0xa2c3c  dsll32      $a1, $t2, 16
    ctx->pc = 0x1fdf04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) << (32 + 16));
    // 0x1fdf08: 0x91c3c  dsll32      $v1, $t1, 16
    ctx->pc = 0x1fdf08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) << (32 + 16));
    // 0x1fdf0c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1fdf0cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1fdf10: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1fdf10u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1fdf14: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1fdf14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1fdf18: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FDF18u;
    {
        const bool branch_taken_0x1fdf18 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x1FDF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDF18u;
        // 0x1fdf1c: 0x51843  sra         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdf18) {
            ctx->pc = 0x1FDF28u;
            goto label_1fdf28;
        }
    }
    ctx->pc = 0x1FDF20u;
    // 0x1fdf20: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x1fdf20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1fdf24: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1fdf24u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1fdf28:
    // 0x1fdf28: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1fdf28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fdf2c: 0x82c3c  dsll32      $a1, $t0, 16
    ctx->pc = 0x1fdf2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) << (32 + 16));
    // 0x1fdf30: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1fdf30u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1fdf34: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fdf34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fdf38: 0x71c3c  dsll32      $v1, $a3, 16
    ctx->pc = 0x1fdf38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 16));
    // 0x1fdf3c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1fdf3cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1fdf40: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1fdf40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1fdf44: 0x51843  sra         $v1, $a1, 1
    ctx->pc = 0x1fdf44u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 1));
    // 0x1fdf48: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FDF48u;
    {
        const bool branch_taken_0x1fdf48 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x1FDF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDF48u;
        // 0x1fdf4c: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdf48) {
            ctx->pc = 0x1FDF58u;
            goto label_1fdf58;
        }
    }
    ctx->pc = 0x1FDF50u;
    // 0x1fdf50: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x1fdf50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1fdf54: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1fdf54u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_1fdf58:
    // 0x1fdf58: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1fdf58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fdf5c: 0x0  nop
    ctx->pc = 0x1fdf5cu;
    // NOP
    // 0x1fdf60: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fdf60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fdf64: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x1fdf64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1fdf68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1fdf68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fdf6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1fdf6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fdf70: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDF70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FDF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDF70u;
        // 0x1fdf74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDF70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDF78u;
    // 0x1fdf78: 0x0  nop
    ctx->pc = 0x1fdf78u;
    // NOP
    // 0x1fdf7c: 0x0  nop
    ctx->pc = 0x1fdf7cu;
    // NOP
    ctx->pc = 0x1fdf80u;
}
