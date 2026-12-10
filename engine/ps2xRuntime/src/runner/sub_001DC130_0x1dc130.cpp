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

// Function: sub_001DC130
// Address: 0x1dc130 - 0x1dc300
void sub_001DC130_0x1dc130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC130_0x1dc130");
#endif

    switch (ctx->pc) {
        case 0x1dc140u: goto label_1dc140;
        case 0x1dc22cu: goto label_1dc22c;
        case 0x1dc290u: goto label_1dc290;
        default: break;
    }

    ctx->pc = 0x1dc130u;

    // 0x1dc130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dc130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dc134: 0x27a6000c  addiu       $a2, $sp, 0xC
    ctx->pc = 0x1dc134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1dc138: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DC138u;
    {
        const bool branch_taken_0x1dc138 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC138u;
        // 0x1dc13c: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc138) {
            ctx->pc = 0x1DC15Cu;
            goto label_1dc15c;
        }
    }
    ctx->pc = 0x1DC140u;
label_1dc140:
    // 0x1dc140: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x1dc140u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1dc144: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1dc144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1dc148: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1dc148u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1dc14c: 0x0  nop
    ctx->pc = 0x1dc14cu;
    // NOP
    // 0x1dc150: 0x0  nop
    ctx->pc = 0x1dc150u;
    // NOP
    // 0x1dc154: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DC154u;
    {
        const bool branch_taken_0x1dc154 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dc154) {
            ctx->pc = 0x1DC140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc140;
        }
    }
    ctx->pc = 0x1DC15Cu;
label_1dc15c:
    // 0x1dc15c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dc15cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dc160: 0x84a80004  lh          $t0, 0x4($a1)
    ctx->pc = 0x1dc160u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1dc164: 0xc461ab34  lwc1        $f1, -0x54CC($v1)
    ctx->pc = 0x1dc164u;
    { uint32_t bits = FAST_READ32(0x50AB34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dc168: 0x84a70000  lh          $a3, 0x0($a1)
    ctx->pc = 0x1dc168u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1dc16c: 0x84a60002  lh          $a2, 0x2($a1)
    ctx->pc = 0x1dc16cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1dc170: 0x27aa000e  addiu       $t2, $sp, 0xE
    ctx->pc = 0x1dc170u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 14));
    // 0x1dc174: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dc174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dc178: 0xc460ab38  lwc1        $f0, -0x54C8($v1)
    ctx->pc = 0x1dc178u;
    { uint32_t bits = FAST_READ32(0x50AB38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dc17c: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dc17cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1dc180: 0x84a30006  lh          $v1, 0x6($a1)
    ctx->pc = 0x1dc180u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x1dc184: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dc184u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1dc188: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x1dc188u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1dc18c: 0x44090000  mfc1        $t1, $f0
    ctx->pc = 0x1dc18cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x1dc190: 0xa7a5000c  sh          $a1, 0xC($sp)
    ctx->pc = 0x1dc190u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 5));
    // 0x1dc194: 0x87a5000c  lh          $a1, 0xC($sp)
    ctx->pc = 0x1dc194u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1dc198: 0xa5490000  sh          $t1, 0x0($t2)
    ctx->pc = 0x1dc198u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 9));
    // 0x1dc19c: 0x85490000  lh          $t1, 0x0($t2)
    ctx->pc = 0x1dc19cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1dc1a0: 0x1054021  addu        $t0, $t0, $a1
    ctx->pc = 0x1dc1a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x1dc1a4: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x1dc1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x1dc1a8: 0x8383c  dsll32      $a3, $t0, 0
    ctx->pc = 0x1dc1a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1dc1ac: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1dc1acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1dc1b0: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x1dc1b0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x1dc1b4: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1dc1b4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1dc1b8: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1dc1b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1dc1bc: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1dc1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x1dc1c0: 0xa73825  or          $a3, $a1, $a3
    ctx->pc = 0x1dc1c0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    // 0x1dc1c4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1dc1c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1dc1c8: 0xc92821  addu        $a1, $a2, $t1
    ctx->pc = 0x1dc1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x1dc1cc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1dc1ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1dc1d0: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1dc1d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1dc1d4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1dc1d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1dc1d8: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1dc1d8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1dc1dc: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1dc1dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1dc1e0: 0xa72825  or          $a1, $a1, $a3
    ctx->pc = 0x1dc1e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    // 0x1dc1e4: 0x10800041  beqz        $a0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1DC1E4u;
    {
        const bool branch_taken_0x1dc1e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC1E4u;
        // 0x1dc1e8: 0x651825  or          $v1, $v1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc1e4) {
            ctx->pc = 0x1DC2ECu;
            goto label_1dc2ec;
        }
    }
    ctx->pc = 0x1DC1ECu;
    // 0x1dc1ec: 0xfc830028  sd          $v1, 0x28($a0)
    ctx->pc = 0x1dc1ecu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 3));
    // 0x1dc1f0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dc1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dc1f4: 0xc461ab40  lwc1        $f1, -0x54C0($v1)
    ctx->pc = 0x1dc1f4u;
    { uint32_t bits = FAST_READ32(0x50AB40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dc1f8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1dc1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1dc1fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1dc1fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dc200: 0x0  nop
    ctx->pc = 0x1dc200u;
    // NOP
    // 0x1dc204: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1dc204u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dc208: 0x45010035  bc1t        . + 4 + (0x35 << 2)
    ctx->pc = 0x1DC208u;
    {
        const bool branch_taken_0x1dc208 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dc208) {
            ctx->pc = 0x1DC2E0u;
            goto label_1dc2e0;
        }
    }
    ctx->pc = 0x1DC210u;
    // 0x1dc210: 0x9483002c  lhu         $v1, 0x2C($a0)
    ctx->pc = 0x1dc210u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1dc214: 0x306307ff  andi        $v1, $v1, 0x7FF
    ctx->pc = 0x1dc214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2047);
    // 0x1dc218: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC218u;
    {
        const bool branch_taken_0x1dc218 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1dc218) {
            ctx->pc = 0x1DC21Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DC218u;
            // 0x1dc21c: 0x32842  srl         $a1, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DC22Cu;
            goto label_1dc22c;
        }
    }
    ctx->pc = 0x1DC220u;
    // 0x1dc220: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1dc220u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dc224: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DC224u;
    {
        const bool branch_taken_0x1dc224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC224u;
        // 0x1dc228: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc224) {
            ctx->pc = 0x1DC244u;
            goto label_1dc244;
        }
    }
    ctx->pc = 0x1DC22Cu;
label_1dc22c:
    // 0x1dc22c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1dc22cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1dc230: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x1dc230u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x1dc234: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1dc234u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dc238: 0x0  nop
    ctx->pc = 0x1dc238u;
    // NOP
    // 0x1dc23c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1dc23cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1dc240: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1dc240u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1dc244:
    // 0x1dc244: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1dc244u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1dc248: 0x9485002c  lhu         $a1, 0x2C($a0)
    ctx->pc = 0x1dc248u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1dc24c: 0x2403f800  addiu       $v1, $zero, -0x800
    ctx->pc = 0x1dc24cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965248));
    // 0x1dc250: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dc250u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1dc254: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1dc254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1dc258: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1dc258u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1dc25c: 0x0  nop
    ctx->pc = 0x1dc25cu;
    // NOP
    // 0x1dc260: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x1dc260u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1dc264: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1dc264u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1dc268: 0x30a507ff  andi        $a1, $a1, 0x7FF
    ctx->pc = 0x1dc268u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2047);
    // 0x1dc26c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1dc26cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1dc270: 0xa483002c  sh          $v1, 0x2C($a0)
    ctx->pc = 0x1dc270u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x1dc274: 0x9483002e  lhu         $v1, 0x2E($a0)
    ctx->pc = 0x1dc274u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x1dc278: 0x306307ff  andi        $v1, $v1, 0x7FF
    ctx->pc = 0x1dc278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2047);
    // 0x1dc27c: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC27Cu;
    {
        const bool branch_taken_0x1dc27c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1dc27c) {
            ctx->pc = 0x1DC280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DC27Cu;
            // 0x1dc280: 0x32842  srl         $a1, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DC290u;
            goto label_1dc290;
        }
    }
    ctx->pc = 0x1DC284u;
    // 0x1dc284: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1dc284u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dc288: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DC288u;
    {
        const bool branch_taken_0x1dc288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC288u;
        // 0x1dc28c: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc288) {
            ctx->pc = 0x1DC2A8u;
            goto label_1dc2a8;
        }
    }
    ctx->pc = 0x1DC290u;
label_1dc290:
    // 0x1dc290: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1dc290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1dc294: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x1dc294u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x1dc298: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1dc298u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dc29c: 0x0  nop
    ctx->pc = 0x1dc29cu;
    // NOP
    // 0x1dc2a0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1dc2a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1dc2a4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1dc2a4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1dc2a8:
    // 0x1dc2a8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dc2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dc2ac: 0x9485002e  lhu         $a1, 0x2E($a0)
    ctx->pc = 0x1dc2acu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x1dc2b0: 0xc460ab40  lwc1        $f0, -0x54C0($v1)
    ctx->pc = 0x1dc2b0u;
    { uint32_t bits = FAST_READ32(0x50AB40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dc2b4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1dc2b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1dc2b8: 0x2403f800  addiu       $v1, $zero, -0x800
    ctx->pc = 0x1dc2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965248));
    // 0x1dc2bc: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1dc2bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1dc2c0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1dc2c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1dc2c4: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1dc2c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1dc2c8: 0x0  nop
    ctx->pc = 0x1dc2c8u;
    // NOP
    // 0x1dc2cc: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x1dc2ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1dc2d0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1dc2d0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1dc2d4: 0x30a507ff  andi        $a1, $a1, 0x7FF
    ctx->pc = 0x1dc2d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2047);
    // 0x1dc2d8: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1dc2d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1dc2dc: 0xa483002e  sh          $v1, 0x2E($a0)
    ctx->pc = 0x1dc2dcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 3));
label_1dc2e0:
    // 0x1dc2e0: 0x9083003c  lbu         $v1, 0x3C($a0)
    ctx->pc = 0x1dc2e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x1dc2e4: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x1dc2e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1dc2e8: 0xa083003c  sb          $v1, 0x3C($a0)
    ctx->pc = 0x1dc2e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 60), (uint8_t)GPR_U32(ctx, 3));
label_1dc2ec:
    // 0x1dc2ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC2ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC2ECu;
        // 0x1dc2f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC2ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC2F4u;
    // 0x1dc2f4: 0x0  nop
    ctx->pc = 0x1dc2f4u;
    // NOP
    // 0x1dc2f8: 0x0  nop
    ctx->pc = 0x1dc2f8u;
    // NOP
    // 0x1dc2fc: 0x0  nop
    ctx->pc = 0x1dc2fcu;
    // NOP
    ctx->pc = 0x1dc300u;
}
