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

// Function: sub_00281070
// Address: 0x281070 - 0x2812d0
void sub_00281070_0x281070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00281070_0x281070");
#endif

    switch (ctx->pc) {
        case 0x2810ecu: goto label_2810ec;
        case 0x281110u: goto label_281110;
        case 0x281120u: goto label_281120;
        case 0x281148u: goto label_281148;
        case 0x281188u: goto label_281188;
        case 0x2812a8u: goto label_2812a8;
        case 0x2812b0u: goto label_2812b0;
        case 0x2812b8u: goto label_2812b8;
        case 0x2812c0u: goto label_2812c0;
        default: break;
    }

    ctx->pc = 0x281070u;

    // 0x281070: 0x2403008b  addiu       $v1, $zero, 0x8B
    ctx->pc = 0x281070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x281074: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x281074u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x281078: 0xa35818  mult        $t3, $a1, $v1
    ctx->pc = 0x281078u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x28107c: 0x24e71490  addiu       $a3, $a3, 0x1490
    ctx->pc = 0x28107cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5264));
    // 0x281080: 0x3c090057  lui         $t1, 0x57
    ctx->pc = 0x281080u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)87 << 16));
    // 0x281084: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x281084u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x281088: 0x25291496  addiu       $t1, $t1, 0x1496
    ctx->pc = 0x281088u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 5270));
    // 0x28108c: 0x24c62380  addiu       $a2, $a2, 0x2380
    ctx->pc = 0x28108cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9088));
    // 0x281090: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x281090u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281094: 0xeb3821  addu        $a3, $a3, $t3
    ctx->pc = 0x281094u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x281098: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x281098u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x28109c: 0x90ec0000  lbu         $t4, 0x0($a3)
    ctx->pc = 0x28109cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2810a0: 0x655023  subu        $t2, $v1, $a1
    ctx->pc = 0x2810a0u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2810a4: 0x12b5821  addu        $t3, $t1, $t3
    ctx->pc = 0x2810a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
    // 0x2810a8: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2810a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2810ac: 0xa48c0  sll         $t1, $t2, 3
    ctx->pc = 0x2810acu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x2810b0: 0x12a4823  subu        $t1, $t1, $t2
    ctx->pc = 0x2810b0u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x2810b4: 0x94a00  sll         $t1, $t1, 8
    ctx->pc = 0x2810b4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x2810b8: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x2810b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x2810bc: 0xa08c00c0  sb          $t4, 0xC0($a0)
    ctx->pc = 0x2810bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 192), (uint8_t)GPR_U32(ctx, 12));
    // 0x2810c0: 0x90e90001  lbu         $t1, 0x1($a3)
    ctx->pc = 0x2810c0u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x2810c4: 0xa08900c1  sb          $t1, 0xC1($a0)
    ctx->pc = 0x2810c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 193), (uint8_t)GPR_U32(ctx, 9));
    // 0x2810c8: 0x90e90002  lbu         $t1, 0x2($a3)
    ctx->pc = 0x2810c8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x2810cc: 0xa08900c2  sb          $t1, 0xC2($a0)
    ctx->pc = 0x2810ccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 194), (uint8_t)GPR_U32(ctx, 9));
    // 0x2810d0: 0x90e90003  lbu         $t1, 0x3($a3)
    ctx->pc = 0x2810d0u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x2810d4: 0xa08900c3  sb          $t1, 0xC3($a0)
    ctx->pc = 0x2810d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 195), (uint8_t)GPR_U32(ctx, 9));
    // 0x2810d8: 0x90e90004  lbu         $t1, 0x4($a3)
    ctx->pc = 0x2810d8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x2810dc: 0xa08900c4  sb          $t1, 0xC4($a0)
    ctx->pc = 0x2810dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 196), (uint8_t)GPR_U32(ctx, 9));
    // 0x2810e0: 0x91690000  lbu         $t1, 0x0($t3)
    ctx->pc = 0x2810e0u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x2810e4: 0xa08900f0  sb          $t1, 0xF0($a0)
    ctx->pc = 0x2810e4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 240), (uint8_t)GPR_U32(ctx, 9));
    // 0x2810e8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2810e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2810ec:
    // 0x2810ec: 0x90ea0007  lbu         $t2, 0x7($a3)
    ctx->pc = 0x2810ecu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 7)));
    // 0x2810f0: 0x886021  addu        $t4, $a0, $t0
    ctx->pc = 0x2810f0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x2810f4: 0xa18a0000  sb          $t2, 0x0($t4)
    ctx->pc = 0x2810f4u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x2810f8: 0x90ca00d4  lbu         $t2, 0xD4($a2)
    ctx->pc = 0x2810f8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 212)));
    // 0x2810fc: 0xa18a00a0  sb          $t2, 0xA0($t4)
    ctx->pc = 0x2810fcu;
    WRITE8(ADD32(GPR_U32(ctx, 12), 160), (uint8_t)GPR_U32(ctx, 10));
    // 0x281100: 0x90ca0014  lbu         $t2, 0x14($a2)
    ctx->pc = 0x281100u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x281104: 0x15400068  bnez        $t2, . + 4 + (0x68 << 2)
    ctx->pc = 0x281104u;
    {
        const bool branch_taken_0x281104 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x281108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281104u;
        // 0x281108: 0x258b00a0  addiu       $t3, $t4, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281104) {
            ctx->pc = 0x2812A8u;
            goto label_2812a8;
        }
    }
    ctx->pc = 0x28110Cu;
    // 0x28110c: 0x0  nop
    ctx->pc = 0x28110cu;
    // NOP
label_281110:
    // 0x281110: 0x90ca00f8  lbu         $t2, 0xF8($a2)
    ctx->pc = 0x281110u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 248)));
    // 0x281114: 0x15400066  bnez        $t2, . + 4 + (0x66 << 2)
    ctx->pc = 0x281114u;
    {
        const bool branch_taken_0x281114 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x281114) {
            ctx->pc = 0x2812B0u;
            goto label_2812b0;
        }
    }
    ctx->pc = 0x28111Cu;
    // 0x28111c: 0x0  nop
    ctx->pc = 0x28111cu;
    // NOP
label_281120:
    // 0x281120: 0x24ca0068  addiu       $t2, $a2, 0x68
    ctx->pc = 0x281120u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 104));
    // 0x281124: 0xac6a0020  sw          $t2, 0x20($v1)
    ctx->pc = 0x281124u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 10));
    // 0x281128: 0x90ca00d4  lbu         $t2, 0xD4($a2)
    ctx->pc = 0x281128u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 212)));
    // 0x28112c: 0x15400062  bnez        $t2, . + 4 + (0x62 << 2)
    ctx->pc = 0x28112Cu;
    {
        const bool branch_taken_0x28112c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x28112c) {
            ctx->pc = 0x2812B8u;
            goto label_2812b8;
        }
    }
    ctx->pc = 0x281134u;
    // 0x281134: 0x90ca00f8  lbu         $t2, 0xF8($a2)
    ctx->pc = 0x281134u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 248)));
    // 0x281138: 0x1540005f  bnez        $t2, . + 4 + (0x5F << 2)
    ctx->pc = 0x281138u;
    {
        const bool branch_taken_0x281138 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x281138) {
            ctx->pc = 0x2812B8u;
            goto label_2812b8;
        }
    }
    ctx->pc = 0x281140u;
    // 0x281140: 0xa18000d0  sb          $zero, 0xD0($t4)
    ctx->pc = 0x281140u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 208), (uint8_t)GPR_U32(ctx, 0));
    // 0x281144: 0x0  nop
    ctx->pc = 0x281144u;
    // NOP
label_281148:
    // 0x281148: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x281148u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x28114c: 0x290a0020  slti        $t2, $t0, 0x20
    ctx->pc = 0x28114cu;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x281150: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x281150u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x281154: 0x24c60348  addiu       $a2, $a2, 0x348
    ctx->pc = 0x281154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 840));
    // 0x281158: 0x1540ffe4  bnez        $t2, . + 4 + (-0x1C << 2)
    ctx->pc = 0x281158u;
    {
        const bool branch_taken_0x281158 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x28115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281158u;
        // 0x28115c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281158) {
            ctx->pc = 0x2810ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2810ec;
        }
    }
    ctx->pc = 0x281160u;
    // 0x281160: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x281160u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x281164: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x281164u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281168: 0x653023  subu        $a2, $v1, $a1
    ctx->pc = 0x281168u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x28116c: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x28116cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x281170: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x281170u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x281174: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x281174u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x281178: 0x24631a20  addiu       $v1, $v1, 0x1A20
    ctx->pc = 0x281178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6688));
    // 0x28117c: 0x538c0  sll         $a3, $a1, 3
    ctx->pc = 0x28117cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x281180: 0x673021  addu        $a2, $v1, $a3
    ctx->pc = 0x281180u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x281184: 0x24c50001  addiu       $a1, $a2, 0x1
    ctx->pc = 0x281184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_281188:
    // 0x281188: 0x90aa0000  lbu         $t2, 0x0($a1)
    ctx->pc = 0x281188u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x28118c: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x28118cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x281190: 0xa4880  sll         $t1, $t2, 2
    ctx->pc = 0x281190u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x281194: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x281194u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x281198: 0x948c0  sll         $t1, $t1, 3
    ctx->pc = 0x281198u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x28119c: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x28119cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x2811a0: 0x94840  sll         $t1, $t1, 1
    ctx->pc = 0x2811a0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x2811a4: 0xc94821  addu        $t1, $a2, $t1
    ctx->pc = 0x2811a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x2811a8: 0x1284821  addu        $t1, $t1, $t0
    ctx->pc = 0x2811a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x2811ac: 0x9129001c  lbu         $t1, 0x1C($t1)
    ctx->pc = 0x2811acu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 28)));
    // 0x2811b0: 0xa06900c5  sb          $t1, 0xC5($v1)
    ctx->pc = 0x2811b0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 197), (uint8_t)GPR_U32(ctx, 9));
    // 0x2811b4: 0x90aa0000  lbu         $t2, 0x0($a1)
    ctx->pc = 0x2811b4u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2811b8: 0xa4880  sll         $t1, $t2, 2
    ctx->pc = 0x2811b8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x2811bc: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x2811bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x2811c0: 0x948c0  sll         $t1, $t1, 3
    ctx->pc = 0x2811c0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x2811c4: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x2811c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x2811c8: 0x94840  sll         $t1, $t1, 1
    ctx->pc = 0x2811c8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x2811cc: 0xc94821  addu        $t1, $a2, $t1
    ctx->pc = 0x2811ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x2811d0: 0x1284821  addu        $t1, $t1, $t0
    ctx->pc = 0x2811d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x2811d4: 0x9129001d  lbu         $t1, 0x1D($t1)
    ctx->pc = 0x2811d4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 29)));
    // 0x2811d8: 0xa06900c6  sb          $t1, 0xC6($v1)
    ctx->pc = 0x2811d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 198), (uint8_t)GPR_U32(ctx, 9));
    // 0x2811dc: 0x90aa0000  lbu         $t2, 0x0($a1)
    ctx->pc = 0x2811dcu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2811e0: 0xa4880  sll         $t1, $t2, 2
    ctx->pc = 0x2811e0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x2811e4: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x2811e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x2811e8: 0x948c0  sll         $t1, $t1, 3
    ctx->pc = 0x2811e8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x2811ec: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x2811ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x2811f0: 0x94840  sll         $t1, $t1, 1
    ctx->pc = 0x2811f0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x2811f4: 0xc94821  addu        $t1, $a2, $t1
    ctx->pc = 0x2811f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x2811f8: 0x1284821  addu        $t1, $t1, $t0
    ctx->pc = 0x2811f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x2811fc: 0x9129001e  lbu         $t1, 0x1E($t1)
    ctx->pc = 0x2811fcu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 30)));
    // 0x281200: 0xa06900c7  sb          $t1, 0xC7($v1)
    ctx->pc = 0x281200u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 199), (uint8_t)GPR_U32(ctx, 9));
    // 0x281204: 0x90aa0000  lbu         $t2, 0x0($a1)
    ctx->pc = 0x281204u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x281208: 0xa4880  sll         $t1, $t2, 2
    ctx->pc = 0x281208u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x28120c: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x28120cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x281210: 0x948c0  sll         $t1, $t1, 3
    ctx->pc = 0x281210u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x281214: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x281214u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x281218: 0x94840  sll         $t1, $t1, 1
    ctx->pc = 0x281218u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x28121c: 0xc94821  addu        $t1, $a2, $t1
    ctx->pc = 0x28121cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x281220: 0x1284821  addu        $t1, $t1, $t0
    ctx->pc = 0x281220u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x281224: 0x9129001f  lbu         $t1, 0x1F($t1)
    ctx->pc = 0x281224u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 31)));
    // 0x281228: 0xa06900c8  sb          $t1, 0xC8($v1)
    ctx->pc = 0x281228u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 200), (uint8_t)GPR_U32(ctx, 9));
    // 0x28122c: 0x90aa0000  lbu         $t2, 0x0($a1)
    ctx->pc = 0x28122cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x281230: 0xa4880  sll         $t1, $t2, 2
    ctx->pc = 0x281230u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x281234: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x281234u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x281238: 0x948c0  sll         $t1, $t1, 3
    ctx->pc = 0x281238u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x28123c: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x28123cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x281240: 0x94840  sll         $t1, $t1, 1
    ctx->pc = 0x281240u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x281244: 0xc94821  addu        $t1, $a2, $t1
    ctx->pc = 0x281244u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x281248: 0x1284821  addu        $t1, $t1, $t0
    ctx->pc = 0x281248u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x28124c: 0x912a0020  lbu         $t2, 0x20($t1)
    ctx->pc = 0x28124cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x281250: 0x25080005  addiu       $t0, $t0, 0x5
    ctx->pc = 0x281250u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 5));
    // 0x281254: 0x29090006  slti        $t1, $t0, 0x6
    ctx->pc = 0x281254u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x281258: 0x1520ffcb  bnez        $t1, . + 4 + (-0x35 << 2)
    ctx->pc = 0x281258u;
    {
        const bool branch_taken_0x281258 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x28125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281258u;
        // 0x28125c: 0xa06a00c9  sb          $t2, 0xC9($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 201), (uint8_t)GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281258) {
            ctx->pc = 0x281188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281188;
        }
    }
    ctx->pc = 0x281260u;
    // 0x281260: 0x1041821  addu        $v1, $t0, $a0
    ctx->pc = 0x281260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x281264: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x281264u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x281268: 0x24841a21  addiu       $a0, $a0, 0x1A21
    ctx->pc = 0x281268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6689));
    // 0x28126c: 0x872821  addu        $a1, $a0, $a3
    ctx->pc = 0x28126cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x281270: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x281270u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x281274: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x281274u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x281278: 0x24841a3c  addiu       $a0, $a0, 0x1A3C
    ctx->pc = 0x281278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6716));
    // 0x28127c: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x28127cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x281280: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x281280u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x281284: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x281284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x281288: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x281288u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x28128c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x28128cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x281290: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x281290u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x281294: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x281294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x281298: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x281298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x28129c: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x28129cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2812a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2812A0u;
    {
        const bool branch_taken_0x2812a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2812A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2812A0u;
        // 0x2812a4: 0xa06400c5  sb          $a0, 0xC5($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 197), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2812a0) {
            ctx->pc = 0x2812C0u;
            goto label_2812c0;
        }
    }
    ctx->pc = 0x2812A8u;
label_2812a8:
    // 0x2812a8: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x2812A8u;
    {
        const bool branch_taken_0x2812a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2812ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2812A8u;
        // 0x2812ac: 0xa1600000  sb          $zero, 0x0($t3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2812a8) {
            ctx->pc = 0x281110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281110;
        }
    }
    ctx->pc = 0x2812B0u;
label_2812b0:
    // 0x2812b0: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
    ctx->pc = 0x2812B0u;
    {
        const bool branch_taken_0x2812b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2812B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2812B0u;
        // 0x2812b4: 0xa1600000  sb          $zero, 0x0($t3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2812b0) {
            ctx->pc = 0x281120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281120;
        }
    }
    ctx->pc = 0x2812B8u;
label_2812b8:
    // 0x2812b8: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x2812B8u;
    {
        const bool branch_taken_0x2812b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2812BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2812B8u;
        // 0x2812bc: 0xa18900d0  sb          $t1, 0xD0($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 208), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2812b8) {
            ctx->pc = 0x281148u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281148;
        }
    }
    ctx->pc = 0x2812C0u;
label_2812c0:
    // 0x2812c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2812C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2812C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2812C8u;
    // 0x2812c8: 0x0  nop
    ctx->pc = 0x2812c8u;
    // NOP
    // 0x2812cc: 0x0  nop
    ctx->pc = 0x2812ccu;
    // NOP
    ctx->pc = 0x2812d0u;
}
