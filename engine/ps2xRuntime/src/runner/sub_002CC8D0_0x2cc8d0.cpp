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

// Function: sub_002CC8D0
// Address: 0x2cc8d0 - 0x2ccdb0
void sub_002CC8D0_0x2cc8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CC8D0_0x2cc8d0");
#endif

    switch (ctx->pc) {
        case 0x2cc910u: goto label_2cc910;
        case 0x2cc914u: goto label_2cc914;
        case 0x2cc968u: goto label_2cc968;
        case 0x2cc9c8u: goto label_2cc9c8;
        case 0x2cca20u: goto label_2cca20;
        case 0x2cca28u: goto label_2cca28;
        case 0x2cca34u: goto label_2cca34;
        case 0x2cca58u: goto label_2cca58;
        case 0x2cca78u: goto label_2cca78;
        case 0x2cca80u: goto label_2cca80;
        case 0x2cca8cu: goto label_2cca8c;
        case 0x2ccab0u: goto label_2ccab0;
        case 0x2ccad0u: goto label_2ccad0;
        case 0x2ccad8u: goto label_2ccad8;
        case 0x2ccae4u: goto label_2ccae4;
        case 0x2ccb0cu: goto label_2ccb0c;
        case 0x2ccb2cu: goto label_2ccb2c;
        case 0x2ccb34u: goto label_2ccb34;
        case 0x2ccb40u: goto label_2ccb40;
        case 0x2ccb74u: goto label_2ccb74;
        case 0x2ccb94u: goto label_2ccb94;
        case 0x2ccb9cu: goto label_2ccb9c;
        case 0x2ccba8u: goto label_2ccba8;
        case 0x2ccbccu: goto label_2ccbcc;
        case 0x2ccbe8u: goto label_2ccbe8;
        case 0x2ccc08u: goto label_2ccc08;
        case 0x2ccc10u: goto label_2ccc10;
        case 0x2ccc1cu: goto label_2ccc1c;
        case 0x2ccc4cu: goto label_2ccc4c;
        case 0x2ccc6cu: goto label_2ccc6c;
        case 0x2ccc74u: goto label_2ccc74;
        case 0x2ccc80u: goto label_2ccc80;
        case 0x2ccca4u: goto label_2ccca4;
        case 0x2cccc4u: goto label_2cccc4;
        case 0x2ccce4u: goto label_2ccce4;
        case 0x2cccecu: goto label_2cccec;
        case 0x2cccf8u: goto label_2cccf8;
        case 0x2ccd1cu: goto label_2ccd1c;
        case 0x2ccd24u: goto label_2ccd24;
        case 0x2ccd4cu: goto label_2ccd4c;
        case 0x2ccd54u: goto label_2ccd54;
        case 0x2ccd60u: goto label_2ccd60;
        case 0x2ccd74u: goto label_2ccd74;
        case 0x2ccd7cu: goto label_2ccd7c;
        default: break;
    }

    ctx->pc = 0x2cc8d0u;

    // 0x2cc8d0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2cc8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2cc8d4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2cc8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2cc8d8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2cc8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2cc8dc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2cc8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2cc8e0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2cc8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2cc8e4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2cc8e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc8e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2cc8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2cc8ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2cc8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2cc8f0: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x2cc8f0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x2cc8f4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2cc8f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2cc8f8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2cc8f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2cc8fc: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x2cc8fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cc900: 0xc4b50004  lwc1        $f21, 0x4($a1)
    ctx->pc = 0x2cc900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2cc904: 0xc4b40000  lwc1        $f20, 0x0($a1)
    ctx->pc = 0x2cc904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2cc908: 0x14400106  bnez        $v0, . + 4 + (0x106 << 2)
    ctx->pc = 0x2CC908u;
    {
        const bool branch_taken_0x2cc908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CC90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC908u;
        // 0x2cc90c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc908) {
            ctx->pc = 0x2CCD24u;
            goto label_2ccd24;
        }
    }
    ctx->pc = 0x2CC910u;
label_2cc910:
    // 0x2cc910: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x2cc910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2cc914:
    // 0x2cc914: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x2cc914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
    // 0x2cc918: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2cc918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2cc91c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2cc91cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cc920: 0x0  nop
    ctx->pc = 0x2cc920u;
    // NOP
    // 0x2cc924: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x2cc924u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cc928: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x2CC928u;
    {
        const bool branch_taken_0x2cc928 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cc928) {
            ctx->pc = 0x2CC96Cu;
            goto label_2cc96c;
        }
    }
    ctx->pc = 0x2CC930u;
    // 0x2cc930: 0x92640000  lbu         $a0, 0x0($s3)
    ctx->pc = 0x2cc930u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2cc934: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2cc934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2cc938: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2cc938u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cc93c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2cc93cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2cc940: 0x24635380  addiu       $v1, $v1, 0x5380
    ctx->pc = 0x2cc940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21376));
    // 0x2cc944: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2cc944u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2cc948: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2cc948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2cc94c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2cc94cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cc950: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2cc950u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2cc954: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x2cc954u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cc958: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2CC958u;
    {
        const bool branch_taken_0x2cc958 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cc958) {
            ctx->pc = 0x2CC968u;
            goto label_2cc968;
        }
    }
    ctx->pc = 0x2CC960u;
    // 0x2cc960: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2CC960u;
    {
        const bool branch_taken_0x2cc960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc960) {
            ctx->pc = 0x2CC96Cu;
            goto label_2cc96c;
        }
    }
    ctx->pc = 0x2CC968u;
label_2cc968:
    // 0x2cc968: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x2cc968u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_2cc96c:
    // 0x2cc96c: 0xe660000c  swc1        $f0, 0xC($s3)
    ctx->pc = 0x2cc96cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
    // 0x2cc970: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x2cc970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
    // 0x2cc974: 0xc602000c  lwc1        $f2, 0xC($s0)
    ctx->pc = 0x2cc974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2cc978: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2cc978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2cc97c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2cc97cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2cc980: 0x0  nop
    ctx->pc = 0x2cc980u;
    // NOP
    // 0x2cc984: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x2cc984u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cc988: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x2CC988u;
    {
        const bool branch_taken_0x2cc988 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cc988) {
            ctx->pc = 0x2CC9CCu;
            goto label_2cc9cc;
        }
    }
    ctx->pc = 0x2CC990u;
    // 0x2cc990: 0x92640000  lbu         $a0, 0x0($s3)
    ctx->pc = 0x2cc990u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2cc994: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2cc994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2cc998: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2cc998u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cc99c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2cc99cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2cc9a0: 0x24635384  addiu       $v1, $v1, 0x5384
    ctx->pc = 0x2cc9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21380));
    // 0x2cc9a4: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2cc9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2cc9a8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2cc9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2cc9ac: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2cc9acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cc9b0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2cc9b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2cc9b4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x2cc9b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2cc9b8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2CC9B8u;
    {
        const bool branch_taken_0x2cc9b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2cc9b8) {
            ctx->pc = 0x2CC9C8u;
            goto label_2cc9c8;
        }
    }
    ctx->pc = 0x2CC9C0u;
    // 0x2cc9c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2CC9C0u;
    {
        const bool branch_taken_0x2cc9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc9c0) {
            ctx->pc = 0x2CC9CCu;
            goto label_2cc9cc;
        }
    }
    ctx->pc = 0x2CC9C8u;
label_2cc9c8:
    // 0x2cc9c8: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x2cc9c8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_2cc9cc:
    // 0x2cc9cc: 0xe6600010  swc1        $f0, 0x10($s3)
    ctx->pc = 0x2cc9ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
    // 0x2cc9d0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cc9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cc9d4: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x2cc9d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2cc9d8: 0x24425380  addiu       $v0, $v0, 0x5380
    ctx->pc = 0x2cc9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21376));
    // 0x2cc9dc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2cc9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2cc9e0: 0xafa0009c  sw          $zero, 0x9C($sp)
    ctx->pc = 0x2cc9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
    // 0x2cc9e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2cc9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cc9e8: 0xafa00098  sw          $zero, 0x98($sp)
    ctx->pc = 0x2cc9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 0));
    // 0x2cc9ec: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x2cc9ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2cc9f0: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x2cc9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x2cc9f4: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x2cc9f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cc9f8: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x2cc9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x2cc9fc: 0xe7a100a8  swc1        $f1, 0xA8($sp)
    ctx->pc = 0x2cc9fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x2cca00: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2cca00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2cca04: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x2cca04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x2cca08: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CCA08u;
    {
        const bool branch_taken_0x2cca08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCA08u;
        // 0x2cca0c: 0xe7a000ac  swc1        $f0, 0xAC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cca08) {
            ctx->pc = 0x2CCA28u;
            goto label_2cca28;
        }
    }
    ctx->pc = 0x2CCA10u;
    // 0x2cca10: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x2cca10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x2cca14: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2cca14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2cca18: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CCA18u;
    SET_GPR_U32(ctx, 31, 0x2CCA20u);
    ctx->pc = 0x2CCA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCA18u;
    // 0x2cca1c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CCA18u, 0x2CCA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCA20u;
label_2cca20:
    // 0x2cca20: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CCA20u;
    {
        const bool branch_taken_0x2cca20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCA20u;
        // 0x2cca24: 0xc7a000a8  lwc1        $f0, 0xA8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cca20) {
            ctx->pc = 0x2CCA38u;
            goto label_2cca38;
        }
    }
    ctx->pc = 0x2CCA28u;
label_2cca28:
    // 0x2cca28: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x2cca28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x2cca2c: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CCA2Cu;
    SET_GPR_U32(ctx, 31, 0x2CCA34u);
    ctx->pc = 0x2CCA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCA2Cu;
    // 0x2cca30: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CCA2Cu, 0x2CCA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCA34u;
label_2cca34:
    // 0x2cca34: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x2cca34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2cca38:
    // 0x2cca38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2cca38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cca3c: 0xc661000c  lwc1        $f1, 0xC($s3)
    ctx->pc = 0x2cca3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2cca40: 0x27b20094  addiu       $s2, $sp, 0x94
    ctx->pc = 0x2cca40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x2cca44: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2cca44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2cca48: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2cca48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2cca4c: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x2cca4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x2cca50: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x2CCA50u;
    SET_GPR_U32(ctx, 31, 0x2CCA58u);
    ctx->pc = 0x2CCA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCA50u;
    // 0x2cca54: 0xe7a00090  swc1        $f0, 0x90($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x2CCA50u, 0x2CCA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCA58u;
label_2cca58:
    // 0x2cca58: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2cca58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2cca5c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x2cca5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x2cca60: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CCA60u;
    {
        const bool branch_taken_0x2cca60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cca60) {
            ctx->pc = 0x2CCA80u;
            goto label_2cca80;
        }
    }
    ctx->pc = 0x2CCA68u;
    // 0x2cca68: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x2cca68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x2cca6c: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2cca6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2cca70: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CCA70u;
    SET_GPR_U32(ctx, 31, 0x2CCA78u);
    ctx->pc = 0x2CCA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCA70u;
    // 0x2cca74: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CCA70u, 0x2CCA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCA78u;
label_2cca78:
    // 0x2cca78: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CCA78u;
    {
        const bool branch_taken_0x2cca78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCA78u;
        // 0x2cca7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cca78) {
            ctx->pc = 0x2CCA90u;
            goto label_2cca90;
        }
    }
    ctx->pc = 0x2CCA80u;
label_2cca80:
    // 0x2cca80: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x2cca80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x2cca84: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CCA84u;
    SET_GPR_U32(ctx, 31, 0x2CCA8Cu);
    ctx->pc = 0x2CCA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCA84u;
    // 0x2cca88: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CCA84u, 0x2CCA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCA8Cu;
label_2cca8c:
    // 0x2cca8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2cca8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2cca90:
    // 0x2cca90: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x2cca90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x2cca94: 0x27a200ac  addiu       $v0, $sp, 0xAC
    ctx->pc = 0x2cca94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x2cca98: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2cca98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2cca9c: 0xc4540000  lwc1        $f20, 0x0($v0)
    ctx->pc = 0x2cca9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2ccaa0: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x2ccaa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ccaa4: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x2ccaa4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x2ccaa8: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x2CCAA8u;
    SET_GPR_U32(ctx, 31, 0x2CCAB0u);
    ctx->pc = 0x2CCAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCAA8u;
    // 0x2ccaac: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x2CCAA8u, 0x2CCAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCAB0u;
label_2ccab0:
    // 0x2ccab0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2ccab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2ccab4: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x2ccab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x2ccab8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CCAB8u;
    {
        const bool branch_taken_0x2ccab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ccab8) {
            ctx->pc = 0x2CCAD8u;
            goto label_2ccad8;
        }
    }
    ctx->pc = 0x2CCAC0u;
    // 0x2ccac0: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x2ccac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x2ccac4: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2ccac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2ccac8: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CCAC8u;
    SET_GPR_U32(ctx, 31, 0x2CCAD0u);
    ctx->pc = 0x2CCACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCAC8u;
    // 0x2ccacc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CCAC8u, 0x2CCAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCAD0u;
label_2ccad0:
    // 0x2ccad0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CCAD0u;
    {
        const bool branch_taken_0x2ccad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCAD0u;
        // 0x2ccad4: 0xc7a000a8  lwc1        $f0, 0xA8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccad0) {
            ctx->pc = 0x2CCAE8u;
            goto label_2ccae8;
        }
    }
    ctx->pc = 0x2CCAD8u;
label_2ccad8:
    // 0x2ccad8: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x2ccad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x2ccadc: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CCADCu;
    SET_GPR_U32(ctx, 31, 0x2CCAE4u);
    ctx->pc = 0x2CCAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCADCu;
    // 0x2ccae0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CCADCu, 0x2CCAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCAE4u;
label_2ccae4:
    // 0x2ccae4: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x2ccae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2ccae8:
    // 0x2ccae8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ccae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccaec: 0xc661000c  lwc1        $f1, 0xC($s3)
    ctx->pc = 0x2ccaecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ccaf0: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2ccaf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2ccaf4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2ccaf4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2ccaf8: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x2ccaf8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x2ccafc: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x2ccafcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ccb00: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x2ccb00u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x2ccb04: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x2CCB04u;
    SET_GPR_U32(ctx, 31, 0x2CCB0Cu);
    ctx->pc = 0x2CCB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCB04u;
    // 0x2ccb08: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x2CCB04u, 0x2CCB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCB0Cu;
label_2ccb0c:
    // 0x2ccb0c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2ccb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2ccb10: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x2ccb10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x2ccb14: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CCB14u;
    {
        const bool branch_taken_0x2ccb14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ccb14) {
            ctx->pc = 0x2CCB34u;
            goto label_2ccb34;
        }
    }
    ctx->pc = 0x2CCB1Cu;
    // 0x2ccb1c: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x2ccb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x2ccb20: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2ccb20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2ccb24: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CCB24u;
    SET_GPR_U32(ctx, 31, 0x2CCB2Cu);
    ctx->pc = 0x2CCB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCB24u;
    // 0x2ccb28: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CCB24u, 0x2CCB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCB2Cu;
label_2ccb2c:
    // 0x2ccb2c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CCB2Cu;
    {
        const bool branch_taken_0x2ccb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCB2Cu;
        // 0x2ccb30: 0xc7a100a8  lwc1        $f1, 0xA8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccb2c) {
            ctx->pc = 0x2CCB44u;
            goto label_2ccb44;
        }
    }
    ctx->pc = 0x2CCB34u;
label_2ccb34:
    // 0x2ccb34: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x2ccb34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x2ccb38: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CCB38u;
    SET_GPR_U32(ctx, 31, 0x2CCB40u);
    ctx->pc = 0x2CCB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCB38u;
    // 0x2ccb3c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CCB38u, 0x2CCB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCB40u;
label_2ccb40:
    // 0x2ccb40: 0xc7a100a8  lwc1        $f1, 0xA8($sp)
    ctx->pc = 0x2ccb40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2ccb44:
    // 0x2ccb44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ccb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccb48: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2ccb48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2ccb4c: 0x27b10088  addiu       $s1, $sp, 0x88
    ctx->pc = 0x2ccb4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2ccb50: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2ccb50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2ccb54: 0x27b0008c  addiu       $s0, $sp, 0x8C
    ctx->pc = 0x2ccb54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x2ccb58: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x2ccb58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ccb5c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x2ccb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2ccb60: 0x46011582  mul.s       $f22, $f2, $f1
    ctx->pc = 0x2ccb60u;
    ctx->f[22] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x2ccb64: 0x46160001  sub.s       $f0, $f0, $f22
    ctx->pc = 0x2ccb64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[22]);
    // 0x2ccb68: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2ccb68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2ccb6c: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2CCB6Cu;
    SET_GPR_U32(ctx, 31, 0x2CCB74u);
    ctx->pc = 0x2CCB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCB6Cu;
    // 0x2ccb70: 0xe6140000  swc1        $f20, 0x0($s0) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2CCB6Cu, 0x2CCB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCB74u;
label_2ccb74:
    // 0x2ccb74: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2ccb74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2ccb78: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x2ccb78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x2ccb7c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CCB7Cu;
    {
        const bool branch_taken_0x2ccb7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ccb7c) {
            ctx->pc = 0x2CCB9Cu;
            goto label_2ccb9c;
        }
    }
    ctx->pc = 0x2CCB84u;
    // 0x2ccb84: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x2ccb84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x2ccb88: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2ccb88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2ccb8c: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CCB8Cu;
    SET_GPR_U32(ctx, 31, 0x2CCB94u);
    ctx->pc = 0x2CCB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCB8Cu;
    // 0x2ccb90: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CCB8Cu, 0x2CCB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCB94u;
label_2ccb94:
    // 0x2ccb94: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CCB94u;
    {
        const bool branch_taken_0x2ccb94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCB94u;
        // 0x2ccb98: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccb94) {
            ctx->pc = 0x2CCBACu;
            goto label_2ccbac;
        }
    }
    ctx->pc = 0x2CCB9Cu;
label_2ccb9c:
    // 0x2ccb9c: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x2ccb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x2ccba0: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CCBA0u;
    SET_GPR_U32(ctx, 31, 0x2CCBA8u);
    ctx->pc = 0x2CCBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCBA0u;
    // 0x2ccba4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CCBA0u, 0x2CCBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCBA8u;
label_2ccba8:
    // 0x2ccba8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2ccba8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ccbac:
    // 0x2ccbac: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x2ccbacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ccbb0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2ccbb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccbb4: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2ccbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2ccbb8: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x2ccbb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x2ccbbc: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x2ccbbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ccbc0: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x2ccbc0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x2ccbc4: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x2CCBC4u;
    SET_GPR_U32(ctx, 31, 0x2CCBCCu);
    ctx->pc = 0x2CCBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCBC4u;
    // 0x2ccbc8: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x2CCBC4u, 0x2CCBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCBCCu;
label_2ccbcc:
    // 0x2ccbcc: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x2ccbccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ccbd0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2ccbd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccbd4: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x2ccbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2ccbd8: 0x46160001  sub.s       $f0, $f0, $f22
    ctx->pc = 0x2ccbd8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[22]);
    // 0x2ccbdc: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2ccbdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2ccbe0: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2CCBE0u;
    SET_GPR_U32(ctx, 31, 0x2CCBE8u);
    ctx->pc = 0x2CCBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCBE0u;
    // 0x2ccbe4: 0xe6140000  swc1        $f20, 0x0($s0) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2CCBE0u, 0x2CCBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCBE8u;
label_2ccbe8:
    // 0x2ccbe8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2ccbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2ccbec: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x2ccbecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x2ccbf0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CCBF0u;
    {
        const bool branch_taken_0x2ccbf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ccbf0) {
            ctx->pc = 0x2CCC10u;
            goto label_2ccc10;
        }
    }
    ctx->pc = 0x2CCBF8u;
    // 0x2ccbf8: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x2ccbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x2ccbfc: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2ccbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2ccc00: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CCC00u;
    SET_GPR_U32(ctx, 31, 0x2CCC08u);
    ctx->pc = 0x2CCC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCC00u;
    // 0x2ccc04: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CCC00u, 0x2CCC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCC08u;
label_2ccc08:
    // 0x2ccc08: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CCC08u;
    {
        const bool branch_taken_0x2ccc08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCC08u;
        // 0x2ccc0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccc08) {
            ctx->pc = 0x2CCC20u;
            goto label_2ccc20;
        }
    }
    ctx->pc = 0x2CCC10u;
label_2ccc10:
    // 0x2ccc10: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x2ccc10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x2ccc14: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CCC14u;
    SET_GPR_U32(ctx, 31, 0x2CCC1Cu);
    ctx->pc = 0x2CCC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCC14u;
    // 0x2ccc18: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CCC14u, 0x2CCC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCC1Cu;
label_2ccc1c:
    // 0x2ccc1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ccc1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ccc20:
    // 0x2ccc20: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x2ccc20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2ccc24: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2ccc24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2ccc28: 0xc7a100a8  lwc1        $f1, 0xA8($sp)
    ctx->pc = 0x2ccc28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ccc2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ccc2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ccc30: 0x0  nop
    ctx->pc = 0x2ccc30u;
    // NOP
    // 0x2ccc34: 0x46140542  mul.s       $f21, $f0, $f20
    ctx->pc = 0x2ccc34u;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2ccc38: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x2ccc38u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2ccc3c: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x2ccc3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ccc40: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x2ccc40u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x2ccc44: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2CCC44u;
    SET_GPR_U32(ctx, 31, 0x2CCC4Cu);
    ctx->pc = 0x2CCC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCC44u;
    // 0x2ccc48: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2CCC44u, 0x2CCC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCC4Cu;
label_2ccc4c:
    // 0x2ccc4c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2ccc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2ccc50: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x2ccc50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x2ccc54: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CCC54u;
    {
        const bool branch_taken_0x2ccc54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ccc54) {
            ctx->pc = 0x2CCC74u;
            goto label_2ccc74;
        }
    }
    ctx->pc = 0x2CCC5Cu;
    // 0x2ccc5c: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x2ccc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x2ccc60: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2ccc60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2ccc64: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CCC64u;
    SET_GPR_U32(ctx, 31, 0x2CCC6Cu);
    ctx->pc = 0x2CCC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCC64u;
    // 0x2ccc68: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CCC64u, 0x2CCC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCC6Cu;
label_2ccc6c:
    // 0x2ccc6c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CCC6Cu;
    {
        const bool branch_taken_0x2ccc6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCC6Cu;
        // 0x2ccc70: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccc6c) {
            ctx->pc = 0x2CCC84u;
            goto label_2ccc84;
        }
    }
    ctx->pc = 0x2CCC74u;
label_2ccc74:
    // 0x2ccc74: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x2ccc74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x2ccc78: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CCC78u;
    SET_GPR_U32(ctx, 31, 0x2CCC80u);
    ctx->pc = 0x2CCC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCC78u;
    // 0x2ccc7c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CCC78u, 0x2CCC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCC80u;
label_2ccc80:
    // 0x2ccc80: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2ccc80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ccc84:
    // 0x2ccc84: 0xc661000c  lwc1        $f1, 0xC($s3)
    ctx->pc = 0x2ccc84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ccc88: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2ccc88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccc8c: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x2ccc8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ccc90: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2ccc90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2ccc94: 0xe6540000  swc1        $f20, 0x0($s2)
    ctx->pc = 0x2ccc94u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2ccc98: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2ccc98u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2ccc9c: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x2CCC9Cu;
    SET_GPR_U32(ctx, 31, 0x2CCCA4u);
    ctx->pc = 0x2CCCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCC9Cu;
    // 0x2ccca0: 0xe7a00090  swc1        $f0, 0x90($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x2CCC9Cu, 0x2CCCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCCA4u;
label_2ccca4:
    // 0x2ccca4: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x2ccca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ccca8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2ccca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cccac: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x2cccacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2cccb0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2cccb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2cccb4: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x2cccb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cccb8: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x2cccb8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x2cccbc: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2CCCBCu;
    SET_GPR_U32(ctx, 31, 0x2CCCC4u);
    ctx->pc = 0x2CCCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCCBCu;
    // 0x2cccc0: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2CCCBCu, 0x2CCCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCCC4u;
label_2cccc4:
    // 0x2cccc4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2cccc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2cccc8: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x2cccc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x2ccccc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CCCCCu;
    {
        const bool branch_taken_0x2ccccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ccccc) {
            ctx->pc = 0x2CCCECu;
            goto label_2cccec;
        }
    }
    ctx->pc = 0x2CCCD4u;
    // 0x2cccd4: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x2cccd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x2cccd8: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2cccd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2cccdc: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CCCDCu;
    SET_GPR_U32(ctx, 31, 0x2CCCE4u);
    ctx->pc = 0x2CCCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCCDCu;
    // 0x2ccce0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CCCDCu, 0x2CCCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCCE4u;
label_2ccce4:
    // 0x2ccce4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CCCE4u;
    {
        const bool branch_taken_0x2ccce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCCE4u;
        // 0x2ccce8: 0xc660000c  lwc1        $f0, 0xC($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccce4) {
            ctx->pc = 0x2CCCFCu;
            goto label_2cccfc;
        }
    }
    ctx->pc = 0x2CCCECu;
label_2cccec:
    // 0x2cccec: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x2cccecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x2cccf0: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x2CCCF0u;
    SET_GPR_U32(ctx, 31, 0x2CCCF8u);
    ctx->pc = 0x2CCCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCCF0u;
    // 0x2cccf4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x2CCCF0u, 0x2CCCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCCF8u;
label_2cccf8:
    // 0x2cccf8: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x2cccf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2cccfc:
    // 0x2cccfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2cccfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ccd00: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x2ccd00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2ccd04: 0x46160001  sub.s       $f0, $f0, $f22
    ctx->pc = 0x2ccd04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[22]);
    // 0x2ccd08: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2ccd08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2ccd0c: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x2ccd0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ccd10: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x2ccd10u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x2ccd14: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2CCD14u;
    SET_GPR_U32(ctx, 31, 0x2CCD1Cu);
    ctx->pc = 0x2CCD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCD14u;
    // 0x2ccd18: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2CCD14u, 0x2CCD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCD1Cu;
label_2ccd1c:
    // 0x2ccd1c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2CCD1Cu;
    {
        const bool branch_taken_0x2ccd1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCD1Cu;
        // 0x2ccd20: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccd1c) {
            ctx->pc = 0x2CCD80u;
            goto label_2ccd80;
        }
    }
    ctx->pc = 0x2CCD24u;
label_2ccd24:
    // 0x2ccd24: 0xe6740004  swc1        $f20, 0x4($s3)
    ctx->pc = 0x2ccd24u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x2ccd28: 0xe6750008  swc1        $f21, 0x8($s3)
    ctx->pc = 0x2ccd28u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x2ccd2c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2ccd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2ccd30: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x2ccd30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x2ccd34: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2CCD34u;
    {
        const bool branch_taken_0x2ccd34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ccd34) {
            ctx->pc = 0x2CCD54u;
            goto label_2ccd54;
        }
    }
    ctx->pc = 0x2CCD3Cu;
    // 0x2ccd3c: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x2ccd3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x2ccd40: 0x26650004  addiu       $a1, $s3, 0x4
    ctx->pc = 0x2ccd40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x2ccd44: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2CCD44u;
    SET_GPR_U32(ctx, 31, 0x2CCD4Cu);
    ctx->pc = 0x2CCD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCD44u;
    // 0x2ccd48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2CCD44u, 0x2CCD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCD4Cu;
label_2ccd4c:
    // 0x2ccd4c: 0x1000fef1  b           . + 4 + (-0x10F << 2)
    ctx->pc = 0x2CCD4Cu;
    {
        const bool branch_taken_0x2ccd4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CCD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCD4Cu;
        // 0x2ccd50: 0xc6020008  lwc1        $f2, 0x8($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ccd4c) {
            ctx->pc = 0x2CC914u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cc914;
        }
    }
    ctx->pc = 0x2CCD54u;
label_2ccd54:
    // 0x2ccd54: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x2ccd54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x2ccd58: 0xc078fac  jal         func_1E3EB0
    ctx->pc = 0x2CCD58u;
    SET_GPR_U32(ctx, 31, 0x2CCD60u);
    ctx->pc = 0x2CCD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCD58u;
    // 0x2ccd5c: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3EB0u, 0x2CCD58u, 0x2CCD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCD60u;
label_2ccd60:
    // 0x2ccd60: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x2ccd60u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x2ccd64: 0xe7b50074  swc1        $f21, 0x74($sp)
    ctx->pc = 0x2ccd64u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x2ccd68: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x2ccd68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x2ccd6c: 0xc079014  jal         func_1E4050
    ctx->pc = 0x2CCD6Cu;
    SET_GPR_U32(ctx, 31, 0x2CCD74u);
    ctx->pc = 0x2CCD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CCD6Cu;
    // 0x2ccd70: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4050u, 0x2CCD6Cu, 0x2CCD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CCD74u;
label_2ccd74:
    // 0x2ccd74: 0x1000fee6  b           . + 4 + (-0x11A << 2)
    ctx->pc = 0x2CCD74u;
    {
        const bool branch_taken_0x2ccd74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ccd74) {
            ctx->pc = 0x2CC910u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cc910;
        }
    }
    ctx->pc = 0x2CCD7Cu;
label_2ccd7c:
    // 0x2ccd7c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2ccd7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_2ccd80:
    // 0x2ccd80: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x2ccd80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x2ccd84: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2ccd84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2ccd88: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2ccd88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2ccd8c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2ccd8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ccd90: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2ccd90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2ccd94: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2ccd94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ccd98: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2ccd98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ccd9c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2ccd9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ccda0: 0x3e00008  jr          $ra
    ctx->pc = 0x2CCDA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CCDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CCDA0u;
        // 0x2ccda4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CCDA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CCDA8u;
    // 0x2ccda8: 0x0  nop
    ctx->pc = 0x2ccda8u;
    // NOP
    // 0x2ccdac: 0x0  nop
    ctx->pc = 0x2ccdacu;
    // NOP
    ctx->pc = 0x2ccdb0u;
}
