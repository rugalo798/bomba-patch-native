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

// Function: sub_001D72E0
// Address: 0x1d72e0 - 0x1d79b0
void sub_001D72E0_0x1d72e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D72E0_0x1d72e0");
#endif

    switch (ctx->pc) {
        case 0x1d7320u: goto label_1d7320;
        case 0x1d7368u: goto label_1d7368;
        case 0x1d7378u: goto label_1d7378;
        case 0x1d73a4u: goto label_1d73a4;
        case 0x1d73ecu: goto label_1d73ec;
        case 0x1d741cu: goto label_1d741c;
        case 0x1d744cu: goto label_1d744c;
        case 0x1d7494u: goto label_1d7494;
        case 0x1d74c4u: goto label_1d74c4;
        case 0x1d74f4u: goto label_1d74f4;
        case 0x1d753cu: goto label_1d753c;
        case 0x1d756cu: goto label_1d756c;
        case 0x1d759cu: goto label_1d759c;
        case 0x1d75e4u: goto label_1d75e4;
        case 0x1d7638u: goto label_1d7638;
        case 0x1d767cu: goto label_1d767c;
        case 0x1d7690u: goto label_1d7690;
        case 0x1d76d0u: goto label_1d76d0;
        case 0x1d7700u: goto label_1d7700;
        case 0x1d7748u: goto label_1d7748;
        case 0x1d7778u: goto label_1d7778;
        case 0x1d77b8u: goto label_1d77b8;
        case 0x1d77e8u: goto label_1d77e8;
        case 0x1d7830u: goto label_1d7830;
        case 0x1d7860u: goto label_1d7860;
        case 0x1d78a0u: goto label_1d78a0;
        case 0x1d78d0u: goto label_1d78d0;
        case 0x1d7918u: goto label_1d7918;
        case 0x1d7938u: goto label_1d7938;
        case 0x1d7958u: goto label_1d7958;
        case 0x1d7960u: goto label_1d7960;
        case 0x1d7974u: goto label_1d7974;
        case 0x1d797cu: goto label_1d797c;
        case 0x1d799cu: goto label_1d799c;
        default: break;
    }

    ctx->pc = 0x1d72e0u;

    // 0x1d72e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1d72e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1d72e4: 0x30e200ff  andi        $v0, $a3, 0xFF
    ctx->pc = 0x1d72e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1d72e8: 0x1040019d  beqz        $v0, . + 4 + (0x19D << 2)
    ctx->pc = 0x1D72E8u;
    {
        const bool branch_taken_0x1d72e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D72ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D72E8u;
        // 0x1d72ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d72e8) {
            ctx->pc = 0x1D7960u;
            goto label_1d7960;
        }
    }
    ctx->pc = 0x1D72F0u;
    // 0x1d72f0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1d72f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d72f4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1d72f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d72f8: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x1d72f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d72fc: 0x94e3000c  lhu         $v1, 0xC($a3)
    ctx->pc = 0x1d72fcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x1d7300: 0x14620197  bne         $v1, $v0, . + 4 + (0x197 << 2)
    ctx->pc = 0x1D7300u;
    {
        const bool branch_taken_0x1d7300 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d7300) {
            ctx->pc = 0x1D7960u;
            goto label_1d7960;
        }
    }
    ctx->pc = 0x1D7308u;
    // 0x1d7308: 0x8ce90008  lw          $t1, 0x8($a3)
    ctx->pc = 0x1d7308u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1d730c: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x1d730cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d7310: 0x24a80020  addiu       $t0, $a1, 0x20
    ctx->pc = 0x1d7310u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x1d7314: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1d7314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d7318: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D7318u;
    {
        const bool branch_taken_0x1d7318 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7318u;
        // 0x1d731c: 0x24a70024  addiu       $a3, $a1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7318) {
            ctx->pc = 0x1D733Cu;
            goto label_1d733c;
        }
    }
    ctx->pc = 0x1D7320u;
label_1d7320:
    // 0x1d7320: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1d7320u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d7324: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d7324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d7328: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d7328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d732c: 0x0  nop
    ctx->pc = 0x1d732cu;
    // NOP
    // 0x1d7330: 0x0  nop
    ctx->pc = 0x1d7330u;
    // NOP
    // 0x1d7334: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D7334u;
    {
        const bool branch_taken_0x1d7334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7334) {
            ctx->pc = 0x1D7320u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7320;
        }
    }
    ctx->pc = 0x1D733Cu;
label_1d733c:
    // 0x1d733c: 0x91040000  lbu         $a0, 0x0($t0)
    ctx->pc = 0x1d733cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1d7340: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x1d7340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x1d7344: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x1d7344u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x1d7348: 0x27aa0050  addiu       $t2, $sp, 0x50
    ctx->pc = 0x1d7348u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d734c: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x1d734cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1d7350: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1d7350u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7354: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1d7354u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1d7358: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x1d7358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d735c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1d735cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1d7360: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1d7360u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d7364: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x1d7364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_1d7368:
    // 0x1d7368: 0x4820003  bltzl       $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D7368u;
    {
        const bool branch_taken_0x1d7368 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x1d7368) {
            ctx->pc = 0x1D736Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7368u;
            // 0x1d736c: 0x46042  srl         $t4, $a0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7378u;
            goto label_1d7378;
        }
    }
    ctx->pc = 0x1D7370u;
    // 0x1d7370: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D7370u;
    {
        const bool branch_taken_0x1d7370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7370u;
        // 0x1d7374: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7370) {
            ctx->pc = 0x1D738Cu;
            goto label_1d738c;
        }
    }
    ctx->pc = 0x1D7378u;
label_1d7378:
    // 0x1d7378: 0x1836025  or          $t4, $t4, $v1
    ctx->pc = 0x1d7378u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 3));
    // 0x1d737c: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1d737cu;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d7380: 0x0  nop
    ctx->pc = 0x1d7380u;
    // NOP
    // 0x1d7384: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x1d7384u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1d7388: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1d7388u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1d738c:
    // 0x1d738c: 0x912c0000  lbu         $t4, 0x0($t1)
    ctx->pc = 0x1d738cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1d7390: 0x5820004  bltzl       $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7390u;
    {
        const bool branch_taken_0x1d7390 = (GPR_S64(ctx, 12) < 0);
        if (branch_taken_0x1d7390) {
            ctx->pc = 0x1D7394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7390u;
            // 0x1d7394: 0xc6842  srl         $t5, $t4, 1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 12), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D73A4u;
            goto label_1d73a4;
        }
    }
    ctx->pc = 0x1D7398u;
    // 0x1d7398: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1d7398u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d739c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D739Cu;
    {
        const bool branch_taken_0x1d739c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D73A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D739Cu;
        // 0x1d73a0: 0x46800860  cvt.s.w     $f1, $f1 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d739c) {
            ctx->pc = 0x1D73BCu;
            goto label_1d73bc;
        }
    }
    ctx->pc = 0x1D73A4u;
label_1d73a4:
    // 0x1d73a4: 0x318c0001  andi        $t4, $t4, 0x1
    ctx->pc = 0x1d73a4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1);
    // 0x1d73a8: 0x1ac6825  or          $t5, $t5, $t4
    ctx->pc = 0x1d73a8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 12));
    // 0x1d73ac: 0x448d0800  mtc1        $t5, $f1
    ctx->pc = 0x1d73acu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d73b0: 0x0  nop
    ctx->pc = 0x1d73b0u;
    // NOP
    // 0x1d73b4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1d73b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d73b8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1d73b8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1d73bc:
    // 0x1d73bc: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1d73bcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1d73c0: 0x0  nop
    ctx->pc = 0x1d73c0u;
    // NOP
    // 0x1d73c4: 0x46040843  div.s       $f1, $f1, $f4
    ctx->pc = 0x1d73c4u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[4]); }
    // 0x1d73c8: 0x0  nop
    ctx->pc = 0x1d73c8u;
    // NOP
    // 0x1d73cc: 0x0  nop
    ctx->pc = 0x1d73ccu;
    // NOP
    // 0x1d73d0: 0x46011836  c.le.s      $f3, $f1
    ctx->pc = 0x1d73d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d73d4: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1D73D4u;
    {
        const bool branch_taken_0x1d73d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d73d4) {
            ctx->pc = 0x1D73D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D73D4u;
            // 0x1d73d8: 0x46030841  sub.s       $f1, $f1, $f3 (Delay Slot)
            ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D73ECu;
            goto label_1d73ec;
        }
    }
    ctx->pc = 0x1D73DCu;
    // 0x1d73dc: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d73dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1d73e0: 0x440c0800  mfc1        $t4, $f1
    ctx->pc = 0x1d73e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x1d73e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D73E4u;
    {
        const bool branch_taken_0x1d73e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D73E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D73E4u;
        // 0x1d73e8: 0x318c00ff  andi        $t4, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d73e4) {
            ctx->pc = 0x1D7400u;
            goto label_1d7400;
        }
    }
    ctx->pc = 0x1D73ECu;
label_1d73ec:
    // 0x1d73ec: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d73ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1d73f0: 0x440c0800  mfc1        $t4, $f1
    ctx->pc = 0x1d73f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x1d73f4: 0x0  nop
    ctx->pc = 0x1d73f4u;
    // NOP
    // 0x1d73f8: 0x1826025  or          $t4, $t4, $v0
    ctx->pc = 0x1d73f8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 2));
    // 0x1d73fc: 0x318c00ff  andi        $t4, $t4, 0xFF
    ctx->pc = 0x1d73fcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_1d7400:
    // 0x1d7400: 0xa0ac0000  sb          $t4, 0x0($a1)
    ctx->pc = 0x1d7400u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 12));
    // 0x1d7404: 0x910c0001  lbu         $t4, 0x1($t0)
    ctx->pc = 0x1d7404u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x1d7408: 0x5820004  bltzl       $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7408u;
    {
        const bool branch_taken_0x1d7408 = (GPR_S64(ctx, 12) < 0);
        if (branch_taken_0x1d7408) {
            ctx->pc = 0x1D740Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7408u;
            // 0x1d740c: 0xc6842  srl         $t5, $t4, 1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 12), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D741Cu;
            goto label_1d741c;
        }
    }
    ctx->pc = 0x1D7410u;
    // 0x1d7410: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1d7410u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d7414: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D7414u;
    {
        const bool branch_taken_0x1d7414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7414u;
        // 0x1d7418: 0x468008a0  cvt.s.w     $f2, $f1 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7414) {
            ctx->pc = 0x1D7434u;
            goto label_1d7434;
        }
    }
    ctx->pc = 0x1D741Cu;
label_1d741c:
    // 0x1d741c: 0x318c0001  andi        $t4, $t4, 0x1
    ctx->pc = 0x1d741cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1);
    // 0x1d7420: 0x1ac6825  or          $t5, $t5, $t4
    ctx->pc = 0x1d7420u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 12));
    // 0x1d7424: 0x448d0800  mtc1        $t5, $f1
    ctx->pc = 0x1d7424u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d7428: 0x0  nop
    ctx->pc = 0x1d7428u;
    // NOP
    // 0x1d742c: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x1d742cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1d7430: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1d7430u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1d7434:
    // 0x1d7434: 0x912c0001  lbu         $t4, 0x1($t1)
    ctx->pc = 0x1d7434u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x1d7438: 0x5820004  bltzl       $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7438u;
    {
        const bool branch_taken_0x1d7438 = (GPR_S64(ctx, 12) < 0);
        if (branch_taken_0x1d7438) {
            ctx->pc = 0x1D743Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7438u;
            // 0x1d743c: 0xc6842  srl         $t5, $t4, 1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 12), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D744Cu;
            goto label_1d744c;
        }
    }
    ctx->pc = 0x1D7440u;
    // 0x1d7440: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1d7440u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d7444: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D7444u;
    {
        const bool branch_taken_0x1d7444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7444u;
        // 0x1d7448: 0x46800860  cvt.s.w     $f1, $f1 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7444) {
            ctx->pc = 0x1D7464u;
            goto label_1d7464;
        }
    }
    ctx->pc = 0x1D744Cu;
label_1d744c:
    // 0x1d744c: 0x318c0001  andi        $t4, $t4, 0x1
    ctx->pc = 0x1d744cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1);
    // 0x1d7450: 0x1ac6825  or          $t5, $t5, $t4
    ctx->pc = 0x1d7450u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 12));
    // 0x1d7454: 0x448d0800  mtc1        $t5, $f1
    ctx->pc = 0x1d7454u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d7458: 0x0  nop
    ctx->pc = 0x1d7458u;
    // NOP
    // 0x1d745c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1d745cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d7460: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1d7460u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1d7464:
    // 0x1d7464: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1d7464u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1d7468: 0x0  nop
    ctx->pc = 0x1d7468u;
    // NOP
    // 0x1d746c: 0x46040843  div.s       $f1, $f1, $f4
    ctx->pc = 0x1d746cu;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[4]); }
    // 0x1d7470: 0x0  nop
    ctx->pc = 0x1d7470u;
    // NOP
    // 0x1d7474: 0x0  nop
    ctx->pc = 0x1d7474u;
    // NOP
    // 0x1d7478: 0x46011836  c.le.s      $f3, $f1
    ctx->pc = 0x1d7478u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d747c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1D747Cu;
    {
        const bool branch_taken_0x1d747c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d747c) {
            ctx->pc = 0x1D7480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D747Cu;
            // 0x1d7480: 0x46030841  sub.s       $f1, $f1, $f3 (Delay Slot)
            ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7494u;
            goto label_1d7494;
        }
    }
    ctx->pc = 0x1D7484u;
    // 0x1d7484: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d7484u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1d7488: 0x440c0800  mfc1        $t4, $f1
    ctx->pc = 0x1d7488u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x1d748c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D748Cu;
    {
        const bool branch_taken_0x1d748c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D748Cu;
        // 0x1d7490: 0x318c00ff  andi        $t4, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d748c) {
            ctx->pc = 0x1D74A8u;
            goto label_1d74a8;
        }
    }
    ctx->pc = 0x1D7494u;
label_1d7494:
    // 0x1d7494: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d7494u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1d7498: 0x440c0800  mfc1        $t4, $f1
    ctx->pc = 0x1d7498u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x1d749c: 0x0  nop
    ctx->pc = 0x1d749cu;
    // NOP
    // 0x1d74a0: 0x1826025  or          $t4, $t4, $v0
    ctx->pc = 0x1d74a0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 2));
    // 0x1d74a4: 0x318c00ff  andi        $t4, $t4, 0xFF
    ctx->pc = 0x1d74a4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_1d74a8:
    // 0x1d74a8: 0xa0ac0001  sb          $t4, 0x1($a1)
    ctx->pc = 0x1d74a8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 12));
    // 0x1d74ac: 0x910c0002  lbu         $t4, 0x2($t0)
    ctx->pc = 0x1d74acu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x1d74b0: 0x5820004  bltzl       $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D74B0u;
    {
        const bool branch_taken_0x1d74b0 = (GPR_S64(ctx, 12) < 0);
        if (branch_taken_0x1d74b0) {
            ctx->pc = 0x1D74B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D74B0u;
            // 0x1d74b4: 0xc6842  srl         $t5, $t4, 1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 12), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D74C4u;
            goto label_1d74c4;
        }
    }
    ctx->pc = 0x1D74B8u;
    // 0x1d74b8: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1d74b8u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d74bc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D74BCu;
    {
        const bool branch_taken_0x1d74bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D74C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D74BCu;
        // 0x1d74c0: 0x468008a0  cvt.s.w     $f2, $f1 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d74bc) {
            ctx->pc = 0x1D74DCu;
            goto label_1d74dc;
        }
    }
    ctx->pc = 0x1D74C4u;
label_1d74c4:
    // 0x1d74c4: 0x318c0001  andi        $t4, $t4, 0x1
    ctx->pc = 0x1d74c4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1);
    // 0x1d74c8: 0x1ac6825  or          $t5, $t5, $t4
    ctx->pc = 0x1d74c8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 12));
    // 0x1d74cc: 0x448d0800  mtc1        $t5, $f1
    ctx->pc = 0x1d74ccu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d74d0: 0x0  nop
    ctx->pc = 0x1d74d0u;
    // NOP
    // 0x1d74d4: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x1d74d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1d74d8: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1d74d8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1d74dc:
    // 0x1d74dc: 0x912c0002  lbu         $t4, 0x2($t1)
    ctx->pc = 0x1d74dcu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x1d74e0: 0x5820004  bltzl       $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D74E0u;
    {
        const bool branch_taken_0x1d74e0 = (GPR_S64(ctx, 12) < 0);
        if (branch_taken_0x1d74e0) {
            ctx->pc = 0x1D74E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D74E0u;
            // 0x1d74e4: 0xc6842  srl         $t5, $t4, 1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 12), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D74F4u;
            goto label_1d74f4;
        }
    }
    ctx->pc = 0x1D74E8u;
    // 0x1d74e8: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1d74e8u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d74ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D74ECu;
    {
        const bool branch_taken_0x1d74ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D74F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D74ECu;
        // 0x1d74f0: 0x46800860  cvt.s.w     $f1, $f1 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d74ec) {
            ctx->pc = 0x1D750Cu;
            goto label_1d750c;
        }
    }
    ctx->pc = 0x1D74F4u;
label_1d74f4:
    // 0x1d74f4: 0x318c0001  andi        $t4, $t4, 0x1
    ctx->pc = 0x1d74f4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1);
    // 0x1d74f8: 0x1ac6825  or          $t5, $t5, $t4
    ctx->pc = 0x1d74f8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 12));
    // 0x1d74fc: 0x448d0800  mtc1        $t5, $f1
    ctx->pc = 0x1d74fcu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d7500: 0x0  nop
    ctx->pc = 0x1d7500u;
    // NOP
    // 0x1d7504: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1d7504u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d7508: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1d7508u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1d750c:
    // 0x1d750c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1d750cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1d7510: 0x0  nop
    ctx->pc = 0x1d7510u;
    // NOP
    // 0x1d7514: 0x46040843  div.s       $f1, $f1, $f4
    ctx->pc = 0x1d7514u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[4]); }
    // 0x1d7518: 0x0  nop
    ctx->pc = 0x1d7518u;
    // NOP
    // 0x1d751c: 0x0  nop
    ctx->pc = 0x1d751cu;
    // NOP
    // 0x1d7520: 0x46011836  c.le.s      $f3, $f1
    ctx->pc = 0x1d7520u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d7524: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1D7524u;
    {
        const bool branch_taken_0x1d7524 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d7524) {
            ctx->pc = 0x1D7528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7524u;
            // 0x1d7528: 0x46030841  sub.s       $f1, $f1, $f3 (Delay Slot)
            ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D753Cu;
            goto label_1d753c;
        }
    }
    ctx->pc = 0x1D752Cu;
    // 0x1d752c: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d752cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1d7530: 0x440c0800  mfc1        $t4, $f1
    ctx->pc = 0x1d7530u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x1d7534: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D7534u;
    {
        const bool branch_taken_0x1d7534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7534u;
        // 0x1d7538: 0x318c00ff  andi        $t4, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7534) {
            ctx->pc = 0x1D7550u;
            goto label_1d7550;
        }
    }
    ctx->pc = 0x1D753Cu;
label_1d753c:
    // 0x1d753c: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d753cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1d7540: 0x440c0800  mfc1        $t4, $f1
    ctx->pc = 0x1d7540u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x1d7544: 0x0  nop
    ctx->pc = 0x1d7544u;
    // NOP
    // 0x1d7548: 0x1826025  or          $t4, $t4, $v0
    ctx->pc = 0x1d7548u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 2));
    // 0x1d754c: 0x318c00ff  andi        $t4, $t4, 0xFF
    ctx->pc = 0x1d754cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_1d7550:
    // 0x1d7550: 0xa0ac0002  sb          $t4, 0x2($a1)
    ctx->pc = 0x1d7550u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 12));
    // 0x1d7554: 0x910c0003  lbu         $t4, 0x3($t0)
    ctx->pc = 0x1d7554u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x1d7558: 0x5820004  bltzl       $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7558u;
    {
        const bool branch_taken_0x1d7558 = (GPR_S64(ctx, 12) < 0);
        if (branch_taken_0x1d7558) {
            ctx->pc = 0x1D755Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7558u;
            // 0x1d755c: 0xc6842  srl         $t5, $t4, 1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 12), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D756Cu;
            goto label_1d756c;
        }
    }
    ctx->pc = 0x1D7560u;
    // 0x1d7560: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1d7560u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d7564: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D7564u;
    {
        const bool branch_taken_0x1d7564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7564u;
        // 0x1d7568: 0x468008a0  cvt.s.w     $f2, $f1 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7564) {
            ctx->pc = 0x1D7584u;
            goto label_1d7584;
        }
    }
    ctx->pc = 0x1D756Cu;
label_1d756c:
    // 0x1d756c: 0x318c0001  andi        $t4, $t4, 0x1
    ctx->pc = 0x1d756cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1);
    // 0x1d7570: 0x1ac6825  or          $t5, $t5, $t4
    ctx->pc = 0x1d7570u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 12));
    // 0x1d7574: 0x448d0800  mtc1        $t5, $f1
    ctx->pc = 0x1d7574u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d7578: 0x0  nop
    ctx->pc = 0x1d7578u;
    // NOP
    // 0x1d757c: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x1d757cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1d7580: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1d7580u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1d7584:
    // 0x1d7584: 0x912c0003  lbu         $t4, 0x3($t1)
    ctx->pc = 0x1d7584u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
    // 0x1d7588: 0x5820004  bltzl       $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7588u;
    {
        const bool branch_taken_0x1d7588 = (GPR_S64(ctx, 12) < 0);
        if (branch_taken_0x1d7588) {
            ctx->pc = 0x1D758Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7588u;
            // 0x1d758c: 0xc6842  srl         $t5, $t4, 1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 12), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D759Cu;
            goto label_1d759c;
        }
    }
    ctx->pc = 0x1D7590u;
    // 0x1d7590: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1d7590u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d7594: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D7594u;
    {
        const bool branch_taken_0x1d7594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7594u;
        // 0x1d7598: 0x46800860  cvt.s.w     $f1, $f1 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7594) {
            ctx->pc = 0x1D75B4u;
            goto label_1d75b4;
        }
    }
    ctx->pc = 0x1D759Cu;
label_1d759c:
    // 0x1d759c: 0x318c0001  andi        $t4, $t4, 0x1
    ctx->pc = 0x1d759cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1);
    // 0x1d75a0: 0x1ac6825  or          $t5, $t5, $t4
    ctx->pc = 0x1d75a0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 12));
    // 0x1d75a4: 0x448d0800  mtc1        $t5, $f1
    ctx->pc = 0x1d75a4u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d75a8: 0x0  nop
    ctx->pc = 0x1d75a8u;
    // NOP
    // 0x1d75ac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1d75acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d75b0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1d75b0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1d75b4:
    // 0x1d75b4: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1d75b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1d75b8: 0x0  nop
    ctx->pc = 0x1d75b8u;
    // NOP
    // 0x1d75bc: 0x46040843  div.s       $f1, $f1, $f4
    ctx->pc = 0x1d75bcu;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[4]); }
    // 0x1d75c0: 0x0  nop
    ctx->pc = 0x1d75c0u;
    // NOP
    // 0x1d75c4: 0x0  nop
    ctx->pc = 0x1d75c4u;
    // NOP
    // 0x1d75c8: 0x46011836  c.le.s      $f3, $f1
    ctx->pc = 0x1d75c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d75cc: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1D75CCu;
    {
        const bool branch_taken_0x1d75cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d75cc) {
            ctx->pc = 0x1D75D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D75CCu;
            // 0x1d75d0: 0x46030841  sub.s       $f1, $f1, $f3 (Delay Slot)
            ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D75E4u;
            goto label_1d75e4;
        }
    }
    ctx->pc = 0x1D75D4u;
    // 0x1d75d4: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d75d4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1d75d8: 0x440c0800  mfc1        $t4, $f1
    ctx->pc = 0x1d75d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x1d75dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D75DCu;
    {
        const bool branch_taken_0x1d75dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D75E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D75DCu;
        // 0x1d75e0: 0x318c00ff  andi        $t4, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d75dc) {
            ctx->pc = 0x1D75F8u;
            goto label_1d75f8;
        }
    }
    ctx->pc = 0x1D75E4u;
label_1d75e4:
    // 0x1d75e4: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d75e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1d75e8: 0x440c0800  mfc1        $t4, $f1
    ctx->pc = 0x1d75e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x1d75ec: 0x0  nop
    ctx->pc = 0x1d75ecu;
    // NOP
    // 0x1d75f0: 0x1826025  or          $t4, $t4, $v0
    ctx->pc = 0x1d75f0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 2));
    // 0x1d75f4: 0x318c00ff  andi        $t4, $t4, 0xFF
    ctx->pc = 0x1d75f4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
label_1d75f8:
    // 0x1d75f8: 0xa0ac0003  sb          $t4, 0x3($a1)
    ctx->pc = 0x1d75f8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 12));
    // 0x1d75fc: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1d75fcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1d7600: 0x296c0008  slti        $t4, $t3, 0x8
    ctx->pc = 0x1d7600u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1d7604: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x1d7604u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x1d7608: 0x1580ff57  bnez        $t4, . + 4 + (-0xA9 << 2)
    ctx->pc = 0x1D7608u;
    {
        const bool branch_taken_0x1d7608 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D760Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7608u;
        // 0x1d760c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7608) {
            ctx->pc = 0x1D7368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7368;
        }
    }
    ctx->pc = 0x1D7610u;
    // 0x1d7610: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1d7610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1d7614: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1d7614u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7618: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x1d7618u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1d761c: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x1d761cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d7620: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1d7620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1d7624: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1d7624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1d7628: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1d7628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x1d762c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1d762cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1d7630: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x1d7630u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1d7634: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1d7634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_1d7638:
    // 0x1d7638: 0x290b0008  slti        $t3, $t0, 0x8
    ctx->pc = 0x1d7638u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1d763c: 0x556000cf  bnel        $t3, $zero, . + 4 + (0xCF << 2)
    ctx->pc = 0x1D763Cu;
    {
        const bool branch_taken_0x1d763c = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d763c) {
            ctx->pc = 0x1D7640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D763Cu;
            // 0x1d7640: 0x914e0000  lbu         $t6, 0x0($t2) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D797Cu;
            goto label_1d797c;
        }
    }
    ctx->pc = 0x1D7644u;
    // 0x1d7644: 0x5505000d  bnel        $t0, $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x1D7644u;
    {
        const bool branch_taken_0x1d7644 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 5));
        if (branch_taken_0x1d7644) {
            ctx->pc = 0x1D7648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7644u;
            // 0x1d7648: 0x90eb0000  lbu         $t3, 0x0($a3) (Delay Slot)
            SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D767Cu;
            goto label_1d767c;
        }
    }
    ctx->pc = 0x1D764Cu;
    // 0x1d764c: 0x90eb0000  lbu         $t3, 0x0($a3)
    ctx->pc = 0x1d764cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1d7650: 0xa12b0000  sb          $t3, 0x0($t1)
    ctx->pc = 0x1d7650u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x1d7654: 0x90eb0001  lbu         $t3, 0x1($a3)
    ctx->pc = 0x1d7654u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x1d7658: 0xa12b0001  sb          $t3, 0x1($t1)
    ctx->pc = 0x1d7658u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 1), (uint8_t)GPR_U32(ctx, 11));
    // 0x1d765c: 0x90eb0002  lbu         $t3, 0x2($a3)
    ctx->pc = 0x1d765cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x1d7660: 0xa12b0002  sb          $t3, 0x2($t1)
    ctx->pc = 0x1d7660u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 11));
    // 0x1d7664: 0x90eb0003  lbu         $t3, 0x3($a3)
    ctx->pc = 0x1d7664u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x1d7668: 0x55640002  bnel        $t3, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D7668u;
    {
        const bool branch_taken_0x1d7668 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 4));
        if (branch_taken_0x1d7668) {
            ctx->pc = 0x1D766Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7668u;
            // 0x1d766c: 0xb5843  sra         $t3, $t3, 1 (Delay Slot)
            SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7674u;
            goto label_1d7674;
        }
    }
    ctx->pc = 0x1D7670u;
    // 0x1d7670: 0x60582d  daddu       $t3, $v1, $zero
    ctx->pc = 0x1d7670u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1d7674:
    // 0x1d7674: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x1D7674u;
    {
        const bool branch_taken_0x1d7674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7674u;
        // 0x1d7678: 0xa12b0003  sb          $t3, 0x3($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7674) {
            ctx->pc = 0x1D7938u;
            goto label_1d7938;
        }
    }
    ctx->pc = 0x1D767Cu;
label_1d767c:
    // 0x1d767c: 0x5600004  bltz        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D767Cu;
    {
        const bool branch_taken_0x1d767c = (GPR_S64(ctx, 11) < 0);
        ctx->pc = 0x1D7680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D767Cu;
        // 0x1d7680: 0x914dffe3  lbu         $t5, -0x1D($t2) (Delay Slot)
        SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 4294967267)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d767c) {
            ctx->pc = 0x1D7690u;
            goto label_1d7690;
        }
    }
    ctx->pc = 0x1D7684u;
    // 0x1d7684: 0x448b0000  mtc1        $t3, $f0
    ctx->pc = 0x1d7684u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d7688: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D7688u;
    {
        const bool branch_taken_0x1d7688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7688u;
        // 0x1d768c: 0x468000e0  cvt.s.w     $f3, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7688) {
            ctx->pc = 0x1D76ACu;
            goto label_1d76ac;
        }
    }
    ctx->pc = 0x1D7690u;
label_1d7690:
    // 0x1d7690: 0xb6042  srl         $t4, $t3, 1
    ctx->pc = 0x1d7690u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 11), 1));
    // 0x1d7694: 0x316b0001  andi        $t3, $t3, 0x1
    ctx->pc = 0x1d7694u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x1d7698: 0x18b6025  or          $t4, $t4, $t3
    ctx->pc = 0x1d7698u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x1d769c: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1d769cu;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d76a0: 0x0  nop
    ctx->pc = 0x1d76a0u;
    // NOP
    // 0x1d76a4: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x1d76a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1d76a8: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x1d76a8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_1d76ac:
    // 0x1d76ac: 0x31ac00ff  andi        $t4, $t5, 0xFF
    ctx->pc = 0x1d76acu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x1d76b0: 0x914bffe0  lbu         $t3, -0x20($t2)
    ctx->pc = 0x1d76b0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 4294967264)));
    // 0x1d76b4: 0x6c6023  subu        $t4, $v1, $t4
    ctx->pc = 0x1d76b4u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x1d76b8: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1d76b8u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d76bc: 0x5600004  bltz        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D76BCu;
    {
        const bool branch_taken_0x1d76bc = (GPR_S64(ctx, 11) < 0);
        ctx->pc = 0x1D76C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D76BCu;
        // 0x1d76c0: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d76bc) {
            ctx->pc = 0x1D76D0u;
            goto label_1d76d0;
        }
    }
    ctx->pc = 0x1D76C4u;
    // 0x1d76c4: 0x448b0000  mtc1        $t3, $f0
    ctx->pc = 0x1d76c4u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d76c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D76C8u;
    {
        const bool branch_taken_0x1d76c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D76CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D76C8u;
        // 0x1d76cc: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d76c8) {
            ctx->pc = 0x1D76ECu;
            goto label_1d76ec;
        }
    }
    ctx->pc = 0x1D76D0u;
label_1d76d0:
    // 0x1d76d0: 0xb6042  srl         $t4, $t3, 1
    ctx->pc = 0x1d76d0u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 11), 1));
    // 0x1d76d4: 0x316b0001  andi        $t3, $t3, 0x1
    ctx->pc = 0x1d76d4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x1d76d8: 0x18b6025  or          $t4, $t4, $t3
    ctx->pc = 0x1d76d8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x1d76dc: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1d76dcu;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d76e0: 0x0  nop
    ctx->pc = 0x1d76e0u;
    // NOP
    // 0x1d76e4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d76e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d76e8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1d76e8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1d76ec:
    // 0x1d76ec: 0x5a20004  bltzl       $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D76ECu;
    {
        const bool branch_taken_0x1d76ec = (GPR_S64(ctx, 13) < 0);
        if (branch_taken_0x1d76ec) {
            ctx->pc = 0x1D76F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D76ECu;
            // 0x1d76f0: 0xd6042  srl         $t4, $t5, 1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 13), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7700u;
            goto label_1d7700;
        }
    }
    ctx->pc = 0x1D76F4u;
    // 0x1d76f4: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x1d76f4u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d76f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D76F8u;
    {
        const bool branch_taken_0x1d76f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D76FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D76F8u;
        // 0x1d76fc: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d76f8) {
            ctx->pc = 0x1D7718u;
            goto label_1d7718;
        }
    }
    ctx->pc = 0x1D7700u;
label_1d7700:
    // 0x1d7700: 0x31ab0001  andi        $t3, $t5, 0x1
    ctx->pc = 0x1d7700u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x1d7704: 0x18b6025  or          $t4, $t4, $t3
    ctx->pc = 0x1d7704u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x1d7708: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1d7708u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d770c: 0x0  nop
    ctx->pc = 0x1d770cu;
    // NOP
    // 0x1d7710: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d7710u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d7714: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1d7714u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1d7718:
    // 0x1d7718: 0x4600081a  mula.s      $f1, $f0
    ctx->pc = 0x1d7718u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[0]));
    // 0x1d771c: 0x4602181c  madd.s      $f0, $f3, $f2
    ctx->pc = 0x1d771cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x1d7720: 0x46050003  div.s       $f0, $f0, $f5
    ctx->pc = 0x1d7720u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[5]); }
    // 0x1d7724: 0x0  nop
    ctx->pc = 0x1d7724u;
    // NOP
    // 0x1d7728: 0x0  nop
    ctx->pc = 0x1d7728u;
    // NOP
    // 0x1d772c: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x1d772cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d7730: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1D7730u;
    {
        const bool branch_taken_0x1d7730 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d7730) {
            ctx->pc = 0x1D7734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7730u;
            // 0x1d7734: 0x46040001  sub.s       $f0, $f0, $f4 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7748u;
            goto label_1d7748;
        }
    }
    ctx->pc = 0x1D7738u;
    // 0x1d7738: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d7738u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1d773c: 0x440b0000  mfc1        $t3, $f0
    ctx->pc = 0x1d773cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x1d7740: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D7740u;
    {
        const bool branch_taken_0x1d7740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7740u;
        // 0x1d7744: 0x316b00ff  andi        $t3, $t3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7740) {
            ctx->pc = 0x1D775Cu;
            goto label_1d775c;
        }
    }
    ctx->pc = 0x1D7748u;
label_1d7748:
    // 0x1d7748: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d7748u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1d774c: 0x440b0000  mfc1        $t3, $f0
    ctx->pc = 0x1d774cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x1d7750: 0x0  nop
    ctx->pc = 0x1d7750u;
    // NOP
    // 0x1d7754: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x1d7754u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x1d7758: 0x316b00ff  andi        $t3, $t3, 0xFF
    ctx->pc = 0x1d7758u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
label_1d775c:
    // 0x1d775c: 0xa12b0000  sb          $t3, 0x0($t1)
    ctx->pc = 0x1d775cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x1d7760: 0x90eb0001  lbu         $t3, 0x1($a3)
    ctx->pc = 0x1d7760u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x1d7764: 0x5600004  bltz        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7764u;
    {
        const bool branch_taken_0x1d7764 = (GPR_S64(ctx, 11) < 0);
        ctx->pc = 0x1D7768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7764u;
        // 0x1d7768: 0x914dffe3  lbu         $t5, -0x1D($t2) (Delay Slot)
        SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 4294967267)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7764) {
            ctx->pc = 0x1D7778u;
            goto label_1d7778;
        }
    }
    ctx->pc = 0x1D776Cu;
    // 0x1d776c: 0x448b0000  mtc1        $t3, $f0
    ctx->pc = 0x1d776cu;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d7770: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D7770u;
    {
        const bool branch_taken_0x1d7770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7770u;
        // 0x1d7774: 0x468000e0  cvt.s.w     $f3, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7770) {
            ctx->pc = 0x1D7794u;
            goto label_1d7794;
        }
    }
    ctx->pc = 0x1D7778u;
label_1d7778:
    // 0x1d7778: 0xb6042  srl         $t4, $t3, 1
    ctx->pc = 0x1d7778u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 11), 1));
    // 0x1d777c: 0x316b0001  andi        $t3, $t3, 0x1
    ctx->pc = 0x1d777cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x1d7780: 0x18b6025  or          $t4, $t4, $t3
    ctx->pc = 0x1d7780u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x1d7784: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1d7784u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d7788: 0x0  nop
    ctx->pc = 0x1d7788u;
    // NOP
    // 0x1d778c: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x1d778cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1d7790: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x1d7790u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_1d7794:
    // 0x1d7794: 0x31ac00ff  andi        $t4, $t5, 0xFF
    ctx->pc = 0x1d7794u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x1d7798: 0x914bffe1  lbu         $t3, -0x1F($t2)
    ctx->pc = 0x1d7798u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 4294967265)));
    // 0x1d779c: 0x6c6023  subu        $t4, $v1, $t4
    ctx->pc = 0x1d779cu;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x1d77a0: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1d77a0u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d77a4: 0x5600004  bltz        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D77A4u;
    {
        const bool branch_taken_0x1d77a4 = (GPR_S64(ctx, 11) < 0);
        ctx->pc = 0x1D77A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D77A4u;
        // 0x1d77a8: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d77a4) {
            ctx->pc = 0x1D77B8u;
            goto label_1d77b8;
        }
    }
    ctx->pc = 0x1D77ACu;
    // 0x1d77ac: 0x448b0000  mtc1        $t3, $f0
    ctx->pc = 0x1d77acu;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d77b0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D77B0u;
    {
        const bool branch_taken_0x1d77b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D77B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D77B0u;
        // 0x1d77b4: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d77b0) {
            ctx->pc = 0x1D77D4u;
            goto label_1d77d4;
        }
    }
    ctx->pc = 0x1D77B8u;
label_1d77b8:
    // 0x1d77b8: 0xb6042  srl         $t4, $t3, 1
    ctx->pc = 0x1d77b8u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 11), 1));
    // 0x1d77bc: 0x316b0001  andi        $t3, $t3, 0x1
    ctx->pc = 0x1d77bcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x1d77c0: 0x18b6025  or          $t4, $t4, $t3
    ctx->pc = 0x1d77c0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x1d77c4: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1d77c4u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d77c8: 0x0  nop
    ctx->pc = 0x1d77c8u;
    // NOP
    // 0x1d77cc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d77ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d77d0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1d77d0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1d77d4:
    // 0x1d77d4: 0x5a20004  bltzl       $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D77D4u;
    {
        const bool branch_taken_0x1d77d4 = (GPR_S64(ctx, 13) < 0);
        if (branch_taken_0x1d77d4) {
            ctx->pc = 0x1D77D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D77D4u;
            // 0x1d77d8: 0xd6042  srl         $t4, $t5, 1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 13), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D77E8u;
            goto label_1d77e8;
        }
    }
    ctx->pc = 0x1D77DCu;
    // 0x1d77dc: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x1d77dcu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d77e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D77E0u;
    {
        const bool branch_taken_0x1d77e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D77E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D77E0u;
        // 0x1d77e4: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d77e0) {
            ctx->pc = 0x1D7800u;
            goto label_1d7800;
        }
    }
    ctx->pc = 0x1D77E8u;
label_1d77e8:
    // 0x1d77e8: 0x31ab0001  andi        $t3, $t5, 0x1
    ctx->pc = 0x1d77e8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x1d77ec: 0x18b6025  or          $t4, $t4, $t3
    ctx->pc = 0x1d77ecu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x1d77f0: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1d77f0u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d77f4: 0x0  nop
    ctx->pc = 0x1d77f4u;
    // NOP
    // 0x1d77f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d77f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d77fc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1d77fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1d7800:
    // 0x1d7800: 0x4600081a  mula.s      $f1, $f0
    ctx->pc = 0x1d7800u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[0]));
    // 0x1d7804: 0x4602181c  madd.s      $f0, $f3, $f2
    ctx->pc = 0x1d7804u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x1d7808: 0x46050003  div.s       $f0, $f0, $f5
    ctx->pc = 0x1d7808u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[5]); }
    // 0x1d780c: 0x0  nop
    ctx->pc = 0x1d780cu;
    // NOP
    // 0x1d7810: 0x0  nop
    ctx->pc = 0x1d7810u;
    // NOP
    // 0x1d7814: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x1d7814u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d7818: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1D7818u;
    {
        const bool branch_taken_0x1d7818 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d7818) {
            ctx->pc = 0x1D781Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7818u;
            // 0x1d781c: 0x46040001  sub.s       $f0, $f0, $f4 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7830u;
            goto label_1d7830;
        }
    }
    ctx->pc = 0x1D7820u;
    // 0x1d7820: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d7820u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1d7824: 0x440b0000  mfc1        $t3, $f0
    ctx->pc = 0x1d7824u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x1d7828: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D7828u;
    {
        const bool branch_taken_0x1d7828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7828u;
        // 0x1d782c: 0x316b00ff  andi        $t3, $t3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7828) {
            ctx->pc = 0x1D7844u;
            goto label_1d7844;
        }
    }
    ctx->pc = 0x1D7830u;
label_1d7830:
    // 0x1d7830: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d7830u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1d7834: 0x440b0000  mfc1        $t3, $f0
    ctx->pc = 0x1d7834u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x1d7838: 0x0  nop
    ctx->pc = 0x1d7838u;
    // NOP
    // 0x1d783c: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x1d783cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x1d7840: 0x316b00ff  andi        $t3, $t3, 0xFF
    ctx->pc = 0x1d7840u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
label_1d7844:
    // 0x1d7844: 0xa12b0001  sb          $t3, 0x1($t1)
    ctx->pc = 0x1d7844u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 1), (uint8_t)GPR_U32(ctx, 11));
    // 0x1d7848: 0x90eb0002  lbu         $t3, 0x2($a3)
    ctx->pc = 0x1d7848u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x1d784c: 0x5600004  bltz        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D784Cu;
    {
        const bool branch_taken_0x1d784c = (GPR_S64(ctx, 11) < 0);
        ctx->pc = 0x1D7850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D784Cu;
        // 0x1d7850: 0x914dffe3  lbu         $t5, -0x1D($t2) (Delay Slot)
        SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 4294967267)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d784c) {
            ctx->pc = 0x1D7860u;
            goto label_1d7860;
        }
    }
    ctx->pc = 0x1D7854u;
    // 0x1d7854: 0x448b0000  mtc1        $t3, $f0
    ctx->pc = 0x1d7854u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d7858: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D7858u;
    {
        const bool branch_taken_0x1d7858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7858u;
        // 0x1d785c: 0x468000e0  cvt.s.w     $f3, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7858) {
            ctx->pc = 0x1D787Cu;
            goto label_1d787c;
        }
    }
    ctx->pc = 0x1D7860u;
label_1d7860:
    // 0x1d7860: 0xb6042  srl         $t4, $t3, 1
    ctx->pc = 0x1d7860u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 11), 1));
    // 0x1d7864: 0x316b0001  andi        $t3, $t3, 0x1
    ctx->pc = 0x1d7864u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x1d7868: 0x18b6025  or          $t4, $t4, $t3
    ctx->pc = 0x1d7868u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x1d786c: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1d786cu;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d7870: 0x0  nop
    ctx->pc = 0x1d7870u;
    // NOP
    // 0x1d7874: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x1d7874u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1d7878: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x1d7878u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_1d787c:
    // 0x1d787c: 0x31ac00ff  andi        $t4, $t5, 0xFF
    ctx->pc = 0x1d787cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x1d7880: 0x914bffe2  lbu         $t3, -0x1E($t2)
    ctx->pc = 0x1d7880u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 4294967266)));
    // 0x1d7884: 0x6c6023  subu        $t4, $v1, $t4
    ctx->pc = 0x1d7884u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x1d7888: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1d7888u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d788c: 0x5600004  bltz        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D788Cu;
    {
        const bool branch_taken_0x1d788c = (GPR_S64(ctx, 11) < 0);
        ctx->pc = 0x1D7890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D788Cu;
        // 0x1d7890: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d788c) {
            ctx->pc = 0x1D78A0u;
            goto label_1d78a0;
        }
    }
    ctx->pc = 0x1D7894u;
    // 0x1d7894: 0x448b0000  mtc1        $t3, $f0
    ctx->pc = 0x1d7894u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d7898: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D7898u;
    {
        const bool branch_taken_0x1d7898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7898u;
        // 0x1d789c: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7898) {
            ctx->pc = 0x1D78BCu;
            goto label_1d78bc;
        }
    }
    ctx->pc = 0x1D78A0u;
label_1d78a0:
    // 0x1d78a0: 0xb6042  srl         $t4, $t3, 1
    ctx->pc = 0x1d78a0u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 11), 1));
    // 0x1d78a4: 0x316b0001  andi        $t3, $t3, 0x1
    ctx->pc = 0x1d78a4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x1d78a8: 0x18b6025  or          $t4, $t4, $t3
    ctx->pc = 0x1d78a8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x1d78ac: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1d78acu;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d78b0: 0x0  nop
    ctx->pc = 0x1d78b0u;
    // NOP
    // 0x1d78b4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d78b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d78b8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1d78b8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1d78bc:
    // 0x1d78bc: 0x5a20004  bltzl       $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D78BCu;
    {
        const bool branch_taken_0x1d78bc = (GPR_S64(ctx, 13) < 0);
        if (branch_taken_0x1d78bc) {
            ctx->pc = 0x1D78C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D78BCu;
            // 0x1d78c0: 0xd6042  srl         $t4, $t5, 1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 13), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D78D0u;
            goto label_1d78d0;
        }
    }
    ctx->pc = 0x1D78C4u;
    // 0x1d78c4: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x1d78c4u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d78c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D78C8u;
    {
        const bool branch_taken_0x1d78c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D78CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D78C8u;
        // 0x1d78cc: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d78c8) {
            ctx->pc = 0x1D78E8u;
            goto label_1d78e8;
        }
    }
    ctx->pc = 0x1D78D0u;
label_1d78d0:
    // 0x1d78d0: 0x31ab0001  andi        $t3, $t5, 0x1
    ctx->pc = 0x1d78d0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x1d78d4: 0x18b6025  or          $t4, $t4, $t3
    ctx->pc = 0x1d78d4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 11));
    // 0x1d78d8: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x1d78d8u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d78dc: 0x0  nop
    ctx->pc = 0x1d78dcu;
    // NOP
    // 0x1d78e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d78e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d78e4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1d78e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1d78e8:
    // 0x1d78e8: 0x4600081a  mula.s      $f1, $f0
    ctx->pc = 0x1d78e8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[0]));
    // 0x1d78ec: 0x4602181c  madd.s      $f0, $f3, $f2
    ctx->pc = 0x1d78ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x1d78f0: 0x46050003  div.s       $f0, $f0, $f5
    ctx->pc = 0x1d78f0u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[5]); }
    // 0x1d78f4: 0x0  nop
    ctx->pc = 0x1d78f4u;
    // NOP
    // 0x1d78f8: 0x0  nop
    ctx->pc = 0x1d78f8u;
    // NOP
    // 0x1d78fc: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x1d78fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d7900: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1D7900u;
    {
        const bool branch_taken_0x1d7900 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d7900) {
            ctx->pc = 0x1D7904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7900u;
            // 0x1d7904: 0x46040001  sub.s       $f0, $f0, $f4 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7918u;
            goto label_1d7918;
        }
    }
    ctx->pc = 0x1D7908u;
    // 0x1d7908: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d7908u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1d790c: 0x440b0000  mfc1        $t3, $f0
    ctx->pc = 0x1d790cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x1d7910: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D7910u;
    {
        const bool branch_taken_0x1d7910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7910u;
        // 0x1d7914: 0x316b00ff  andi        $t3, $t3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7910) {
            ctx->pc = 0x1D792Cu;
            goto label_1d792c;
        }
    }
    ctx->pc = 0x1D7918u;
label_1d7918:
    // 0x1d7918: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d7918u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1d791c: 0x440b0000  mfc1        $t3, $f0
    ctx->pc = 0x1d791cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x1d7920: 0x0  nop
    ctx->pc = 0x1d7920u;
    // NOP
    // 0x1d7924: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x1d7924u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x1d7928: 0x316b00ff  andi        $t3, $t3, 0xFF
    ctx->pc = 0x1d7928u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
label_1d792c:
    // 0x1d792c: 0xa12b0002  sb          $t3, 0x2($t1)
    ctx->pc = 0x1d792cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 11));
    // 0x1d7930: 0x914bffe3  lbu         $t3, -0x1D($t2)
    ctx->pc = 0x1d7930u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 4294967267)));
    // 0x1d7934: 0xa12b0003  sb          $t3, 0x3($t1)
    ctx->pc = 0x1d7934u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 11));
label_1d7938:
    // 0x1d7938: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1d7938u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1d793c: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x1d793cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x1d7940: 0x290b0010  slti        $t3, $t0, 0x10
    ctx->pc = 0x1d7940u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1d7944: 0x1560ff3c  bnez        $t3, . + 4 + (-0xC4 << 2)
    ctx->pc = 0x1D7944u;
    {
        const bool branch_taken_0x1d7944 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7944u;
        // 0x1d7948: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7944) {
            ctx->pc = 0x1D7638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7638;
        }
    }
    ctx->pc = 0x1D794Cu;
    // 0x1d794c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x1d794cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7950: 0xc0530fc  jal         func_14C3F0
    ctx->pc = 0x1D7950u;
    SET_GPR_U32(ctx, 31, 0x1D7958u);
    ctx->pc = 0x1D7954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7950u;
    // 0x1d7954: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C3F0u, 0x1D7950u, 0x1D7958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7958u;
label_1d7958:
    // 0x1d7958: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1D7958u;
    {
        const bool branch_taken_0x1d7958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D795Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7958u;
        // 0x1d795c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7958) {
            ctx->pc = 0x1D799Cu;
            goto label_1d799c;
        }
    }
    ctx->pc = 0x1D7960u;
label_1d7960:
    // 0x1d7960: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1d7960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d7964: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d7964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d7968: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x1d7968u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1d796c: 0xc0530fc  jal         func_14C3F0
    ctx->pc = 0x1D796Cu;
    SET_GPR_U32(ctx, 31, 0x1D7974u);
    ctx->pc = 0x1D7970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D796Cu;
    // 0x1d7970: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C3F0u, 0x1D796Cu, 0x1D7974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7974u;
label_1d7974:
    // 0x1d7974: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D7974u;
    {
        const bool branch_taken_0x1d7974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7974) {
            ctx->pc = 0x1D7958u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7958;
        }
    }
    ctx->pc = 0x1D797Cu;
label_1d797c:
    // 0x1d797c: 0x914d0001  lbu         $t5, 0x1($t2)
    ctx->pc = 0x1d797cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x1d7980: 0x914c0002  lbu         $t4, 0x2($t2)
    ctx->pc = 0x1d7980u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x1d7984: 0x914b0003  lbu         $t3, 0x3($t2)
    ctx->pc = 0x1d7984u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x1d7988: 0xa12e0000  sb          $t6, 0x0($t1)
    ctx->pc = 0x1d7988u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x1d798c: 0xa12d0001  sb          $t5, 0x1($t1)
    ctx->pc = 0x1d798cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 1), (uint8_t)GPR_U32(ctx, 13));
    // 0x1d7990: 0xa12c0002  sb          $t4, 0x2($t1)
    ctx->pc = 0x1d7990u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 12));
    // 0x1d7994: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1D7994u;
    {
        const bool branch_taken_0x1d7994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7994u;
        // 0x1d7998: 0xa12b0003  sb          $t3, 0x3($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7994) {
            ctx->pc = 0x1D7938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7938;
        }
    }
    ctx->pc = 0x1D799Cu;
label_1d799c:
    // 0x1d799c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D799Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D79A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D799Cu;
        // 0x1d79a0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D799Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D79A4u;
    // 0x1d79a4: 0x0  nop
    ctx->pc = 0x1d79a4u;
    // NOP
    // 0x1d79a8: 0x0  nop
    ctx->pc = 0x1d79a8u;
    // NOP
    // 0x1d79ac: 0x0  nop
    ctx->pc = 0x1d79acu;
    // NOP
    ctx->pc = 0x1d79b0u;
}
