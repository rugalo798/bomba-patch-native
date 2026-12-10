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

// Function: sub_002556E0
// Address: 0x2556e0 - 0x2558b0
void sub_002556E0_0x2556e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002556E0_0x2556e0");
#endif

    switch (ctx->pc) {
        case 0x255800u: goto label_255800;
        case 0x255858u: goto label_255858;
        default: break;
    }

    ctx->pc = 0x2556e0u;

    // 0x2556e0: 0x10800045  beqz        $a0, . + 4 + (0x45 << 2)
    ctx->pc = 0x2556E0u;
    {
        const bool branch_taken_0x2556e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2556E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2556E0u;
        // 0x2556e4: 0x27bdfff0  addiu       $sp, $sp, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2556e0) {
            ctx->pc = 0x2557F8u;
            goto label_2557f8;
        }
    }
    ctx->pc = 0x2556E8u;
    // 0x2556e8: 0x10a00043  beqz        $a1, . + 4 + (0x43 << 2)
    ctx->pc = 0x2556E8u;
    {
        const bool branch_taken_0x2556e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2556e8) {
            ctx->pc = 0x2557F8u;
            goto label_2557f8;
        }
    }
    ctx->pc = 0x2556F0u;
    // 0x2556f0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2556f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2556f4: 0x3c08003c  lui         $t0, 0x3C
    ctx->pc = 0x2556f4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)60 << 16));
    // 0x2556f8: 0x8c6acce0  lw          $t2, -0x3320($v1)
    ctx->pc = 0x2556f8u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x56CCE0u));
    // 0x2556fc: 0x25089f50  addiu       $t0, $t0, -0x60B0
    ctx->pc = 0x2556fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294942544));
    // 0x255700: 0x848b0000  lh          $t3, 0x0($a0)
    ctx->pc = 0x255700u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x255704: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x255704u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x255708: 0x84890002  lh          $t1, 0x2($a0)
    ctx->pc = 0x255708u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x25570c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25570cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255710: 0xc462ccf4  lwc1        $f2, -0x330C($v1)
    ctx->pc = 0x255710u;
    { uint32_t bits = FAST_READ32(0x56CCF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x255714: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x255714u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x255718: 0x8484cce6  lh          $a0, -0x331A($a0)
    ctx->pc = 0x255718u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x56CCE6u));
    // 0x25571c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25571cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255720: 0xc461cce8  lwc1        $f1, -0x3318($v1)
    ctx->pc = 0x255720u;
    { uint32_t bits = FAST_READ32(0x56CCE8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x255724: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x255724u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x255728: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255728u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25572c: 0x8467cce4  lh          $a3, -0x331C($v1)
    ctx->pc = 0x25572cu;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x56CCE4u));
    // 0x255730: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x255730u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x255734: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255734u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255738: 0xc460ccf8  lwc1        $f0, -0x3308($v1)
    ctx->pc = 0x255738u;
    { uint32_t bits = FAST_READ32(0x56CCF8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25573c: 0x10a1821  addu        $v1, $t0, $t2
    ctx->pc = 0x25573cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x255740: 0x74043  sra         $t0, $a3, 1
    ctx->pc = 0x255740u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 7), 1));
    // 0x255744: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x255744u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x255748: 0x440a1000  mfc1        $t2, $f2
    ctx->pc = 0x255748u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x25574c: 0x43843  sra         $a3, $a0, 1
    ctx->pc = 0x25574cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 4), 1));
    // 0x255750: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x255750u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x255754: 0xa243c  dsll32      $a0, $t2, 16
    ctx->pc = 0x255754u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) << (32 + 16));
    // 0x255758: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x255758u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x25575c: 0x1642023  subu        $a0, $t3, $a0
    ctx->pc = 0x25575cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x255760: 0x4543c  dsll32      $t2, $a0, 16
    ctx->pc = 0x255760u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 4) << (32 + 16));
    // 0x255764: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x255764u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x255768: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x255768u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x25576c: 0x0  nop
    ctx->pc = 0x25576cu;
    // NOP
    // 0x255770: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x255770u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x255774: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x255774u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x255778: 0x1442023  subu        $a0, $t2, $a0
    ctx->pc = 0x255778u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x25577c: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x25577cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x255780: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x255780u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x255784: 0x642007  srav        $a0, $a0, $v1
    ctx->pc = 0x255784u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), GPR_U32(ctx, 3) & 0x1F));
    // 0x255788: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x255788u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x25578c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x25578cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x255790: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x255790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x255794: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x255794u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x255798: 0xa7a4000c  sh          $a0, 0xC($sp)
    ctx->pc = 0x255798u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x25579c: 0x87a4000c  lh          $a0, 0xC($sp)
    ctx->pc = 0x25579cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2557a0: 0xc4c0ccec  lwc1        $f0, -0x3314($a2)
    ctx->pc = 0x2557a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4294954220)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2557a4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2557a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2557a8: 0x8343c  dsll32      $a2, $t0, 16
    ctx->pc = 0x2557a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) << (32 + 16));
    // 0x2557ac: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x2557acu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x2557b0: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2557b0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2557b4: 0x1263023  subu        $a2, $t1, $a2
    ctx->pc = 0x2557b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x2557b8: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x2557b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x2557bc: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2557bcu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2557c0: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x2557c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x2557c4: 0x0  nop
    ctx->pc = 0x2557c4u;
    // NOP
    // 0x2557c8: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x2557c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2557cc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2557ccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2557d0: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x2557d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2557d4: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x2557d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2557d8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2557d8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2557dc: 0x641807  srav        $v1, $a0, $v1
    ctx->pc = 0x2557dcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), GPR_U32(ctx, 3) & 0x1F));
    // 0x2557e0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2557e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2557e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2557e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2557e8: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2557e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2557ec: 0xa7a3000e  sh          $v1, 0xE($sp)
    ctx->pc = 0x2557ecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x2557f0: 0x87a3000e  lh          $v1, 0xE($sp)
    ctx->pc = 0x2557f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 14)));
    // 0x2557f4: 0xa4a30002  sh          $v1, 0x2($a1)
    ctx->pc = 0x2557f4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 3));
label_2557f8:
    // 0x2557f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2557F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2557FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2557F8u;
        // 0x2557fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2557F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255800u;
label_255800:
    // 0x255800: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x255800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x255804: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x255804u;
    {
        const bool branch_taken_0x255804 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x255808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255804u;
        // 0x255808: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255804) {
            ctx->pc = 0x255858u;
            goto label_255858;
        }
    }
    ctx->pc = 0x25580Cu;
    // 0x25580c: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x25580cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x255810: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255814: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x255814u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x255818: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x255818u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x25581c: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x25581cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x255820: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255824: 0xc462ccf4  lwc1        $f2, -0x330C($v1)
    ctx->pc = 0x255824u;
    { uint32_t bits = FAST_READ32(0x56CCF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x255828: 0x27a50018  addiu       $a1, $sp, 0x18
    ctx->pc = 0x255828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x25582c: 0xc440ccf8  lwc1        $f0, -0x3308($v0)
    ctx->pc = 0x25582cu;
    { uint32_t bits = FAST_READ32(0x56CCF8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x255830: 0xe4e3cce8  swc1        $f3, -0x3318($a3)
    ctx->pc = 0x255830u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x56CCE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CCE8u, _value); } while (0); }
    // 0x255834: 0xe4c1ccec  swc1        $f1, -0x3314($a2)
    ctx->pc = 0x255834u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x56CCECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CCECu, _value); } while (0); }
    // 0x255838: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x255838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x25583c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x25583cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x255840: 0xe7a10018  swc1        $f1, 0x18($sp)
    ctx->pc = 0x255840u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x255844: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x255844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x255848: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x255848u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x25584c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25584cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x255850: 0xc0949ac  jal         func_2526B0
    ctx->pc = 0x255850u;
    SET_GPR_U32(ctx, 31, 0x255858u);
    ctx->pc = 0x255854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255850u;
    // 0x255854: 0xe7a0001c  swc1        $f0, 0x1C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2526B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2526B0u, 0x255850u, 0x255858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255858u;
label_255858:
    // 0x255858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x255858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25585c: 0x3e00008  jr          $ra
    ctx->pc = 0x25585Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25585Cu;
        // 0x255860: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25585Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255864u;
    // 0x255864: 0x0  nop
    ctx->pc = 0x255864u;
    // NOP
    // 0x255868: 0x0  nop
    ctx->pc = 0x255868u;
    // NOP
    // 0x25586c: 0x0  nop
    ctx->pc = 0x25586cu;
    // NOP
    // 0x255870: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255874: 0x3e00008  jr          $ra
    ctx->pc = 0x255874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255874u;
        // 0x255878: 0x8c42cce0  lw          $v0, -0x3320($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954208)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25587Cu;
    // 0x25587c: 0x0  nop
    ctx->pc = 0x25587cu;
    // NOP
    // 0x255880: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x255880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x255884: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x255884u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x255888: 0xac44cce0  sw          $a0, -0x3320($v0)
    ctx->pc = 0x255888u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294954208), GPR_U32(ctx, 4));
    // 0x25588c: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25588cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x255890: 0x24429f40  addiu       $v0, $v0, -0x60C0
    ctx->pc = 0x255890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942528));
    // 0x255894: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x255894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x255898: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x255898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x25589c: 0x8094978  j           func_2525E0
    ctx->pc = 0x25589Cu;
    ctx->pc = 0x2558A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25589Cu;
    // 0x2558a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2525E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2525E0u, 0x25589Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2558A4u;
    // 0x2558a4: 0x0  nop
    ctx->pc = 0x2558a4u;
    // NOP
    // 0x2558a8: 0x0  nop
    ctx->pc = 0x2558a8u;
    // NOP
    // 0x2558ac: 0x0  nop
    ctx->pc = 0x2558acu;
    // NOP
    ctx->pc = 0x2558b0u;
}
