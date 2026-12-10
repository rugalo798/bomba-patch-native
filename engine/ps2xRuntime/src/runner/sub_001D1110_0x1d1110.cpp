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

// Function: sub_001D1110
// Address: 0x1d1110 - 0x1d1480
void sub_001D1110_0x1d1110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1110_0x1d1110");
#endif

    switch (ctx->pc) {
        case 0x1d1150u: goto label_1d1150;
        case 0x1d1180u: goto label_1d1180;
        case 0x1d11ccu: goto label_1d11cc;
        case 0x1d124cu: goto label_1d124c;
        case 0x1d12acu: goto label_1d12ac;
        case 0x1d12c0u: goto label_1d12c0;
        case 0x1d12c8u: goto label_1d12c8;
        case 0x1d12d4u: goto label_1d12d4;
        case 0x1d12f0u: goto label_1d12f0;
        case 0x1d12f8u: goto label_1d12f8;
        case 0x1d1310u: goto label_1d1310;
        case 0x1d1370u: goto label_1d1370;
        case 0x1d1384u: goto label_1d1384;
        case 0x1d138cu: goto label_1d138c;
        case 0x1d1398u: goto label_1d1398;
        case 0x1d13b4u: goto label_1d13b4;
        case 0x1d13bcu: goto label_1d13bc;
        default: break;
    }

    ctx->pc = 0x1d1110u;

    // 0x1d1110: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1d1110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1d1114: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1d1114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1d1118: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1d1118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1d111c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1d111cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1d1120: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1d1120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1d1124: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1d1124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1d1128: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d1128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d112c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1d112cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1130: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d1130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d1134: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d1134u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d1138: 0xac920000  sw          $s2, 0x0($a0)
    ctx->pc = 0x1d1138u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 18));
    // 0x1d113c: 0x9ca30008  lwu         $v1, 0x8($a1)
    ctx->pc = 0x1d113cu;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1d1140: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1140u;
    {
        const bool branch_taken_0x1d1140 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1140u;
        // 0x1d1144: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1140) {
            ctx->pc = 0x1D1150u;
            goto label_1d1150;
        }
    }
    ctx->pc = 0x1D1148u;
    // 0x1d1148: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D1148u;
    {
        const bool branch_taken_0x1d1148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1148u;
        // 0x1d114c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1148) {
            ctx->pc = 0x1D115Cu;
            goto label_1d115c;
        }
    }
    ctx->pc = 0x1D1150u;
label_1d1150:
    // 0x1d1150: 0x12103c  dsll32      $v0, $s2, 0
    ctx->pc = 0x1d1150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 0));
    // 0x1d1154: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1d1154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1d1158: 0x62102d  daddu       $v0, $v1, $v0
    ctx->pc = 0x1d1158u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
label_1d115c:
    // 0x1d115c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1d115cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1d1160: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d1160u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1164: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1d1164u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1d1168: 0x28c10003  slti        $at, $a2, 0x3
    ctx->pc = 0x1d1168u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d116c: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x1d116cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x1d1170: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x1D1170u;
    {
        const bool branch_taken_0x1d1170 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1170u;
        // 0x1d1174: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1170) {
            ctx->pc = 0x1D120Cu;
            goto label_1d120c;
        }
    }
    ctx->pc = 0x1D1178u;
    // 0x1d1178: 0x12183c  dsll32      $v1, $s2, 0
    ctx->pc = 0x1d1178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 0));
    // 0x1d117c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1d117cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_1d1180:
    // 0x1d1180: 0x9ca20004  lwu         $v0, 0x4($a1)
    ctx->pc = 0x1d1180u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1d1184: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D1184u;
    {
        const bool branch_taken_0x1d1184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1184) {
            ctx->pc = 0x1D1188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D1184u;
            // 0x1d1188: 0x43102d  daddu       $v0, $v0, $v1 (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D1190u;
            goto label_1d1190;
        }
    }
    ctx->pc = 0x1D118Cu;
    // 0x1d118c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d118cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d1190:
    // 0x1d1190: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1d1190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1d1194: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1d1194u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1d1198: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x1d1198u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x1d119c: 0x9ca20008  lwu         $v0, 0x8($a1)
    ctx->pc = 0x1d119cu;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1d11a0: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D11A0u;
    {
        const bool branch_taken_0x1d11a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d11a0) {
            ctx->pc = 0x1D11A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D11A0u;
            // 0x1d11a4: 0x43102d  daddu       $v0, $v0, $v1 (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D11ACu;
            goto label_1d11ac;
        }
    }
    ctx->pc = 0x1D11A8u;
    // 0x1d11a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d11a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d11ac:
    // 0x1d11ac: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1d11acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1d11b0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1d11b0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1d11b4: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x1d11b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x1d11b8: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x1d11b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d11bc: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x1d11bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1d11c0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d11c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d11c4: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1D11C4u;
    {
        const bool branch_taken_0x1d11c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D11C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D11C4u;
        // 0x1d11c8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d11c4) {
            ctx->pc = 0x1D11FCu;
            goto label_1d11fc;
        }
    }
    ctx->pc = 0x1D11CCu;
label_1d11cc:
    // 0x1d11cc: 0x9c820004  lwu         $v0, 0x4($a0)
    ctx->pc = 0x1d11ccu;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1d11d0: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D11D0u;
    {
        const bool branch_taken_0x1d11d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d11d0) {
            ctx->pc = 0x1D11D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D11D0u;
            // 0x1d11d4: 0x43102d  daddu       $v0, $v0, $v1 (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D11DCu;
            goto label_1d11dc;
        }
    }
    ctx->pc = 0x1D11D8u;
    // 0x1d11d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d11d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d11dc:
    // 0x1d11dc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1d11dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1d11e0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1d11e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1d11e4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1d11e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1d11e8: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x1d11e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x1d11ec: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x1d11ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d11f0: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x1d11f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d11f4: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1D11F4u;
    {
        const bool branch_taken_0x1d11f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D11F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D11F4u;
        // 0x1d11f8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d11f4) {
            ctx->pc = 0x1D11CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d11cc;
        }
    }
    ctx->pc = 0x1D11FCu;
label_1d11fc:
    // 0x1d11fc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1d11fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1d1200: 0x28c20003  slti        $v0, $a2, 0x3
    ctx->pc = 0x1d1200u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d1204: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x1D1204u;
    {
        const bool branch_taken_0x1d1204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1204u;
        // 0x1d1208: 0x24a5000c  addiu       $a1, $a1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1204) {
            ctx->pc = 0x1D1180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1180;
        }
    }
    ctx->pc = 0x1D120Cu;
label_1d120c:
    // 0x1d120c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d120cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d1210: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x1d1210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x1d1214: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x1d1214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x1d1218: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1d1218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d121c: 0x92420004  lbu         $v0, 0x4($s2)
    ctx->pc = 0x1d121cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1d1220: 0x2411000a  addiu       $s1, $zero, 0xA
    ctx->pc = 0x1d1220u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1d1224: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x1d1224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x1d1228: 0xa2620048  sb          $v0, 0x48($s3)
    ctx->pc = 0x1d1228u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 72), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d122c: 0x92420005  lbu         $v0, 0x5($s2)
    ctx->pc = 0x1d122cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x1d1230: 0xa2620049  sb          $v0, 0x49($s3)
    ctx->pc = 0x1d1230u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 73), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d1234: 0x92420006  lbu         $v0, 0x6($s2)
    ctx->pc = 0x1d1234u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x1d1238: 0xa262004a  sb          $v0, 0x4A($s3)
    ctx->pc = 0x1d1238u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 74), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d123c: 0x92420007  lbu         $v0, 0x7($s2)
    ctx->pc = 0x1d123cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
    // 0x1d1240: 0xa262004b  sb          $v0, 0x4B($s3)
    ctx->pc = 0x1d1240u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 75), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d1244: 0x92450006  lbu         $a1, 0x6($s2)
    ctx->pc = 0x1d1244u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x1d1248: 0x92490004  lbu         $t1, 0x4($s2)
    ctx->pc = 0x1d1248u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
label_1d124c:
    // 0x1d124c: 0x1110b8  dsll        $v0, $s1, 2
    ctx->pc = 0x1d124cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << 2);
    // 0x1d1250: 0x6463ffff  daddiu      $v1, $v1, -0x1
    ctx->pc = 0x1d1250u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)4294967295);
    // 0x1d1254: 0x51102d  daddu       $v0, $v0, $s1
    ctx->pc = 0x1d1254u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 17));
    // 0x1d1258: 0x28878  dsll        $s1, $v0, 1
    ctx->pc = 0x1d1258u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << 1);
    // 0x1d125c: 0x0  nop
    ctx->pc = 0x1d125cu;
    // NOP
    // 0x1d1260: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D1260u;
    {
        const bool branch_taken_0x1d1260 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1260) {
            ctx->pc = 0x1D124Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d124c;
        }
    }
    ctx->pc = 0x1D1268u;
    // 0x1d1268: 0x9383c  dsll32      $a3, $t1, 0
    ctx->pc = 0x1d1268u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 9) << (32 + 0));
    // 0x1d126c: 0x11303c  dsll32      $a2, $s1, 0
    ctx->pc = 0x1d126cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) << (32 + 0));
    // 0x1d1270: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x1d1270u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x1d1274: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x1d1274u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x1d1278: 0x5407a  dsrl        $t0, $a1, 1
    ctx->pc = 0x1d1278u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) >> 1);
    // 0x1d127c: 0xe62019  .word       0x00E62019                   # multu       $a3, $a2 # 00002000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x1d127cu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 7) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1d1280: 0x1810  mfhi        $v1
    ctx->pc = 0x1d1280u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1d1284: 0x11103f  dsra32      $v0, $s1, 0
    ctx->pc = 0x1d1284u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x1d1288: 0x70642488  pextlw      $a0, $v1, $a0
    ctx->pc = 0x1d1288u;
    SET_GPR_VEC(ctx, 4, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 4)));
    // 0x1d128c: 0x70471818  mult1       $v1, $v0, $a3
    ctx->pc = 0x1d128cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1d1290: 0x9103f  dsra32      $v0, $t1, 0
    ctx->pc = 0x1d1290u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x1d1294: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x1d1294u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d1298: 0x62102d  daddu       $v0, $v1, $v0
    ctx->pc = 0x1d1298u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x1d129c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1d129cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1d12a0: 0x44102d  daddu       $v0, $v0, $a0
    ctx->pc = 0x1d12a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 4));
    // 0x1d12a4: 0xc04785c  jal         func_11E170
    ctx->pc = 0x1D12A4u;
    SET_GPR_U32(ctx, 31, 0x1D12ACu);
    ctx->pc = 0x1D12A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D12A4u;
    // 0x1d12a8: 0x102202d  daddu       $a0, $t0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E170u, 0x1D12A4u, 0x1D12ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D12ACu;
label_1d12ac:
    // 0x1d12ac: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d12acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d12b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1d12b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d12b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1d12b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d12b8: 0xc0479bc  jal         func_11E6F0
    ctx->pc = 0x1D12B8u;
    SET_GPR_U32(ctx, 31, 0x1D12C0u);
    ctx->pc = 0x1D12BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D12B8u;
    // 0x1d12bc: 0x27b0008c  addiu       $s0, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E6F0u, 0x1D12B8u, 0x1D12C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D12C0u;
label_1d12c0:
    // 0x1d12c0: 0xc04008c  jal         func_100230
    ctx->pc = 0x1D12C0u;
    SET_GPR_U32(ctx, 31, 0x1D12C8u);
    ctx->pc = 0x1D12C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D12C0u;
    // 0x1d12c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x1D12C0u, 0x1D12C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D12C8u;
label_1d12c8:
    // 0x1d12c8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1d12c8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1d12cc: 0xc04008c  jal         func_100230
    ctx->pc = 0x1D12CCu;
    SET_GPR_U32(ctx, 31, 0x1D12D4u);
    ctx->pc = 0x1D12D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D12CCu;
    // 0x1d12d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x1D12CCu, 0x1D12D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D12D4u;
label_1d12d4:
    // 0x1d12d4: 0x0  nop
    ctx->pc = 0x1d12d4u;
    // NOP
    // 0x1d12d8: 0x0  nop
    ctx->pc = 0x1d12d8u;
    // NOP
    // 0x1d12dc: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1d12dcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1d12e0: 0x0  nop
    ctx->pc = 0x1d12e0u;
    // NOP
    // 0x1d12e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1d12e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d12e8: 0xc04785c  jal         func_11E170
    ctx->pc = 0x1D12E8u;
    SET_GPR_U32(ctx, 31, 0x1D12F0u);
    ctx->pc = 0x1D12ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D12E8u;
    // 0x1d12ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E170u, 0x1D12E8u, 0x1D12F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D12F0u;
label_1d12f0:
    // 0x1d12f0: 0xc04008c  jal         func_100230
    ctx->pc = 0x1D12F0u;
    SET_GPR_U32(ctx, 31, 0x1D12F8u);
    ctx->pc = 0x1D12F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D12F0u;
    // 0x1d12f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x1D12F0u, 0x1D12F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D12F8u;
label_1d12f8:
    // 0x1d12f8: 0x92450007  lbu         $a1, 0x7($s2)
    ctx->pc = 0x1d12f8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
    // 0x1d12fc: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x1d12fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x1d1300: 0x92490005  lbu         $t1, 0x5($s2)
    ctx->pc = 0x1d1300u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x1d1304: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1d1304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d1308: 0x2411000a  addiu       $s1, $zero, 0xA
    ctx->pc = 0x1d1308u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1d130c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1d130cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_1d1310:
    // 0x1d1310: 0x1110b8  dsll        $v0, $s1, 2
    ctx->pc = 0x1d1310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << 2);
    // 0x1d1314: 0x6463ffff  daddiu      $v1, $v1, -0x1
    ctx->pc = 0x1d1314u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)4294967295);
    // 0x1d1318: 0x51102d  daddu       $v0, $v0, $s1
    ctx->pc = 0x1d1318u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 17));
    // 0x1d131c: 0x28878  dsll        $s1, $v0, 1
    ctx->pc = 0x1d131cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << 1);
    // 0x1d1320: 0x0  nop
    ctx->pc = 0x1d1320u;
    // NOP
    // 0x1d1324: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D1324u;
    {
        const bool branch_taken_0x1d1324 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1324) {
            ctx->pc = 0x1D1310u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1310;
        }
    }
    ctx->pc = 0x1D132Cu;
    // 0x1d132c: 0x9383c  dsll32      $a3, $t1, 0
    ctx->pc = 0x1d132cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 9) << (32 + 0));
    // 0x1d1330: 0x11303c  dsll32      $a2, $s1, 0
    ctx->pc = 0x1d1330u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) << (32 + 0));
    // 0x1d1334: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x1d1334u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x1d1338: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x1d1338u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x1d133c: 0x5407a  dsrl        $t0, $a1, 1
    ctx->pc = 0x1d133cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) >> 1);
    // 0x1d1340: 0xe62019  .word       0x00E62019                   # multu       $a3, $a2 # 00002000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x1d1340u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 7) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1d1344: 0x1810  mfhi        $v1
    ctx->pc = 0x1d1344u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1d1348: 0x11103f  dsra32      $v0, $s1, 0
    ctx->pc = 0x1d1348u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x1d134c: 0x70642488  pextlw      $a0, $v1, $a0
    ctx->pc = 0x1d134cu;
    SET_GPR_VEC(ctx, 4, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 4)));
    // 0x1d1350: 0x70471818  mult1       $v1, $v0, $a3
    ctx->pc = 0x1d1350u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1d1354: 0x9103f  dsra32      $v0, $t1, 0
    ctx->pc = 0x1d1354u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x1d1358: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x1d1358u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d135c: 0x62102d  daddu       $v0, $v1, $v0
    ctx->pc = 0x1d135cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x1d1360: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1d1360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1d1364: 0x44102d  daddu       $v0, $v0, $a0
    ctx->pc = 0x1d1364u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 4));
    // 0x1d1368: 0xc04785c  jal         func_11E170
    ctx->pc = 0x1D1368u;
    SET_GPR_U32(ctx, 31, 0x1D1370u);
    ctx->pc = 0x1D136Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1368u;
    // 0x1d136c: 0x102202d  daddu       $a0, $t0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E170u, 0x1D1368u, 0x1D1370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1370u;
label_1d1370:
    // 0x1d1370: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1d1370u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1374: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1d1374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1378: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1d1378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d137c: 0xc0479bc  jal         func_11E6F0
    ctx->pc = 0x1D137Cu;
    SET_GPR_U32(ctx, 31, 0x1D1384u);
    ctx->pc = 0x1D1380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D137Cu;
    // 0x1d1380: 0x27b40090  addiu       $s4, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E6F0u, 0x1D137Cu, 0x1D1384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1384u;
label_1d1384:
    // 0x1d1384: 0xc04008c  jal         func_100230
    ctx->pc = 0x1D1384u;
    SET_GPR_U32(ctx, 31, 0x1D138Cu);
    ctx->pc = 0x1D1388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1384u;
    // 0x1d1388: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x1D1384u, 0x1D138Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D138Cu;
label_1d138c:
    // 0x1d138c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1d138cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1d1390: 0xc04008c  jal         func_100230
    ctx->pc = 0x1D1390u;
    SET_GPR_U32(ctx, 31, 0x1D1398u);
    ctx->pc = 0x1D1394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1390u;
    // 0x1d1394: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x1D1390u, 0x1D1398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1398u;
label_1d1398:
    // 0x1d1398: 0x0  nop
    ctx->pc = 0x1d1398u;
    // NOP
    // 0x1d139c: 0x0  nop
    ctx->pc = 0x1d139cu;
    // NOP
    // 0x1d13a0: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1d13a0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1d13a4: 0x0  nop
    ctx->pc = 0x1d13a4u;
    // NOP
    // 0x1d13a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1d13a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d13ac: 0xc04785c  jal         func_11E170
    ctx->pc = 0x1D13ACu;
    SET_GPR_U32(ctx, 31, 0x1D13B4u);
    ctx->pc = 0x1D13B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D13ACu;
    // 0x1d13b0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E170u, 0x1D13ACu, 0x1D13B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D13B4u;
label_1d13b4:
    // 0x1d13b4: 0xc04008c  jal         func_100230
    ctx->pc = 0x1D13B4u;
    SET_GPR_U32(ctx, 31, 0x1D13BCu);
    ctx->pc = 0x1D13B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D13B4u;
    // 0x1d13b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x1D13B4u, 0x1D13BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D13BCu;
label_1d13bc:
    // 0x1d13bc: 0xc7a60080  lwc1        $f6, 0x80($sp)
    ctx->pc = 0x1d13bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1d13c0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1d13c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1d13c4: 0xc7a50084  lwc1        $f5, 0x84($sp)
    ctx->pc = 0x1d13c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1d13c8: 0xafa30094  sw          $v1, 0x94($sp)
    ctx->pc = 0x1d13c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 3));
    // 0x1d13cc: 0xc7a40088  lwc1        $f4, 0x88($sp)
    ctx->pc = 0x1d13ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1d13d0: 0x461401c0  add.s       $f7, $f0, $f20
    ctx->pc = 0x1d13d0u;
    ctx->f[7] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x1d13d4: 0xe6660004  swc1        $f6, 0x4($s3)
    ctx->pc = 0x1d13d4u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x1d13d8: 0xe6650008  swc1        $f5, 0x8($s3)
    ctx->pc = 0x1d13d8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x1d13dc: 0xe664000c  swc1        $f4, 0xC($s3)
    ctx->pc = 0x1d13dcu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
    // 0x1d13e0: 0xe6660010  swc1        $f6, 0x10($s3)
    ctx->pc = 0x1d13e0u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
    // 0x1d13e4: 0xe6650014  swc1        $f5, 0x14($s3)
    ctx->pc = 0x1d13e4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 20), bits); }
    // 0x1d13e8: 0xe6870000  swc1        $f7, 0x0($s4)
    ctx->pc = 0x1d13e8u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x1d13ec: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x1d13ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d13f0: 0xe6640018  swc1        $f4, 0x18($s3)
    ctx->pc = 0x1d13f0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 24), bits); }
    // 0x1d13f4: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x1d13f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d13f8: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x1d13f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d13fc: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x1d13fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1400: 0xe6630010  swc1        $f3, 0x10($s3)
    ctx->pc = 0x1d1400u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
    // 0x1d1404: 0xe666001c  swc1        $f6, 0x1C($s3)
    ctx->pc = 0x1d1404u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
    // 0x1d1408: 0xe6650020  swc1        $f5, 0x20($s3)
    ctx->pc = 0x1d1408u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 32), bits); }
    // 0x1d140c: 0xe6640024  swc1        $f4, 0x24($s3)
    ctx->pc = 0x1d140cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
    // 0x1d1410: 0xe6670020  swc1        $f7, 0x20($s3)
    ctx->pc = 0x1d1410u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 32), bits); }
    // 0x1d1414: 0xe6620028  swc1        $f2, 0x28($s3)
    ctx->pc = 0x1d1414u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 40), bits); }
    // 0x1d1418: 0xe661002c  swc1        $f1, 0x2C($s3)
    ctx->pc = 0x1d1418u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 44), bits); }
    // 0x1d141c: 0xe6600030  swc1        $f0, 0x30($s3)
    ctx->pc = 0x1d141cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 48), bits); }
    // 0x1d1420: 0xa6600034  sh          $zero, 0x34($s3)
    ctx->pc = 0x1d1420u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d1424: 0xa6600036  sh          $zero, 0x36($s3)
    ctx->pc = 0x1d1424u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 54), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d1428: 0x92430004  lbu         $v1, 0x4($s2)
    ctx->pc = 0x1d1428u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1d142c: 0xa6630038  sh          $v1, 0x38($s3)
    ctx->pc = 0x1d142cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 56), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d1430: 0xa660003a  sh          $zero, 0x3A($s3)
    ctx->pc = 0x1d1430u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 58), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d1434: 0xa660003c  sh          $zero, 0x3C($s3)
    ctx->pc = 0x1d1434u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 60), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d1438: 0x92430005  lbu         $v1, 0x5($s2)
    ctx->pc = 0x1d1438u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x1d143c: 0xa663003e  sh          $v1, 0x3E($s3)
    ctx->pc = 0x1d143cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 62), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d1440: 0x92430004  lbu         $v1, 0x4($s2)
    ctx->pc = 0x1d1440u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1d1444: 0xa6630040  sh          $v1, 0x40($s3)
    ctx->pc = 0x1d1444u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 64), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d1448: 0x92430005  lbu         $v1, 0x5($s2)
    ctx->pc = 0x1d1448u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x1d144c: 0xa6630042  sh          $v1, 0x42($s3)
    ctx->pc = 0x1d144cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 66), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d1450: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1d1450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d1454: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d1454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d1458: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1d1458u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d145c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1d145cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d1460: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1d1460u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d1464: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1d1464u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d1468: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d1468u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d146c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d146cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d1470: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D1474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1470u;
        // 0x1d1474: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1478u;
    // 0x1d1478: 0x0  nop
    ctx->pc = 0x1d1478u;
    // NOP
    // 0x1d147c: 0x0  nop
    ctx->pc = 0x1d147cu;
    // NOP
    ctx->pc = 0x1d1480u;
}
