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

// Function: sub_001A2670
// Address: 0x1a2670 - 0x1a2ec0
void sub_001A2670_0x1a2670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2670_0x1a2670");
#endif

    switch (ctx->pc) {
        case 0x1a2804u: goto label_1a2804;
        case 0x1a282cu: goto label_1a282c;
        case 0x1a2860u: goto label_1a2860;
        case 0x1a2868u: goto label_1a2868;
        case 0x1a286cu: goto label_1a286c;
        case 0x1a2884u: goto label_1a2884;
        case 0x1a28c4u: goto label_1a28c4;
        case 0x1a2928u: goto label_1a2928;
        case 0x1a2968u: goto label_1a2968;
        case 0x1a29b8u: goto label_1a29b8;
        case 0x1a29ccu: goto label_1a29cc;
        case 0x1a29ecu: goto label_1a29ec;
        case 0x1a2a0cu: goto label_1a2a0c;
        case 0x1a2a44u: goto label_1a2a44;
        case 0x1a2a4cu: goto label_1a2a4c;
        case 0x1a2a58u: goto label_1a2a58;
        case 0x1a2a74u: goto label_1a2a74;
        case 0x1a2a94u: goto label_1a2a94;
        case 0x1a2ab4u: goto label_1a2ab4;
        case 0x1a2ac8u: goto label_1a2ac8;
        case 0x1a2ae4u: goto label_1a2ae4;
        case 0x1a2b00u: goto label_1a2b00;
        case 0x1a2b0cu: goto label_1a2b0c;
        case 0x1a2b18u: goto label_1a2b18;
        case 0x1a2b28u: goto label_1a2b28;
        case 0x1a2b30u: goto label_1a2b30;
        case 0x1a2b38u: goto label_1a2b38;
        case 0x1a2b54u: goto label_1a2b54;
        case 0x1a2b68u: goto label_1a2b68;
        case 0x1a2b94u: goto label_1a2b94;
        case 0x1a2ba8u: goto label_1a2ba8;
        case 0x1a2bb0u: goto label_1a2bb0;
        case 0x1a2bb8u: goto label_1a2bb8;
        case 0x1a2bc4u: goto label_1a2bc4;
        case 0x1a2bdcu: goto label_1a2bdc;
        case 0x1a2bf8u: goto label_1a2bf8;
        case 0x1a2c00u: goto label_1a2c00;
        case 0x1a2c14u: goto label_1a2c14;
        case 0x1a2c28u: goto label_1a2c28;
        case 0x1a2c34u: goto label_1a2c34;
        case 0x1a2c4cu: goto label_1a2c4c;
        case 0x1a2c84u: goto label_1a2c84;
        case 0x1a2c8cu: goto label_1a2c8c;
        case 0x1a2c98u: goto label_1a2c98;
        case 0x1a2cbcu: goto label_1a2cbc;
        case 0x1a2cdcu: goto label_1a2cdc;
        case 0x1a2cf4u: goto label_1a2cf4;
        case 0x1a2d0cu: goto label_1a2d0c;
        case 0x1a2d14u: goto label_1a2d14;
        case 0x1a2d34u: goto label_1a2d34;
        case 0x1a2d44u: goto label_1a2d44;
        case 0x1a2d4cu: goto label_1a2d4c;
        case 0x1a2d54u: goto label_1a2d54;
        case 0x1a2d78u: goto label_1a2d78;
        case 0x1a2dd4u: goto label_1a2dd4;
        case 0x1a2dfcu: goto label_1a2dfc;
        case 0x1a2e18u: goto label_1a2e18;
        case 0x1a2e38u: goto label_1a2e38;
        case 0x1a2e54u: goto label_1a2e54;
        case 0x1a2e60u: goto label_1a2e60;
        case 0x1a2e68u: goto label_1a2e68;
        case 0x1a2e70u: goto label_1a2e70;
        case 0x1a2e80u: goto label_1a2e80;
        case 0x1a2e88u: goto label_1a2e88;
        default: break;
    }

    ctx->pc = 0x1a2670u;

    // 0x1a2670: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1a2670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1a2674: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1a2674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1a2678: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1a2678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1a267c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1a267cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1a2680: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a2680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1a2684: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a2684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a2688: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a2688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a268c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1a268cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2690: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a2690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a2694: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a2694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a2698: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a2698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a269c: 0x90850031  lbu         $a1, 0x31($a0)
    ctx->pc = 0x1a269cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 49)));
    // 0x1a26a0: 0x90820033  lbu         $v0, 0x33($a0)
    ctx->pc = 0x1a26a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 51)));
    // 0x1a26a4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A26A4u;
    {
        const bool branch_taken_0x1a26a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A26A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A26A4u;
        // 0x1a26a8: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a26a4) {
            ctx->pc = 0x1A26B0u;
            goto label_1a26b0;
        }
    }
    ctx->pc = 0x1A26ACu;
    // 0x1a26ac: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1a26acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a26b0:
    // 0x1a26b0: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x1a26b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a26b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a26b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a26b8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a26b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a26bc: 0x96870040  lhu         $a3, 0x40($s4)
    ctx->pc = 0x1a26bcu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 64)));
    // 0x1a26c0: 0x24422880  addiu       $v0, $v0, 0x2880
    ctx->pc = 0x1a26c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10368));
    // 0x1a26c4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x1a26c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a26c8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1a26c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a26cc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a26ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a26d0: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x1a26d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a26d4: 0x8c4328b8  lw          $v1, 0x28B8($v0)
    ctx->pc = 0x1a26d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3928B8u));
    // 0x1a26d8: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x1a26d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1a26dc: 0xe6b821  addu        $s7, $a3, $a2
    ctx->pc = 0x1a26dcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1a26e0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1a26e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1a26e4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a26e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a26e8: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1a26e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1a26ec: 0x92850044  lbu         $a1, 0x44($s4)
    ctx->pc = 0x1a26ecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x1a26f0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1a26f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a26f4: 0x8c4228b0  lw          $v0, 0x28B0($v0)
    ctx->pc = 0x1a26f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10416)));
    // 0x1a26f8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1a26f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a26fc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1a26fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1a2700: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x1a2700u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a2704: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1a2704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1a2708: 0xa7a400e0  sh          $a0, 0xE0($sp)
    ctx->pc = 0x1a2708u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 224), (uint16_t)GPR_U32(ctx, 4));
    // 0x1a270c: 0x92860031  lbu         $a2, 0x31($s4)
    ctx->pc = 0x1a270cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 49)));
    // 0x1a2710: 0x92840045  lbu         $a0, 0x45($s4)
    ctx->pc = 0x1a2710u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 69)));
    // 0x1a2714: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x1a2714u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1a2718: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1a2718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1a271c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1a271cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a2720: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x1a2720u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1a2724: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1a2724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1a2728: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x1a2728u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1a272c: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x1a272cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1a2730: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1a2730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1a2734: 0xa7a400e2  sh          $a0, 0xE2($sp)
    ctx->pc = 0x1a2734u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 226), (uint16_t)GPR_U32(ctx, 4));
    // 0x1a2738: 0x92860031  lbu         $a2, 0x31($s4)
    ctx->pc = 0x1a2738u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 49)));
    // 0x1a273c: 0x92840046  lbu         $a0, 0x46($s4)
    ctx->pc = 0x1a273cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 70)));
    // 0x1a2740: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x1a2740u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1a2744: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1a2744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1a2748: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1a2748u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a274c: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x1a274cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1a2750: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1a2750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1a2754: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x1a2754u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1a2758: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x1a2758u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1a275c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1a275cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1a2760: 0xa7a400e4  sh          $a0, 0xE4($sp)
    ctx->pc = 0x1a2760u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 228), (uint16_t)GPR_U32(ctx, 4));
    // 0x1a2764: 0x92860031  lbu         $a2, 0x31($s4)
    ctx->pc = 0x1a2764u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 49)));
    // 0x1a2768: 0x92840047  lbu         $a0, 0x47($s4)
    ctx->pc = 0x1a2768u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 71)));
    // 0x1a276c: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x1a276cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1a2770: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1a2770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1a2774: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1a2774u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a2778: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x1a2778u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1a277c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1a277cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1a2780: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x1a2780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1a2784: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x1a2784u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1a2788: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1a2788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1a278c: 0xa7a400e6  sh          $a0, 0xE6($sp)
    ctx->pc = 0x1a278cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 230), (uint16_t)GPR_U32(ctx, 4));
    // 0x1a2790: 0x92860031  lbu         $a2, 0x31($s4)
    ctx->pc = 0x1a2790u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 49)));
    // 0x1a2794: 0x92840048  lbu         $a0, 0x48($s4)
    ctx->pc = 0x1a2794u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 72)));
    // 0x1a2798: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x1a2798u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1a279c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1a279cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1a27a0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1a27a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a27a4: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x1a27a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1a27a8: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1a27a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1a27ac: 0x8ca50010  lw          $a1, 0x10($a1)
    ctx->pc = 0x1a27acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1a27b0: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x1a27b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1a27b4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1a27b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1a27b8: 0xa7a400e8  sh          $a0, 0xE8($sp)
    ctx->pc = 0x1a27b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 232), (uint16_t)GPR_U32(ctx, 4));
    // 0x1a27bc: 0x92860031  lbu         $a2, 0x31($s4)
    ctx->pc = 0x1a27bcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 49)));
    // 0x1a27c0: 0x92840049  lbu         $a0, 0x49($s4)
    ctx->pc = 0x1a27c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 73)));
    // 0x1a27c4: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x1a27c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1a27c8: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1a27c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1a27cc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1a27ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a27d0: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x1a27d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1a27d4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1a27d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1a27d8: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x1a27d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x1a27dc: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1a27dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a27e0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1a27e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a27e4: 0xa7a200ea  sh          $v0, 0xEA($sp)
    ctx->pc = 0x1a27e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 234), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a27e8: 0x92820000  lbu         $v0, 0x0($s4)
    ctx->pc = 0x1a27e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1a27ec: 0x28410017  slti        $at, $v0, 0x17
    ctx->pc = 0x1a27ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1a27f0: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A27F0u;
    {
        const bool branch_taken_0x1a27f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A27F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A27F0u;
        // 0x1a27f4: 0x27b600e0  addiu       $s6, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a27f0) {
            ctx->pc = 0x1A2804u;
            goto label_1a2804;
        }
    }
    ctx->pc = 0x1A27F8u;
    // 0x1a27f8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a27f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a27fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A27FCu;
    {
        const bool branch_taken_0x1a27fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A27FCu;
        // 0x1a2800: 0x24110017  addiu       $s1, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a27fc) {
            ctx->pc = 0x1A280Cu;
            goto label_1a280c;
        }
    }
    ctx->pc = 0x1A2804u;
label_1a2804:
    // 0x1a2804: 0x24120017  addiu       $s2, $zero, 0x17
    ctx->pc = 0x1a2804u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a2808: 0x2411001a  addiu       $s1, $zero, 0x1A
    ctx->pc = 0x1a2808u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_1a280c:
    // 0x1a280c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a280cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a2810: 0x121980  sll         $v1, $s2, 6
    ctx->pc = 0x1a2810u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 6));
    // 0x1a2814: 0x24421100  addiu       $v0, $v0, 0x1100
    ctx->pc = 0x1a2814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4352));
    // 0x1a2818: 0x251082a  slt         $at, $s2, $s1
    ctx->pc = 0x1a2818u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1a281c: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x1a281cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a2820: 0x240a82d  daddu       $s5, $s2, $zero
    ctx->pc = 0x1a2820u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2824: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A2824u;
    {
        const bool branch_taken_0x1a2824 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2824u;
        // 0x1a2828: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2824) {
            ctx->pc = 0x1A2878u;
            goto label_1a2878;
        }
    }
    ctx->pc = 0x1A282Cu;
label_1a282c:
    // 0x1a282c: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x1a282cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x1a2830: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1A2830u;
    {
        const bool branch_taken_0x1a2830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2830) {
            ctx->pc = 0x1A2868u;
            goto label_1a2868;
        }
    }
    ctx->pc = 0x1A2838u;
    // 0x1a2838: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x1a2838u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a283c: 0x92820033  lbu         $v0, 0x33($s4)
    ctx->pc = 0x1a283cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 51)));
    // 0x1a2840: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A2840u;
    {
        const bool branch_taken_0x1a2840 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a2840) {
            ctx->pc = 0x1A2868u;
            goto label_1a2868;
        }
    }
    ctx->pc = 0x1A2848u;
    // 0x1a2848: 0x506000db  beql        $v1, $zero, . + 4 + (0xDB << 2)
    ctx->pc = 0x1A2848u;
    {
        const bool branch_taken_0x1a2848 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2848) {
            ctx->pc = 0x1A284Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A2848u;
            // 0x1a284c: 0x26640024  addiu       $a0, $s3, 0x24 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A2BB8u;
            goto label_1a2bb8;
        }
    }
    ctx->pc = 0x1A2850u;
    // 0x1a2850: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x1a2850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1a2854: 0x14570004  bne         $v0, $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A2854u;
    {
        const bool branch_taken_0x1a2854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x1a2854) {
            ctx->pc = 0x1A2868u;
            goto label_1a2868;
        }
    }
    ctx->pc = 0x1A285Cu;
    // 0x1a285c: 0x0  nop
    ctx->pc = 0x1a285cu;
    // NOP
label_1a2860:
    // 0x1a2860: 0x10000189  b           . + 4 + (0x189 << 2)
    ctx->pc = 0x1A2860u;
    {
        const bool branch_taken_0x1a2860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2860u;
        // 0x1a2864: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2860) {
            ctx->pc = 0x1A2E88u;
            goto label_1a2e88;
        }
    }
    ctx->pc = 0x1A2868u;
label_1a2868:
    // 0x1a2868: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1a2868u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1a286c:
    // 0x1a286c: 0x2b1102a  slt         $v0, $s5, $s1
    ctx->pc = 0x1a286cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1a2870: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1A2870u;
    {
        const bool branch_taken_0x1a2870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2870u;
        // 0x1a2874: 0x26730040  addiu       $s3, $s3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2870) {
            ctx->pc = 0x1A282Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a282c;
        }
    }
    ctx->pc = 0x1A2878u;
label_1a2878:
    // 0x1a2878: 0x251082a  slt         $at, $s2, $s1
    ctx->pc = 0x1a2878u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1a287c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A287Cu;
    {
        const bool branch_taken_0x1a287c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A287Cu;
        // 0x1a2880: 0x240982d  daddu       $s3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a287c) {
            ctx->pc = 0x1A28A0u;
            goto label_1a28a0;
        }
    }
    ctx->pc = 0x1A2884u;
label_1a2884:
    // 0x1a2884: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x1a2884u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a2888: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A2888u;
    {
        const bool branch_taken_0x1a2888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2888) {
            ctx->pc = 0x1A28A0u;
            goto label_1a28a0;
        }
    }
    ctx->pc = 0x1A2890u;
    // 0x1a2890: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1a2890u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1a2894: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x1a2894u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1a2898: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A2898u;
    {
        const bool branch_taken_0x1a2898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2898u;
        // 0x1a289c: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2898) {
            ctx->pc = 0x1A2884u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2884;
        }
    }
    ctx->pc = 0x1A28A0u;
label_1a28a0:
    // 0x1a28a0: 0x16710024  bne         $s3, $s1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1A28A0u;
    {
        const bool branch_taken_0x1a28a0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 17));
        if (branch_taken_0x1a28a0) {
            ctx->pc = 0x1A2934u;
            goto label_1a2934;
        }
    }
    ctx->pc = 0x1A28A8u;
    // 0x1a28a8: 0x251082a  slt         $at, $s2, $s1
    ctx->pc = 0x1a28a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1a28ac: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x1A28ACu;
    {
        const bool branch_taken_0x1a28ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A28B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A28ACu;
        // 0x1a28b0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a28ac) {
            ctx->pc = 0x1A2918u;
            goto label_1a2918;
        }
    }
    ctx->pc = 0x1A28B4u;
    // 0x1a28b4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1a28b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1a28b8: 0x2322823  subu        $a1, $s1, $s2
    ctx->pc = 0x1a28b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1a28bc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a28bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a28c0: 0x24841100  addiu       $a0, $a0, 0x1100
    ctx->pc = 0x1a28c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4352));
label_1a28c4:
    // 0x1a28c4: 0x93829bbc  lbu         $v0, -0x6444($gp)
    ctx->pc = 0x1a28c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941628)));
    // 0x1a28c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a28c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a28cc: 0xa3829bbc  sb          $v0, -0x6444($gp)
    ctx->pc = 0x1a28ccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941628), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a28d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a28d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a28d4: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x1a28d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1a28d8: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x1a28d8u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1a28dc: 0x1010  mfhi        $v0
    ctx->pc = 0x1a28dcu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1a28e0: 0x2429821  addu        $s3, $s2, $v0
    ctx->pc = 0x1a28e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1a28e4: 0x131180  sll         $v0, $s3, 6
    ctx->pc = 0x1a28e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x1a28e8: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x1a28e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a28ec: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x1a28ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1a28f0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A28F0u;
    {
        const bool branch_taken_0x1a28f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a28f0) {
            ctx->pc = 0x1A2908u;
            goto label_1a2908;
        }
    }
    ctx->pc = 0x1A28F8u;
    // 0x1a28f8: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x1a28f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a28fc: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A28FCu;
    {
        const bool branch_taken_0x1a28fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a28fc) {
            ctx->pc = 0x1A2918u;
            goto label_1a2918;
        }
    }
    ctx->pc = 0x1A2904u;
    // 0x1a2904: 0x0  nop
    ctx->pc = 0x1a2904u;
    // NOP
label_1a2908:
    // 0x1a2908: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1a2908u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1a290c: 0xd1102a  slt         $v0, $a2, $s1
    ctx->pc = 0x1a290cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1a2910: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1A2910u;
    {
        const bool branch_taken_0x1a2910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a2910) {
            ctx->pc = 0x1A28C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a28c4;
        }
    }
    ctx->pc = 0x1A2918u;
label_1a2918:
    // 0x1a2918: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x1a2918u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a291c: 0x28410017  slti        $at, $v0, 0x17
    ctx->pc = 0x1a291cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1a2920: 0x102000b3  beqz        $at, . + 4 + (0xB3 << 2)
    ctx->pc = 0x1A2920u;
    {
        const bool branch_taken_0x1a2920 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2920) {
            ctx->pc = 0x1A2BF0u;
            goto label_1a2bf0;
        }
    }
    ctx->pc = 0x1A2928u;
label_1a2928:
    // 0x1a2928: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x1a2928u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a292c: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x1a292cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a2930: 0xa3829bbc  sb          $v0, -0x6444($gp)
    ctx->pc = 0x1a2930u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941628), (uint8_t)GPR_U32(ctx, 2));
label_1a2934:
    // 0x1a2934: 0x92830033  lbu         $v1, 0x33($s4)
    ctx->pc = 0x1a2934u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 51)));
    // 0x1a2938: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a2938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a293c: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x1a293cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a2940: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x1a2940u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a2944: 0xa2130003  sb          $s3, 0x3($s0)
    ctx->pc = 0x1a2944u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 19));
    // 0x1a2948: 0x92820033  lbu         $v0, 0x33($s4)
    ctx->pc = 0x1a2948u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 51)));
    // 0x1a294c: 0x104000f1  beqz        $v0, . + 4 + (0xF1 << 2)
    ctx->pc = 0x1A294Cu;
    {
        const bool branch_taken_0x1a294c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a294c) {
            ctx->pc = 0x1A2D14u;
            goto label_1a2d14;
        }
    }
    ctx->pc = 0x1A2954u;
    // 0x1a2954: 0x3c110050  lui         $s1, 0x50
    ctx->pc = 0x1a2954u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)80 << 16));
    // 0x1a2958: 0xae170014  sw          $s7, 0x14($s0)
    ctx->pc = 0x1a2958u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 23));
    // 0x1a295c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a295cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2960: 0x26311100  addiu       $s1, $s1, 0x1100
    ctx->pc = 0x1a2960u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4352));
    // 0x1a2964: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a2964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a2968:
    // 0x1a2968: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x1a2968u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1a296c: 0x14440072  bne         $v0, $a0, . + 4 + (0x72 << 2)
    ctx->pc = 0x1A296Cu;
    {
        const bool branch_taken_0x1a296c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a296c) {
            ctx->pc = 0x1A2B38u;
            goto label_1a2b38;
        }
    }
    ctx->pc = 0x1A2974u;
    // 0x1a2974: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1a2974u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a2978: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1a2978u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a297c: 0x1462006e  bne         $v1, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x1A297Cu;
    {
        const bool branch_taken_0x1a297c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a297c) {
            ctx->pc = 0x1A2B38u;
            goto label_1a2b38;
        }
    }
    ctx->pc = 0x1A2984u;
    // 0x1a2984: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x1a2984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1a2988: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1a2988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1a298c: 0x1462006a  bne         $v1, $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x1A298Cu;
    {
        const bool branch_taken_0x1a298c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a298c) {
            ctx->pc = 0x1A2B38u;
            goto label_1a2b38;
        }
    }
    ctx->pc = 0x1A2994u;
    // 0x1a2994: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1a2994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1a2998: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1a2998u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1a299c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x1a299cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1a29a0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1a29a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1a29a4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1a29a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1a29a8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A29A8u;
    {
        const bool branch_taken_0x1a29a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a29a8) {
            ctx->pc = 0x1A29B8u;
            goto label_1a29b8;
        }
    }
    ctx->pc = 0x1A29B0u;
    // 0x1a29b0: 0xc050284  jal         func_140A10
    ctx->pc = 0x1A29B0u;
    SET_GPR_U32(ctx, 31, 0x1A29B8u);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1A29B0u, 0x1A29B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A29B8u;
label_1a29b8:
    // 0x1a29b8: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x1a29b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1a29bc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A29BCu;
    {
        const bool branch_taken_0x1a29bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a29bc) {
            ctx->pc = 0x1A29CCu;
            goto label_1a29cc;
        }
    }
    ctx->pc = 0x1A29C4u;
    // 0x1a29c4: 0xc050284  jal         func_140A10
    ctx->pc = 0x1A29C4u;
    SET_GPR_U32(ctx, 31, 0x1A29CCu);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1A29C4u, 0x1A29CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A29CCu;
label_1a29cc:
    // 0x1a29cc: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x1a29ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1a29d0: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1a29d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1a29d4: 0x50620094  beql        $v1, $v0, . + 4 + (0x94 << 2)
    ctx->pc = 0x1A29D4u;
    {
        const bool branch_taken_0x1a29d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a29d4) {
            ctx->pc = 0x1A29D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A29D4u;
            // 0x1a29d8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A2C28u;
            goto label_1a2c28;
        }
    }
    ctx->pc = 0x1A29DCu;
    // 0x1a29dc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a29dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a29e0: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1a29e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a29e4: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A29E4u;
    SET_GPR_U32(ctx, 31, 0x1A29ECu);
    ctx->pc = 0x1A29E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A29E4u;
    // 0x1a29e8: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A29E4u, 0x1A29ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A29ECu;
label_1a29ec:
    // 0x1a29ec: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x1a29ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a29f0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a29f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a29f4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1a29f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1a29f8: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1a29f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1a29fc: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1a29fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a2a00: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1a2a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1a2a04: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A2A04u;
    SET_GPR_U32(ctx, 31, 0x1A2A0Cu);
    ctx->pc = 0x1A2A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2A04u;
    // 0x1a2a08: 0x629021  addu        $s2, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A2A04u, 0x1A2A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2A0Cu;
label_1a2a0c:
    // 0x1a2a0c: 0x92040003  lbu         $a0, 0x3($s0)
    ctx->pc = 0x1a2a0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a2a10: 0x28810017  slti        $at, $a0, 0x17
    ctx->pc = 0x1a2a10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1a2a14: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1A2A14u;
    {
        const bool branch_taken_0x1a2a14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2A14u;
        // 0x1a2a18: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2a14) {
            ctx->pc = 0x1A2A44u;
            goto label_1a2a44;
        }
    }
    ctx->pc = 0x1A2A1Cu;
    // 0x1a2a1c: 0x9f839bb8  lwu         $v1, -0x6448($gp)
    ctx->pc = 0x1a2a1cu;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 28), 4294941624)));
    // 0x1a2a20: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1a2a20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a2a24: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a2a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a2a28: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1a2a28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1a2a2c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a2a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a2a30: 0x21280  sll         $v0, $v0, 10
    ctx->pc = 0x1a2a30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x1a2a34: 0x62102d  daddu       $v0, $v1, $v0
    ctx->pc = 0x1a2a34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x1a2a38: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1a2a38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a2a3c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A2A3Cu;
    {
        const bool branch_taken_0x1a2a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2A3Cu;
        // 0x1a2a40: 0x2103f  dsra32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2a3c) {
            ctx->pc = 0x1A2A58u;
            goto label_1a2a58;
        }
    }
    ctx->pc = 0x1A2A44u;
label_1a2a44:
    // 0x1a2a44: 0xc06ae4c  jal         func_1AB930
    ctx->pc = 0x1A2A44u;
    SET_GPR_U32(ctx, 31, 0x1A2A4Cu);
    ctx->pc = 0x1AB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB930u, 0x1A2A44u, 0x1A2A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2A4Cu;
label_1a2a4c:
    // 0x1a2a4c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a2a4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2a50: 0xc053d08  jal         func_14F420
    ctx->pc = 0x1A2A50u;
    SET_GPR_U32(ctx, 31, 0x1A2A58u);
    ctx->pc = 0x1A2A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2A50u;
    // 0x1a2a54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x1A2A50u, 0x1A2A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2A58u;
label_1a2a58:
    // 0x1a2a58: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x1a2a58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x1a2a5c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1a2a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1a2a60: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x1a2a60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x1a2a64: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x1a2a64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1a2a68: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x1a2a68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x1a2a6c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1A2A6Cu;
    SET_GPR_U32(ctx, 31, 0x1A2A74u);
    ctx->pc = 0x1A2A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2A6Cu;
    // 0x1a2a70: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1A2A6Cu, 0x1A2A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2A74u;
label_1a2a74:
    // 0x1a2a74: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x1a2a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1a2a78: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1a2a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a2a7c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a2a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a2a80: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x1a2a80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x1a2a84: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x1a2a84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1a2a88: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x1a2a88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1a2a8c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1A2A8Cu;
    SET_GPR_U32(ctx, 31, 0x1A2A94u);
    ctx->pc = 0x1A2A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2A8Cu;
    // 0x1a2a90: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1A2A8Cu, 0x1A2A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2A94u;
label_1a2a94:
    // 0x1a2a94: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x1a2a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1a2a98: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a2a98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a2a9c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1a2a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1a2aa0: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1a2aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a2aa4: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1a2aa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a2aa8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a2aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a2aac: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A2AACu;
    SET_GPR_U32(ctx, 31, 0x1A2AB4u);
    ctx->pc = 0x1A2AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2AACu;
    // 0x1a2ab0: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A2AACu, 0x1A2AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2AB4u;
label_1a2ab4:
    // 0x1a2ab4: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x1a2ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1a2ab8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1a2ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1a2abc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1a2abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a2ac0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a2ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a2ac4: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x1a2ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_1a2ac8:
    // 0x1a2ac8: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x1a2ac8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a2acc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a2accu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a2ad0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1a2ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1a2ad4: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x1a2ad4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a2ad8: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x1a2ad8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a2adc: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A2ADCu;
    SET_GPR_U32(ctx, 31, 0x1A2AE4u);
    ctx->pc = 0x1A2AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2ADCu;
    // 0x1a2ae0: 0x24450834  addiu       $a1, $v0, 0x834 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A2ADCu, 0x1A2AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2AE4u;
label_1a2ae4:
    // 0x1a2ae4: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x1a2ae4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a2ae8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a2ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a2aec: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x1a2aecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1a2af0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x1a2af0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1a2af4: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x1a2af4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a2af8: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A2AF8u;
    SET_GPR_U32(ctx, 31, 0x1A2B00u);
    ctx->pc = 0x1A2AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2AF8u;
    // 0x1a2afc: 0x24450866  addiu       $a1, $v0, 0x866 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A2AF8u, 0x1A2B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2B00u;
label_1a2b00:
    // 0x1a2b00: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x1a2b00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1a2b04: 0xc053090  jal         func_14C240
    ctx->pc = 0x1A2B04u;
    SET_GPR_U32(ctx, 31, 0x1A2B0Cu);
    ctx->pc = 0x1A2B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2B04u;
    // 0x1a2b08: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C240u, 0x1A2B04u, 0x1A2B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2B0Cu;
label_1a2b0c:
    // 0x1a2b0c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x1a2b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1a2b10: 0xc053090  jal         func_14C240
    ctx->pc = 0x1A2B10u;
    SET_GPR_U32(ctx, 31, 0x1A2B18u);
    ctx->pc = 0x1A2B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2B10u;
    // 0x1a2b14: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C240u, 0x1A2B10u, 0x1A2B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2B18u;
label_1a2b18:
    // 0x1a2b18: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a2b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a2b1c: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x1a2b1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a2b20: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A2B20u;
    SET_GPR_U32(ctx, 31, 0x1A2B28u);
    ctx->pc = 0x1A2B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2B20u;
    // 0x1a2b24: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A2B20u, 0x1A2B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2B28u;
label_1a2b28:
    // 0x1a2b28: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A2B28u;
    SET_GPR_U32(ctx, 31, 0x1A2B30u);
    ctx->pc = 0x1A2B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2B28u;
    // 0x1a2b2c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A2B28u, 0x1A2B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2B30u;
label_1a2b30:
    // 0x1a2b30: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x1A2B30u;
    {
        const bool branch_taken_0x1a2b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2B30u;
        // 0x1a2b34: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2b30) {
            ctx->pc = 0x1A2E88u;
            goto label_1a2e88;
        }
    }
    ctx->pc = 0x1A2B38u;
label_1a2b38:
    // 0x1a2b38: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1a2b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1a2b3c: 0x28a20023  slti        $v0, $a1, 0x23
    ctx->pc = 0x1a2b3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x1a2b40: 0x1440ff89  bnez        $v0, . + 4 + (-0x77 << 2)
    ctx->pc = 0x1A2B40u;
    {
        const bool branch_taken_0x1a2b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2B40u;
        // 0x1a2b44: 0x26310040  addiu       $s1, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2b40) {
            ctx->pc = 0x1A2968u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2968;
        }
    }
    ctx->pc = 0x1A2B48u;
    // 0x1a2b48: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1a2b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2b4c: 0xc06ad9c  jal         func_1AB670
    ctx->pc = 0x1A2B4Cu;
    SET_GPR_U32(ctx, 31, 0x1A2B54u);
    ctx->pc = 0x1A2B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2B4Cu;
    // 0x1a2b50: 0xafb000ec  sw          $s0, 0xEC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB670u, 0x1A2B4Cu, 0x1A2B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2B54u;
label_1a2b54:
    // 0x1a2b54: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x1A2B54u;
    {
        const bool branch_taken_0x1a2b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2b54) {
            ctx->pc = 0x1A2CF4u;
            goto label_1a2cf4;
        }
    }
    ctx->pc = 0x1A2B5Cu;
    // 0x1a2b5c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1a2b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1a2b60: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A2B60u;
    {
        const bool branch_taken_0x1a2b60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2B60u;
        // 0x1a2b64: 0x2403004c  addiu       $v1, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2b60) {
            ctx->pc = 0x1A2B84u;
            goto label_1a2b84;
        }
    }
    ctx->pc = 0x1A2B68u;
label_1a2b68:
    // 0x1a2b68: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x1a2b68u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a2b6c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1a2b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1a2b70: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1a2b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1a2b74: 0x0  nop
    ctx->pc = 0x1a2b74u;
    // NOP
    // 0x1a2b78: 0x0  nop
    ctx->pc = 0x1a2b78u;
    // NOP
    // 0x1a2b7c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A2B7Cu;
    {
        const bool branch_taken_0x1a2b7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a2b7c) {
            ctx->pc = 0x1A2B68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2b68;
        }
    }
    ctx->pc = 0x1A2B84u;
label_1a2b84:
    // 0x1a2b84: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x1a2b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1a2b88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a2b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2b8c: 0xc051834  jal         func_1460D0
    ctx->pc = 0x1A2B8Cu;
    SET_GPR_U32(ctx, 31, 0x1A2B94u);
    ctx->pc = 0x1A2B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2B8Cu;
    // 0x1a2b90: 0xafa300d8  sw          $v1, 0xD8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1460D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1460D0u, 0x1A2B8Cu, 0x1A2B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2B94u;
label_1a2b94:
    // 0x1a2b94: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x1a2b94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
    // 0x1a2b98: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1a2b98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1a2b9c: 0x27a500ec  addiu       $a1, $sp, 0xEC
    ctx->pc = 0x1a2b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1a2ba0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1A2BA0u;
    SET_GPR_U32(ctx, 31, 0x1A2BA8u);
    ctx->pc = 0x1A2BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2BA0u;
    // 0x1a2ba4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1A2BA0u, 0x1A2BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2BA8u;
label_1a2ba8:
    // 0x1a2ba8: 0xc068bb0  jal         func_1A2EC0
    ctx->pc = 0x1A2BA8u;
    SET_GPR_U32(ctx, 31, 0x1A2BB0u);
    ctx->pc = 0x1A2BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2BA8u;
    // 0x1a2bac: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2EC0u, 0x1A2BA8u, 0x1A2BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2BB0u;
label_1a2bb0:
    // 0x1a2bb0: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x1A2BB0u;
    {
        const bool branch_taken_0x1a2bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2BB0u;
        // 0x1a2bb4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2bb0) {
            ctx->pc = 0x1A2E88u;
            goto label_1a2e88;
        }
    }
    ctx->pc = 0x1A2BB8u;
label_1a2bb8:
    // 0x1a2bb8: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x1a2bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1a2bbc: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x1A2BBCu;
    SET_GPR_U32(ctx, 31, 0x1A2BC4u);
    ctx->pc = 0x1A2BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2BBCu;
    // 0x1a2bc0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x1A2BBCu, 0x1A2BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2BC4u;
label_1a2bc4:
    // 0x1a2bc4: 0x1440ff28  bnez        $v0, . + 4 + (-0xD8 << 2)
    ctx->pc = 0x1A2BC4u;
    {
        const bool branch_taken_0x1a2bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a2bc4) {
            ctx->pc = 0x1A2868u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2868;
        }
    }
    ctx->pc = 0x1A2BCCu;
    // 0x1a2bcc: 0x26640030  addiu       $a0, $s3, 0x30
    ctx->pc = 0x1a2bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
    // 0x1a2bd0: 0x2685004a  addiu       $a1, $s4, 0x4A
    ctx->pc = 0x1a2bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 74));
    // 0x1a2bd4: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x1A2BD4u;
    SET_GPR_U32(ctx, 31, 0x1A2BDCu);
    ctx->pc = 0x1A2BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2BD4u;
    // 0x1a2bd8: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x1A2BD4u, 0x1A2BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2BDCu;
label_1a2bdc:
    // 0x1a2bdc: 0x1040ff20  beqz        $v0, . + 4 + (-0xE0 << 2)
    ctx->pc = 0x1A2BDCu;
    {
        const bool branch_taken_0x1a2bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2bdc) {
            ctx->pc = 0x1A2860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2860;
        }
    }
    ctx->pc = 0x1A2BE4u;
    // 0x1a2be4: 0x1000ff21  b           . + 4 + (-0xDF << 2)
    ctx->pc = 0x1A2BE4u;
    {
        const bool branch_taken_0x1a2be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2BE4u;
        // 0x1a2be8: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2be4) {
            ctx->pc = 0x1A286Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a286c;
        }
    }
    ctx->pc = 0x1A2BECu;
    // 0x1a2bec: 0x0  nop
    ctx->pc = 0x1a2becu;
    // NOP
label_1a2bf0:
    // 0x1a2bf0: 0xc050284  jal         func_140A10
    ctx->pc = 0x1A2BF0u;
    SET_GPR_U32(ctx, 31, 0x1A2BF8u);
    ctx->pc = 0x1A2BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2BF0u;
    // 0x1a2bf4: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1A2BF0u, 0x1A2BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2BF8u;
label_1a2bf8:
    // 0x1a2bf8: 0xc050284  jal         func_140A10
    ctx->pc = 0x1A2BF8u;
    SET_GPR_U32(ctx, 31, 0x1A2C00u);
    ctx->pc = 0x1A2BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2BF8u;
    // 0x1a2bfc: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1A2BF8u, 0x1A2C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2C00u;
label_1a2c00:
    // 0x1a2c00: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1a2c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1a2c04: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2C04u;
    {
        const bool branch_taken_0x1a2c04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2c04) {
            ctx->pc = 0x1A2C14u;
            goto label_1a2c14;
        }
    }
    ctx->pc = 0x1A2C0Cu;
    // 0x1a2c0c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A2C0Cu;
    SET_GPR_U32(ctx, 31, 0x1A2C14u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A2C0Cu, 0x1A2C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2C14u;
label_1a2c14:
    // 0x1a2c14: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x1a2c14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x1a2c18: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1a2c18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x1a2c1c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x1a2c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x1a2c20: 0x1000ff41  b           . + 4 + (-0xBF << 2)
    ctx->pc = 0x1A2C20u;
    {
        const bool branch_taken_0x1a2c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2C20u;
        // 0x1a2c24: 0xa2000001  sb          $zero, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2c20) {
            ctx->pc = 0x1A2928u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2928;
        }
    }
    ctx->pc = 0x1A2C28u;
label_1a2c28:
    // 0x1a2c28: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1a2c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a2c2c: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A2C2Cu;
    SET_GPR_U32(ctx, 31, 0x1A2C34u);
    ctx->pc = 0x1A2C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2C2Cu;
    // 0x1a2c30: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A2C2Cu, 0x1A2C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2C34u;
label_1a2c34:
    // 0x1a2c34: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1a2c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a2c38: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a2c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a2c3c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1a2c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1a2c40: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1a2c40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a2c44: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A2C44u;
    SET_GPR_U32(ctx, 31, 0x1A2C4Cu);
    ctx->pc = 0x1A2C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2C44u;
    // 0x1a2c48: 0x629021  addu        $s2, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A2C44u, 0x1A2C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2C4Cu;
label_1a2c4c:
    // 0x1a2c4c: 0x92040003  lbu         $a0, 0x3($s0)
    ctx->pc = 0x1a2c4cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a2c50: 0x28810017  slti        $at, $a0, 0x17
    ctx->pc = 0x1a2c50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1a2c54: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1A2C54u;
    {
        const bool branch_taken_0x1a2c54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2C54u;
        // 0x1a2c58: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2c54) {
            ctx->pc = 0x1A2C84u;
            goto label_1a2c84;
        }
    }
    ctx->pc = 0x1A2C5Cu;
    // 0x1a2c5c: 0x9f839bb8  lwu         $v1, -0x6448($gp)
    ctx->pc = 0x1a2c5cu;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 28), 4294941624)));
    // 0x1a2c60: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1a2c60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a2c64: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a2c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a2c68: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1a2c68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1a2c6c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a2c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a2c70: 0x21280  sll         $v0, $v0, 10
    ctx->pc = 0x1a2c70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
    // 0x1a2c74: 0x62102d  daddu       $v0, $v1, $v0
    ctx->pc = 0x1a2c74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x1a2c78: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1a2c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a2c7c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A2C7Cu;
    {
        const bool branch_taken_0x1a2c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2C7Cu;
        // 0x1a2c80: 0x2103f  dsra32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2c7c) {
            ctx->pc = 0x1A2C98u;
            goto label_1a2c98;
        }
    }
    ctx->pc = 0x1A2C84u;
label_1a2c84:
    // 0x1a2c84: 0xc06ae4c  jal         func_1AB930
    ctx->pc = 0x1A2C84u;
    SET_GPR_U32(ctx, 31, 0x1A2C8Cu);
    ctx->pc = 0x1AB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB930u, 0x1A2C84u, 0x1A2C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2C8Cu;
label_1a2c8c:
    // 0x1a2c8c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a2c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2c90: 0xc053d08  jal         func_14F420
    ctx->pc = 0x1A2C90u;
    SET_GPR_U32(ctx, 31, 0x1A2C98u);
    ctx->pc = 0x1A2C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2C90u;
    // 0x1a2c94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x1A2C90u, 0x1A2C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2C98u;
label_1a2c98:
    // 0x1a2c98: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x1a2c98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x1a2c9c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1a2c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1a2ca0: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x1a2ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x1a2ca4: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1a2ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1a2ca8: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x1a2ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x1a2cac: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x1a2cacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1a2cb0: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x1a2cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x1a2cb4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1A2CB4u;
    SET_GPR_U32(ctx, 31, 0x1A2CBCu);
    ctx->pc = 0x1A2CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2CB4u;
    // 0x1a2cb8: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1A2CB4u, 0x1A2CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2CBCu;
label_1a2cbc:
    // 0x1a2cbc: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x1a2cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1a2cc0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a2cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a2cc4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1a2cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a2cc8: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1a2cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a2ccc: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1a2cccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a2cd0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a2cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a2cd4: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A2CD4u;
    SET_GPR_U32(ctx, 31, 0x1A2CDCu);
    ctx->pc = 0x1A2CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2CD4u;
    // 0x1a2cd8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A2CD4u, 0x1A2CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2CDCu;
label_1a2cdc:
    // 0x1a2cdc: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x1a2cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1a2ce0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1a2ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a2ce4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1a2ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a2ce8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a2ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a2cec: 0x1000ff76  b           . + 4 + (-0x8A << 2)
    ctx->pc = 0x1A2CECu;
    {
        const bool branch_taken_0x1a2cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2CECu;
        // 0x1a2cf0: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2cec) {
            ctx->pc = 0x1A2AC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2ac8;
        }
    }
    ctx->pc = 0x1A2CF4u;
label_1a2cf4:
    // 0x1a2cf4: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x1a2cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x1a2cf8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1a2cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2cfc: 0x24a52ec0  addiu       $a1, $a1, 0x2EC0
    ctx->pc = 0x1a2cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11968));
    // 0x1a2d00: 0x27a600ec  addiu       $a2, $sp, 0xEC
    ctx->pc = 0x1a2d00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1a2d04: 0xc05eb8c  jal         func_17AE30
    ctx->pc = 0x1A2D04u;
    SET_GPR_U32(ctx, 31, 0x1A2D0Cu);
    ctx->pc = 0x1A2D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2D04u;
    // 0x1a2d08: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AE30u, 0x1A2D04u, 0x1A2D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2D0Cu;
label_1a2d0c:
    // 0x1a2d0c: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x1A2D0Cu;
    {
        const bool branch_taken_0x1a2d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2d0c) {
            ctx->pc = 0x1A2BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2bb0;
        }
    }
    ctx->pc = 0x1A2D14u;
label_1a2d14:
    // 0x1a2d14: 0x3c120050  lui         $s2, 0x50
    ctx->pc = 0x1a2d14u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)80 << 16));
    // 0x1a2d18: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x1a2d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x1a2d1c: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x1a2d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1a2d20: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1a2d20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1a2d24: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a2d24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2d28: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x1a2d28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a2d2c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1A2D2Cu;
    SET_GPR_U32(ctx, 31, 0x1A2D34u);
    ctx->pc = 0x1A2D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2D2Cu;
    // 0x1a2d30: 0x26521100  addiu       $s2, $s2, 0x1100 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1A2D2Cu, 0x1A2D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2D34u;
label_1a2d34:
    // 0x1a2d34: 0x2685004a  addiu       $a1, $s4, 0x4A
    ctx->pc = 0x1a2d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 74));
    // 0x1a2d38: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x1a2d38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x1a2d3c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1A2D3Cu;
    SET_GPR_U32(ctx, 31, 0x1A2D44u);
    ctx->pc = 0x1A2D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2D3Cu;
    // 0x1a2d40: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1A2D3Cu, 0x1A2D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2D44u;
label_1a2d44:
    // 0x1a2d44: 0xc068c88  jal         func_1A3220
    ctx->pc = 0x1A2D44u;
    SET_GPR_U32(ctx, 31, 0x1A2D4Cu);
    ctx->pc = 0x1A2D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2D44u;
    // 0x1a2d48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3220u, 0x1A2D44u, 0x1A2D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2D4Cu;
label_1a2d4c:
    // 0x1a2d4c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1a2d4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2d50: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a2d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a2d54:
    // 0x1a2d54: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x1a2d54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x1a2d58: 0x14440017  bne         $v0, $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1A2D58u;
    {
        const bool branch_taken_0x1a2d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A2D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2D58u;
        // 0x1a2d5c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2d58) {
            ctx->pc = 0x1A2DB8u;
            goto label_1a2db8;
        }
    }
    ctx->pc = 0x1A2D60u;
    // 0x1a2d60: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x1a2d60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1a2d64: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A2D64u;
    {
        const bool branch_taken_0x1a2d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a2d64) {
            ctx->pc = 0x1A2DB8u;
            goto label_1a2db8;
        }
    }
    ctx->pc = 0x1A2D6Cu;
    // 0x1a2d6c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1a2d6cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2d70: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a2d70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2d74: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a2d74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1a2d78:
    // 0x1a2d78: 0x94a30024  lhu         $v1, 0x24($a1)
    ctx->pc = 0x1a2d78u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x1a2d7c: 0x94c20024  lhu         $v0, 0x24($a2)
    ctx->pc = 0x1a2d7cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x1a2d80: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2D80u;
    {
        const bool branch_taken_0x1a2d80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a2d80) {
            ctx->pc = 0x1A2D90u;
            goto label_1a2d90;
        }
    }
    ctx->pc = 0x1A2D88u;
    // 0x1a2d88: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1a2d88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1a2d8c: 0x0  nop
    ctx->pc = 0x1a2d8cu;
    // NOP
label_1a2d90:
    // 0x1a2d90: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1a2d90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1a2d94: 0x29220006  slti        $v0, $t1, 0x6
    ctx->pc = 0x1a2d94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1a2d98: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x1a2d98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x1a2d9c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1A2D9Cu;
    {
        const bool branch_taken_0x1a2d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2D9Cu;
        // 0x1a2da0: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2d9c) {
            ctx->pc = 0x1A2D78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2d78;
        }
    }
    ctx->pc = 0x1A2DA4u;
    // 0x1a2da4: 0x227082a  slt         $at, $s1, $a3
    ctx->pc = 0x1a2da4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1a2da8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2DA8u;
    {
        const bool branch_taken_0x1a2da8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2da8) {
            ctx->pc = 0x1A2DB8u;
            goto label_1a2db8;
        }
    }
    ctx->pc = 0x1A2DB0u;
    // 0x1a2db0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1a2db0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2db4: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x1a2db4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1a2db8:
    // 0x1a2db8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1a2db8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1a2dbc: 0x2902001a  slti        $v0, $t0, 0x1A
    ctx->pc = 0x1a2dbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x1a2dc0: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1A2DC0u;
    {
        const bool branch_taken_0x1a2dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2DC0u;
        // 0x1a2dc4: 0x26520040  addiu       $s2, $s2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2dc0) {
            ctx->pc = 0x1A2D54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2d54;
        }
    }
    ctx->pc = 0x1A2DC8u;
    // 0x1a2dc8: 0x1620001b  bnez        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1A2DC8u;
    {
        const bool branch_taken_0x1a2dc8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a2dc8) {
            ctx->pc = 0x1A2E38u;
            goto label_1a2e38;
        }
    }
    ctx->pc = 0x1A2DD0u;
    // 0x1a2dd0: 0xa211003f  sb          $s1, 0x3F($s0)
    ctx->pc = 0x1a2dd0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 63), (uint8_t)GPR_U32(ctx, 17));
label_1a2dd4:
    // 0x1a2dd4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1a2dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1a2dd8: 0x9203003f  lbu         $v1, 0x3F($s0)
    ctx->pc = 0x1a2dd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 63)));
    // 0x1a2ddc: 0x50620022  beql        $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1A2DDCu;
    {
        const bool branch_taken_0x1a2ddc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a2ddc) {
            ctx->pc = 0x1A2DE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A2DDCu;
            // 0x1a2de0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A2E68u;
            goto label_1a2e68;
        }
    }
    ctx->pc = 0x1A2DE4u;
    // 0x1a2de4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a2de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a2de8: 0x131980  sll         $v1, $s3, 6
    ctx->pc = 0x1a2de8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x1a2dec: 0x24421100  addiu       $v0, $v0, 0x1100
    ctx->pc = 0x1a2decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4352));
    // 0x1a2df0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1a2df0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2df4: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x1a2df4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2df8: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x1a2df8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a2dfc:
    // 0x1a2dfc: 0x1220001c  beqz        $s1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1A2DFCu;
    {
        const bool branch_taken_0x1a2dfc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2dfc) {
            ctx->pc = 0x1A2E70u;
            goto label_1a2e70;
        }
    }
    ctx->pc = 0x1A2E04u;
    // 0x1a2e04: 0x96630024  lhu         $v1, 0x24($s3)
    ctx->pc = 0x1a2e04u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x1a2e08: 0x96820024  lhu         $v0, 0x24($s4)
    ctx->pc = 0x1a2e08u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x1a2e0c: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1A2E0Cu;
    {
        const bool branch_taken_0x1a2e0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a2e0c) {
            ctx->pc = 0x1A2E70u;
            goto label_1a2e70;
        }
    }
    ctx->pc = 0x1A2E14u;
    // 0x1a2e14: 0x0  nop
    ctx->pc = 0x1a2e14u;
    // NOP
label_1a2e18:
    // 0x1a2e18: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1a2e18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1a2e1c: 0x2a420006  slti        $v0, $s2, 0x6
    ctx->pc = 0x1a2e1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1a2e20: 0x26940002  addiu       $s4, $s4, 0x2
    ctx->pc = 0x1a2e20u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
    // 0x1a2e24: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x1a2e24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x1a2e28: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1A2E28u;
    {
        const bool branch_taken_0x1a2e28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2E28u;
        // 0x1a2e2c: 0x26d60002  addiu       $s6, $s6, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2e28) {
            ctx->pc = 0x1A2DFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2dfc;
        }
    }
    ctx->pc = 0x1A2E30u;
    // 0x1a2e30: 0x1000ff5f  b           . + 4 + (-0xA1 << 2)
    ctx->pc = 0x1A2E30u;
    {
        const bool branch_taken_0x1a2e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2e30) {
            ctx->pc = 0x1A2BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2bb0;
        }
    }
    ctx->pc = 0x1A2E38u;
label_1a2e38:
    // 0x1a2e38: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a2e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a2e3c: 0x131980  sll         $v1, $s3, 6
    ctx->pc = 0x1a2e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x1a2e40: 0x24421100  addiu       $v0, $v0, 0x1100
    ctx->pc = 0x1a2e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4352));
    // 0x1a2e44: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x1a2e44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a2e48: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x1a2e48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1a2e4c: 0xc053090  jal         func_14C240
    ctx->pc = 0x1A2E4Cu;
    SET_GPR_U32(ctx, 31, 0x1A2E54u);
    ctx->pc = 0x1A2E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2E4Cu;
    // 0x1a2e50: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C240u, 0x1A2E4Cu, 0x1A2E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2E54u;
label_1a2e54:
    // 0x1a2e54: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x1a2e54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1a2e58: 0xc053090  jal         func_14C240
    ctx->pc = 0x1A2E58u;
    SET_GPR_U32(ctx, 31, 0x1A2E60u);
    ctx->pc = 0x1A2E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2E58u;
    // 0x1a2e5c: 0x8e450010  lw          $a1, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C240u, 0x1A2E58u, 0x1A2E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2E60u;
label_1a2e60:
    // 0x1a2e60: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x1A2E60u;
    {
        const bool branch_taken_0x1a2e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2E60u;
        // 0x1a2e64: 0xa211003f  sb          $s1, 0x3F($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 63), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2e60) {
            ctx->pc = 0x1A2DD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2dd4;
        }
    }
    ctx->pc = 0x1A2E68u;
label_1a2e68:
    // 0x1a2e68: 0x1000ff51  b           . + 4 + (-0xAF << 2)
    ctx->pc = 0x1A2E68u;
    {
        const bool branch_taken_0x1a2e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2E68u;
        // 0x1a2e6c: 0xa2020001  sb          $v0, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2e68) {
            ctx->pc = 0x1A2BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2bb0;
        }
    }
    ctx->pc = 0x1A2E70u;
label_1a2e70:
    // 0x1a2e70: 0x92040003  lbu         $a0, 0x3($s0)
    ctx->pc = 0x1a2e70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a2e74: 0x96c60000  lhu         $a2, 0x0($s6)
    ctx->pc = 0x1a2e74u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1a2e78: 0xc068e10  jal         func_1A3840
    ctx->pc = 0x1A2E78u;
    SET_GPR_U32(ctx, 31, 0x1A2E80u);
    ctx->pc = 0x1A2E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2E78u;
    // 0x1a2e7c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3840u, 0x1A2E78u, 0x1A2E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2E80u;
label_1a2e80:
    // 0x1a2e80: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1A2E80u;
    {
        const bool branch_taken_0x1a2e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2e80) {
            ctx->pc = 0x1A2E18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2e18;
        }
    }
    ctx->pc = 0x1A2E88u;
label_1a2e88:
    // 0x1a2e88: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1a2e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a2e8c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1a2e8cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a2e90: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1a2e90u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a2e94: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a2e94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a2e98: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a2e98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a2e9c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a2e9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a2ea0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a2ea0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a2ea4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a2ea4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a2ea8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a2ea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a2eac: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2EACu;
        // 0x1a2eb0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2EB4u;
    // 0x1a2eb4: 0x0  nop
    ctx->pc = 0x1a2eb4u;
    // NOP
    // 0x1a2eb8: 0x0  nop
    ctx->pc = 0x1a2eb8u;
    // NOP
    // 0x1a2ebc: 0x0  nop
    ctx->pc = 0x1a2ebcu;
    // NOP
    ctx->pc = 0x1a2ec0u;
}
