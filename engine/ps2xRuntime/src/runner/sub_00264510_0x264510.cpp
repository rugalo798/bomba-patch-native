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

// Function: sub_00264510
// Address: 0x264510 - 0x265b00
void sub_00264510_0x264510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00264510_0x264510");
#endif

    switch (ctx->pc) {
        case 0x26478cu: goto label_26478c;
        case 0x265078u: goto label_265078;
        case 0x2650dcu: goto label_2650dc;
        case 0x2650f0u: goto label_2650f0;
        case 0x265144u: goto label_265144;
        case 0x2651b0u: goto label_2651b0;
        case 0x2659acu: goto label_2659ac;
        case 0x265a38u: goto label_265a38;
        case 0x265a40u: goto label_265a40;
        case 0x265a48u: goto label_265a48;
        case 0x265a50u: goto label_265a50;
        case 0x265aacu: goto label_265aac;
        case 0x265ab4u: goto label_265ab4;
        case 0x265aecu: goto label_265aec;
        default: break;
    }

    ctx->pc = 0x264510u;

    // 0x264510: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x264510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x264514: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x264514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x264518: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x264518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x26451c: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x26451cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
    // 0x264520: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x264520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x264524: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x264524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x264528: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x264528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26452c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26452cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264530: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x264530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x264534: 0x8c910004  lw          $s1, 0x4($a0)
    ctx->pc = 0x264534u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x264538: 0x90850012  lbu         $a1, 0x12($a0)
    ctx->pc = 0x264538u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x26453c: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x26453cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x264540: 0xae05002c  sw          $a1, 0x2C($s0)
    ctx->pc = 0x264540u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 5));
    // 0x264544: 0xa200003b  sb          $zero, 0x3B($s0)
    ctx->pc = 0x264544u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 59), (uint8_t)GPR_U32(ctx, 0));
    // 0x264548: 0x90870012  lbu         $a3, 0x12($a0)
    ctx->pc = 0x264548u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x26454c: 0x90860011  lbu         $a2, 0x11($a0)
    ctx->pc = 0x26454cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x264550: 0x72900  sll         $a1, $a3, 4
    ctx->pc = 0x264550u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x264554: 0xa73823  subu        $a3, $a1, $a3
    ctx->pc = 0x264554u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x264558: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x264558u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x26455c: 0xa63023  subu        $a2, $a1, $a2
    ctx->pc = 0x26455cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x264560: 0x728c0  sll         $a1, $a3, 3
    ctx->pc = 0x264560u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x264564: 0xa73823  subu        $a3, $a1, $a3
    ctx->pc = 0x264564u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x264568: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x264568u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x26456c: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x26456cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x264570: 0x73200  sll         $a2, $a3, 8
    ctx->pc = 0x264570u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x264574: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x264574u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264578: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x264578u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x26457c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x26457cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x264580: 0x90a5001c  lbu         $a1, 0x1C($a1)
    ctx->pc = 0x264580u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x264584: 0x52e3c  dsll32      $a1, $a1, 24
    ctx->pc = 0x264584u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 24));
    // 0x264588: 0x52fbe  dsrl32      $a1, $a1, 30
    ctx->pc = 0x264588u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 30));
    // 0x26458c: 0xa2050031  sb          $a1, 0x31($s0)
    ctx->pc = 0x26458cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 49), (uint8_t)GPR_U32(ctx, 5));
    // 0x264590: 0x90870012  lbu         $a3, 0x12($a0)
    ctx->pc = 0x264590u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x264594: 0x90860011  lbu         $a2, 0x11($a0)
    ctx->pc = 0x264594u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x264598: 0x72900  sll         $a1, $a3, 4
    ctx->pc = 0x264598u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x26459c: 0xa73823  subu        $a3, $a1, $a3
    ctx->pc = 0x26459cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x2645a0: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x2645a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2645a4: 0xa63023  subu        $a2, $a1, $a2
    ctx->pc = 0x2645a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2645a8: 0x728c0  sll         $a1, $a3, 3
    ctx->pc = 0x2645a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2645ac: 0xa73823  subu        $a3, $a1, $a3
    ctx->pc = 0x2645acu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x2645b0: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2645b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2645b4: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x2645b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2645b8: 0x73200  sll         $a2, $a3, 8
    ctx->pc = 0x2645b8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x2645bc: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2645bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2645c0: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x2645c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2645c4: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2645c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2645c8: 0x94a50028  lhu         $a1, 0x28($a1)
    ctx->pc = 0x2645c8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x2645cc: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x2645ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2645d0: 0x52d7e  dsrl32      $a1, $a1, 21
    ctx->pc = 0x2645d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 21));
    // 0x2645d4: 0xa6050040  sh          $a1, 0x40($s0)
    ctx->pc = 0x2645d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 5));
    // 0x2645d8: 0x90870012  lbu         $a3, 0x12($a0)
    ctx->pc = 0x2645d8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x2645dc: 0x90860011  lbu         $a2, 0x11($a0)
    ctx->pc = 0x2645dcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x2645e0: 0x72900  sll         $a1, $a3, 4
    ctx->pc = 0x2645e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x2645e4: 0xa73823  subu        $a3, $a1, $a3
    ctx->pc = 0x2645e4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x2645e8: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x2645e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2645ec: 0xa63023  subu        $a2, $a1, $a2
    ctx->pc = 0x2645ecu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2645f0: 0x728c0  sll         $a1, $a3, 3
    ctx->pc = 0x2645f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2645f4: 0xa73823  subu        $a3, $a1, $a3
    ctx->pc = 0x2645f4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x2645f8: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2645f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2645fc: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x2645fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x264600: 0x73200  sll         $a2, $a3, 8
    ctx->pc = 0x264600u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x264604: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x264604u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264608: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x264608u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x26460c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x26460cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x264610: 0x90a50023  lbu         $a1, 0x23($a1)
    ctx->pc = 0x264610u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 35)));
    // 0x264614: 0x30a5007f  andi        $a1, $a1, 0x7F
    ctx->pc = 0x264614u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x264618: 0xa2050037  sb          $a1, 0x37($s0)
    ctx->pc = 0x264618u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 55), (uint8_t)GPR_U32(ctx, 5));
    // 0x26461c: 0x90870012  lbu         $a3, 0x12($a0)
    ctx->pc = 0x26461cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x264620: 0x90860011  lbu         $a2, 0x11($a0)
    ctx->pc = 0x264620u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x264624: 0x72900  sll         $a1, $a3, 4
    ctx->pc = 0x264624u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x264628: 0xa73823  subu        $a3, $a1, $a3
    ctx->pc = 0x264628u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x26462c: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x26462cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x264630: 0xa63023  subu        $a2, $a1, $a2
    ctx->pc = 0x264630u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x264634: 0x728c0  sll         $a1, $a3, 3
    ctx->pc = 0x264634u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x264638: 0xa73823  subu        $a3, $a1, $a3
    ctx->pc = 0x264638u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x26463c: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x26463cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x264640: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x264640u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x264644: 0x73200  sll         $a2, $a3, 8
    ctx->pc = 0x264644u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x264648: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x264648u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x26464c: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x26464cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x264650: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x264650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x264654: 0x90a50024  lbu         $a1, 0x24($a1)
    ctx->pc = 0x264654u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x264658: 0x30a5003f  andi        $a1, $a1, 0x3F
    ctx->pc = 0x264658u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
    // 0x26465c: 0xa2050038  sb          $a1, 0x38($s0)
    ctx->pc = 0x26465cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 5));
    // 0x264660: 0x90870012  lbu         $a3, 0x12($a0)
    ctx->pc = 0x264660u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x264664: 0x90860011  lbu         $a2, 0x11($a0)
    ctx->pc = 0x264664u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x264668: 0x72900  sll         $a1, $a3, 4
    ctx->pc = 0x264668u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x26466c: 0xa73823  subu        $a3, $a1, $a3
    ctx->pc = 0x26466cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x264670: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x264670u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x264674: 0xa63023  subu        $a2, $a1, $a2
    ctx->pc = 0x264674u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x264678: 0x728c0  sll         $a1, $a3, 3
    ctx->pc = 0x264678u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x26467c: 0xa73823  subu        $a3, $a1, $a3
    ctx->pc = 0x26467cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x264680: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x264680u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x264684: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x264684u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x264688: 0x73200  sll         $a2, $a3, 8
    ctx->pc = 0x264688u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x26468c: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x26468cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264690: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x264690u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x264694: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x264694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x264698: 0x94a50020  lhu         $a1, 0x20($a1)
    ctx->pc = 0x264698u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x26469c: 0x30a507ff  andi        $a1, $a1, 0x7FF
    ctx->pc = 0x26469cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2047);
    // 0x2646a0: 0xa6050034  sh          $a1, 0x34($s0)
    ctx->pc = 0x2646a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 5));
    // 0x2646a4: 0x90870012  lbu         $a3, 0x12($a0)
    ctx->pc = 0x2646a4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x2646a8: 0x90860011  lbu         $a2, 0x11($a0)
    ctx->pc = 0x2646a8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x2646ac: 0x72900  sll         $a1, $a3, 4
    ctx->pc = 0x2646acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x2646b0: 0xa73823  subu        $a3, $a1, $a3
    ctx->pc = 0x2646b0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x2646b4: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x2646b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2646b8: 0xa63023  subu        $a2, $a1, $a2
    ctx->pc = 0x2646b8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2646bc: 0x728c0  sll         $a1, $a3, 3
    ctx->pc = 0x2646bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2646c0: 0xa73823  subu        $a3, $a1, $a3
    ctx->pc = 0x2646c0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x2646c4: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2646c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2646c8: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x2646c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2646cc: 0x73200  sll         $a2, $a3, 8
    ctx->pc = 0x2646ccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x2646d0: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x2646d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2646d4: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x2646d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2646d8: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2646d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2646dc: 0x90a5002a  lbu         $a1, 0x2A($a1)
    ctx->pc = 0x2646dcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 42)));
    // 0x2646e0: 0x30a50003  andi        $a1, $a1, 0x3
    ctx->pc = 0x2646e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
    // 0x2646e4: 0xa2050033  sb          $a1, 0x33($s0)
    ctx->pc = 0x2646e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 51), (uint8_t)GPR_U32(ctx, 5));
    // 0x2646e8: 0x90860012  lbu         $a2, 0x12($a0)
    ctx->pc = 0x2646e8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x2646ec: 0x90850011  lbu         $a1, 0x11($a0)
    ctx->pc = 0x2646ecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x2646f0: 0x62100  sll         $a0, $a2, 4
    ctx->pc = 0x2646f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2646f4: 0x863023  subu        $a2, $a0, $a2
    ctx->pc = 0x2646f4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2646f8: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x2646f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2646fc: 0x852823  subu        $a1, $a0, $a1
    ctx->pc = 0x2646fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x264700: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x264700u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x264704: 0x863023  subu        $a2, $a0, $a2
    ctx->pc = 0x264704u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x264708: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x264708u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x26470c: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x26470cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x264710: 0x62a00  sll         $a1, $a2, 8
    ctx->pc = 0x264710u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x264714: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x264714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x264718: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x264718u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x26471c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x26471cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x264720: 0x90420024  lbu         $v0, 0x24($v0)
    ctx->pc = 0x264720u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x264724: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x264724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x264728: 0x217be  dsrl32      $v0, $v0, 30
    ctx->pc = 0x264728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 30));
    // 0x26472c: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x26472Cu;
    {
        const bool branch_taken_0x26472c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x26472c) {
            ctx->pc = 0x264730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26472Cu;
            // 0x264730: 0xa20001ff  sb          $zero, 0x1FF($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 511), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x264734u;
            goto label_264734;
        }
    }
    ctx->pc = 0x264734u;
label_264734:
    // 0x264734: 0x92460012  lbu         $a2, 0x12($s2)
    ctx->pc = 0x264734u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264738: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x264738u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x26473c: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x26473cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264740: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x264740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x264744: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x264744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x264748: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x264748u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x26474c: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x26474cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x264750: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264750u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264754: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264754u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264758: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x264758u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x26475c: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x26475cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x264760: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264760u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264764: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264764u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264768: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x264768u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x26476c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x26476cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264770: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x264770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x264774: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264778: 0x90630024  lbu         $v1, 0x24($v1)
    ctx->pc = 0x264778u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x26477c: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x26477cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x264780: 0x31fbe  dsrl32      $v1, $v1, 30
    ctx->pc = 0x264780u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 30));
    // 0x264784: 0x506204ae  beql        $v1, $v0, . + 4 + (0x4AE << 2)
    ctx->pc = 0x264784u;
    {
        const bool branch_taken_0x264784 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x264784) {
            ctx->pc = 0x264788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264784u;
            // 0x264788: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265A40u;
            goto label_265a40;
        }
    }
    ctx->pc = 0x26478Cu;
label_26478c:
    // 0x26478c: 0x92460012  lbu         $a2, 0x12($s2)
    ctx->pc = 0x26478cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264790: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x264790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x264794: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x264794u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x264798: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264798u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x26479c: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x26479cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
    // 0x2647a0: 0x24a523b3  addiu       $a1, $a1, 0x23B3
    ctx->pc = 0x2647a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9139));
    // 0x2647a4: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x2647a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2647a8: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x2647a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2647ac: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2647acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2647b0: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2647b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2647b4: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x2647b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2647b8: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x2647b8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2647bc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2647bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2647c0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2647c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2647c4: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x2647c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x2647c8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2647c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2647cc: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2647ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2647d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2647d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2647d4: 0x9063001d  lbu         $v1, 0x1D($v1)
    ctx->pc = 0x2647d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 29)));
    // 0x2647d8: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2647d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2647dc: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x2647dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x2647e0: 0xa2030201  sb          $v1, 0x201($s0)
    ctx->pc = 0x2647e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 513), (uint8_t)GPR_U32(ctx, 3));
    // 0x2647e4: 0x92460012  lbu         $a2, 0x12($s2)
    ctx->pc = 0x2647e4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x2647e8: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x2647e8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x2647ec: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x2647ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2647f0: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x2647f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2647f4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2647f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2647f8: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2647f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2647fc: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x2647fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x264800: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x264800u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x264804: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264804u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264808: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264808u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26480c: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x26480cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x264810: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264810u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264814: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264818: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26481c: 0x90630022  lbu         $v1, 0x22($v1)
    ctx->pc = 0x26481cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 34)));
    // 0x264820: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x264820u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x264824: 0xa2030036  sb          $v1, 0x36($s0)
    ctx->pc = 0x264824u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 54), (uint8_t)GPR_U32(ctx, 3));
    // 0x264828: 0x92460012  lbu         $a2, 0x12($s2)
    ctx->pc = 0x264828u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x26482c: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x26482cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264830: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x264830u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x264834: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x264834u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x264838: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264838u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x26483c: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x26483cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264840: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x264840u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x264844: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x264844u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x264848: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264848u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x26484c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x26484cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264850: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x264850u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x264854: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264854u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264858: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x26485c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26485cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264860: 0x90630031  lbu         $v1, 0x31($v1)
    ctx->pc = 0x264860u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 49)));
    // 0x264864: 0x31e7c  dsll32      $v1, $v1, 25
    ctx->pc = 0x264864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 25));
    // 0x264868: 0x31f7e  dsrl32      $v1, $v1, 29
    ctx->pc = 0x264868u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 29));
    // 0x26486c: 0xa20301f3  sb          $v1, 0x1F3($s0)
    ctx->pc = 0x26486cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 499), (uint8_t)GPR_U32(ctx, 3));
    // 0x264870: 0x92460012  lbu         $a2, 0x12($s2)
    ctx->pc = 0x264870u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264874: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264874u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264878: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x264878u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x26487c: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x26487cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x264880: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264880u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264884: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264884u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264888: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x264888u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x26488c: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x26488cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x264890: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264890u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264894: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264894u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264898: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x264898u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x26489c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x26489cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2648a0: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2648a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2648a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2648a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2648a8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2648a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2648ac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2648acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2648b0: 0xa20301f2  sb          $v1, 0x1F2($s0)
    ctx->pc = 0x2648b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 498), (uint8_t)GPR_U32(ctx, 3));
    // 0x2648b4: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x2648b4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x2648b8: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x2648b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x2648bc: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2648bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2648c0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2648c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2648c4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2648c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2648c8: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2648c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2648cc: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2648ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2648d0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2648d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2648d4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2648d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2648d8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2648d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2648dc: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x2648dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2648e0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2648e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2648e4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2648e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2648e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2648e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2648ec: 0x9063008c  lbu         $v1, 0x8C($v1)
    ctx->pc = 0x2648ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 140)));
    // 0x2648f0: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2648f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2648f4: 0x31ebe  dsrl32      $v1, $v1, 26
    ctx->pc = 0x2648f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 26));
    // 0x2648f8: 0x24630094  addiu       $v1, $v1, 0x94
    ctx->pc = 0x2648f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 148));
    // 0x2648fc: 0xa2030039  sb          $v1, 0x39($s0)
    ctx->pc = 0x2648fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 57), (uint8_t)GPR_U32(ctx, 3));
    // 0x264900: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264900u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264904: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264904u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264908: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x264908u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x26490c: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x26490cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264910: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264910u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264914: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264914u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264918: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x264918u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x26491c: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x26491cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264920: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264920u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264924: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264924u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264928: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x264928u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x26492c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x26492cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264930: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264934: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264938: 0x90630091  lbu         $v1, 0x91($v1)
    ctx->pc = 0x264938u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 145)));
    // 0x26493c: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x26493cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x264940: 0xa203003a  sb          $v1, 0x3A($s0)
    ctx->pc = 0x264940u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 3));
    // 0x264944: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264944u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264948: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264948u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x26494c: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x26494cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x264950: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264950u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264954: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264954u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264958: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264958u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26495c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x26495cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264960: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264960u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264964: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264964u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264968: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264968u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26496c: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x26496cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x264970: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264970u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264974: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264978: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26497c: 0x9063001f  lbu         $v1, 0x1F($v1)
    ctx->pc = 0x26497cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 31)));
    // 0x264980: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x264980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x264984: 0xa203003c  sb          $v1, 0x3C($s0)
    ctx->pc = 0x264984u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 3));
    // 0x264988: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264988u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x26498c: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x26498cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264990: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x264990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x264994: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264994u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264998: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264998u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x26499c: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x26499cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2649a0: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2649a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2649a4: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2649a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2649a8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2649a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2649ac: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2649acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2649b0: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x2649b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2649b4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2649b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2649b8: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2649b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2649bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2649bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2649c0: 0x9063001e  lbu         $v1, 0x1E($v1)
    ctx->pc = 0x2649c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x2649c4: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2649c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2649c8: 0x31f3e  dsrl32      $v1, $v1, 28
    ctx->pc = 0x2649c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 28));
    // 0x2649cc: 0xa203003d  sb          $v1, 0x3D($s0)
    ctx->pc = 0x2649ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 3));
    // 0x2649d0: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x2649d0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x2649d4: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x2649d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x2649d8: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2649d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2649dc: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2649dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2649e0: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2649e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2649e4: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2649e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2649e8: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2649e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2649ec: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2649ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2649f0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2649f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2649f4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2649f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2649f8: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x2649f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2649fc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2649fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264a00: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264a00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264a04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264a08: 0x9063001f  lbu         $v1, 0x1F($v1)
    ctx->pc = 0x264a08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 31)));
    // 0x264a0c: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x264a0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x264a10: 0x31f3e  dsrl32      $v1, $v1, 28
    ctx->pc = 0x264a10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 28));
    // 0x264a14: 0xa20301b1  sb          $v1, 0x1B1($s0)
    ctx->pc = 0x264a14u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 433), (uint8_t)GPR_U32(ctx, 3));
    // 0x264a18: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264a18u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264a1c: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264a1cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264a20: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x264a20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x264a24: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264a24u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264a28: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264a28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264a2c: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264a30: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x264a30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264a34: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264a34u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264a38: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264a38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264a3c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264a40: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x264a40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x264a44: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264a44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264a48: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264a4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264a50: 0x9063002d  lbu         $v1, 0x2D($v1)
    ctx->pc = 0x264a50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 45)));
    // 0x264a54: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x264a54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x264a58: 0xa20301b0  sb          $v1, 0x1B0($s0)
    ctx->pc = 0x264a58u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 432), (uint8_t)GPR_U32(ctx, 3));
    // 0x264a5c: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264a5cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264a60: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264a60u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264a64: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x264a64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x264a68: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264a68u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264a6c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264a70: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264a70u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264a74: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x264a74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264a78: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264a78u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264a7c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264a80: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264a80u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264a84: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x264a84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x264a88: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264a88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264a8c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264a90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264a94: 0x9063002d  lbu         $v1, 0x2D($v1)
    ctx->pc = 0x264a94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 45)));
    // 0x264a98: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x264a98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x264a9c: 0x31f3e  dsrl32      $v1, $v1, 28
    ctx->pc = 0x264a9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 28));
    // 0x264aa0: 0xa20301b4  sb          $v1, 0x1B4($s0)
    ctx->pc = 0x264aa0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 436), (uint8_t)GPR_U32(ctx, 3));
    // 0x264aa4: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264aa4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264aa8: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264aa8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264aac: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x264aacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x264ab0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264ab4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264ab8: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264abc: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x264abcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264ac0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264ac4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264ac8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264acc: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x264accu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x264ad0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264ad4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264ad8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264adc: 0x9063002e  lbu         $v1, 0x2E($v1)
    ctx->pc = 0x264adcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x264ae0: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x264ae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x264ae4: 0xa20301b6  sb          $v1, 0x1B6($s0)
    ctx->pc = 0x264ae4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 438), (uint8_t)GPR_U32(ctx, 3));
    // 0x264ae8: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264ae8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264aec: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264aecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264af0: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x264af0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x264af4: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264af4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264af8: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264af8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264afc: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264afcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264b00: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x264b00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264b04: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264b04u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264b08: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264b08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264b0c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264b10: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x264b10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x264b14: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264b14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264b18: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264b1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264b20: 0x9063002e  lbu         $v1, 0x2E($v1)
    ctx->pc = 0x264b20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x264b24: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x264b24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x264b28: 0x31f3e  dsrl32      $v1, $v1, 28
    ctx->pc = 0x264b28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 28));
    // 0x264b2c: 0xa20301b5  sb          $v1, 0x1B5($s0)
    ctx->pc = 0x264b2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 437), (uint8_t)GPR_U32(ctx, 3));
    // 0x264b30: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264b30u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264b34: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264b34u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264b38: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x264b38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x264b3c: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264b40: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264b40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264b44: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264b44u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264b48: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x264b48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264b4c: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264b50: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264b50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264b54: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264b54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264b58: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x264b58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x264b5c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264b60: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264b60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264b64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264b68: 0x9063002f  lbu         $v1, 0x2F($v1)
    ctx->pc = 0x264b68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 47)));
    // 0x264b6c: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x264b6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x264b70: 0xa20301b7  sb          $v1, 0x1B7($s0)
    ctx->pc = 0x264b70u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 439), (uint8_t)GPR_U32(ctx, 3));
    // 0x264b74: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264b74u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264b78: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264b78u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264b7c: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x264b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x264b80: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264b80u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264b84: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264b84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264b88: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264b88u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264b8c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x264b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264b90: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264b90u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264b94: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264b94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264b98: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264b98u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264b9c: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x264b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x264ba0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264ba4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264ba8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264bac: 0x9063002f  lbu         $v1, 0x2F($v1)
    ctx->pc = 0x264bacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 47)));
    // 0x264bb0: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x264bb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x264bb4: 0x31f3e  dsrl32      $v1, $v1, 28
    ctx->pc = 0x264bb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 28));
    // 0x264bb8: 0xa20301b8  sb          $v1, 0x1B8($s0)
    ctx->pc = 0x264bb8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 440), (uint8_t)GPR_U32(ctx, 3));
    // 0x264bbc: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264bbcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264bc0: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264bc0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264bc4: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x264bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x264bc8: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264bcc: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264bccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264bd0: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264bd4: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x264bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264bd8: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264bdc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264be0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264be0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264be4: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x264be4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x264be8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264be8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264bec: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264becu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264bf0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264bf4: 0x90630030  lbu         $v1, 0x30($v1)
    ctx->pc = 0x264bf4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x264bf8: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x264bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x264bfc: 0xa20301b9  sb          $v1, 0x1B9($s0)
    ctx->pc = 0x264bfcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 441), (uint8_t)GPR_U32(ctx, 3));
    // 0x264c00: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264c00u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264c04: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264c04u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264c08: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x264c08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x264c0c: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264c10: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264c10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264c14: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264c14u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264c18: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x264c18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264c1c: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264c20: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264c20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264c24: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264c24u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264c28: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x264c28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x264c2c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264c30: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264c34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264c38: 0x90630030  lbu         $v1, 0x30($v1)
    ctx->pc = 0x264c38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x264c3c: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x264c3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x264c40: 0x31f3e  dsrl32      $v1, $v1, 28
    ctx->pc = 0x264c40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 28));
    // 0x264c44: 0xa20301b2  sb          $v1, 0x1B2($s0)
    ctx->pc = 0x264c44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 434), (uint8_t)GPR_U32(ctx, 3));
    // 0x264c48: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264c48u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264c4c: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264c4cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264c50: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x264c50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x264c54: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264c54u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264c58: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264c58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264c5c: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264c60: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x264c60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264c64: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264c64u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264c68: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264c68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264c6c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264c70: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x264c70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x264c74: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264c74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264c78: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264c7c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264c80: 0x90630031  lbu         $v1, 0x31($v1)
    ctx->pc = 0x264c80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 49)));
    // 0x264c84: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x264c84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x264c88: 0xa20301b3  sb          $v1, 0x1B3($s0)
    ctx->pc = 0x264c88u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 435), (uint8_t)GPR_U32(ctx, 3));
    // 0x264c8c: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264c8cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264c90: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264c90u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264c94: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x264c94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x264c98: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264c98u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264c9c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264ca0: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264ca4: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x264ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264ca8: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264cac: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264cacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264cb0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264cb4: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x264cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x264cb8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264cbc: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264cc0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264cc4: 0x90630023  lbu         $v1, 0x23($v1)
    ctx->pc = 0x264cc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 35)));
    // 0x264cc8: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x264cc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x264ccc: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x264cccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x264cd0: 0xa20301f5  sb          $v1, 0x1F5($s0)
    ctx->pc = 0x264cd0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 501), (uint8_t)GPR_U32(ctx, 3));
    // 0x264cd4: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264cd4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264cd8: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264cd8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264cdc: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x264cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x264ce0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264ce4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264ce8: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264cec: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x264cecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264cf0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264cf4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264cf8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264cfc: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x264cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x264d00: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264d00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264d04: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264d08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264d0c: 0x90630032  lbu         $v1, 0x32($v1)
    ctx->pc = 0x264d0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x264d10: 0x31ebc  dsll32      $v1, $v1, 26
    ctx->pc = 0x264d10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 26));
    // 0x264d14: 0x31f7e  dsrl32      $v1, $v1, 29
    ctx->pc = 0x264d14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 29));
    // 0x264d18: 0xa20301f6  sb          $v1, 0x1F6($s0)
    ctx->pc = 0x264d18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 502), (uint8_t)GPR_U32(ctx, 3));
    // 0x264d1c: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264d1cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264d20: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264d20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264d24: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x264d24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x264d28: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264d28u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264d2c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264d30: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264d30u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264d34: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x264d34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264d38: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264d38u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264d3c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264d40: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264d40u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264d44: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x264d44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x264d48: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264d48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264d4c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264d50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264d54: 0x90630025  lbu         $v1, 0x25($v1)
    ctx->pc = 0x264d54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 37)));
    // 0x264d58: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x264d58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x264d5c: 0xa2030211  sb          $v1, 0x211($s0)
    ctx->pc = 0x264d5cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 529), (uint8_t)GPR_U32(ctx, 3));
    // 0x264d60: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264d60u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264d64: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264d64u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264d68: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x264d68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x264d6c: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264d70: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264d70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264d74: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264d74u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264d78: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x264d78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264d7c: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264d80: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264d80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264d84: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264d84u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264d88: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x264d88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x264d8c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264d90: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264d94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264d98: 0x90630032  lbu         $v1, 0x32($v1)
    ctx->pc = 0x264d98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x264d9c: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x264d9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x264da0: 0xa20301f7  sb          $v1, 0x1F7($s0)
    ctx->pc = 0x264da0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 503), (uint8_t)GPR_U32(ctx, 3));
    // 0x264da4: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264da4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264da8: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264da8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264dac: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x264dacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x264db0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264db0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264db4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264db4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264db8: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264db8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264dbc: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x264dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264dc0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264dc4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264dc8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264dcc: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x264dccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x264dd0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264dd4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264dd8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264ddc: 0x90630026  lbu         $v1, 0x26($v1)
    ctx->pc = 0x264ddcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x264de0: 0x31efc  dsll32      $v1, $v1, 27
    ctx->pc = 0x264de0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 27));
    // 0x264de4: 0x31fbe  dsrl32      $v1, $v1, 30
    ctx->pc = 0x264de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 30));
    // 0x264de8: 0xa2030208  sb          $v1, 0x208($s0)
    ctx->pc = 0x264de8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 520), (uint8_t)GPR_U32(ctx, 3));
    // 0x264dec: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264decu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264df0: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264df0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264df4: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x264df4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x264df8: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264df8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264dfc: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264e00: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264e00u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264e04: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x264e04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264e08: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264e08u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264e0c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264e10: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264e10u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264e14: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x264e14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x264e18: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264e18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264e1c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264e20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264e24: 0x90630026  lbu         $v1, 0x26($v1)
    ctx->pc = 0x264e24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x264e28: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x264e28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x264e2c: 0x31f7e  dsrl32      $v1, $v1, 29
    ctx->pc = 0x264e2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 29));
    // 0x264e30: 0xa2030213  sb          $v1, 0x213($s0)
    ctx->pc = 0x264e30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 531), (uint8_t)GPR_U32(ctx, 3));
    // 0x264e34: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264e34u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264e38: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264e38u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264e3c: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x264e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x264e40: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264e40u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264e44: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264e44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264e48: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264e48u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264e4c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x264e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264e50: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264e50u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264e54: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264e54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264e58: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264e58u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264e5c: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x264e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x264e60: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264e60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264e64: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264e64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264e68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264e6c: 0x90630027  lbu         $v1, 0x27($v1)
    ctx->pc = 0x264e6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 39)));
    // 0x264e70: 0x31efc  dsll32      $v1, $v1, 27
    ctx->pc = 0x264e70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 27));
    // 0x264e74: 0x31f7e  dsrl32      $v1, $v1, 29
    ctx->pc = 0x264e74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 29));
    // 0x264e78: 0xa2030215  sb          $v1, 0x215($s0)
    ctx->pc = 0x264e78u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 3));
    // 0x264e7c: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264e7cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264e80: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264e80u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264e84: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x264e84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x264e88: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264e88u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264e8c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264e90: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264e90u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264e94: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x264e94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264e98: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264e98u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264e9c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264ea0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264ea4: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x264ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x264ea8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264eac: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264eb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264eb4: 0x90630027  lbu         $v1, 0x27($v1)
    ctx->pc = 0x264eb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 39)));
    // 0x264eb8: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x264eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x264ebc: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x264ebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x264ec0: 0xa2030206  sb          $v1, 0x206($s0)
    ctx->pc = 0x264ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 518), (uint8_t)GPR_U32(ctx, 3));
    // 0x264ec4: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264ec4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264ec8: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264ec8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264ecc: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x264eccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x264ed0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264ed4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264ed8: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264edc: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x264edcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264ee0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264ee4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264ee8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264eec: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x264eecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x264ef0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264ef4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264ef8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264efc: 0x90630028  lbu         $v1, 0x28($v1)
    ctx->pc = 0x264efcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x264f00: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x264f00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x264f04: 0xa2030216  sb          $v1, 0x216($s0)
    ctx->pc = 0x264f04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 534), (uint8_t)GPR_U32(ctx, 3));
    // 0x264f08: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264f08u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264f0c: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264f0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264f10: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x264f10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x264f14: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264f14u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264f18: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264f18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264f1c: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264f20: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x264f20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264f24: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264f24u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264f28: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264f28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264f2c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264f30: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x264f30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x264f34: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264f34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264f38: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264f3c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264f40: 0x90630026  lbu         $v1, 0x26($v1)
    ctx->pc = 0x264f40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x264f44: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x264f44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x264f48: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x264f48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x264f4c: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264f4cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264f50: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264f50u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264f54: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x264f54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x264f58: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264f58u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264f5c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264f60: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264f60u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264f64: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x264f64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264f68: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264f68u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264f6c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264f70: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264f70u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264f74: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x264f74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x264f78: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264f78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264f7c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264f80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264f84: 0x9063002b  lbu         $v1, 0x2B($v1)
    ctx->pc = 0x264f84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 43)));
    // 0x264f88: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x264f88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x264f8c: 0x31fbe  dsrl32      $v1, $v1, 30
    ctx->pc = 0x264f8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 30));
    // 0x264f90: 0xa2030205  sb          $v1, 0x205($s0)
    ctx->pc = 0x264f90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 517), (uint8_t)GPR_U32(ctx, 3));
    // 0x264f94: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264f94u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264f98: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264f98u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264f9c: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x264f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x264fa0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264fa4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264fa8: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264fac: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x264facu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264fb0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264fb4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x264fb8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x264fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264fbc: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x264fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x264fc0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264fc4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264fc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x264fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264fcc: 0x9063002a  lbu         $v1, 0x2A($v1)
    ctx->pc = 0x264fccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 42)));
    // 0x264fd0: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x264fd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x264fd4: 0x31ebe  dsrl32      $v1, $v1, 26
    ctx->pc = 0x264fd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 26));
    // 0x264fd8: 0xa2030217  sb          $v1, 0x217($s0)
    ctx->pc = 0x264fd8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 535), (uint8_t)GPR_U32(ctx, 3));
    // 0x264fdc: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x264fdcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x264fe0: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x264fe0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x264fe4: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x264fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x264fe8: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264fec: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x264fecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x264ff0: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x264ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x264ff4: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x264ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x264ff8: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x264ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x264ffc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x264ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x265000: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x265000u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265004: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x265004u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x265008: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x265008u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26500c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x26500cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x265010: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x265010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265014: 0x9063002b  lbu         $v1, 0x2B($v1)
    ctx->pc = 0x265014u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 43)));
    // 0x265018: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x265018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x26501c: 0xa2030218  sb          $v1, 0x218($s0)
    ctx->pc = 0x26501cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 536), (uint8_t)GPR_U32(ctx, 3));
    // 0x265020: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x265020u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x265024: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x265024u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x265028: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x265028u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x26502c: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x26502cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265030: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x265030u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x265034: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x265034u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265038: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x265038u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x26503c: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x26503cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265040: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x265040u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x265044: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x265044u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265048: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x265048u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x26504c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x26504cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x265050: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x265050u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x265054: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x265054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x265058: 0x9042002c  lbu         $v0, 0x2C($v0)
    ctx->pc = 0x265058u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x26505c: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x26505cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x265060: 0xa2020219  sb          $v0, 0x219($s0)
    ctx->pc = 0x265060u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 537), (uint8_t)GPR_U32(ctx, 2));
    // 0x265064: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x265064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x265068: 0x14400277  bnez        $v0, . + 4 + (0x277 << 2)
    ctx->pc = 0x265068u;
    {
        const bool branch_taken_0x265068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x265068) {
            ctx->pc = 0x265A48u;
            goto label_265a48;
        }
    }
    ctx->pc = 0x265070u;
    // 0x265070: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x265070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x265074: 0xa20201fe  sb          $v0, 0x1FE($s0)
    ctx->pc = 0x265074u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 510), (uint8_t)GPR_U32(ctx, 2));
label_265078:
    // 0x265078: 0x920201fe  lbu         $v0, 0x1FE($s0)
    ctx->pc = 0x265078u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 510)));
    // 0x26507c: 0x1440028b  bnez        $v0, . + 4 + (0x28B << 2)
    ctx->pc = 0x26507Cu;
    {
        const bool branch_taken_0x26507c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26507c) {
            ctx->pc = 0x265AACu;
            goto label_265aac;
        }
    }
    ctx->pc = 0x265084u;
    // 0x265084: 0x920201ff  lbu         $v0, 0x1FF($s0)
    ctx->pc = 0x265084u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 511)));
    // 0x265088: 0x14400288  bnez        $v0, . + 4 + (0x288 << 2)
    ctx->pc = 0x265088u;
    {
        const bool branch_taken_0x265088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x265088) {
            ctx->pc = 0x265AACu;
            goto label_265aac;
        }
    }
    ctx->pc = 0x265090u;
    // 0x265090: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x265090u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x265094: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x265094u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x265098: 0x92430011  lbu         $v1, 0x11($s2)
    ctx->pc = 0x265098u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x26509c: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x26509cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x2650a0: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2650a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2650a4: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2650a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2650a8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2650a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2650ac: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2650acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2650b0: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2650b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2650b4: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2650b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2650b8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2650b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2650bc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2650bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2650c0: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x2650c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2650c4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2650c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2650c8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2650c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2650cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2650ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2650d0: 0x90420027  lbu         $v0, 0x27($v0)
    ctx->pc = 0x2650d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 39)));
    // 0x2650d4: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x2650d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x2650d8: 0xa2020204  sb          $v0, 0x204($s0)
    ctx->pc = 0x2650d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 516), (uint8_t)GPR_U32(ctx, 2));
label_2650dc:
    // 0x2650dc: 0x920201fe  lbu         $v0, 0x1FE($s0)
    ctx->pc = 0x2650dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 510)));
    // 0x2650e0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2650E0u;
    {
        const bool branch_taken_0x2650e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2650e0) {
            ctx->pc = 0x2650E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2650E0u;
            // 0x2650e4: 0x92450012  lbu         $a1, 0x12($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2650F0u;
            goto label_2650f0;
        }
    }
    ctx->pc = 0x2650E8u;
    // 0x2650e8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2650E8u;
    {
        const bool branch_taken_0x2650e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2650ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2650E8u;
        // 0x2650ec: 0xa2000205  sb          $zero, 0x205($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 517), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2650e8) {
            ctx->pc = 0x26513Cu;
            goto label_26513c;
        }
    }
    ctx->pc = 0x2650F0u;
label_2650f0:
    // 0x2650f0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2650f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2650f4: 0x92430011  lbu         $v1, 0x11($s2)
    ctx->pc = 0x2650f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x2650f8: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x2650f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x2650fc: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2650fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x265100: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x265100u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x265104: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x265104u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x265108: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x265108u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26510c: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x26510cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x265110: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x265110u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x265114: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x265114u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x265118: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x265118u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26511c: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x26511cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x265120: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x265120u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x265124: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x265124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x265128: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x265128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26512c: 0x9042002b  lbu         $v0, 0x2B($v0)
    ctx->pc = 0x26512cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 43)));
    // 0x265130: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x265130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x265134: 0x217be  dsrl32      $v0, $v0, 30
    ctx->pc = 0x265134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 30));
    // 0x265138: 0xa2020205  sb          $v0, 0x205($s0)
    ctx->pc = 0x265138u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 517), (uint8_t)GPR_U32(ctx, 2));
label_26513c:
    // 0x26513c: 0xc0a2748  jal         func_289D20
    ctx->pc = 0x26513Cu;
    SET_GPR_U32(ctx, 31, 0x265144u);
    ctx->pc = 0x289D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289D20u, 0x26513Cu, 0x265144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265144u;
label_265144:
    // 0x265144: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x265144u;
    {
        const bool branch_taken_0x265144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x265144) {
            ctx->pc = 0x265148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265144u;
            // 0x265148: 0xa2000202  sb          $zero, 0x202($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 514), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26519Cu;
            goto label_26519c;
        }
    }
    ctx->pc = 0x26514Cu;
    // 0x26514c: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x26514cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x265150: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x265150u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x265154: 0x92430011  lbu         $v1, 0x11($s2)
    ctx->pc = 0x265154u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x265158: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x265158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x26515c: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x26515cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x265160: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x265160u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x265164: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x265164u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x265168: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x265168u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26516c: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x26516cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x265170: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x265170u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x265174: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x265174u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x265178: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x265178u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26517c: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x26517cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x265180: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x265180u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x265184: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x265184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x265188: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x265188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26518c: 0x90420021  lbu         $v0, 0x21($v0)
    ctx->pc = 0x26518cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 33)));
    // 0x265190: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x265190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x265194: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x265194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x265198: 0xa2020202  sb          $v0, 0x202($s0)
    ctx->pc = 0x265198u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 514), (uint8_t)GPR_U32(ctx, 2));
label_26519c:
    // 0x26519c: 0x92020202  lbu         $v0, 0x202($s0)
    ctx->pc = 0x26519cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 514)));
    // 0x2651a0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2651A0u;
    {
        const bool branch_taken_0x2651a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2651a0) {
            ctx->pc = 0x2651A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2651A0u;
            // 0x2651a4: 0x92450012  lbu         $a1, 0x12($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2651B0u;
            goto label_2651b0;
        }
    }
    ctx->pc = 0x2651A8u;
    // 0x2651a8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2651A8u;
    {
        const bool branch_taken_0x2651a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2651ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2651A8u;
        // 0x2651ac: 0xa2000203  sb          $zero, 0x203($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 515), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2651a8) {
            ctx->pc = 0x2651FCu;
            goto label_2651fc;
        }
    }
    ctx->pc = 0x2651B0u;
label_2651b0:
    // 0x2651b0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2651b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2651b4: 0x92430011  lbu         $v1, 0x11($s2)
    ctx->pc = 0x2651b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x2651b8: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x2651b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x2651bc: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2651bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2651c0: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2651c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2651c4: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2651c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2651c8: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2651c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2651cc: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2651ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2651d0: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2651d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2651d4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2651d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2651d8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2651d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2651dc: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x2651dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2651e0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2651e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2651e4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2651e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2651e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2651e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2651ec: 0x90420025  lbu         $v0, 0x25($v0)
    ctx->pc = 0x2651ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 37)));
    // 0x2651f0: 0x2173c  dsll32      $v0, $v0, 28
    ctx->pc = 0x2651f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 28));
    // 0x2651f4: 0x217be  dsrl32      $v0, $v0, 30
    ctx->pc = 0x2651f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 30));
    // 0x2651f8: 0xa2020203  sb          $v0, 0x203($s0)
    ctx->pc = 0x2651f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 515), (uint8_t)GPR_U32(ctx, 2));
label_2651fc:
    // 0x2651fc: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x2651fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x265200: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x265200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x265204: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x265204u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x265208: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x265208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
    // 0x26520c: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x26520cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x265210: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265210u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265214: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x265214u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x265218: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x265218u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26521c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x26521cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x265220: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265220u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265224: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x265224u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x265228: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x265228u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26522c: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x26522cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x265230: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x265230u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x265234: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x265234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x265238: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x265238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26523c: 0x90630028  lbu         $v1, 0x28($v1)
    ctx->pc = 0x26523cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x265240: 0x31efc  dsll32      $v1, $v1, 27
    ctx->pc = 0x265240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 27));
    // 0x265244: 0x31fbe  dsrl32      $v1, $v1, 30
    ctx->pc = 0x265244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 30));
    // 0x265248: 0xa20301fd  sb          $v1, 0x1FD($s0)
    ctx->pc = 0x265248u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 509), (uint8_t)GPR_U32(ctx, 3));
    // 0x26524c: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x26524cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x265250: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x265250u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x265254: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x265254u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x265258: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265258u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26525c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x26525cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x265260: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x265260u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265264: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x265264u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x265268: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265268u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26526c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x26526cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x265270: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x265270u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265274: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x265274u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x265278: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x265278u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26527c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x26527cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x265280: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x265280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265284: 0x9063002c  lbu         $v1, 0x2C($v1)
    ctx->pc = 0x265284u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x265288: 0x31e7c  dsll32      $v1, $v1, 25
    ctx->pc = 0x265288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 25));
    // 0x26528c: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x26528cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x265290: 0xa203020a  sb          $v1, 0x20A($s0)
    ctx->pc = 0x265290u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 522), (uint8_t)GPR_U32(ctx, 3));
    // 0x265294: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x265294u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x265298: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x265298u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x26529c: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x26529cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2652a0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2652a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2652a4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2652a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2652a8: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2652a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2652ac: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2652acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2652b0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2652b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2652b4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2652b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2652b8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2652b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2652bc: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x2652bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2652c0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2652c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2652c4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2652c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2652c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2652c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2652cc: 0x90630025  lbu         $v1, 0x25($v1)
    ctx->pc = 0x2652ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 37)));
    // 0x2652d0: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2652d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2652d4: 0x31f3e  dsrl32      $v1, $v1, 28
    ctx->pc = 0x2652d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 28));
    // 0x2652d8: 0xa203003e  sb          $v1, 0x3E($s0)
    ctx->pc = 0x2652d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 62), (uint8_t)GPR_U32(ctx, 3));
    // 0x2652dc: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x2652dcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x2652e0: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x2652e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x2652e4: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2652e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2652e8: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2652e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2652ec: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2652ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2652f0: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2652f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2652f4: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2652f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2652f8: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2652f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2652fc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2652fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x265300: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x265300u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265304: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x265304u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x265308: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x265308u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26530c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x26530cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x265310: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x265310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265314: 0x90630027  lbu         $v1, 0x27($v1)
    ctx->pc = 0x265314u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 39)));
    // 0x265318: 0x31e7c  dsll32      $v1, $v1, 25
    ctx->pc = 0x265318u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 25));
    // 0x26531c: 0x31fbe  dsrl32      $v1, $v1, 30
    ctx->pc = 0x26531cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 30));
    // 0x265320: 0xa203003f  sb          $v1, 0x3F($s0)
    ctx->pc = 0x265320u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 63), (uint8_t)GPR_U32(ctx, 3));
    // 0x265324: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x265324u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x265328: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x265328u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x26532c: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x26532cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x265330: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265330u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265334: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x265334u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x265338: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x265338u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26533c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x26533cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x265340: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265340u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265344: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x265344u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x265348: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x265348u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26534c: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x26534cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x265350: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x265350u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x265354: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x265354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x265358: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x265358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26535c: 0x90630022  lbu         $v1, 0x22($v1)
    ctx->pc = 0x26535cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 34)));
    // 0x265360: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x265360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x265364: 0x31fbe  dsrl32      $v1, $v1, 30
    ctx->pc = 0x265364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 30));
    // 0x265368: 0xa20301f9  sb          $v1, 0x1F9($s0)
    ctx->pc = 0x265368u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 505), (uint8_t)GPR_U32(ctx, 3));
    // 0x26536c: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x26536cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x265370: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x265370u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x265374: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x265374u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x265378: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265378u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26537c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x26537cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x265380: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x265380u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265384: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x265384u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x265388: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265388u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26538c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x26538cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x265390: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x265390u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265394: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x265394u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x265398: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x265398u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26539c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x26539cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2653a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2653a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2653a4: 0x90630021  lbu         $v1, 0x21($v1)
    ctx->pc = 0x2653a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 33)));
    // 0x2653a8: 0x31e7c  dsll32      $v1, $v1, 25
    ctx->pc = 0x2653a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 25));
    // 0x2653ac: 0x31f3e  dsrl32      $v1, $v1, 28
    ctx->pc = 0x2653acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 28));
    // 0x2653b0: 0xa20301fa  sb          $v1, 0x1FA($s0)
    ctx->pc = 0x2653b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 506), (uint8_t)GPR_U32(ctx, 3));
    // 0x2653b4: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x2653b4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x2653b8: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x2653b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x2653bc: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2653bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2653c0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2653c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2653c4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2653c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2653c8: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2653c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2653cc: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2653ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2653d0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2653d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2653d4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2653d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2653d8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2653d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2653dc: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x2653dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2653e0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2653e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2653e4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2653e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2653e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2653e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2653ec: 0x90630038  lbu         $v1, 0x38($v1)
    ctx->pc = 0x2653ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x2653f0: 0x3063001f  andi        $v1, $v1, 0x1F
    ctx->pc = 0x2653f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x2653f4: 0xa2030044  sb          $v1, 0x44($s0)
    ctx->pc = 0x2653f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 68), (uint8_t)GPR_U32(ctx, 3));
    // 0x2653f8: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x2653f8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x2653fc: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x2653fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x265400: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x265400u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x265404: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265404u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265408: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x265408u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x26540c: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x26540cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265410: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x265410u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x265414: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265414u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265418: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x265418u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x26541c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x26541cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265420: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x265420u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x265424: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x265424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x265428: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x265428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x26542c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26542cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265430: 0x90630037  lbu         $v1, 0x37($v1)
    ctx->pc = 0x265430u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 55)));
    // 0x265434: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x265434u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x265438: 0x31efe  dsrl32      $v1, $v1, 27
    ctx->pc = 0x265438u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 27));
    // 0x26543c: 0xa2030045  sb          $v1, 0x45($s0)
    ctx->pc = 0x26543cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 69), (uint8_t)GPR_U32(ctx, 3));
    // 0x265440: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x265440u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x265444: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x265444u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x265448: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x265448u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x26544c: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x26544cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265450: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x265450u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x265454: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x265454u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265458: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x265458u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x26545c: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x26545cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265460: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x265460u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x265464: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x265464u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265468: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x265468u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x26546c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x26546cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x265470: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x265470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x265474: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x265474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265478: 0x9063003d  lbu         $v1, 0x3D($v1)
    ctx->pc = 0x265478u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 61)));
    // 0x26547c: 0x31ebc  dsll32      $v1, $v1, 26
    ctx->pc = 0x26547cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 26));
    // 0x265480: 0x31f7e  dsrl32      $v1, $v1, 29
    ctx->pc = 0x265480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 29));
    // 0x265484: 0xa2030046  sb          $v1, 0x46($s0)
    ctx->pc = 0x265484u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 70), (uint8_t)GPR_U32(ctx, 3));
    // 0x265488: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x265488u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x26548c: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x26548cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x265490: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x265490u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x265494: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265494u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265498: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x265498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x26549c: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x26549cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2654a0: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2654a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2654a4: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2654a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2654a8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2654a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2654ac: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2654acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2654b0: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x2654b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2654b4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2654b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2654b8: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2654b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2654bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2654bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2654c0: 0x9063003b  lbu         $v1, 0x3B($v1)
    ctx->pc = 0x2654c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 59)));
    // 0x2654c4: 0x31efc  dsll32      $v1, $v1, 27
    ctx->pc = 0x2654c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 27));
    // 0x2654c8: 0x31f7e  dsrl32      $v1, $v1, 29
    ctx->pc = 0x2654c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 29));
    // 0x2654cc: 0xa2030047  sb          $v1, 0x47($s0)
    ctx->pc = 0x2654ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 71), (uint8_t)GPR_U32(ctx, 3));
    // 0x2654d0: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x2654d0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x2654d4: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x2654d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x2654d8: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2654d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2654dc: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2654dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2654e0: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2654e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2654e4: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2654e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2654e8: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2654e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2654ec: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2654ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2654f0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2654f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2654f4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2654f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2654f8: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x2654f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2654fc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2654fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x265500: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x265500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x265504: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x265504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265508: 0x9063003c  lbu         $v1, 0x3C($v1)
    ctx->pc = 0x265508u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x26550c: 0x3063001f  andi        $v1, $v1, 0x1F
    ctx->pc = 0x26550cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x265510: 0xa2030048  sb          $v1, 0x48($s0)
    ctx->pc = 0x265510u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 72), (uint8_t)GPR_U32(ctx, 3));
    // 0x265514: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x265514u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x265518: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x265518u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x26551c: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x26551cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x265520: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265520u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265524: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x265524u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x265528: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x265528u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26552c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x26552cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x265530: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265530u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265534: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x265534u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x265538: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x265538u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26553c: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x26553cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x265540: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x265540u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x265544: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x265544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x265548: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x265548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26554c: 0x9063003e  lbu         $v1, 0x3E($v1)
    ctx->pc = 0x26554cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 62)));
    // 0x265550: 0x31e7c  dsll32      $v1, $v1, 25
    ctx->pc = 0x265550u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 25));
    // 0x265554: 0x31f7e  dsrl32      $v1, $v1, 29
    ctx->pc = 0x265554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 29));
    // 0x265558: 0xa2030049  sb          $v1, 0x49($s0)
    ctx->pc = 0x265558u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 73), (uint8_t)GPR_U32(ctx, 3));
    // 0x26555c: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x26555cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x265560: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x265560u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x265564: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x265564u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x265568: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265568u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26556c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x26556cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x265570: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x265570u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265574: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x265574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x265578: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265578u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26557c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x26557cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x265580: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x265580u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265584: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x265584u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x265588: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x265588u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26558c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x26558cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x265590: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x265590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265594: 0x9063003f  lbu         $v1, 0x3F($v1)
    ctx->pc = 0x265594u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 63)));
    // 0x265598: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x265598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x26559c: 0x31f7e  dsrl32      $v1, $v1, 29
    ctx->pc = 0x26559cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 29));
    // 0x2655a0: 0xa203004a  sb          $v1, 0x4A($s0)
    ctx->pc = 0x2655a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 74), (uint8_t)GPR_U32(ctx, 3));
    // 0x2655a4: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x2655a4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x2655a8: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x2655a8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x2655ac: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2655acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2655b0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2655b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2655b4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2655b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2655b8: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2655b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2655bc: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2655bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2655c0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2655c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2655c4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2655c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2655c8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2655c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2655cc: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x2655ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2655d0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2655d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2655d4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2655d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2655d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2655d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2655dc: 0x9063003a  lbu         $v1, 0x3A($v1)
    ctx->pc = 0x2655dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 58)));
    // 0x2655e0: 0x31f3c  dsll32      $v1, $v1, 28
    ctx->pc = 0x2655e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 28));
    // 0x2655e4: 0x31f7e  dsrl32      $v1, $v1, 29
    ctx->pc = 0x2655e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 29));
    // 0x2655e8: 0xa203004b  sb          $v1, 0x4B($s0)
    ctx->pc = 0x2655e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 75), (uint8_t)GPR_U32(ctx, 3));
    // 0x2655ec: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x2655ecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x2655f0: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x2655f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x2655f4: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2655f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2655f8: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2655f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2655fc: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2655fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x265600: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x265600u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265604: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x265604u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x265608: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265608u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26560c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x26560cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x265610: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x265610u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265614: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x265614u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x265618: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x265618u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26561c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x26561cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x265620: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x265620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265624: 0x9463003a  lhu         $v1, 0x3A($v1)
    ctx->pc = 0x265624u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 58)));
    // 0x265628: 0x31dbc  dsll32      $v1, $v1, 22
    ctx->pc = 0x265628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 22));
    // 0x26562c: 0x31f7e  dsrl32      $v1, $v1, 29
    ctx->pc = 0x26562cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 29));
    // 0x265630: 0xa203004c  sb          $v1, 0x4C($s0)
    ctx->pc = 0x265630u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 76), (uint8_t)GPR_U32(ctx, 3));
    // 0x265634: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x265634u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x265638: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x265638u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x26563c: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x26563cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x265640: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265640u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265644: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x265644u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x265648: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x265648u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26564c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x26564cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x265650: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265650u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265654: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x265654u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x265658: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x265658u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26565c: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x26565cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x265660: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x265660u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x265664: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x265664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x265668: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x265668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26566c: 0x9063003a  lbu         $v1, 0x3A($v1)
    ctx->pc = 0x26566cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 58)));
    // 0x265670: 0x31e7c  dsll32      $v1, $v1, 25
    ctx->pc = 0x265670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 25));
    // 0x265674: 0x31f7e  dsrl32      $v1, $v1, 29
    ctx->pc = 0x265674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 29));
    // 0x265678: 0xa203004d  sb          $v1, 0x4D($s0)
    ctx->pc = 0x265678u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 77), (uint8_t)GPR_U32(ctx, 3));
    // 0x26567c: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x26567cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x265680: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x265680u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x265684: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x265684u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x265688: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265688u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26568c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x26568cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x265690: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x265690u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265694: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x265694u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x265698: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265698u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26569c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x26569cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2656a0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2656a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2656a4: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x2656a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2656a8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2656a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2656ac: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2656acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2656b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2656b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2656b4: 0x90630038  lbu         $v1, 0x38($v1)
    ctx->pc = 0x2656b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x2656b8: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2656b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2656bc: 0x31f7e  dsrl32      $v1, $v1, 29
    ctx->pc = 0x2656bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 29));
    // 0x2656c0: 0xa203004e  sb          $v1, 0x4E($s0)
    ctx->pc = 0x2656c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 78), (uint8_t)GPR_U32(ctx, 3));
    // 0x2656c4: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x2656c4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x2656c8: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x2656c8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x2656cc: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2656ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2656d0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2656d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2656d4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2656d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2656d8: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2656d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2656dc: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2656dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2656e0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2656e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2656e4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2656e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2656e8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2656e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2656ec: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x2656ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2656f0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2656f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2656f4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2656f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2656f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2656f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2656fc: 0x90630039  lbu         $v1, 0x39($v1)
    ctx->pc = 0x2656fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 57)));
    // 0x265700: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x265700u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x265704: 0xa203004f  sb          $v1, 0x4F($s0)
    ctx->pc = 0x265704u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 79), (uint8_t)GPR_U32(ctx, 3));
    // 0x265708: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x265708u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x26570c: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x26570cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x265710: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x265710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x265714: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265714u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265718: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x265718u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x26571c: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x26571cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265720: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x265720u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x265724: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265724u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265728: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x265728u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x26572c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x26572cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265730: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x265730u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x265734: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x265734u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x265738: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x265738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x26573c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26573cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265740: 0x90630039  lbu         $v1, 0x39($v1)
    ctx->pc = 0x265740u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 57)));
    // 0x265744: 0x31ebc  dsll32      $v1, $v1, 26
    ctx->pc = 0x265744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 26));
    // 0x265748: 0x31f7e  dsrl32      $v1, $v1, 29
    ctx->pc = 0x265748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 29));
    // 0x26574c: 0xa2030050  sb          $v1, 0x50($s0)
    ctx->pc = 0x26574cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 80), (uint8_t)GPR_U32(ctx, 3));
    // 0x265750: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x265750u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x265754: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x265754u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x265758: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x265758u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x26575c: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x26575cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265760: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x265760u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x265764: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x265764u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265768: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x265768u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x26576c: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x26576cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265770: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x265770u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x265774: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x265774u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265778: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x265778u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x26577c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x26577cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x265780: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x265780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x265784: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x265784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265788: 0x8c630038  lw          $v1, 0x38($v1)
    ctx->pc = 0x265788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x26578c: 0x31bfc  dsll32      $v1, $v1, 15
    ctx->pc = 0x26578cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 15));
    // 0x265790: 0x31f7e  dsrl32      $v1, $v1, 29
    ctx->pc = 0x265790u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 29));
    // 0x265794: 0xa2030051  sb          $v1, 0x51($s0)
    ctx->pc = 0x265794u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 81), (uint8_t)GPR_U32(ctx, 3));
    // 0x265798: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x265798u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x26579c: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x26579cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x2657a0: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2657a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2657a4: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2657a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2657a8: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2657a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2657ac: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2657acu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2657b0: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2657b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2657b4: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2657b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2657b8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2657b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2657bc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2657bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2657c0: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x2657c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2657c4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2657c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2657c8: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2657c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2657cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2657ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2657d0: 0x9063003e  lbu         $v1, 0x3E($v1)
    ctx->pc = 0x2657d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 62)));
    // 0x2657d4: 0x31f3c  dsll32      $v1, $v1, 28
    ctx->pc = 0x2657d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 28));
    // 0x2657d8: 0x31f7e  dsrl32      $v1, $v1, 29
    ctx->pc = 0x2657d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 29));
    // 0x2657dc: 0xa2030052  sb          $v1, 0x52($s0)
    ctx->pc = 0x2657dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 82), (uint8_t)GPR_U32(ctx, 3));
    // 0x2657e0: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x2657e0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x2657e4: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x2657e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x2657e8: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2657e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2657ec: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2657ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2657f0: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2657f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2657f4: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2657f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2657f8: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2657f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2657fc: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2657fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265800: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x265800u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x265804: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x265804u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265808: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x265808u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x26580c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x26580cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x265810: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x265810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x265814: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x265814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265818: 0x8c63003c  lw          $v1, 0x3C($v1)
    ctx->pc = 0x265818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x26581c: 0x31bfc  dsll32      $v1, $v1, 15
    ctx->pc = 0x26581cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 15));
    // 0x265820: 0x31f7e  dsrl32      $v1, $v1, 29
    ctx->pc = 0x265820u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 29));
    // 0x265824: 0xa2030053  sb          $v1, 0x53($s0)
    ctx->pc = 0x265824u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 83), (uint8_t)GPR_U32(ctx, 3));
    // 0x265828: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x265828u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x26582c: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x26582cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x265830: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x265830u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x265834: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265834u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265838: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x265838u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x26583c: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x26583cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265840: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x265840u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x265844: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265844u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265848: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x265848u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x26584c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x26584cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265850: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x265850u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x265854: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x265854u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x265858: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x265858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x26585c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26585cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265860: 0x9063003b  lbu         $v1, 0x3B($v1)
    ctx->pc = 0x265860u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 59)));
    // 0x265864: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x265864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x265868: 0x31f7e  dsrl32      $v1, $v1, 29
    ctx->pc = 0x265868u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 29));
    // 0x26586c: 0xa2030054  sb          $v1, 0x54($s0)
    ctx->pc = 0x26586cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 84), (uint8_t)GPR_U32(ctx, 3));
    // 0x265870: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x265870u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x265874: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x265874u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x265878: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x265878u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x26587c: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x26587cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265880: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x265880u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x265884: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x265884u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265888: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x265888u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x26588c: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x26588cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265890: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x265890u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x265894: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x265894u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265898: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x265898u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x26589c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x26589cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2658a0: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2658a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2658a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2658a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2658a8: 0x9063003d  lbu         $v1, 0x3D($v1)
    ctx->pc = 0x2658a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 61)));
    // 0x2658ac: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x2658acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x2658b0: 0xa2030055  sb          $v1, 0x55($s0)
    ctx->pc = 0x2658b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 85), (uint8_t)GPR_U32(ctx, 3));
    // 0x2658b4: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x2658b4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x2658b8: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x2658b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x2658bc: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2658bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2658c0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2658c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2658c4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2658c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2658c8: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2658c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2658cc: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2658ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2658d0: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2658d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2658d4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2658d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2658d8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2658d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2658dc: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x2658dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2658e0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2658e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2658e4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2658e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2658e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2658e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2658ec: 0x9063003c  lbu         $v1, 0x3C($v1)
    ctx->pc = 0x2658ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x2658f0: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2658f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2658f4: 0x31f7e  dsrl32      $v1, $v1, 29
    ctx->pc = 0x2658f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 29));
    // 0x2658f8: 0xa2030056  sb          $v1, 0x56($s0)
    ctx->pc = 0x2658f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 86), (uint8_t)GPR_U32(ctx, 3));
    // 0x2658fc: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x2658fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x265900: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x265900u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x265904: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x265904u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x265908: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265908u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26590c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x26590cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x265910: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x265910u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265914: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x265914u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x265918: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265918u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26591c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x26591cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x265920: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x265920u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265924: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x265924u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x265928: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x265928u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26592c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x26592cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x265930: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x265930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x265934: 0x9063003f  lbu         $v1, 0x3F($v1)
    ctx->pc = 0x265934u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 63)));
    // 0x265938: 0x31efc  dsll32      $v1, $v1, 27
    ctx->pc = 0x265938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 27));
    // 0x26593c: 0x31f7e  dsrl32      $v1, $v1, 29
    ctx->pc = 0x26593cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 29));
    // 0x265940: 0xa2030057  sb          $v1, 0x57($s0)
    ctx->pc = 0x265940u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 87), (uint8_t)GPR_U32(ctx, 3));
    // 0x265944: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x265944u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x265948: 0x92440011  lbu         $a0, 0x11($s2)
    ctx->pc = 0x265948u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x26594c: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x26594cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x265950: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265950u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265954: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x265954u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x265958: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x265958u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26595c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x26595cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x265960: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x265960u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x265964: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x265964u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x265968: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x265968u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26596c: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x26596cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x265970: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x265970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x265974: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x265974u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x265978: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x265978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x26597c: 0x9442003e  lhu         $v0, 0x3E($v0)
    ctx->pc = 0x26597cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 62)));
    // 0x265980: 0x215bc  dsll32      $v0, $v0, 22
    ctx->pc = 0x265980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 22));
    // 0x265984: 0x2177e  dsrl32      $v0, $v0, 29
    ctx->pc = 0x265984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 29));
    // 0x265988: 0xa2020058  sb          $v0, 0x58($s0)
    ctx->pc = 0x265988u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 2));
    // 0x26598c: 0x92020047  lbu         $v0, 0x47($s0)
    ctx->pc = 0x26598cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 71)));
    // 0x265990: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x265990u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x265994: 0x50200005  beql        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x265994u;
    {
        const bool branch_taken_0x265994 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x265994) {
            ctx->pc = 0x265998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265994u;
            // 0x265998: 0x92020046  lbu         $v0, 0x46($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 70)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2659ACu;
            goto label_2659ac;
        }
    }
    ctx->pc = 0x26599Cu;
    // 0x26599c: 0x92020046  lbu         $v0, 0x46($s0)
    ctx->pc = 0x26599cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 70)));
    // 0x2659a0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2659a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2659a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2659A4u;
    {
        const bool branch_taken_0x2659a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2659A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2659A4u;
        // 0x2659a8: 0xa2020046  sb          $v0, 0x46($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 70), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2659a4) {
            ctx->pc = 0x2659B8u;
            goto label_2659b8;
        }
    }
    ctx->pc = 0x2659ACu;
label_2659ac:
    // 0x2659ac: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2659acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2659b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2659b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2659b4: 0xa2020046  sb          $v0, 0x46($s0)
    ctx->pc = 0x2659b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 70), (uint8_t)GPR_U32(ctx, 2));
label_2659b8:
    // 0x2659b8: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x2659b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2659bc: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x2659bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x2659c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2659c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2659c4: 0x92450011  lbu         $a1, 0x11($s2)
    ctx->pc = 0x2659c4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x2659c8: 0x24c62380  addiu       $a2, $a2, 0x2380
    ctx->pc = 0x2659c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9088));
    // 0x2659cc: 0x2403008b  addiu       $v1, $zero, 0x8B
    ctx->pc = 0x2659ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x2659d0: 0x24421496  addiu       $v0, $v0, 0x1496
    ctx->pc = 0x2659d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5270));
    // 0x2659d4: 0x72100  sll         $a0, $a3, 4
    ctx->pc = 0x2659d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x2659d8: 0x873823  subu        $a3, $a0, $a3
    ctx->pc = 0x2659d8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x2659dc: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x2659dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2659e0: 0x852823  subu        $a1, $a0, $a1
    ctx->pc = 0x2659e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2659e4: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x2659e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2659e8: 0x873823  subu        $a3, $a0, $a3
    ctx->pc = 0x2659e8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x2659ec: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x2659ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2659f0: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x2659f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2659f4: 0x72a00  sll         $a1, $a3, 8
    ctx->pc = 0x2659f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x2659f8: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2659f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2659fc: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2659fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x265a00: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x265a00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x265a04: 0x24840247  addiu       $a0, $a0, 0x247
    ctx->pc = 0x265a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 583));
    // 0x265a08: 0xae040018  sw          $a0, 0x18($s0)
    ctx->pc = 0x265a08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 4));
    // 0x265a0c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x265a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x265a10: 0x92450011  lbu         $a1, 0x11($s2)
    ctx->pc = 0x265a10u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x265a14: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x265a14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x265a18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x265a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x265a1c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x265a1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x265a20: 0x54a20003  bnel        $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x265A20u;
    {
        const bool branch_taken_0x265a20 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x265a20) {
            ctx->pc = 0x265A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265A20u;
            // 0x265a24: 0xa2000207  sb          $zero, 0x207($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 519), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265A30u;
            goto label_265a30;
        }
    }
    ctx->pc = 0x265A28u;
    // 0x265a28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x265a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x265a2c: 0xa2020207  sb          $v0, 0x207($s0)
    ctx->pc = 0x265a2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 519), (uint8_t)GPR_U32(ctx, 2));
label_265a30:
    // 0x265a30: 0xc09bda4  jal         func_26F690
    ctx->pc = 0x265A30u;
    SET_GPR_U32(ctx, 31, 0x265A38u);
    ctx->pc = 0x265A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265A30u;
    // 0x265a34: 0xa2200009  sb          $zero, 0x9($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F690u, 0x265A30u, 0x265A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265A38u;
label_265a38:
    // 0x265a38: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x265A38u;
    {
        const bool branch_taken_0x265a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A38u;
        // 0x265a3c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265a38) {
            ctx->pc = 0x265AB4u;
            goto label_265ab4;
        }
    }
    ctx->pc = 0x265A40u;
label_265a40:
    // 0x265a40: 0x1000fb52  b           . + 4 + (-0x4AE << 2)
    ctx->pc = 0x265A40u;
    {
        const bool branch_taken_0x265a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A40u;
        // 0x265a44: 0xa20201ff  sb          $v0, 0x1FF($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 511), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265a40) {
            ctx->pc = 0x26478Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26478c;
        }
    }
    ctx->pc = 0x265A48u;
label_265a48:
    // 0x265a48: 0xc0a2748  jal         func_289D20
    ctx->pc = 0x265A48u;
    SET_GPR_U32(ctx, 31, 0x265A50u);
    ctx->pc = 0x289D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289D20u, 0x265A48u, 0x265A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265A50u;
label_265a50:
    // 0x265a50: 0x5040fd89  beql        $v0, $zero, . + 4 + (-0x277 << 2)
    ctx->pc = 0x265A50u;
    {
        const bool branch_taken_0x265a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x265a50) {
            ctx->pc = 0x265A54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265A50u;
            // 0x265a54: 0xa20001fe  sb          $zero, 0x1FE($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 510), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265078;
        }
    }
    ctx->pc = 0x265A58u;
    // 0x265a58: 0x92450012  lbu         $a1, 0x12($s2)
    ctx->pc = 0x265a58u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x265a5c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x265a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x265a60: 0x92430011  lbu         $v1, 0x11($s2)
    ctx->pc = 0x265a60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    // 0x265a64: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x265a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x265a68: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x265a68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x265a6c: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x265a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x265a70: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x265a70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x265a74: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x265a74u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x265a78: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x265a78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x265a7c: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x265a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x265a80: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x265a80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x265a84: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x265a84u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x265a88: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x265a88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x265a8c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x265a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x265a90: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x265a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x265a94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x265a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x265a98: 0x9042002c  lbu         $v0, 0x2C($v0)
    ctx->pc = 0x265a98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x265a9c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x265a9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x265aa0: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x265aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x265aa4: 0x1000fd74  b           . + 4 + (-0x28C << 2)
    ctx->pc = 0x265AA4u;
    {
        const bool branch_taken_0x265aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265AA4u;
        // 0x265aa8: 0xa20201fe  sb          $v0, 0x1FE($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 510), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265aa4) {
            ctx->pc = 0x265078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265078;
        }
    }
    ctx->pc = 0x265AACu;
label_265aac:
    // 0x265aac: 0x1000fd8b  b           . + 4 + (-0x275 << 2)
    ctx->pc = 0x265AACu;
    {
        const bool branch_taken_0x265aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265AACu;
        // 0x265ab0: 0xa2000204  sb          $zero, 0x204($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 516), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265aac) {
            ctx->pc = 0x2650DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2650dc;
        }
    }
    ctx->pc = 0x265AB4u;
label_265ab4:
    // 0x265ab4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x265ab4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x265ab8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x265ab8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x265abc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x265abcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x265ac0: 0x3e00008  jr          $ra
    ctx->pc = 0x265AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265AC0u;
        // 0x265ac4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265AC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x265AC8u;
    // 0x265ac8: 0x0  nop
    ctx->pc = 0x265ac8u;
    // NOP
    // 0x265acc: 0x0  nop
    ctx->pc = 0x265accu;
    // NOP
    // 0x265ad0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x265ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x265ad4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x265ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x265ad8: 0x93829f74  lbu         $v0, -0x608C($gp)
    ctx->pc = 0x265ad8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942580)));
    // 0x265adc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x265ADCu;
    {
        const bool branch_taken_0x265adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x265adc) {
            ctx->pc = 0x265AE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265ADCu;
            // 0x265ae0: 0x94820028  lhu         $v0, 0x28($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265AECu;
            goto label_265aec;
        }
    }
    ctx->pc = 0x265AE4u;
    // 0x265ae4: 0xc262094  jal         func_988250
    ctx->pc = 0x265AE4u;
    SET_GPR_U32(ctx, 31, 0x265AECu);
    ctx->pc = 0x265AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265AE4u;
    // 0x265ae8: 0x90840000  lbu         $a0, 0x0($a0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988250u, 0x265AE4u, 0x265AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265AECu;
label_265aec:
    // 0x265aec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x265aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x265af0: 0x3e00008  jr          $ra
    ctx->pc = 0x265AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265AF0u;
        // 0x265af4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x265AF8u;
    // 0x265af8: 0x0  nop
    ctx->pc = 0x265af8u;
    // NOP
    // 0x265afc: 0x0  nop
    ctx->pc = 0x265afcu;
    // NOP
    ctx->pc = 0x265b00u;
}
