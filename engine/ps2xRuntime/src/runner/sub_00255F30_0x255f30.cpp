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

// Function: sub_00255F30
// Address: 0x255f30 - 0x256470
void sub_00255F30_0x255f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255F30_0x255f30");
#endif

    switch (ctx->pc) {
        case 0x255ffcu: goto label_255ffc;
        case 0x256008u: goto label_256008;
        case 0x256064u: goto label_256064;
        case 0x256080u: goto label_256080;
        case 0x2560e8u: goto label_2560e8;
        case 0x2560fcu: goto label_2560fc;
        case 0x25612cu: goto label_25612c;
        case 0x25615cu: goto label_25615c;
        case 0x2561a4u: goto label_2561a4;
        case 0x2561d8u: goto label_2561d8;
        case 0x25620cu: goto label_25620c;
        case 0x256250u: goto label_256250;
        case 0x256264u: goto label_256264;
        case 0x256280u: goto label_256280;
        case 0x2562b4u: goto label_2562b4;
        case 0x2562e8u: goto label_2562e8;
        case 0x25632cu: goto label_25632c;
        case 0x256340u: goto label_256340;
        case 0x25635cu: goto label_25635c;
        case 0x256390u: goto label_256390;
        case 0x2563c4u: goto label_2563c4;
        case 0x256408u: goto label_256408;
        case 0x25641cu: goto label_25641c;
        case 0x256438u: goto label_256438;
        case 0x256458u: goto label_256458;
        default: break;
    }

    ctx->pc = 0x255f30u;

    // 0x255f30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x255f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x255f34: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x255f34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x255f38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x255f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x255f3c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x255f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x255f40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x255f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x255f44: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x255f44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x255f48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x255f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x255f4c: 0x27ab003b  addiu       $t3, $sp, 0x3B
    ctx->pc = 0x255f4cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 59));
    // 0x255f50: 0xc460d8c8  lwc1        $f0, -0x2738($v1)
    ctx->pc = 0x255f50u;
    { uint32_t bits = FAST_READ32(0x38D8C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x255f54: 0x8cb8cd2c  lw          $t8, -0x32D4($a1)
    ctx->pc = 0x255f54u;
    SET_GPR_S32(ctx, 24, (int32_t)FAST_READ32(0x56CD2Cu));
    // 0x255f58: 0x8c8fcd30  lw          $t7, -0x32D0($a0)
    ctx->pc = 0x255f58u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x56CD30u));
    // 0x255f5c: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x255f5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x255f60: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x255f60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x255f64: 0x9069d8cc  lbu         $t1, -0x2734($v1)
    ctx->pc = 0x255f64u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)FAST_READ8(0x38D8CCu));
    // 0x255f68: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x255f68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x255f6c: 0xa16a0000  sb          $t2, 0x0($t3)
    ctx->pc = 0x255f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x255f70: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x255f70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x255f74: 0xa3a9003c  sb          $t1, 0x3C($sp)
    ctx->pc = 0x255f74u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 60), (uint8_t)GPR_U32(ctx, 9));
    // 0x255f78: 0x9068d8cd  lbu         $t0, -0x2733($v1)
    ctx->pc = 0x255f78u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x38D8CDu));
    // 0x255f7c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x255f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x255f80: 0xa3a8003d  sb          $t0, 0x3D($sp)
    ctx->pc = 0x255f80u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 61), (uint8_t)GPR_U32(ctx, 8));
    // 0x255f84: 0x9067d8ce  lbu         $a3, -0x2732($v1)
    ctx->pc = 0x255f84u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x38D8CEu));
    // 0x255f88: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x255f88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x255f8c: 0xa3a7003e  sb          $a3, 0x3E($sp)
    ctx->pc = 0x255f8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 62), (uint8_t)GPR_U32(ctx, 7));
    // 0x255f90: 0x9066d8cf  lbu         $a2, -0x2731($v1)
    ctx->pc = 0x255f90u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x38D8CFu));
    // 0x255f94: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255f94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255f98: 0xa3a6003f  sb          $a2, 0x3F($sp)
    ctx->pc = 0x255f98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 6));
    // 0x255f9c: 0x8c79cd28  lw          $t9, -0x32D8($v1)
    ctx->pc = 0x255f9cu;
    SET_GPR_S32(ctx, 25, (int32_t)FAST_READ32(0x56CD28u));
    // 0x255fa0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255fa4: 0x8c63cd34  lw          $v1, -0x32CC($v1)
    ctx->pc = 0x255fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56CD34u));
    // 0x255fa8: 0x38082  srl         $s0, $v1, 2
    ctx->pc = 0x255fa8u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
    // 0x255fac: 0x1200012a  beqz        $s0, . + 4 + (0x12A << 2)
    ctx->pc = 0x255FACu;
    {
        const bool branch_taken_0x255fac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x255FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255FACu;
        // 0x255fb0: 0xa16a0004  sb          $t2, 0x4($t3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 11), 4), (uint8_t)GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255fac) {
            ctx->pc = 0x256458u;
            goto label_256458;
        }
    }
    ctx->pc = 0x255FB4u;
    // 0x255fb4: 0x93ae0038  lbu         $t6, 0x38($sp)
    ctx->pc = 0x255fb4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x255fb8: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x255fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x255fbc: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x255fbcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x255fc0: 0x3c05437f  lui         $a1, 0x437F
    ctx->pc = 0x255fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17279 << 16));
    // 0x255fc4: 0x93ad0039  lbu         $t5, 0x39($sp)
    ctx->pc = 0x255fc4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 57)));
    // 0x255fc8: 0x44853000  mtc1        $a1, $f6
    ctx->pc = 0x255fc8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x255fcc: 0x93ac003a  lbu         $t4, 0x3A($sp)
    ctx->pc = 0x255fccu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 58)));
    // 0x255fd0: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x255fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x255fd4: 0x93ab003b  lbu         $t3, 0x3B($sp)
    ctx->pc = 0x255fd4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 59)));
    // 0x255fd8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x255fd8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x255fdc: 0x93aa003c  lbu         $t2, 0x3C($sp)
    ctx->pc = 0x255fdcu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x255fe0: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x255fe0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x255fe4: 0x93a9003d  lbu         $t1, 0x3D($sp)
    ctx->pc = 0x255fe4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
    // 0x255fe8: 0x448e0800  mtc1        $t6, $f1
    ctx->pc = 0x255fe8u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x255fec: 0x93a8003e  lbu         $t0, 0x3E($sp)
    ctx->pc = 0x255fecu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x255ff0: 0x31c40001  andi        $a0, $t6, 0x1
    ctx->pc = 0x255ff0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x255ff4: 0x93a7003f  lbu         $a3, 0x3F($sp)
    ctx->pc = 0x255ff4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 63)));
    // 0x255ff8: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x255ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
label_255ffc:
    // 0x255ffc: 0x93060000  lbu         $a2, 0x0($t8)
    ctx->pc = 0x255ffcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x256000: 0x10ce001f  beq         $a2, $t6, . + 4 + (0x1F << 2)
    ctx->pc = 0x256000u;
    {
        const bool branch_taken_0x256000 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 14));
        if (branch_taken_0x256000) {
            ctx->pc = 0x256080u;
            goto label_256080;
        }
    }
    ctx->pc = 0x256008u;
label_256008:
    // 0x256008: 0x91e50000  lbu         $a1, 0x0($t7)
    ctx->pc = 0x256008u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x25600c: 0x14c50036  bne         $a2, $a1, . + 4 + (0x36 << 2)
    ctx->pc = 0x25600Cu;
    {
        const bool branch_taken_0x25600c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x25600c) {
            ctx->pc = 0x2560E8u;
            goto label_2560e8;
        }
    }
    ctx->pc = 0x256014u;
    // 0x256014: 0x93120001  lbu         $s2, 0x1($t8)
    ctx->pc = 0x256014u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 1)));
    // 0x256018: 0x91f10001  lbu         $s1, 0x1($t7)
    ctx->pc = 0x256018u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x25601c: 0x16510032  bne         $s2, $s1, . + 4 + (0x32 << 2)
    ctx->pc = 0x25601Cu;
    {
        const bool branch_taken_0x25601c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        if (branch_taken_0x25601c) {
            ctx->pc = 0x2560E8u;
            goto label_2560e8;
        }
    }
    ctx->pc = 0x256024u;
    // 0x256024: 0x93120002  lbu         $s2, 0x2($t8)
    ctx->pc = 0x256024u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 2)));
    // 0x256028: 0x91f10002  lbu         $s1, 0x2($t7)
    ctx->pc = 0x256028u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2)));
    // 0x25602c: 0x1651002e  bne         $s2, $s1, . + 4 + (0x2E << 2)
    ctx->pc = 0x25602Cu;
    {
        const bool branch_taken_0x25602c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        if (branch_taken_0x25602c) {
            ctx->pc = 0x2560E8u;
            goto label_2560e8;
        }
    }
    ctx->pc = 0x256034u;
    // 0x256034: 0x93120003  lbu         $s2, 0x3($t8)
    ctx->pc = 0x256034u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 3)));
    // 0x256038: 0x91f10003  lbu         $s1, 0x3($t7)
    ctx->pc = 0x256038u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 3)));
    // 0x25603c: 0x1651002a  bne         $s2, $s1, . + 4 + (0x2A << 2)
    ctx->pc = 0x25603Cu;
    {
        const bool branch_taken_0x25603c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        if (branch_taken_0x25603c) {
            ctx->pc = 0x2560E8u;
            goto label_2560e8;
        }
    }
    ctx->pc = 0x256044u;
    // 0x256044: 0x93120000  lbu         $s2, 0x0($t8)
    ctx->pc = 0x256044u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x256048: 0x93110001  lbu         $s1, 0x1($t8)
    ctx->pc = 0x256048u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 1)));
    // 0x25604c: 0x93060002  lbu         $a2, 0x2($t8)
    ctx->pc = 0x25604cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 2)));
    // 0x256050: 0x93050003  lbu         $a1, 0x3($t8)
    ctx->pc = 0x256050u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 3)));
    // 0x256054: 0xa3320000  sb          $s2, 0x0($t9)
    ctx->pc = 0x256054u;
    WRITE8(ADD32(GPR_U32(ctx, 25), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x256058: 0xa3310001  sb          $s1, 0x1($t9)
    ctx->pc = 0x256058u;
    WRITE8(ADD32(GPR_U32(ctx, 25), 1), (uint8_t)GPR_U32(ctx, 17));
    // 0x25605c: 0xa3260002  sb          $a2, 0x2($t9)
    ctx->pc = 0x25605cu;
    WRITE8(ADD32(GPR_U32(ctx, 25), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x256060: 0xa3250003  sb          $a1, 0x3($t9)
    ctx->pc = 0x256060u;
    WRITE8(ADD32(GPR_U32(ctx, 25), 3), (uint8_t)GPR_U32(ctx, 5));
label_256064:
    // 0x256064: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x256064u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x256068: 0x27390004  addiu       $t9, $t9, 0x4
    ctx->pc = 0x256068u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 4));
    // 0x25606c: 0x27180004  addiu       $t8, $t8, 0x4
    ctx->pc = 0x25606cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 4));
    // 0x256070: 0x1600ffe2  bnez        $s0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x256070u;
    {
        const bool branch_taken_0x256070 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x256074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256070u;
        // 0x256074: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256070) {
            ctx->pc = 0x255FFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_255ffc;
        }
    }
    ctx->pc = 0x256078u;
    // 0x256078: 0x100000f8  b           . + 4 + (0xF8 << 2)
    ctx->pc = 0x256078u;
    {
        const bool branch_taken_0x256078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256078u;
        // 0x25607c: 0x7bb20020  lq          $s2, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256078) {
            ctx->pc = 0x25645Cu;
            goto label_25645c;
        }
    }
    ctx->pc = 0x256080u;
label_256080:
    // 0x256080: 0x93050001  lbu         $a1, 0x1($t8)
    ctx->pc = 0x256080u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 1)));
    // 0x256084: 0x14adffe0  bne         $a1, $t5, . + 4 + (-0x20 << 2)
    ctx->pc = 0x256084u;
    {
        const bool branch_taken_0x256084 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 13));
        if (branch_taken_0x256084) {
            ctx->pc = 0x256008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256008;
        }
    }
    ctx->pc = 0x25608Cu;
    // 0x25608c: 0x93050002  lbu         $a1, 0x2($t8)
    ctx->pc = 0x25608cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 2)));
    // 0x256090: 0x14acffdd  bne         $a1, $t4, . + 4 + (-0x23 << 2)
    ctx->pc = 0x256090u;
    {
        const bool branch_taken_0x256090 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 12));
        if (branch_taken_0x256090) {
            ctx->pc = 0x256008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256008;
        }
    }
    ctx->pc = 0x256098u;
    // 0x256098: 0x93050003  lbu         $a1, 0x3($t8)
    ctx->pc = 0x256098u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 3)));
    // 0x25609c: 0x14abffda  bne         $a1, $t3, . + 4 + (-0x26 << 2)
    ctx->pc = 0x25609Cu;
    {
        const bool branch_taken_0x25609c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 11));
        if (branch_taken_0x25609c) {
            ctx->pc = 0x256008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256008;
        }
    }
    ctx->pc = 0x2560A4u;
    // 0x2560a4: 0x91e50000  lbu         $a1, 0x0($t7)
    ctx->pc = 0x2560a4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x2560a8: 0x14aaffd7  bne         $a1, $t2, . + 4 + (-0x29 << 2)
    ctx->pc = 0x2560A8u;
    {
        const bool branch_taken_0x2560a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 10));
        if (branch_taken_0x2560a8) {
            ctx->pc = 0x256008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256008;
        }
    }
    ctx->pc = 0x2560B0u;
    // 0x2560b0: 0x91e50001  lbu         $a1, 0x1($t7)
    ctx->pc = 0x2560b0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x2560b4: 0x14a9ffd4  bne         $a1, $t1, . + 4 + (-0x2C << 2)
    ctx->pc = 0x2560B4u;
    {
        const bool branch_taken_0x2560b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 9));
        if (branch_taken_0x2560b4) {
            ctx->pc = 0x256008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256008;
        }
    }
    ctx->pc = 0x2560BCu;
    // 0x2560bc: 0x91e50002  lbu         $a1, 0x2($t7)
    ctx->pc = 0x2560bcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2)));
    // 0x2560c0: 0x14a8ffd1  bne         $a1, $t0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x2560C0u;
    {
        const bool branch_taken_0x2560c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 8));
        if (branch_taken_0x2560c0) {
            ctx->pc = 0x256008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256008;
        }
    }
    ctx->pc = 0x2560C8u;
    // 0x2560c8: 0x91e50003  lbu         $a1, 0x3($t7)
    ctx->pc = 0x2560c8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 3)));
    // 0x2560cc: 0x14a7ffce  bne         $a1, $a3, . + 4 + (-0x32 << 2)
    ctx->pc = 0x2560CCu;
    {
        const bool branch_taken_0x2560cc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 7));
        if (branch_taken_0x2560cc) {
            ctx->pc = 0x256008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256008;
        }
    }
    ctx->pc = 0x2560D4u;
    // 0x2560d4: 0xa3200000  sb          $zero, 0x0($t9)
    ctx->pc = 0x2560d4u;
    WRITE8(ADD32(GPR_U32(ctx, 25), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2560d8: 0xa3200001  sb          $zero, 0x1($t9)
    ctx->pc = 0x2560d8u;
    WRITE8(ADD32(GPR_U32(ctx, 25), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x2560dc: 0xa3200002  sb          $zero, 0x2($t9)
    ctx->pc = 0x2560dcu;
    WRITE8(ADD32(GPR_U32(ctx, 25), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x2560e0: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x2560E0u;
    {
        const bool branch_taken_0x2560e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2560E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2560E0u;
        // 0x2560e4: 0xa3200003  sb          $zero, 0x3($t9) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 25), 3), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2560e0) {
            ctx->pc = 0x256064u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256064;
        }
    }
    ctx->pc = 0x2560E8u;
label_2560e8:
    // 0x2560e8: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2560E8u;
    {
        const bool branch_taken_0x2560e8 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x2560e8) {
            ctx->pc = 0x2560FCu;
            goto label_2560fc;
        }
    }
    ctx->pc = 0x2560F0u;
    // 0x2560f0: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x2560f0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2560f4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2560F4u;
    {
        const bool branch_taken_0x2560f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2560F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2560F4u;
        // 0x2560f8: 0x46801920  cvt.s.w     $f4, $f3 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2560f4) {
            ctx->pc = 0x256118u;
            goto label_256118;
        }
    }
    ctx->pc = 0x2560FCu;
label_2560fc:
    // 0x2560fc: 0x58842  srl         $s1, $a1, 1
    ctx->pc = 0x2560fcu;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x256100: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x256100u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x256104: 0x2258825  or          $s1, $s1, $a1
    ctx->pc = 0x256104u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 5));
    // 0x256108: 0x44911800  mtc1        $s1, $f3
    ctx->pc = 0x256108u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x25610c: 0x0  nop
    ctx->pc = 0x25610cu;
    // NOP
    // 0x256110: 0x46801920  cvt.s.w     $f4, $f3
    ctx->pc = 0x256110u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x256114: 0x46042100  add.s       $f4, $f4, $f4
    ctx->pc = 0x256114u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[4]);
label_256118:
    // 0x256118: 0x4c00004  bltz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x256118u;
    {
        const bool branch_taken_0x256118 = (GPR_S64(ctx, 6) < 0);
        if (branch_taken_0x256118) {
            ctx->pc = 0x25612Cu;
            goto label_25612c;
        }
    }
    ctx->pc = 0x256120u;
    // 0x256120: 0x44861800  mtc1        $a2, $f3
    ctx->pc = 0x256120u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x256124: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x256124u;
    {
        const bool branch_taken_0x256124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256124u;
        // 0x256128: 0x468018e0  cvt.s.w     $f3, $f3 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x256124) {
            ctx->pc = 0x256148u;
            goto label_256148;
        }
    }
    ctx->pc = 0x25612Cu;
label_25612c:
    // 0x25612c: 0x68842  srl         $s1, $a2, 1
    ctx->pc = 0x25612cu;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x256130: 0x30c50001  andi        $a1, $a2, 0x1
    ctx->pc = 0x256130u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x256134: 0x2258825  or          $s1, $s1, $a1
    ctx->pc = 0x256134u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 5));
    // 0x256138: 0x44911800  mtc1        $s1, $f3
    ctx->pc = 0x256138u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x25613c: 0x0  nop
    ctx->pc = 0x25613cu;
    // NOP
    // 0x256140: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x256140u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x256144: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x256144u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_256148:
    // 0x256148: 0x460320c1  sub.s       $f3, $f4, $f3
    ctx->pc = 0x256148u;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x25614c: 0x5c00003  bltz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x25614Cu;
    {
        const bool branch_taken_0x25614c = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x256150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25614Cu;
        // 0x256150: 0x46031102  mul.s       $f4, $f2, $f3 (Delay Slot)
        ctx->f[4] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25614c) {
            ctx->pc = 0x25615Cu;
            goto label_25615c;
        }
    }
    ctx->pc = 0x256154u;
    // 0x256154: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x256154u;
    {
        const bool branch_taken_0x256154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256154u;
        // 0x256158: 0x468008e0  cvt.s.w     $f3, $f1 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x256154) {
            ctx->pc = 0x256174u;
            goto label_256174;
        }
    }
    ctx->pc = 0x25615Cu;
label_25615c:
    // 0x25615c: 0xe2842  srl         $a1, $t6, 1
    ctx->pc = 0x25615cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 14), 1));
    // 0x256160: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x256160u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x256164: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x256164u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x256168: 0x0  nop
    ctx->pc = 0x256168u;
    // NOP
    // 0x25616c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x25616cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x256170: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x256170u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_256174:
    // 0x256174: 0x0  nop
    ctx->pc = 0x256174u;
    // NOP
    // 0x256178: 0x0  nop
    ctx->pc = 0x256178u;
    // NOP
    // 0x25617c: 0x460320c3  div.s       $f3, $f4, $f3
    ctx->pc = 0x25617cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
    // 0x256180: 0x0  nop
    ctx->pc = 0x256180u;
    // NOP
    // 0x256184: 0x460310c0  add.s       $f3, $f2, $f3
    ctx->pc = 0x256184u;
    ctx->f[3] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x256188: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x256188u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x25618c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x25618Cu;
    {
        const bool branch_taken_0x25618c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x25618c) {
            ctx->pc = 0x2561A4u;
            goto label_2561a4;
        }
    }
    ctx->pc = 0x256194u;
    // 0x256194: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x256194u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x256198: 0x44051800  mfc1        $a1, $f3
    ctx->pc = 0x256198u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x25619c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25619Cu;
    {
        const bool branch_taken_0x25619c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2561A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25619Cu;
        // 0x2561a0: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25619c) {
            ctx->pc = 0x2561BCu;
            goto label_2561bc;
        }
    }
    ctx->pc = 0x2561A4u;
label_2561a4:
    // 0x2561a4: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x2561a4u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x2561a8: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2561a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x2561ac: 0x44051800  mfc1        $a1, $f3
    ctx->pc = 0x2561acu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x2561b0: 0x0  nop
    ctx->pc = 0x2561b0u;
    // NOP
    // 0x2561b4: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x2561b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x2561b8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x2561b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_2561bc:
    // 0x2561bc: 0xa3250003  sb          $a1, 0x3($t9)
    ctx->pc = 0x2561bcu;
    WRITE8(ADD32(GPR_U32(ctx, 25), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x2561c0: 0x91e50000  lbu         $a1, 0x0($t7)
    ctx->pc = 0x2561c0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x2561c4: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2561C4u;
    {
        const bool branch_taken_0x2561c4 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x2561c4) {
            ctx->pc = 0x2561D8u;
            goto label_2561d8;
        }
    }
    ctx->pc = 0x2561CCu;
    // 0x2561cc: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x2561ccu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2561d0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2561D0u;
    {
        const bool branch_taken_0x2561d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2561D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2561D0u;
        // 0x2561d4: 0x468018e0  cvt.s.w     $f3, $f3 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2561d0) {
            ctx->pc = 0x2561F4u;
            goto label_2561f4;
        }
    }
    ctx->pc = 0x2561D8u;
label_2561d8:
    // 0x2561d8: 0x53042  srl         $a2, $a1, 1
    ctx->pc = 0x2561d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x2561dc: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x2561dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x2561e0: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x2561e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x2561e4: 0x44861800  mtc1        $a2, $f3
    ctx->pc = 0x2561e4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2561e8: 0x0  nop
    ctx->pc = 0x2561e8u;
    // NOP
    // 0x2561ec: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x2561ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x2561f0: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x2561f0u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_2561f4:
    // 0x2561f4: 0x93250003  lbu         $a1, 0x3($t9)
    ctx->pc = 0x2561f4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 3)));
    // 0x2561f8: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2561F8u;
    {
        const bool branch_taken_0x2561f8 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x2561FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2561F8u;
        // 0x2561fc: 0x46031102  mul.s       $f4, $f2, $f3 (Delay Slot)
        ctx->f[4] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2561f8) {
            ctx->pc = 0x25620Cu;
            goto label_25620c;
        }
    }
    ctx->pc = 0x256200u;
    // 0x256200: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x256200u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x256204: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x256204u;
    {
        const bool branch_taken_0x256204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256204u;
        // 0x256208: 0x468018e0  cvt.s.w     $f3, $f3 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x256204) {
            ctx->pc = 0x256228u;
            goto label_256228;
        }
    }
    ctx->pc = 0x25620Cu;
label_25620c:
    // 0x25620c: 0x53042  srl         $a2, $a1, 1
    ctx->pc = 0x25620cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x256210: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x256210u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x256214: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x256214u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x256218: 0x44861800  mtc1        $a2, $f3
    ctx->pc = 0x256218u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x25621c: 0x0  nop
    ctx->pc = 0x25621cu;
    // NOP
    // 0x256220: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x256220u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x256224: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x256224u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_256228:
    // 0x256228: 0x0  nop
    ctx->pc = 0x256228u;
    // NOP
    // 0x25622c: 0x0  nop
    ctx->pc = 0x25622cu;
    // NOP
    // 0x256230: 0x460320c3  div.s       $f3, $f4, $f3
    ctx->pc = 0x256230u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
    // 0x256234: 0x0  nop
    ctx->pc = 0x256234u;
    // NOP
    // 0x256238: 0x0  nop
    ctx->pc = 0x256238u;
    // NOP
    // 0x25623c: 0x46061836  c.le.s      $f3, $f6
    ctx->pc = 0x25623cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x256240: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x256240u;
    {
        const bool branch_taken_0x256240 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x256240) {
            ctx->pc = 0x256250u;
            goto label_256250;
        }
    }
    ctx->pc = 0x256248u;
    // 0x256248: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x256248u;
    {
        const bool branch_taken_0x256248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25624Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256248u;
        // 0x25624c: 0x460030c6  mov.s       $f3, $f6 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[6]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x256248) {
            ctx->pc = 0x256264u;
            goto label_256264;
        }
    }
    ctx->pc = 0x256250u;
label_256250:
    // 0x256250: 0x46051834  c.lt.s      $f3, $f5
    ctx->pc = 0x256250u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x256254: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x256254u;
    {
        const bool branch_taken_0x256254 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x256254) {
            ctx->pc = 0x256264u;
            goto label_256264;
        }
    }
    ctx->pc = 0x25625Cu;
    // 0x25625c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x25625Cu;
    {
        const bool branch_taken_0x25625c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25625Cu;
        // 0x256260: 0x460028c6  mov.s       $f3, $f5 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[5]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25625c) {
            ctx->pc = 0x256264u;
            goto label_256264;
        }
    }
    ctx->pc = 0x256264u;
label_256264:
    // 0x256264: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x256264u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x256268: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x256268u;
    {
        const bool branch_taken_0x256268 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x256268) {
            ctx->pc = 0x256280u;
            goto label_256280;
        }
    }
    ctx->pc = 0x256270u;
    // 0x256270: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x256270u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x256274: 0x44051800  mfc1        $a1, $f3
    ctx->pc = 0x256274u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x256278: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x256278u;
    {
        const bool branch_taken_0x256278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256278u;
        // 0x25627c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x256278) {
            ctx->pc = 0x256298u;
            goto label_256298;
        }
    }
    ctx->pc = 0x256280u;
label_256280:
    // 0x256280: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x256280u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x256284: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x256284u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x256288: 0x44051800  mfc1        $a1, $f3
    ctx->pc = 0x256288u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x25628c: 0x0  nop
    ctx->pc = 0x25628cu;
    // NOP
    // 0x256290: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x256290u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x256294: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x256294u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_256298:
    // 0x256298: 0xa3250000  sb          $a1, 0x0($t9)
    ctx->pc = 0x256298u;
    WRITE8(ADD32(GPR_U32(ctx, 25), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x25629c: 0x91e50001  lbu         $a1, 0x1($t7)
    ctx->pc = 0x25629cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x2562a0: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2562A0u;
    {
        const bool branch_taken_0x2562a0 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x2562a0) {
            ctx->pc = 0x2562B4u;
            goto label_2562b4;
        }
    }
    ctx->pc = 0x2562A8u;
    // 0x2562a8: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x2562a8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2562ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2562ACu;
    {
        const bool branch_taken_0x2562ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2562B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2562ACu;
        // 0x2562b0: 0x468018e0  cvt.s.w     $f3, $f3 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2562ac) {
            ctx->pc = 0x2562D0u;
            goto label_2562d0;
        }
    }
    ctx->pc = 0x2562B4u;
label_2562b4:
    // 0x2562b4: 0x53042  srl         $a2, $a1, 1
    ctx->pc = 0x2562b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x2562b8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x2562b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x2562bc: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x2562bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x2562c0: 0x44861800  mtc1        $a2, $f3
    ctx->pc = 0x2562c0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2562c4: 0x0  nop
    ctx->pc = 0x2562c4u;
    // NOP
    // 0x2562c8: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x2562c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x2562cc: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x2562ccu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_2562d0:
    // 0x2562d0: 0x93250003  lbu         $a1, 0x3($t9)
    ctx->pc = 0x2562d0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 3)));
    // 0x2562d4: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2562D4u;
    {
        const bool branch_taken_0x2562d4 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x2562D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2562D4u;
        // 0x2562d8: 0x46031102  mul.s       $f4, $f2, $f3 (Delay Slot)
        ctx->f[4] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2562d4) {
            ctx->pc = 0x2562E8u;
            goto label_2562e8;
        }
    }
    ctx->pc = 0x2562DCu;
    // 0x2562dc: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x2562dcu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2562e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2562E0u;
    {
        const bool branch_taken_0x2562e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2562E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2562E0u;
        // 0x2562e4: 0x468018e0  cvt.s.w     $f3, $f3 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2562e0) {
            ctx->pc = 0x256304u;
            goto label_256304;
        }
    }
    ctx->pc = 0x2562E8u;
label_2562e8:
    // 0x2562e8: 0x53042  srl         $a2, $a1, 1
    ctx->pc = 0x2562e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x2562ec: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x2562ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x2562f0: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x2562f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x2562f4: 0x44861800  mtc1        $a2, $f3
    ctx->pc = 0x2562f4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2562f8: 0x0  nop
    ctx->pc = 0x2562f8u;
    // NOP
    // 0x2562fc: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x2562fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x256300: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x256300u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_256304:
    // 0x256304: 0x0  nop
    ctx->pc = 0x256304u;
    // NOP
    // 0x256308: 0x0  nop
    ctx->pc = 0x256308u;
    // NOP
    // 0x25630c: 0x460320c3  div.s       $f3, $f4, $f3
    ctx->pc = 0x25630cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
    // 0x256310: 0x0  nop
    ctx->pc = 0x256310u;
    // NOP
    // 0x256314: 0x0  nop
    ctx->pc = 0x256314u;
    // NOP
    // 0x256318: 0x46061836  c.le.s      $f3, $f6
    ctx->pc = 0x256318u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x25631c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x25631Cu;
    {
        const bool branch_taken_0x25631c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x25631c) {
            ctx->pc = 0x25632Cu;
            goto label_25632c;
        }
    }
    ctx->pc = 0x256324u;
    // 0x256324: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x256324u;
    {
        const bool branch_taken_0x256324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256324u;
        // 0x256328: 0x460030c6  mov.s       $f3, $f6 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[6]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x256324) {
            ctx->pc = 0x256340u;
            goto label_256340;
        }
    }
    ctx->pc = 0x25632Cu;
label_25632c:
    // 0x25632c: 0x46051834  c.lt.s      $f3, $f5
    ctx->pc = 0x25632cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x256330: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x256330u;
    {
        const bool branch_taken_0x256330 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x256330) {
            ctx->pc = 0x256340u;
            goto label_256340;
        }
    }
    ctx->pc = 0x256338u;
    // 0x256338: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x256338u;
    {
        const bool branch_taken_0x256338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256338u;
        // 0x25633c: 0x460028c6  mov.s       $f3, $f5 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[5]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x256338) {
            ctx->pc = 0x256340u;
            goto label_256340;
        }
    }
    ctx->pc = 0x256340u;
label_256340:
    // 0x256340: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x256340u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x256344: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x256344u;
    {
        const bool branch_taken_0x256344 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x256344) {
            ctx->pc = 0x25635Cu;
            goto label_25635c;
        }
    }
    ctx->pc = 0x25634Cu;
    // 0x25634c: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x25634cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x256350: 0x44051800  mfc1        $a1, $f3
    ctx->pc = 0x256350u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x256354: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x256354u;
    {
        const bool branch_taken_0x256354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256354u;
        // 0x256358: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x256354) {
            ctx->pc = 0x256374u;
            goto label_256374;
        }
    }
    ctx->pc = 0x25635Cu;
label_25635c:
    // 0x25635c: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x25635cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x256360: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x256360u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x256364: 0x44051800  mfc1        $a1, $f3
    ctx->pc = 0x256364u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x256368: 0x0  nop
    ctx->pc = 0x256368u;
    // NOP
    // 0x25636c: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x25636cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x256370: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x256370u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_256374:
    // 0x256374: 0xa3250001  sb          $a1, 0x1($t9)
    ctx->pc = 0x256374u;
    WRITE8(ADD32(GPR_U32(ctx, 25), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x256378: 0x91e50002  lbu         $a1, 0x2($t7)
    ctx->pc = 0x256378u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2)));
    // 0x25637c: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x25637Cu;
    {
        const bool branch_taken_0x25637c = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x25637c) {
            ctx->pc = 0x256390u;
            goto label_256390;
        }
    }
    ctx->pc = 0x256384u;
    // 0x256384: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x256384u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x256388: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x256388u;
    {
        const bool branch_taken_0x256388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256388u;
        // 0x25638c: 0x468018e0  cvt.s.w     $f3, $f3 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x256388) {
            ctx->pc = 0x2563ACu;
            goto label_2563ac;
        }
    }
    ctx->pc = 0x256390u;
label_256390:
    // 0x256390: 0x53042  srl         $a2, $a1, 1
    ctx->pc = 0x256390u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x256394: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x256394u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x256398: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x256398u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x25639c: 0x44861800  mtc1        $a2, $f3
    ctx->pc = 0x25639cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2563a0: 0x0  nop
    ctx->pc = 0x2563a0u;
    // NOP
    // 0x2563a4: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x2563a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x2563a8: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x2563a8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_2563ac:
    // 0x2563ac: 0x93250003  lbu         $a1, 0x3($t9)
    ctx->pc = 0x2563acu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 3)));
    // 0x2563b0: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2563B0u;
    {
        const bool branch_taken_0x2563b0 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x2563B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2563B0u;
        // 0x2563b4: 0x46031102  mul.s       $f4, $f2, $f3 (Delay Slot)
        ctx->f[4] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2563b0) {
            ctx->pc = 0x2563C4u;
            goto label_2563c4;
        }
    }
    ctx->pc = 0x2563B8u;
    // 0x2563b8: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x2563b8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2563bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2563BCu;
    {
        const bool branch_taken_0x2563bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2563C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2563BCu;
        // 0x2563c0: 0x468018e0  cvt.s.w     $f3, $f3 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2563bc) {
            ctx->pc = 0x2563E0u;
            goto label_2563e0;
        }
    }
    ctx->pc = 0x2563C4u;
label_2563c4:
    // 0x2563c4: 0x53042  srl         $a2, $a1, 1
    ctx->pc = 0x2563c4u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x2563c8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x2563c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x2563cc: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x2563ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x2563d0: 0x44861800  mtc1        $a2, $f3
    ctx->pc = 0x2563d0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2563d4: 0x0  nop
    ctx->pc = 0x2563d4u;
    // NOP
    // 0x2563d8: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x2563d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x2563dc: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x2563dcu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_2563e0:
    // 0x2563e0: 0x0  nop
    ctx->pc = 0x2563e0u;
    // NOP
    // 0x2563e4: 0x0  nop
    ctx->pc = 0x2563e4u;
    // NOP
    // 0x2563e8: 0x460320c3  div.s       $f3, $f4, $f3
    ctx->pc = 0x2563e8u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
    // 0x2563ec: 0x0  nop
    ctx->pc = 0x2563ecu;
    // NOP
    // 0x2563f0: 0x0  nop
    ctx->pc = 0x2563f0u;
    // NOP
    // 0x2563f4: 0x46061836  c.le.s      $f3, $f6
    ctx->pc = 0x2563f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2563f8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2563F8u;
    {
        const bool branch_taken_0x2563f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2563f8) {
            ctx->pc = 0x256408u;
            goto label_256408;
        }
    }
    ctx->pc = 0x256400u;
    // 0x256400: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x256400u;
    {
        const bool branch_taken_0x256400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256400u;
        // 0x256404: 0x460030c6  mov.s       $f3, $f6 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[6]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x256400) {
            ctx->pc = 0x25641Cu;
            goto label_25641c;
        }
    }
    ctx->pc = 0x256408u;
label_256408:
    // 0x256408: 0x46051834  c.lt.s      $f3, $f5
    ctx->pc = 0x256408u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x25640c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x25640Cu;
    {
        const bool branch_taken_0x25640c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x25640c) {
            ctx->pc = 0x25641Cu;
            goto label_25641c;
        }
    }
    ctx->pc = 0x256414u;
    // 0x256414: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x256414u;
    {
        const bool branch_taken_0x256414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256414u;
        // 0x256418: 0x460028c6  mov.s       $f3, $f5 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[5]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x256414) {
            ctx->pc = 0x25641Cu;
            goto label_25641c;
        }
    }
    ctx->pc = 0x25641Cu;
label_25641c:
    // 0x25641c: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x25641cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x256420: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x256420u;
    {
        const bool branch_taken_0x256420 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x256420) {
            ctx->pc = 0x256438u;
            goto label_256438;
        }
    }
    ctx->pc = 0x256428u;
    // 0x256428: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x256428u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x25642c: 0x44051800  mfc1        $a1, $f3
    ctx->pc = 0x25642cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x256430: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x256430u;
    {
        const bool branch_taken_0x256430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256430u;
        // 0x256434: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x256430) {
            ctx->pc = 0x256450u;
            goto label_256450;
        }
    }
    ctx->pc = 0x256438u;
label_256438:
    // 0x256438: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x256438u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x25643c: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x25643cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x256440: 0x44051800  mfc1        $a1, $f3
    ctx->pc = 0x256440u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x256444: 0x0  nop
    ctx->pc = 0x256444u;
    // NOP
    // 0x256448: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x256448u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x25644c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x25644cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_256450:
    // 0x256450: 0x1000ff04  b           . + 4 + (-0xFC << 2)
    ctx->pc = 0x256450u;
    {
        const bool branch_taken_0x256450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256450u;
        // 0x256454: 0xa3250002  sb          $a1, 0x2($t9) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 25), 2), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256450) {
            ctx->pc = 0x256064u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256064;
        }
    }
    ctx->pc = 0x256458u;
label_256458:
    // 0x256458: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x256458u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_25645c:
    // 0x25645c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25645cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x256460: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x256460u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x256464: 0x3e00008  jr          $ra
    ctx->pc = 0x256464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256464u;
        // 0x256468: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25646Cu;
    // 0x25646c: 0x0  nop
    ctx->pc = 0x25646cu;
    // NOP
    ctx->pc = 0x256470u;
}
