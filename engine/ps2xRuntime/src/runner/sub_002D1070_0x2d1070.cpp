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

// Function: sub_002D1070
// Address: 0x2d1070 - 0x2d13d0
void sub_002D1070_0x2d1070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D1070_0x2d1070");
#endif

    switch (ctx->pc) {
        case 0x2d10a8u: goto label_2d10a8;
        case 0x2d1198u: goto label_2d1198;
        case 0x2d11a4u: goto label_2d11a4;
        case 0x2d12a4u: goto label_2d12a4;
        case 0x2d138cu: goto label_2d138c;
        case 0x2d13a0u: goto label_2d13a0;
        case 0x2d13acu: goto label_2d13ac;
        case 0x2d13b4u: goto label_2d13b4;
        case 0x2d13c0u: goto label_2d13c0;
        default: break;
    }

    ctx->pc = 0x2d1070u;

    // 0x2d1070: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2d1070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2d1074: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d1074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d1078: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d1078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d107c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2d107cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d1080: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x2d1080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x2d1084: 0x104000cb  beqz        $v0, . + 4 + (0xCB << 2)
    ctx->pc = 0x2D1084u;
    {
        const bool branch_taken_0x2d1084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1084u;
        // 0x2d1088: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1084) {
            ctx->pc = 0x2D13B4u;
            goto label_2d13b4;
        }
    }
    ctx->pc = 0x2D108Cu;
    // 0x2d108c: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x2d108cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2d1090: 0x54600041  bnel        $v1, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x2D1090u;
    {
        const bool branch_taken_0x2d1090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d1090) {
            ctx->pc = 0x2D1094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1090u;
            // 0x2d1094: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1198u;
            goto label_2d1198;
        }
    }
    ctx->pc = 0x2D1098u;
    // 0x2d1098: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2d1098u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2d109c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x2d109cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2d10a0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D10A0u;
    {
        const bool branch_taken_0x2d10a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D10A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D10A0u;
        // 0x2d10a4: 0x24030030  addiu       $v1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d10a0) {
            ctx->pc = 0x2D10C4u;
            goto label_2d10c4;
        }
    }
    ctx->pc = 0x2D10A8u;
label_2d10a8:
    // 0x2d10a8: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x2d10a8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d10ac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2d10acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2d10b0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2d10b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2d10b4: 0x0  nop
    ctx->pc = 0x2d10b4u;
    // NOP
    // 0x2d10b8: 0x0  nop
    ctx->pc = 0x2d10b8u;
    // NOP
    // 0x2d10bc: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D10BCu;
    {
        const bool branch_taken_0x2d10bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d10bc) {
            ctx->pc = 0x2D10A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d10a8;
        }
    }
    ctx->pc = 0x2D10C4u;
label_2d10c4:
    // 0x2d10c4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2d10c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d10c8: 0x9048000a  lbu         $t0, 0xA($v0)
    ctx->pc = 0x2d10c8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x2d10cc: 0x9045000d  lbu         $a1, 0xD($v0)
    ctx->pc = 0x2d10ccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x2d10d0: 0x7d2021  addu        $a0, $v1, $sp
    ctx->pc = 0x2d10d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2d10d4: 0x90470009  lbu         $a3, 0x9($v0)
    ctx->pc = 0x2d10d4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x2d10d8: 0x90460008  lbu         $a2, 0x8($v0)
    ctx->pc = 0x2d10d8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2d10dc: 0x904a000c  lbu         $t2, 0xC($v0)
    ctx->pc = 0x2d10dcu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2d10e0: 0x9049000b  lbu         $t1, 0xB($v0)
    ctx->pc = 0x2d10e0u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x2d10e4: 0x8463c  dsll32      $t0, $t0, 24
    ctx->pc = 0x2d10e4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 24));
    // 0x2d10e8: 0x55e3c  dsll32      $t3, $a1, 24
    ctx->pc = 0x2d10e8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 5) << (32 + 24));
    // 0x2d10ec: 0x847fe  dsrl32      $t0, $t0, 31
    ctx->pc = 0x2d10ecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 31));
    // 0x2d10f0: 0x90450007  lbu         $a1, 0x7($v0)
    ctx->pc = 0x2d10f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x2d10f4: 0x73e3c  dsll32      $a3, $a3, 24
    ctx->pc = 0x2d10f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 24));
    // 0x2d10f8: 0x6363c  dsll32      $a2, $a2, 24
    ctx->pc = 0x2d10f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 24));
    // 0x2d10fc: 0x73ffe  dsrl32      $a3, $a3, 31
    ctx->pc = 0x2d10fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> (32 + 31));
    // 0x2d1100: 0x637fe  dsrl32      $a2, $a2, 31
    ctx->pc = 0x2d1100u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 31));
    // 0x2d1104: 0xafa8008c  sw          $t0, 0x8C($sp)
    ctx->pc = 0x2d1104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 8));
    // 0x2d1108: 0xafa70090  sw          $a3, 0x90($sp)
    ctx->pc = 0x2d1108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 7));
    // 0x2d110c: 0xa563c  dsll32      $t2, $t2, 24
    ctx->pc = 0x2d110cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 24));
    // 0x2d1110: 0xafa60094  sw          $a2, 0x94($sp)
    ctx->pc = 0x2d1110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 6));
    // 0x2d1114: 0x94e3c  dsll32      $t1, $t1, 24
    ctx->pc = 0x2d1114u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 24));
    // 0x2d1118: 0x90480006  lbu         $t0, 0x6($v0)
    ctx->pc = 0x2d1118u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2d111c: 0xb5ffe  dsrl32      $t3, $t3, 31
    ctx->pc = 0x2d111cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) >> (32 + 31));
    // 0x2d1120: 0x52e3c  dsll32      $a1, $a1, 24
    ctx->pc = 0x2d1120u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 24));
    // 0x2d1124: 0x90470005  lbu         $a3, 0x5($v0)
    ctx->pc = 0x2d1124u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2d1128: 0x52ffe  dsrl32      $a1, $a1, 31
    ctx->pc = 0x2d1128u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 31));
    // 0x2d112c: 0x90460004  lbu         $a2, 0x4($v0)
    ctx->pc = 0x2d112cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2d1130: 0xafa50098  sw          $a1, 0x98($sp)
    ctx->pc = 0x2d1130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 5));
    // 0x2d1134: 0xa57fe  dsrl32      $t2, $t2, 31
    ctx->pc = 0x2d1134u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> (32 + 31));
    // 0x2d1138: 0x90450003  lbu         $a1, 0x3($v0)
    ctx->pc = 0x2d1138u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x2d113c: 0x94ffe  dsrl32      $t1, $t1, 31
    ctx->pc = 0x2d113cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 31));
    // 0x2d1140: 0xafab0080  sw          $t3, 0x80($sp)
    ctx->pc = 0x2d1140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 11));
    // 0x2d1144: 0x8463c  dsll32      $t0, $t0, 24
    ctx->pc = 0x2d1144u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 24));
    // 0x2d1148: 0xafaa0084  sw          $t2, 0x84($sp)
    ctx->pc = 0x2d1148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 10));
    // 0x2d114c: 0x73e3c  dsll32      $a3, $a3, 24
    ctx->pc = 0x2d114cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 24));
    // 0x2d1150: 0x847fe  dsrl32      $t0, $t0, 31
    ctx->pc = 0x2d1150u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 31));
    // 0x2d1154: 0x6363c  dsll32      $a2, $a2, 24
    ctx->pc = 0x2d1154u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 24));
    // 0x2d1158: 0x73ffe  dsrl32      $a3, $a3, 31
    ctx->pc = 0x2d1158u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> (32 + 31));
    // 0x2d115c: 0x637fe  dsrl32      $a2, $a2, 31
    ctx->pc = 0x2d115cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 31));
    // 0x2d1160: 0xafa90088  sw          $t1, 0x88($sp)
    ctx->pc = 0x2d1160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 9));
    // 0x2d1164: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x2d1164u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2d1168: 0x52e3c  dsll32      $a1, $a1, 24
    ctx->pc = 0x2d1168u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 24));
    // 0x2d116c: 0x52ffe  dsrl32      $a1, $a1, 31
    ctx->pc = 0x2d116cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 31));
    // 0x2d1170: 0xafa8009c  sw          $t0, 0x9C($sp)
    ctx->pc = 0x2d1170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 8));
    // 0x2d1174: 0xafa700a0  sw          $a3, 0xA0($sp)
    ctx->pc = 0x2d1174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 7));
    // 0x2d1178: 0xafa600a4  sw          $a2, 0xA4($sp)
    ctx->pc = 0x2d1178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 6));
    // 0x2d117c: 0xafa500a8  sw          $a1, 0xA8($sp)
    ctx->pc = 0x2d117cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 5));
    // 0x2d1180: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2d1180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2d1184: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x2d1184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x2d1188: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x2d1188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    // 0x2d118c: 0x8c840080  lw          $a0, 0x80($a0)
    ctx->pc = 0x2d118cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x2d1190: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x2D1190u;
    {
        const bool branch_taken_0x2d1190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1190u;
        // 0x2d1194: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1190) {
            ctx->pc = 0x2D138Cu;
            goto label_2d138c;
        }
    }
    ctx->pc = 0x2D1198u;
label_2d1198:
    // 0x2d1198: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2d1198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2d119c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D119Cu;
    {
        const bool branch_taken_0x2d119c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D11A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D119Cu;
        // 0x2d11a0: 0x24030030  addiu       $v1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d119c) {
            ctx->pc = 0x2D11C0u;
            goto label_2d11c0;
        }
    }
    ctx->pc = 0x2D11A4u;
label_2d11a4:
    // 0x2d11a4: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x2d11a4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d11a8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2d11a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2d11ac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2d11acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2d11b0: 0x0  nop
    ctx->pc = 0x2d11b0u;
    // NOP
    // 0x2d11b4: 0x0  nop
    ctx->pc = 0x2d11b4u;
    // NOP
    // 0x2d11b8: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D11B8u;
    {
        const bool branch_taken_0x2d11b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d11b8) {
            ctx->pc = 0x2D11A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d11a4;
        }
    }
    ctx->pc = 0x2D11C0u;
label_2d11c0:
    // 0x2d11c0: 0x9046000d  lbu         $a2, 0xD($v0)
    ctx->pc = 0x2d11c0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x2d11c4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2d11c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d11c8: 0x90470008  lbu         $a3, 0x8($v0)
    ctx->pc = 0x2d11c8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2d11cc: 0x7d2021  addu        $a0, $v1, $sp
    ctx->pc = 0x2d11ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2d11d0: 0x904a000b  lbu         $t2, 0xB($v0)
    ctx->pc = 0x2d11d0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x2d11d4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2d11d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2d11d8: 0x9049000a  lbu         $t1, 0xA($v0)
    ctx->pc = 0x2d11d8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x2d11dc: 0x90480009  lbu         $t0, 0x9($v0)
    ctx->pc = 0x2d11dcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x2d11e0: 0x904b000c  lbu         $t3, 0xC($v0)
    ctx->pc = 0x2d11e0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2d11e4: 0x6663c  dsll32      $t4, $a2, 24
    ctx->pc = 0x2d11e4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 6) << (32 + 24));
    // 0x2d11e8: 0x90460007  lbu         $a2, 0x7($v0)
    ctx->pc = 0x2d11e8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x2d11ec: 0x73e3c  dsll32      $a3, $a3, 24
    ctx->pc = 0x2d11ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 24));
    // 0x2d11f0: 0x73ffe  dsrl32      $a3, $a3, 31
    ctx->pc = 0x2d11f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> (32 + 31));
    // 0x2d11f4: 0xa563c  dsll32      $t2, $t2, 24
    ctx->pc = 0x2d11f4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 24));
    // 0x2d11f8: 0x94e3c  dsll32      $t1, $t1, 24
    ctx->pc = 0x2d11f8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 24));
    // 0x2d11fc: 0xa57fe  dsrl32      $t2, $t2, 31
    ctx->pc = 0x2d11fcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> (32 + 31));
    // 0x2d1200: 0x8463c  dsll32      $t0, $t0, 24
    ctx->pc = 0x2d1200u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 24));
    // 0x2d1204: 0x94ffe  dsrl32      $t1, $t1, 31
    ctx->pc = 0x2d1204u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 31));
    // 0x2d1208: 0x847fe  dsrl32      $t0, $t0, 31
    ctx->pc = 0x2d1208u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 31));
    // 0x2d120c: 0xafaa0058  sw          $t2, 0x58($sp)
    ctx->pc = 0x2d120cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 10));
    // 0x2d1210: 0xafa9005c  sw          $t1, 0x5C($sp)
    ctx->pc = 0x2d1210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 9));
    // 0x2d1214: 0xb5e3c  dsll32      $t3, $t3, 24
    ctx->pc = 0x2d1214u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 24));
    // 0x2d1218: 0xafa70064  sw          $a3, 0x64($sp)
    ctx->pc = 0x2d1218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 7));
    // 0x2d121c: 0x6363c  dsll32      $a2, $a2, 24
    ctx->pc = 0x2d121cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 24));
    // 0x2d1220: 0x63ffe  dsrl32      $a3, $a2, 31
    ctx->pc = 0x2d1220u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) >> (32 + 31));
    // 0x2d1224: 0xafa80060  sw          $t0, 0x60($sp)
    ctx->pc = 0x2d1224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 8));
    // 0x2d1228: 0xafa70068  sw          $a3, 0x68($sp)
    ctx->pc = 0x2d1228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 7));
    // 0x2d122c: 0xb5ffe  dsrl32      $t3, $t3, 31
    ctx->pc = 0x2d122cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) >> (32 + 31));
    // 0x2d1230: 0x904a0005  lbu         $t2, 0x5($v0)
    ctx->pc = 0x2d1230u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2d1234: 0xc67fe  dsrl32      $t4, $t4, 31
    ctx->pc = 0x2d1234u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) >> (32 + 31));
    // 0x2d1238: 0x90490004  lbu         $t1, 0x4($v0)
    ctx->pc = 0x2d1238u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2d123c: 0x90480003  lbu         $t0, 0x3($v0)
    ctx->pc = 0x2d123cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x2d1240: 0x90470002  lbu         $a3, 0x2($v0)
    ctx->pc = 0x2d1240u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2d1244: 0x90460006  lbu         $a2, 0x6($v0)
    ctx->pc = 0x2d1244u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2d1248: 0xafab0054  sw          $t3, 0x54($sp)
    ctx->pc = 0x2d1248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 11));
    // 0x2d124c: 0xa563c  dsll32      $t2, $t2, 24
    ctx->pc = 0x2d124cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 24));
    // 0x2d1250: 0xafac0050  sw          $t4, 0x50($sp)
    ctx->pc = 0x2d1250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 12));
    // 0x2d1254: 0x94e3c  dsll32      $t1, $t1, 24
    ctx->pc = 0x2d1254u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 24));
    // 0x2d1258: 0xa57fe  dsrl32      $t2, $t2, 31
    ctx->pc = 0x2d1258u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> (32 + 31));
    // 0x2d125c: 0x8463c  dsll32      $t0, $t0, 24
    ctx->pc = 0x2d125cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 24));
    // 0x2d1260: 0x94ffe  dsrl32      $t1, $t1, 31
    ctx->pc = 0x2d1260u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 31));
    // 0x2d1264: 0x73e3c  dsll32      $a3, $a3, 24
    ctx->pc = 0x2d1264u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 24));
    // 0x2d1268: 0x847fe  dsrl32      $t0, $t0, 31
    ctx->pc = 0x2d1268u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 31));
    // 0x2d126c: 0x6163c  dsll32      $v0, $a2, 24
    ctx->pc = 0x2d126cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 24));
    // 0x2d1270: 0x73ffe  dsrl32      $a3, $a3, 31
    ctx->pc = 0x2d1270u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> (32 + 31));
    // 0x2d1274: 0x25ffe  dsrl32      $t3, $v0, 31
    ctx->pc = 0x2d1274u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x2d1278: 0xafaa0070  sw          $t2, 0x70($sp)
    ctx->pc = 0x2d1278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 10));
    // 0x2d127c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2d127cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d1280: 0xafab006c  sw          $t3, 0x6C($sp)
    ctx->pc = 0x2d1280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 11));
    // 0x2d1284: 0xafa90074  sw          $t1, 0x74($sp)
    ctx->pc = 0x2d1284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 9));
    // 0x2d1288: 0xafa80078  sw          $t0, 0x78($sp)
    ctx->pc = 0x2d1288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 8));
    // 0x2d128c: 0xafa7007c  sw          $a3, 0x7C($sp)
    ctx->pc = 0x2d128cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 7));
    // 0x2d1290: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x2d1290u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2d1294: 0x8c840050  lw          $a0, 0x50($a0)
    ctx->pc = 0x2d1294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x2d1298: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2d1298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2d129c: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D129Cu;
    {
        const bool branch_taken_0x2d129c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D12A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D129Cu;
        // 0x2d12a0: 0x24030030  addiu       $v1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d129c) {
            ctx->pc = 0x2D12C0u;
            goto label_2d12c0;
        }
    }
    ctx->pc = 0x2D12A4u;
label_2d12a4:
    // 0x2d12a4: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x2d12a4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d12a8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2d12a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2d12ac: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2d12acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2d12b0: 0x0  nop
    ctx->pc = 0x2d12b0u;
    // NOP
    // 0x2d12b4: 0x0  nop
    ctx->pc = 0x2d12b4u;
    // NOP
    // 0x2d12b8: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D12B8u;
    {
        const bool branch_taken_0x2d12b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d12b8) {
            ctx->pc = 0x2D12A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d12a4;
        }
    }
    ctx->pc = 0x2D12C0u;
label_2d12c0:
    // 0x2d12c0: 0x9045000d  lbu         $a1, 0xD($v0)
    ctx->pc = 0x2d12c0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x2d12c4: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2d12c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2d12c8: 0x9048000a  lbu         $t0, 0xA($v0)
    ctx->pc = 0x2d12c8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x2d12cc: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x2d12ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2d12d0: 0x90470009  lbu         $a3, 0x9($v0)
    ctx->pc = 0x2d12d0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x2d12d4: 0x90460008  lbu         $a2, 0x8($v0)
    ctx->pc = 0x2d12d4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2d12d8: 0x904a000c  lbu         $t2, 0xC($v0)
    ctx->pc = 0x2d12d8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2d12dc: 0x9049000b  lbu         $t1, 0xB($v0)
    ctx->pc = 0x2d12dcu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x2d12e0: 0x55e3c  dsll32      $t3, $a1, 24
    ctx->pc = 0x2d12e0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 5) << (32 + 24));
    // 0x2d12e4: 0x90450007  lbu         $a1, 0x7($v0)
    ctx->pc = 0x2d12e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x2d12e8: 0x8463c  dsll32      $t0, $t0, 24
    ctx->pc = 0x2d12e8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 24));
    // 0x2d12ec: 0x73e3c  dsll32      $a3, $a3, 24
    ctx->pc = 0x2d12ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 24));
    // 0x2d12f0: 0x847fe  dsrl32      $t0, $t0, 31
    ctx->pc = 0x2d12f0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 31));
    // 0x2d12f4: 0x6363c  dsll32      $a2, $a2, 24
    ctx->pc = 0x2d12f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 24));
    // 0x2d12f8: 0x73ffe  dsrl32      $a3, $a3, 31
    ctx->pc = 0x2d12f8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> (32 + 31));
    // 0x2d12fc: 0x637fe  dsrl32      $a2, $a2, 31
    ctx->pc = 0x2d12fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 31));
    // 0x2d1300: 0xafa8002c  sw          $t0, 0x2C($sp)
    ctx->pc = 0x2d1300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 8));
    // 0x2d1304: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x2d1304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x2d1308: 0xa563c  dsll32      $t2, $t2, 24
    ctx->pc = 0x2d1308u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 24));
    // 0x2d130c: 0xafa60034  sw          $a2, 0x34($sp)
    ctx->pc = 0x2d130cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 6));
    // 0x2d1310: 0x94e3c  dsll32      $t1, $t1, 24
    ctx->pc = 0x2d1310u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 24));
    // 0x2d1314: 0x52e3c  dsll32      $a1, $a1, 24
    ctx->pc = 0x2d1314u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 24));
    // 0x2d1318: 0x90480006  lbu         $t0, 0x6($v0)
    ctx->pc = 0x2d1318u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2d131c: 0x52ffe  dsrl32      $a1, $a1, 31
    ctx->pc = 0x2d131cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 31));
    // 0x2d1320: 0x90470005  lbu         $a3, 0x5($v0)
    ctx->pc = 0x2d1320u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2d1324: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x2d1324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x2d1328: 0xb5ffe  dsrl32      $t3, $t3, 31
    ctx->pc = 0x2d1328u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) >> (32 + 31));
    // 0x2d132c: 0x90460004  lbu         $a2, 0x4($v0)
    ctx->pc = 0x2d132cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2d1330: 0xa57fe  dsrl32      $t2, $t2, 31
    ctx->pc = 0x2d1330u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> (32 + 31));
    // 0x2d1334: 0x90450003  lbu         $a1, 0x3($v0)
    ctx->pc = 0x2d1334u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x2d1338: 0x94ffe  dsrl32      $t1, $t1, 31
    ctx->pc = 0x2d1338u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 31));
    // 0x2d133c: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x2d133cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x2d1340: 0x8463c  dsll32      $t0, $t0, 24
    ctx->pc = 0x2d1340u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 24));
    // 0x2d1344: 0xafaa0024  sw          $t2, 0x24($sp)
    ctx->pc = 0x2d1344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 10));
    // 0x2d1348: 0x73e3c  dsll32      $a3, $a3, 24
    ctx->pc = 0x2d1348u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 24));
    // 0x2d134c: 0x847fe  dsrl32      $t0, $t0, 31
    ctx->pc = 0x2d134cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 31));
    // 0x2d1350: 0x73ffe  dsrl32      $a3, $a3, 31
    ctx->pc = 0x2d1350u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> (32 + 31));
    // 0x2d1354: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x2d1354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x2d1358: 0x6363c  dsll32      $a2, $a2, 24
    ctx->pc = 0x2d1358u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 24));
    // 0x2d135c: 0xafa8003c  sw          $t0, 0x3C($sp)
    ctx->pc = 0x2d135cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 8));
    // 0x2d1360: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x2d1360u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2d1364: 0x52e3c  dsll32      $a1, $a1, 24
    ctx->pc = 0x2d1364u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 24));
    // 0x2d1368: 0x637fe  dsrl32      $a2, $a2, 31
    ctx->pc = 0x2d1368u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 31));
    // 0x2d136c: 0x52ffe  dsrl32      $a1, $a1, 31
    ctx->pc = 0x2d136cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 31));
    // 0x2d1370: 0xafa70040  sw          $a3, 0x40($sp)
    ctx->pc = 0x2d1370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 7));
    // 0x2d1374: 0xafa60044  sw          $a2, 0x44($sp)
    ctx->pc = 0x2d1374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 6));
    // 0x2d1378: 0xafa50048  sw          $a1, 0x48($sp)
    ctx->pc = 0x2d1378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 5));
    // 0x2d137c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2d137cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2d1380: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x2d1380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x2d1384: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x2d1384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x2d1388: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x2d1388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_2d138c:
    // 0x2d138c: 0xae040030  sw          $a0, 0x30($s0)
    ctx->pc = 0x2d138cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 4));
    // 0x2d1390: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d1390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1394: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d1394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1398: 0xc0b47a8  jal         func_2D1EA0
    ctx->pc = 0x2D1398u;
    SET_GPR_U32(ctx, 31, 0x2D13A0u);
    ctx->pc = 0x2D139Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1398u;
    // 0x2d139c: 0xae030040  sw          $v1, 0x40($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1EA0u, 0x2D1398u, 0x2D13A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D13A0u;
label_2d13a0:
    // 0x2d13a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d13a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d13a4: 0xc0b47a8  jal         func_2D1EA0
    ctx->pc = 0x2D13A4u;
    SET_GPR_U32(ctx, 31, 0x2D13ACu);
    ctx->pc = 0x2D13A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D13A4u;
    // 0x2d13a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1EA0u, 0x2D13A4u, 0x2D13ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D13ACu;
label_2d13ac:
    // 0x2d13ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D13ACu;
    {
        const bool branch_taken_0x2d13ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D13B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D13ACu;
        // 0x2d13b0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d13ac) {
            ctx->pc = 0x2D13C0u;
            goto label_2d13c0;
        }
    }
    ctx->pc = 0x2D13B4u;
label_2d13b4:
    // 0x2d13b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d13b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d13b8: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2D13B8u;
    {
        const bool branch_taken_0x2d13b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D13BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D13B8u;
        // 0x2d13bc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d13b8) {
            ctx->pc = 0x2D138Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d138c;
        }
    }
    ctx->pc = 0x2D13C0u;
label_2d13c0:
    // 0x2d13c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d13c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d13c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D13C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D13C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D13C4u;
        // 0x2d13c8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D13C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D13CCu;
    // 0x2d13cc: 0x0  nop
    ctx->pc = 0x2d13ccu;
    // NOP
    ctx->pc = 0x2d13d0u;
}
