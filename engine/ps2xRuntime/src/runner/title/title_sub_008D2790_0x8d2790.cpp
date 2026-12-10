#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D2790
// Address: 0x8d2790 - 0x8d2960
void title_sub_008D2790_0x8d2790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D2790_0x8d2790");
#endif

    switch (ctx->pc) {
        case 0x8d27c0u: goto label_8d27c0;
        case 0x8d2814u: goto label_8d2814;
        case 0x8d2848u: goto label_8d2848;
        case 0x8d289cu: goto label_8d289c;
        case 0x8d28c8u: goto label_8d28c8;
        case 0x8d28e8u: goto label_8d28e8;
        case 0x8d2938u: goto label_8d2938;
        default: break;
    }

    ctx->pc = 0x8d2790u;

    // 0x8d2790: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x8d2790u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d2794: 0xdcc20000  ld          $v0, 0x0($a2)
    ctx->pc = 0x8d2794u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d2798: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x8d2798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d279c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x8d279cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x8d27a0: 0x2463ffc8  addiu       $v1, $v1, -0x38
    ctx->pc = 0x8d27a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967240));
    // 0x8d27a4: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x8d27a4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
    // 0x8d27a8: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d27a8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d27ac: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x8D27ACu;
    {
        const bool branch_taken_0x8d27ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D27B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D27ACu;
        // 0x8d27b0: 0xacc30018  sw          $v1, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d27ac) {
            ctx->pc = 0x8D2814u;
            goto label_8d2814;
        }
    }
    ctx->pc = 0x8D27B4u;
    // 0x8d27b4: 0x8cc80020  lw          $t0, 0x20($a2)
    ctx->pc = 0x8d27b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x8d27b8: 0xdcc90008  ld          $t1, 0x8($a2)
    ctx->pc = 0x8d27b8u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x8d27bc: 0x0  nop
    ctx->pc = 0x8d27bcu;
    // NOP
label_8d27c0:
    // 0x8d27c0: 0x8cc50014  lw          $a1, 0x14($a2)
    ctx->pc = 0x8d27c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x8d27c4: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d27c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d27c8: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x8d27c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d27cc: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d27ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d27d0: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x8d27d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x8d27d4: 0xdcc40000  ld          $a0, 0x0($a2)
    ctx->pc = 0x8d27d4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d27d8: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d27d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d27dc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d27dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d27e0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d27e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d27e4: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x8d27e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x8d27e8: 0xfcc40000  sd          $a0, 0x0($a2)
    ctx->pc = 0x8d27e8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 4));
    // 0x8d27ec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D27ECu;
    {
        const bool branch_taken_0x8d27ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D27F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D27ECu;
        // 0x8d27f0: 0xacc50014  sw          $a1, 0x14($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d27ec) {
            ctx->pc = 0x8D27FCu;
            goto label_8d27fc;
        }
    }
    ctx->pc = 0x8D27F4u;
    // 0x8d27f4: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x8d27f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x8d27f8: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x8d27f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
label_8d27fc:
    // 0x8d27fc: 0x24e20008  addiu       $v0, $a3, 0x8
    ctx->pc = 0x8d27fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x8d2800: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d2800u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d2804: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D2804u;
    {
        const bool branch_taken_0x8d2804 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2804u;
        // 0x8d2808: 0xacc20018  sw          $v0, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2804) {
            ctx->pc = 0x8D27C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d27c0;
        }
    }
    ctx->pc = 0x8D280Cu;
    // 0x8d280c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D280Cu;
    {
        const bool branch_taken_0x8d280c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D280Cu;
        // 0x8d2810: 0xdcc20000  ld          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d280c) {
            ctx->pc = 0x8D281Cu;
            goto label_8d281c;
        }
    }
    ctx->pc = 0x8D2814u;
label_8d2814:
    // 0x8d2814: 0xdcc90008  ld          $t1, 0x8($a2)
    ctx->pc = 0x8d2814u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x8d2818: 0xdcc20000  ld          $v0, 0x0($a2)
    ctx->pc = 0x8d2818u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
label_8d281c:
    // 0x8d281c: 0x65250038  daddiu      $a1, $t1, 0x38
    ctx->pc = 0x8d281cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 9) + (int64_t)(int32_t)56);
    // 0x8d2820: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x8d2820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d2824: 0x2123c  dsll32      $v0, $v0, 8
    ctx->pc = 0x8d2824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 8));
    // 0x8d2828: 0xfcc50008  sd          $a1, 0x8($a2)
    ctx->pc = 0x8d2828u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 5));
    // 0x8d282c: 0x2463ffd8  addiu       $v1, $v1, -0x28
    ctx->pc = 0x8d282cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967256));
    // 0x8d2830: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x8d2830u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
    // 0x8d2834: 0x28640039  slti        $a0, $v1, 0x39
    ctx->pc = 0x8d2834u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d2838: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x8D2838u;
    {
        const bool branch_taken_0x8d2838 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2838u;
        // 0x8d283c: 0xacc30018  sw          $v1, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2838) {
            ctx->pc = 0x8D289Cu;
            goto label_8d289c;
        }
    }
    ctx->pc = 0x8D2840u;
    // 0x8d2840: 0x8cc80020  lw          $t0, 0x20($a2)
    ctx->pc = 0x8d2840u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x8d2844: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x8d2844u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_8d2848:
    // 0x8d2848: 0x8cc50014  lw          $a1, 0x14($a2)
    ctx->pc = 0x8d2848u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x8d284c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x8d284cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x8d2850: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x8d2850u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d2854: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x8d2854u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8d2858: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x8d2858u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x8d285c: 0xdcc40000  ld          $a0, 0x0($a2)
    ctx->pc = 0x8d285cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d2860: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x8d2860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d2864: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x8d2864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x8d2868: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x8d2868u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x8d286c: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x8d286cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x8d2870: 0xfcc40000  sd          $a0, 0x0($a2)
    ctx->pc = 0x8d2870u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 4));
    // 0x8d2874: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D2874u;
    {
        const bool branch_taken_0x8d2874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2874u;
        // 0x8d2878: 0xacc50014  sw          $a1, 0x14($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2874) {
            ctx->pc = 0x8D2884u;
            goto label_8d2884;
        }
    }
    ctx->pc = 0x8D287Cu;
    // 0x8d287c: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x8d287cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x8d2880: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x8d2880u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
label_8d2884:
    // 0x8d2884: 0x24e20008  addiu       $v0, $a3, 0x8
    ctx->pc = 0x8d2884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x8d2888: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d2888u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d288c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x8D288Cu;
    {
        const bool branch_taken_0x8d288c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D288Cu;
        // 0x8d2890: 0xacc20018  sw          $v0, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d288c) {
            ctx->pc = 0x8D2848u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d2848;
        }
    }
    ctx->pc = 0x8D2894u;
    // 0x8d2894: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D2894u;
    {
        const bool branch_taken_0x8d2894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2894u;
        // 0x8d2898: 0x65220028  daddiu      $v0, $t1, 0x28 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 9) + (int64_t)(int32_t)40);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2894) {
            ctx->pc = 0x8D28A4u;
            goto label_8d28a4;
        }
    }
    ctx->pc = 0x8D289Cu;
label_8d289c:
    // 0x8d289c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x8d289cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d28a0: 0x65220028  daddiu      $v0, $t1, 0x28
    ctx->pc = 0x8d28a0u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 9) + (int64_t)(int32_t)40);
label_8d28a4:
    // 0x8d28a4: 0xdcc40000  ld          $a0, 0x0($a2)
    ctx->pc = 0x8d28a4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d28a8: 0xfcc20008  sd          $v0, 0x8($a2)
    ctx->pc = 0x8d28a8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 2));
    // 0x8d28ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8d28acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d28b0: 0x417fe  dsrl32      $v0, $a0, 31
    ctx->pc = 0x8d28b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) >> (32 + 31));
    // 0x8d28b4: 0x14430028  bne         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x8D28B4u;
    {
        const bool branch_taken_0x8d28b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8D28B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D28B4u;
        // 0x8d28b8: 0x240a0038  addiu       $t2, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d28b4) {
            ctx->pc = 0x8D2958u;
            goto label_8d2958;
        }
    }
    ctx->pc = 0x8D28BCu;
    // 0x8d28bc: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x8d28bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d28c0: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x8d28c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d28c4: 0x0  nop
    ctx->pc = 0x8d28c4u;
    // NOP
label_8d28c8:
    // 0x8d28c8: 0x41e38  dsll        $v1, $a0, 24
    ctx->pc = 0x8d28c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << 24);
    // 0x8d28cc: 0xfcc30000  sd          $v1, 0x0($a2)
    ctx->pc = 0x8d28ccu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 3));
    // 0x8d28d0: 0x2442ffe8  addiu       $v0, $v0, -0x18
    ctx->pc = 0x8d28d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967272));
    // 0x8d28d4: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d28d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d28d8: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x8D28D8u;
    {
        const bool branch_taken_0x8d28d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D28DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D28D8u;
        // 0x8d28dc: 0xacc20018  sw          $v0, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d28d8) {
            ctx->pc = 0x8D2938u;
            goto label_8d2938;
        }
    }
    ctx->pc = 0x8D28E0u;
    // 0x8d28e0: 0x8cc80020  lw          $t0, 0x20($a2)
    ctx->pc = 0x8d28e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x8d28e4: 0xdcc90008  ld          $t1, 0x8($a2)
    ctx->pc = 0x8d28e4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 8)));
label_8d28e8:
    // 0x8d28e8: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x8d28e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x8d28ec: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x8d28ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x8d28f0: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x8d28f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8d28f4: 0xdcc50000  ld          $a1, 0x0($a2)
    ctx->pc = 0x8d28f4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8d28f8: 0x1471023  subu        $v0, $t2, $a3
    ctx->pc = 0x8d28f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
    // 0x8d28fc: 0x442014  dsllv       $a0, $a0, $v0
    ctx->pc = 0x8d28fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x8d2900: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x8d2900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x8d2904: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x8d2904u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x8d2908: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x8d2908u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x8d290c: 0xfcc50000  sd          $a1, 0x0($a2)
    ctx->pc = 0x8d290cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 5));
    // 0x8d2910: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D2910u;
    {
        const bool branch_taken_0x8d2910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D2914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2910u;
        // 0x8d2914: 0xacc30014  sw          $v1, 0x14($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2910) {
            ctx->pc = 0x8D2920u;
            goto label_8d2920;
        }
    }
    ctx->pc = 0x8D2918u;
    // 0x8d2918: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x8d2918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x8d291c: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x8d291cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
label_8d2920:
    // 0x8d2920: 0x24e20008  addiu       $v0, $a3, 0x8
    ctx->pc = 0x8d2920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x8d2924: 0x28430039  slti        $v1, $v0, 0x39
    ctx->pc = 0x8d2924u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x8d2928: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x8D2928u;
    {
        const bool branch_taken_0x8d2928 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8D292Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2928u;
        // 0x8d292c: 0xacc20018  sw          $v0, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2928) {
            ctx->pc = 0x8D28E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d28e8;
        }
    }
    ctx->pc = 0x8D2930u;
    // 0x8d2930: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8D2930u;
    {
        const bool branch_taken_0x8d2930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D2934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2930u;
        // 0x8d2934: 0xdcc20000  ld          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d2930) {
            ctx->pc = 0x8D2940u;
            goto label_8d2940;
        }
    }
    ctx->pc = 0x8D2938u;
label_8d2938:
    // 0x8d2938: 0xdcc90008  ld          $t1, 0x8($a2)
    ctx->pc = 0x8d2938u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x8d293c: 0xdcc20000  ld          $v0, 0x0($a2)
    ctx->pc = 0x8d293cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 0)));
label_8d2940:
    // 0x8d2940: 0x65230018  daddiu      $v1, $t1, 0x18
    ctx->pc = 0x8d2940u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 9) + (int64_t)(int32_t)24);
    // 0x8d2944: 0xfcc30008  sd          $v1, 0x8($a2)
    ctx->pc = 0x8d2944u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 3));
    // 0x8d2948: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x8d2948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d294c: 0x41ffe  dsrl32      $v1, $a0, 31
    ctx->pc = 0x8d294cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) >> (32 + 31));
    // 0x8d2950: 0x506bffdd  beql        $v1, $t3, . + 4 + (-0x23 << 2)
    ctx->pc = 0x8D2950u;
    {
        const bool branch_taken_0x8d2950 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 11));
        if (branch_taken_0x8d2950) {
            ctx->pc = 0x8D2954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D2950u;
            // 0x8d2954: 0x8cc20018  lw          $v0, 0x18($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D28C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d28c8;
        }
    }
    ctx->pc = 0x8D2958u;
label_8d2958:
    // 0x8d2958: 0x3e00008  jr          $ra
    ctx->pc = 0x8D2958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D2958u;
        // 0x8d295c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D2958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D2960u;
}
