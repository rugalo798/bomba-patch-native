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

// Function: sub_001CB7B0
// Address: 0x1cb7b0 - 0x1cbe70
void sub_001CB7B0_0x1cb7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CB7B0_0x1cb7b0");
#endif

    switch (ctx->pc) {
        case 0x1cb8d0u: goto label_1cb8d0;
        case 0x1cb908u: goto label_1cb908;
        case 0x1cb954u: goto label_1cb954;
        case 0x1cb978u: goto label_1cb978;
        case 0x1cb9b0u: goto label_1cb9b0;
        case 0x1cb9f0u: goto label_1cb9f0;
        case 0x1cba18u: goto label_1cba18;
        case 0x1cba50u: goto label_1cba50;
        case 0x1cba90u: goto label_1cba90;
        case 0x1cbac0u: goto label_1cbac0;
        case 0x1cbb00u: goto label_1cbb00;
        case 0x1cbb50u: goto label_1cbb50;
        case 0x1cbb80u: goto label_1cbb80;
        case 0x1cbbccu: goto label_1cbbcc;
        case 0x1cbbf0u: goto label_1cbbf0;
        case 0x1cbc28u: goto label_1cbc28;
        case 0x1cbc68u: goto label_1cbc68;
        case 0x1cbc98u: goto label_1cbc98;
        case 0x1cbce4u: goto label_1cbce4;
        case 0x1cbd04u: goto label_1cbd04;
        case 0x1cbd38u: goto label_1cbd38;
        case 0x1cbd58u: goto label_1cbd58;
        case 0x1cbd60u: goto label_1cbd60;
        case 0x1cbd68u: goto label_1cbd68;
        case 0x1cbd70u: goto label_1cbd70;
        case 0x1cbd78u: goto label_1cbd78;
        case 0x1cbd80u: goto label_1cbd80;
        case 0x1cbd88u: goto label_1cbd88;
        case 0x1cbd90u: goto label_1cbd90;
        case 0x1cbd98u: goto label_1cbd98;
        case 0x1cbda0u: goto label_1cbda0;
        case 0x1cbda8u: goto label_1cbda8;
        case 0x1cbdb0u: goto label_1cbdb0;
        case 0x1cbdb8u: goto label_1cbdb8;
        case 0x1cbdc0u: goto label_1cbdc0;
        case 0x1cbdc8u: goto label_1cbdc8;
        case 0x1cbdd0u: goto label_1cbdd0;
        case 0x1cbdd8u: goto label_1cbdd8;
        case 0x1cbde0u: goto label_1cbde0;
        case 0x1cbde8u: goto label_1cbde8;
        case 0x1cbdf0u: goto label_1cbdf0;
        case 0x1cbdf8u: goto label_1cbdf8;
        case 0x1cbe00u: goto label_1cbe00;
        case 0x1cbe08u: goto label_1cbe08;
        case 0x1cbe10u: goto label_1cbe10;
        case 0x1cbe18u: goto label_1cbe18;
        case 0x1cbe20u: goto label_1cbe20;
        case 0x1cbe3cu: goto label_1cbe3c;
        case 0x1cbe50u: goto label_1cbe50;
        default: break;
    }

    ctx->pc = 0x1cb7b0u;

    // 0x1cb7b0: 0x1080019b  beqz        $a0, . + 4 + (0x19B << 2)
    ctx->pc = 0x1CB7B0u;
    {
        const bool branch_taken_0x1cb7b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb7b0) {
            ctx->pc = 0x1CBE20u;
            goto label_1cbe20;
        }
    }
    ctx->pc = 0x1CB7B8u;
    // 0x1cb7b8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1cb7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1cb7bc: 0x4483c  dsll32      $t1, $a0, 0
    ctx->pc = 0x1cb7bcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1cb7c0: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CB7C0u;
    {
        const bool branch_taken_0x1cb7c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB7C0u;
        // 0x1cb7c4: 0x9483e  dsrl32      $t1, $t1, 0 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb7c0) {
            ctx->pc = 0x1CB7E8u;
            goto label_1cb7e8;
        }
    }
    ctx->pc = 0x1CB7C8u;
    // 0x1cb7c8: 0x5183c  dsll32      $v1, $a1, 0
    ctx->pc = 0x1cb7c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1cb7cc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1cb7ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1cb7d0: 0x123082b  sltu        $at, $t1, $v1
    ctx->pc = 0x1cb7d0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cb7d4: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CB7D4u;
    {
        const bool branch_taken_0x1cb7d4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb7d4) {
            ctx->pc = 0x1CB7E8u;
            goto label_1cb7e8;
        }
    }
    ctx->pc = 0x1CB7DCu;
    // 0x1cb7dc: 0x69182d  daddu       $v1, $v1, $t1
    ctx->pc = 0x1cb7dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 9));
    // 0x1cb7e0: 0x3283c  dsll32      $a1, $v1, 0
    ctx->pc = 0x1cb7e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1cb7e4: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1cb7e4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
label_1cb7e8:
    // 0x1cb7e8: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1cb7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x1cb7ec: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x1cb7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1cb7f0: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CB7F0u;
    {
        const bool branch_taken_0x1cb7f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb7f0) {
            ctx->pc = 0x1CB818u;
            goto label_1cb818;
        }
    }
    ctx->pc = 0x1CB7F8u;
    // 0x1cb7f8: 0x5183c  dsll32      $v1, $a1, 0
    ctx->pc = 0x1cb7f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1cb7fc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1cb7fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1cb800: 0x123082b  sltu        $at, $t1, $v1
    ctx->pc = 0x1cb800u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cb804: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CB804u;
    {
        const bool branch_taken_0x1cb804 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb804) {
            ctx->pc = 0x1CB818u;
            goto label_1cb818;
        }
    }
    ctx->pc = 0x1CB80Cu;
    // 0x1cb80c: 0x69182d  daddu       $v1, $v1, $t1
    ctx->pc = 0x1cb80cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 9));
    // 0x1cb810: 0x3283c  dsll32      $a1, $v1, 0
    ctx->pc = 0x1cb810u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1cb814: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1cb814u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
label_1cb818:
    // 0x1cb818: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x1cb818u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x1cb81c: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x1cb81cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1cb820: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CB820u;
    {
        const bool branch_taken_0x1cb820 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb820) {
            ctx->pc = 0x1CB848u;
            goto label_1cb848;
        }
    }
    ctx->pc = 0x1CB828u;
    // 0x1cb828: 0x5183c  dsll32      $v1, $a1, 0
    ctx->pc = 0x1cb828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1cb82c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1cb82cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1cb830: 0x123082b  sltu        $at, $t1, $v1
    ctx->pc = 0x1cb830u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cb834: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CB834u;
    {
        const bool branch_taken_0x1cb834 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb834) {
            ctx->pc = 0x1CB848u;
            goto label_1cb848;
        }
    }
    ctx->pc = 0x1CB83Cu;
    // 0x1cb83c: 0x69182d  daddu       $v1, $v1, $t1
    ctx->pc = 0x1cb83cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 9));
    // 0x1cb840: 0x3283c  dsll32      $a1, $v1, 0
    ctx->pc = 0x1cb840u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1cb844: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1cb844u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
label_1cb848:
    // 0x1cb848: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x1cb848u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x1cb84c: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x1cb84cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1cb850: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CB850u;
    {
        const bool branch_taken_0x1cb850 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb850) {
            ctx->pc = 0x1CB878u;
            goto label_1cb878;
        }
    }
    ctx->pc = 0x1CB858u;
    // 0x1cb858: 0x5183c  dsll32      $v1, $a1, 0
    ctx->pc = 0x1cb858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1cb85c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1cb85cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1cb860: 0x123082b  sltu        $at, $t1, $v1
    ctx->pc = 0x1cb860u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cb864: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CB864u;
    {
        const bool branch_taken_0x1cb864 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb864) {
            ctx->pc = 0x1CB878u;
            goto label_1cb878;
        }
    }
    ctx->pc = 0x1CB86Cu;
    // 0x1cb86c: 0x69182d  daddu       $v1, $v1, $t1
    ctx->pc = 0x1cb86cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 9));
    // 0x1cb870: 0x3283c  dsll32      $a1, $v1, 0
    ctx->pc = 0x1cb870u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1cb874: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1cb874u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
label_1cb878:
    // 0x1cb878: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x1cb878u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x1cb87c: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x1cb87cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1cb880: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x1cb880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1cb884: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CB884u;
    {
        const bool branch_taken_0x1cb884 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb884) {
            ctx->pc = 0x1CB8ACu;
            goto label_1cb8ac;
        }
    }
    ctx->pc = 0x1CB88Cu;
    // 0x1cb88c: 0x5183c  dsll32      $v1, $a1, 0
    ctx->pc = 0x1cb88cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1cb890: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1cb890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1cb894: 0x123082b  sltu        $at, $t1, $v1
    ctx->pc = 0x1cb894u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cb898: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CB898u;
    {
        const bool branch_taken_0x1cb898 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb898) {
            ctx->pc = 0x1CB8ACu;
            goto label_1cb8ac;
        }
    }
    ctx->pc = 0x1CB8A0u;
    // 0x1cb8a0: 0x69182d  daddu       $v1, $v1, $t1
    ctx->pc = 0x1cb8a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 9));
    // 0x1cb8a4: 0x3283c  dsll32      $a1, $v1, 0
    ctx->pc = 0x1cb8a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1cb8a8: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1cb8a8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
label_1cb8ac:
    // 0x1cb8ac: 0xacc50004  sw          $a1, 0x4($a2)
    ctx->pc = 0x1cb8acu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 5));
    // 0x1cb8b0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1cb8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1cb8b4: 0x3082b  sltu        $at, $zero, $v1
    ctx->pc = 0x1cb8b4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cb8b8: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1CB8B8u;
    {
        const bool branch_taken_0x1cb8b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB8B8u;
        // 0x1cb8bc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb8b8) {
            ctx->pc = 0x1CB920u;
            goto label_1cb920;
        }
    }
    ctx->pc = 0x1CB8C0u;
    // 0x1cb8c0: 0x3082b  sltu        $at, $zero, $v1
    ctx->pc = 0x1cb8c0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cb8c4: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x1CB8C4u;
    {
        const bool branch_taken_0x1cb8c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb8c4) {
            ctx->pc = 0x1CB920u;
            goto label_1cb920;
        }
    }
    ctx->pc = 0x1CB8CCu;
    // 0x1cb8cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1cb8ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cb8d0:
    // 0x1cb8d0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x1cb8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1cb8d4: 0x672821  addu        $a1, $v1, $a3
    ctx->pc = 0x1cb8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1cb8d8: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x1cb8d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1cb8dc: 0x1100000a  beqz        $t0, . + 4 + (0xA << 2)
    ctx->pc = 0x1CB8DCu;
    {
        const bool branch_taken_0x1cb8dc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb8dc) {
            ctx->pc = 0x1CB908u;
            goto label_1cb908;
        }
    }
    ctx->pc = 0x1CB8E4u;
    // 0x1cb8e4: 0x8183c  dsll32      $v1, $t0, 0
    ctx->pc = 0x1cb8e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1cb8e8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1cb8e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1cb8ec: 0x123082b  sltu        $at, $t1, $v1
    ctx->pc = 0x1cb8ecu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cb8f0: 0x14200119  bnez        $at, . + 4 + (0x119 << 2)
    ctx->pc = 0x1CB8F0u;
    {
        const bool branch_taken_0x1cb8f0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb8f0) {
            ctx->pc = 0x1CBD58u;
            goto label_1cbd58;
        }
    }
    ctx->pc = 0x1CB8F8u;
    // 0x1cb8f8: 0x69182d  daddu       $v1, $v1, $t1
    ctx->pc = 0x1cb8f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 9));
    // 0x1cb8fc: 0x3403c  dsll32      $t0, $v1, 0
    ctx->pc = 0x1cb8fcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1cb900: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x1cb900u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x1cb904: 0x0  nop
    ctx->pc = 0x1cb904u;
    // NOP
label_1cb908:
    // 0x1cb908: 0xaca80000  sw          $t0, 0x0($a1)
    ctx->pc = 0x1cb908u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 8));
    // 0x1cb90c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1cb90cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1cb910: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1cb910u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1cb914: 0x143182b  sltu        $v1, $t2, $v1
    ctx->pc = 0x1cb914u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cb918: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1CB918u;
    {
        const bool branch_taken_0x1cb918 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB918u;
        // 0x1cb91c: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb918) {
            ctx->pc = 0x1CB8D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb8d0;
        }
    }
    ctx->pc = 0x1CB920u;
label_1cb920:
    // 0x1cb920: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x1cb920u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1cb924: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x1cb924u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1cb928: 0x10a0010d  beqz        $a1, . + 4 + (0x10D << 2)
    ctx->pc = 0x1CB928u;
    {
        const bool branch_taken_0x1cb928 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb928) {
            ctx->pc = 0x1CBD60u;
            goto label_1cbd60;
        }
    }
    ctx->pc = 0x1CB930u;
    // 0x1cb930: 0x5183c  dsll32      $v1, $a1, 0
    ctx->pc = 0x1cb930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1cb934: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1cb934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1cb938: 0x123082b  sltu        $at, $t1, $v1
    ctx->pc = 0x1cb938u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cb93c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CB93Cu;
    {
        const bool branch_taken_0x1cb93c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb93c) {
            ctx->pc = 0x1CB950u;
            goto label_1cb950;
        }
    }
    ctx->pc = 0x1CB944u;
    // 0x1cb944: 0x69182d  daddu       $v1, $v1, $t1
    ctx->pc = 0x1cb944u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 9));
    // 0x1cb948: 0x3283c  dsll32      $a1, $v1, 0
    ctx->pc = 0x1cb948u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1cb94c: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1cb94cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
label_1cb950:
    // 0x1cb950: 0xacc50004  sw          $a1, 0x4($a2)
    ctx->pc = 0x1cb950u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 5));
label_1cb954:
    // 0x1cb954: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1cb954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1cb958: 0x3082b  sltu        $at, $zero, $v1
    ctx->pc = 0x1cb958u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cb95c: 0x1020008e  beqz        $at, . + 4 + (0x8E << 2)
    ctx->pc = 0x1CB95Cu;
    {
        const bool branch_taken_0x1cb95c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB95Cu;
        // 0x1cb960: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb95c) {
            ctx->pc = 0x1CBB98u;
            goto label_1cbb98;
        }
    }
    ctx->pc = 0x1CB964u;
    // 0x1cb964: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x1cb964u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1cb968: 0x3082b  sltu        $at, $zero, $v1
    ctx->pc = 0x1cb968u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cb96c: 0x1020008a  beqz        $at, . + 4 + (0x8A << 2)
    ctx->pc = 0x1CB96Cu;
    {
        const bool branch_taken_0x1cb96c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB96Cu;
        // 0x1cb970: 0x5283e  dsrl32      $a1, $a1, 0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb96c) {
            ctx->pc = 0x1CBB98u;
            goto label_1cbb98;
        }
    }
    ctx->pc = 0x1CB974u;
    // 0x1cb974: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1cb974u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cb978:
    // 0x1cb978: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x1cb978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1cb97c: 0x6a4021  addu        $t0, $v1, $t2
    ctx->pc = 0x1cb97cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x1cb980: 0x8d0b0000  lw          $t3, 0x0($t0)
    ctx->pc = 0x1cb980u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1cb984: 0x1160000a  beqz        $t3, . + 4 + (0xA << 2)
    ctx->pc = 0x1CB984u;
    {
        const bool branch_taken_0x1cb984 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb984) {
            ctx->pc = 0x1CB9B0u;
            goto label_1cb9b0;
        }
    }
    ctx->pc = 0x1CB98Cu;
    // 0x1cb98c: 0xb183c  dsll32      $v1, $t3, 0
    ctx->pc = 0x1cb98cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) << (32 + 0));
    // 0x1cb990: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1cb990u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1cb994: 0xa3082b  sltu        $at, $a1, $v1
    ctx->pc = 0x1cb994u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cb998: 0x142000f3  bnez        $at, . + 4 + (0xF3 << 2)
    ctx->pc = 0x1CB998u;
    {
        const bool branch_taken_0x1cb998 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb998) {
            ctx->pc = 0x1CBD68u;
            goto label_1cbd68;
        }
    }
    ctx->pc = 0x1CB9A0u;
    // 0x1cb9a0: 0x65182d  daddu       $v1, $v1, $a1
    ctx->pc = 0x1cb9a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 5));
    // 0x1cb9a4: 0x3583c  dsll32      $t3, $v1, 0
    ctx->pc = 0x1cb9a4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1cb9a8: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x1cb9a8u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
    // 0x1cb9ac: 0x0  nop
    ctx->pc = 0x1cb9acu;
    // NOP
label_1cb9b0:
    // 0x1cb9b0: 0xad0b0000  sw          $t3, 0x0($t0)
    ctx->pc = 0x1cb9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 11));
    // 0x1cb9b4: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x1cb9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1cb9b8: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x1cb9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x1cb9bc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1cb9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cb9c0: 0x8c6b000c  lw          $t3, 0xC($v1)
    ctx->pc = 0x1cb9c0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1cb9c4: 0x116000ea  beqz        $t3, . + 4 + (0xEA << 2)
    ctx->pc = 0x1CB9C4u;
    {
        const bool branch_taken_0x1cb9c4 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb9c4) {
            ctx->pc = 0x1CBD70u;
            goto label_1cbd70;
        }
    }
    ctx->pc = 0x1CB9CCu;
    // 0x1cb9cc: 0xb403c  dsll32      $t0, $t3, 0
    ctx->pc = 0x1cb9ccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 11) << (32 + 0));
    // 0x1cb9d0: 0x8403e  dsrl32      $t0, $t0, 0
    ctx->pc = 0x1cb9d0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 0));
    // 0x1cb9d4: 0xa8082b  sltu        $at, $a1, $t0
    ctx->pc = 0x1cb9d4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x1cb9d8: 0x142000e7  bnez        $at, . + 4 + (0xE7 << 2)
    ctx->pc = 0x1CB9D8u;
    {
        const bool branch_taken_0x1cb9d8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb9d8) {
            ctx->pc = 0x1CBD78u;
            goto label_1cbd78;
        }
    }
    ctx->pc = 0x1CB9E0u;
    // 0x1cb9e0: 0x105402d  daddu       $t0, $t0, $a1
    ctx->pc = 0x1cb9e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 5));
    // 0x1cb9e4: 0x8583c  dsll32      $t3, $t0, 0
    ctx->pc = 0x1cb9e4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1cb9e8: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x1cb9e8u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
    // 0x1cb9ec: 0x0  nop
    ctx->pc = 0x1cb9ecu;
    // NOP
label_1cb9f0:
    // 0x1cb9f0: 0xac6b000c  sw          $t3, 0xC($v1)
    ctx->pc = 0x1cb9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 11));
    // 0x1cb9f4: 0x90680000  lbu         $t0, 0x0($v1)
    ctx->pc = 0x1cb9f4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cb9f8: 0x8082a  slt         $at, $zero, $t0
    ctx->pc = 0x1cb9f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1cb9fc: 0x10200048  beqz        $at, . + 4 + (0x48 << 2)
    ctx->pc = 0x1CB9FCu;
    {
        const bool branch_taken_0x1cb9fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB9FCu;
        // 0x1cba00: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb9fc) {
            ctx->pc = 0x1CBB20u;
            goto label_1cbb20;
        }
    }
    ctx->pc = 0x1CBA04u;
    // 0x1cba04: 0x8082a  slt         $at, $zero, $t0
    ctx->pc = 0x1cba04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1cba08: 0x10200045  beqz        $at, . + 4 + (0x45 << 2)
    ctx->pc = 0x1CBA08u;
    {
        const bool branch_taken_0x1cba08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cba08) {
            ctx->pc = 0x1CBB20u;
            goto label_1cbb20;
        }
    }
    ctx->pc = 0x1CBA10u;
    // 0x1cba10: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1cba10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cba14: 0x0  nop
    ctx->pc = 0x1cba14u;
    // NOP
label_1cba18:
    // 0x1cba18: 0x8c6c000c  lw          $t4, 0xC($v1)
    ctx->pc = 0x1cba18u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1cba1c: 0x1886821  addu        $t5, $t4, $t0
    ctx->pc = 0x1cba1cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x1cba20: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x1cba20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1cba24: 0x11c000d6  beqz        $t6, . + 4 + (0xD6 << 2)
    ctx->pc = 0x1CBA24u;
    {
        const bool branch_taken_0x1cba24 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cba24) {
            ctx->pc = 0x1CBD80u;
            goto label_1cbd80;
        }
    }
    ctx->pc = 0x1CBA2Cu;
    // 0x1cba2c: 0xe603c  dsll32      $t4, $t6, 0
    ctx->pc = 0x1cba2cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1cba30: 0xc603e  dsrl32      $t4, $t4, 0
    ctx->pc = 0x1cba30u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) >> (32 + 0));
    // 0x1cba34: 0x12c082b  sltu        $at, $t1, $t4
    ctx->pc = 0x1cba34u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x1cba38: 0x142000d3  bnez        $at, . + 4 + (0xD3 << 2)
    ctx->pc = 0x1CBA38u;
    {
        const bool branch_taken_0x1cba38 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cba38) {
            ctx->pc = 0x1CBD88u;
            goto label_1cbd88;
        }
    }
    ctx->pc = 0x1CBA40u;
    // 0x1cba40: 0x189602d  daddu       $t4, $t4, $t1
    ctx->pc = 0x1cba40u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 9));
    // 0x1cba44: 0xc703c  dsll32      $t6, $t4, 0
    ctx->pc = 0x1cba44u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) << (32 + 0));
    // 0x1cba48: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x1cba48u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x1cba4c: 0x0  nop
    ctx->pc = 0x1cba4cu;
    // NOP
label_1cba50:
    // 0x1cba50: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x1cba50u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x1cba54: 0x8c6c000c  lw          $t4, 0xC($v1)
    ctx->pc = 0x1cba54u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1cba58: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x1cba58u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
    // 0x1cba5c: 0x8d8d0000  lw          $t5, 0x0($t4)
    ctx->pc = 0x1cba5cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1cba60: 0x8dae0010  lw          $t6, 0x10($t5)
    ctx->pc = 0x1cba60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x1cba64: 0x11c000ca  beqz        $t6, . + 4 + (0xCA << 2)
    ctx->pc = 0x1CBA64u;
    {
        const bool branch_taken_0x1cba64 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cba64) {
            ctx->pc = 0x1CBD90u;
            goto label_1cbd90;
        }
    }
    ctx->pc = 0x1CBA6Cu;
    // 0x1cba6c: 0xe603c  dsll32      $t4, $t6, 0
    ctx->pc = 0x1cba6cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1cba70: 0xc603e  dsrl32      $t4, $t4, 0
    ctx->pc = 0x1cba70u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) >> (32 + 0));
    // 0x1cba74: 0x12c082b  sltu        $at, $t1, $t4
    ctx->pc = 0x1cba74u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x1cba78: 0x142000c7  bnez        $at, . + 4 + (0xC7 << 2)
    ctx->pc = 0x1CBA78u;
    {
        const bool branch_taken_0x1cba78 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cba78) {
            ctx->pc = 0x1CBD98u;
            goto label_1cbd98;
        }
    }
    ctx->pc = 0x1CBA80u;
    // 0x1cba80: 0x189602d  daddu       $t4, $t4, $t1
    ctx->pc = 0x1cba80u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 9));
    // 0x1cba84: 0xc703c  dsll32      $t6, $t4, 0
    ctx->pc = 0x1cba84u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) << (32 + 0));
    // 0x1cba88: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x1cba88u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x1cba8c: 0x0  nop
    ctx->pc = 0x1cba8cu;
    // NOP
label_1cba90:
    // 0x1cba90: 0xadae0010  sw          $t6, 0x10($t5)
    ctx->pc = 0x1cba90u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 14));
    // 0x1cba94: 0x8dae0014  lw          $t6, 0x14($t5)
    ctx->pc = 0x1cba94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x1cba98: 0x11c000c1  beqz        $t6, . + 4 + (0xC1 << 2)
    ctx->pc = 0x1CBA98u;
    {
        const bool branch_taken_0x1cba98 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cba98) {
            ctx->pc = 0x1CBDA0u;
            goto label_1cbda0;
        }
    }
    ctx->pc = 0x1CBAA0u;
    // 0x1cbaa0: 0xe603c  dsll32      $t4, $t6, 0
    ctx->pc = 0x1cbaa0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1cbaa4: 0xc603e  dsrl32      $t4, $t4, 0
    ctx->pc = 0x1cbaa4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) >> (32 + 0));
    // 0x1cbaa8: 0x12c082b  sltu        $at, $t1, $t4
    ctx->pc = 0x1cbaa8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x1cbaac: 0x142000be  bnez        $at, . + 4 + (0xBE << 2)
    ctx->pc = 0x1CBAACu;
    {
        const bool branch_taken_0x1cbaac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbaac) {
            ctx->pc = 0x1CBDA8u;
            goto label_1cbda8;
        }
    }
    ctx->pc = 0x1CBAB4u;
    // 0x1cbab4: 0x189602d  daddu       $t4, $t4, $t1
    ctx->pc = 0x1cbab4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 9));
    // 0x1cbab8: 0xc703c  dsll32      $t6, $t4, 0
    ctx->pc = 0x1cbab8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) << (32 + 0));
    // 0x1cbabc: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x1cbabcu;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
label_1cbac0:
    // 0x1cbac0: 0xadae0014  sw          $t6, 0x14($t5)
    ctx->pc = 0x1cbac0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 14));
    // 0x1cbac4: 0x91ac0002  lbu         $t4, 0x2($t5)
    ctx->pc = 0x1cbac4u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 2)));
    // 0x1cbac8: 0x1180000f  beqz        $t4, . + 4 + (0xF << 2)
    ctx->pc = 0x1CBAC8u;
    {
        const bool branch_taken_0x1cbac8 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbac8) {
            ctx->pc = 0x1CBB08u;
            goto label_1cbb08;
        }
    }
    ctx->pc = 0x1CBAD0u;
    // 0x1cbad0: 0x8dae0018  lw          $t6, 0x18($t5)
    ctx->pc = 0x1cbad0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x1cbad4: 0x11c000b6  beqz        $t6, . + 4 + (0xB6 << 2)
    ctx->pc = 0x1CBAD4u;
    {
        const bool branch_taken_0x1cbad4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbad4) {
            ctx->pc = 0x1CBDB0u;
            goto label_1cbdb0;
        }
    }
    ctx->pc = 0x1CBADCu;
    // 0x1cbadc: 0xe603c  dsll32      $t4, $t6, 0
    ctx->pc = 0x1cbadcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1cbae0: 0xc603e  dsrl32      $t4, $t4, 0
    ctx->pc = 0x1cbae0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) >> (32 + 0));
    // 0x1cbae4: 0x12c082b  sltu        $at, $t1, $t4
    ctx->pc = 0x1cbae4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x1cbae8: 0x142000b3  bnez        $at, . + 4 + (0xB3 << 2)
    ctx->pc = 0x1CBAE8u;
    {
        const bool branch_taken_0x1cbae8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbae8) {
            ctx->pc = 0x1CBDB8u;
            goto label_1cbdb8;
        }
    }
    ctx->pc = 0x1CBAF0u;
    // 0x1cbaf0: 0x189602d  daddu       $t4, $t4, $t1
    ctx->pc = 0x1cbaf0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 9));
    // 0x1cbaf4: 0xc703c  dsll32      $t6, $t4, 0
    ctx->pc = 0x1cbaf4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) << (32 + 0));
    // 0x1cbaf8: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x1cbaf8u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x1cbafc: 0x0  nop
    ctx->pc = 0x1cbafcu;
    // NOP
label_1cbb00:
    // 0x1cbb00: 0xadae0018  sw          $t6, 0x18($t5)
    ctx->pc = 0x1cbb00u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 14));
    // 0x1cbb04: 0x0  nop
    ctx->pc = 0x1cbb04u;
    // NOP
label_1cbb08:
    // 0x1cbb08: 0x906c0000  lbu         $t4, 0x0($v1)
    ctx->pc = 0x1cbb08u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cbb0c: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1cbb0cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1cbb10: 0x16c602a  slt         $t4, $t3, $t4
    ctx->pc = 0x1cbb10u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1cbb14: 0x1580ffc0  bnez        $t4, . + 4 + (-0x40 << 2)
    ctx->pc = 0x1CBB14u;
    {
        const bool branch_taken_0x1cbb14 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CBB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBB14u;
        // 0x1cbb18: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbb14) {
            ctx->pc = 0x1CBA18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cba18;
        }
    }
    ctx->pc = 0x1CBB1Cu;
    // 0x1cbb1c: 0x0  nop
    ctx->pc = 0x1cbb1cu;
    // NOP
label_1cbb20:
    // 0x1cbb20: 0x8c6b0010  lw          $t3, 0x10($v1)
    ctx->pc = 0x1cbb20u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1cbb24: 0x116000a6  beqz        $t3, . + 4 + (0xA6 << 2)
    ctx->pc = 0x1CBB24u;
    {
        const bool branch_taken_0x1cbb24 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbb24) {
            ctx->pc = 0x1CBDC0u;
            goto label_1cbdc0;
        }
    }
    ctx->pc = 0x1CBB2Cu;
    // 0x1cbb2c: 0xb403c  dsll32      $t0, $t3, 0
    ctx->pc = 0x1cbb2cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 11) << (32 + 0));
    // 0x1cbb30: 0x8403e  dsrl32      $t0, $t0, 0
    ctx->pc = 0x1cbb30u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 0));
    // 0x1cbb34: 0xa8082b  sltu        $at, $a1, $t0
    ctx->pc = 0x1cbb34u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x1cbb38: 0x142000a3  bnez        $at, . + 4 + (0xA3 << 2)
    ctx->pc = 0x1CBB38u;
    {
        const bool branch_taken_0x1cbb38 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbb38) {
            ctx->pc = 0x1CBDC8u;
            goto label_1cbdc8;
        }
    }
    ctx->pc = 0x1CBB40u;
    // 0x1cbb40: 0x105402d  daddu       $t0, $t0, $a1
    ctx->pc = 0x1cbb40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 5));
    // 0x1cbb44: 0x8583c  dsll32      $t3, $t0, 0
    ctx->pc = 0x1cbb44u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1cbb48: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x1cbb48u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
    // 0x1cbb4c: 0x0  nop
    ctx->pc = 0x1cbb4cu;
    // NOP
label_1cbb50:
    // 0x1cbb50: 0xac6b0010  sw          $t3, 0x10($v1)
    ctx->pc = 0x1cbb50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 11));
    // 0x1cbb54: 0x8c6b0014  lw          $t3, 0x14($v1)
    ctx->pc = 0x1cbb54u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x1cbb58: 0x1160009d  beqz        $t3, . + 4 + (0x9D << 2)
    ctx->pc = 0x1CBB58u;
    {
        const bool branch_taken_0x1cbb58 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbb58) {
            ctx->pc = 0x1CBDD0u;
            goto label_1cbdd0;
        }
    }
    ctx->pc = 0x1CBB60u;
    // 0x1cbb60: 0xb403c  dsll32      $t0, $t3, 0
    ctx->pc = 0x1cbb60u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 11) << (32 + 0));
    // 0x1cbb64: 0x8403e  dsrl32      $t0, $t0, 0
    ctx->pc = 0x1cbb64u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 0));
    // 0x1cbb68: 0xa8082b  sltu        $at, $a1, $t0
    ctx->pc = 0x1cbb68u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x1cbb6c: 0x1420009a  bnez        $at, . + 4 + (0x9A << 2)
    ctx->pc = 0x1CBB6Cu;
    {
        const bool branch_taken_0x1cbb6c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbb6c) {
            ctx->pc = 0x1CBDD8u;
            goto label_1cbdd8;
        }
    }
    ctx->pc = 0x1CBB74u;
    // 0x1cbb74: 0x105402d  daddu       $t0, $t0, $a1
    ctx->pc = 0x1cbb74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 5));
    // 0x1cbb78: 0x8583c  dsll32      $t3, $t0, 0
    ctx->pc = 0x1cbb78u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1cbb7c: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x1cbb7cu;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
label_1cbb80:
    // 0x1cbb80: 0xac6b0014  sw          $t3, 0x14($v1)
    ctx->pc = 0x1cbb80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 11));
    // 0x1cbb84: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1cbb84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1cbb88: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1cbb88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1cbb8c: 0xe3182b  sltu        $v1, $a3, $v1
    ctx->pc = 0x1cbb8cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cbb90: 0x1460ff79  bnez        $v1, . + 4 + (-0x87 << 2)
    ctx->pc = 0x1CBB90u;
    {
        const bool branch_taken_0x1cbb90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CBB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBB90u;
        // 0x1cbb94: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbb90) {
            ctx->pc = 0x1CB978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb978;
        }
    }
    ctx->pc = 0x1CBB98u;
label_1cbb98:
    // 0x1cbb98: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x1cbb98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1cbb9c: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x1cbb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1cbba0: 0x10a0008f  beqz        $a1, . + 4 + (0x8F << 2)
    ctx->pc = 0x1CBBA0u;
    {
        const bool branch_taken_0x1cbba0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbba0) {
            ctx->pc = 0x1CBDE0u;
            goto label_1cbde0;
        }
    }
    ctx->pc = 0x1CBBA8u;
    // 0x1cbba8: 0x5183c  dsll32      $v1, $a1, 0
    ctx->pc = 0x1cbba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1cbbac: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1cbbacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1cbbb0: 0x123082b  sltu        $at, $t1, $v1
    ctx->pc = 0x1cbbb0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cbbb4: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CBBB4u;
    {
        const bool branch_taken_0x1cbbb4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbbb4) {
            ctx->pc = 0x1CBBC8u;
            goto label_1cbbc8;
        }
    }
    ctx->pc = 0x1CBBBCu;
    // 0x1cbbbc: 0x69182d  daddu       $v1, $v1, $t1
    ctx->pc = 0x1cbbbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 9));
    // 0x1cbbc0: 0x3283c  dsll32      $a1, $v1, 0
    ctx->pc = 0x1cbbc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1cbbc4: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1cbbc4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
label_1cbbc8:
    // 0x1cbbc8: 0xace50004  sw          $a1, 0x4($a3)
    ctx->pc = 0x1cbbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 5));
label_1cbbcc:
    // 0x1cbbcc: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1cbbccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1cbbd0: 0x3082b  sltu        $at, $zero, $v1
    ctx->pc = 0x1cbbd0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cbbd4: 0x10200036  beqz        $at, . + 4 + (0x36 << 2)
    ctx->pc = 0x1CBBD4u;
    {
        const bool branch_taken_0x1cbbd4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBBD4u;
        // 0x1cbbd8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbbd4) {
            ctx->pc = 0x1CBCB0u;
            goto label_1cbcb0;
        }
    }
    ctx->pc = 0x1CBBDCu;
    // 0x1cbbdc: 0x4303c  dsll32      $a2, $a0, 0
    ctx->pc = 0x1cbbdcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1cbbe0: 0x3082b  sltu        $at, $zero, $v1
    ctx->pc = 0x1cbbe0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cbbe4: 0x10200032  beqz        $at, . + 4 + (0x32 << 2)
    ctx->pc = 0x1CBBE4u;
    {
        const bool branch_taken_0x1cbbe4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBBE4u;
        // 0x1cbbe8: 0x6303e  dsrl32      $a2, $a2, 0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbbe4) {
            ctx->pc = 0x1CBCB0u;
            goto label_1cbcb0;
        }
    }
    ctx->pc = 0x1CBBECu;
    // 0x1cbbec: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1cbbecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cbbf0:
    // 0x1cbbf0: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x1cbbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1cbbf4: 0x6a2821  addu        $a1, $v1, $t2
    ctx->pc = 0x1cbbf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x1cbbf8: 0x8cab0000  lw          $t3, 0x0($a1)
    ctx->pc = 0x1cbbf8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1cbbfc: 0x1160000a  beqz        $t3, . + 4 + (0xA << 2)
    ctx->pc = 0x1CBBFCu;
    {
        const bool branch_taken_0x1cbbfc = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbbfc) {
            ctx->pc = 0x1CBC28u;
            goto label_1cbc28;
        }
    }
    ctx->pc = 0x1CBC04u;
    // 0x1cbc04: 0xb183c  dsll32      $v1, $t3, 0
    ctx->pc = 0x1cbc04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) << (32 + 0));
    // 0x1cbc08: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1cbc08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1cbc0c: 0xc3082b  sltu        $at, $a2, $v1
    ctx->pc = 0x1cbc0cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cbc10: 0x14200075  bnez        $at, . + 4 + (0x75 << 2)
    ctx->pc = 0x1CBC10u;
    {
        const bool branch_taken_0x1cbc10 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbc10) {
            ctx->pc = 0x1CBDE8u;
            goto label_1cbde8;
        }
    }
    ctx->pc = 0x1CBC18u;
    // 0x1cbc18: 0x66182d  daddu       $v1, $v1, $a2
    ctx->pc = 0x1cbc18u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 6));
    // 0x1cbc1c: 0x3583c  dsll32      $t3, $v1, 0
    ctx->pc = 0x1cbc1cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1cbc20: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x1cbc20u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
    // 0x1cbc24: 0x0  nop
    ctx->pc = 0x1cbc24u;
    // NOP
label_1cbc28:
    // 0x1cbc28: 0xacab0000  sw          $t3, 0x0($a1)
    ctx->pc = 0x1cbc28u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 11));
    // 0x1cbc2c: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x1cbc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1cbc30: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x1cbc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x1cbc34: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1cbc34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cbc38: 0x8cab0004  lw          $t3, 0x4($a1)
    ctx->pc = 0x1cbc38u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1cbc3c: 0x1160006c  beqz        $t3, . + 4 + (0x6C << 2)
    ctx->pc = 0x1CBC3Cu;
    {
        const bool branch_taken_0x1cbc3c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbc3c) {
            ctx->pc = 0x1CBDF0u;
            goto label_1cbdf0;
        }
    }
    ctx->pc = 0x1CBC44u;
    // 0x1cbc44: 0xb183c  dsll32      $v1, $t3, 0
    ctx->pc = 0x1cbc44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) << (32 + 0));
    // 0x1cbc48: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1cbc48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1cbc4c: 0xc3082b  sltu        $at, $a2, $v1
    ctx->pc = 0x1cbc4cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cbc50: 0x14200069  bnez        $at, . + 4 + (0x69 << 2)
    ctx->pc = 0x1CBC50u;
    {
        const bool branch_taken_0x1cbc50 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbc50) {
            ctx->pc = 0x1CBDF8u;
            goto label_1cbdf8;
        }
    }
    ctx->pc = 0x1CBC58u;
    // 0x1cbc58: 0x66182d  daddu       $v1, $v1, $a2
    ctx->pc = 0x1cbc58u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 6));
    // 0x1cbc5c: 0x3583c  dsll32      $t3, $v1, 0
    ctx->pc = 0x1cbc5cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1cbc60: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x1cbc60u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
    // 0x1cbc64: 0x0  nop
    ctx->pc = 0x1cbc64u;
    // NOP
label_1cbc68:
    // 0x1cbc68: 0xacab0004  sw          $t3, 0x4($a1)
    ctx->pc = 0x1cbc68u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 11));
    // 0x1cbc6c: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x1cbc6cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1cbc70: 0x11600063  beqz        $t3, . + 4 + (0x63 << 2)
    ctx->pc = 0x1CBC70u;
    {
        const bool branch_taken_0x1cbc70 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbc70) {
            ctx->pc = 0x1CBE00u;
            goto label_1cbe00;
        }
    }
    ctx->pc = 0x1CBC78u;
    // 0x1cbc78: 0xb183c  dsll32      $v1, $t3, 0
    ctx->pc = 0x1cbc78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) << (32 + 0));
    // 0x1cbc7c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1cbc7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1cbc80: 0xc3082b  sltu        $at, $a2, $v1
    ctx->pc = 0x1cbc80u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cbc84: 0x14200060  bnez        $at, . + 4 + (0x60 << 2)
    ctx->pc = 0x1CBC84u;
    {
        const bool branch_taken_0x1cbc84 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbc84) {
            ctx->pc = 0x1CBE08u;
            goto label_1cbe08;
        }
    }
    ctx->pc = 0x1CBC8Cu;
    // 0x1cbc8c: 0x66182d  daddu       $v1, $v1, $a2
    ctx->pc = 0x1cbc8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 6));
    // 0x1cbc90: 0x3583c  dsll32      $t3, $v1, 0
    ctx->pc = 0x1cbc90u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1cbc94: 0xb583f  dsra32      $t3, $t3, 0
    ctx->pc = 0x1cbc94u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
label_1cbc98:
    // 0x1cbc98: 0xacab0008  sw          $t3, 0x8($a1)
    ctx->pc = 0x1cbc98u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 11));
    // 0x1cbc9c: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1cbc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1cbca0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1cbca0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1cbca4: 0x103182b  sltu        $v1, $t0, $v1
    ctx->pc = 0x1cbca4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cbca8: 0x1460ffd1  bnez        $v1, . + 4 + (-0x2F << 2)
    ctx->pc = 0x1CBCA8u;
    {
        const bool branch_taken_0x1cbca8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CBCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBCA8u;
        // 0x1cbcac: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbca8) {
            ctx->pc = 0x1CBBF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbbf0;
        }
    }
    ctx->pc = 0x1CBCB0u;
label_1cbcb0:
    // 0x1cbcb0: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x1cbcb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1cbcb4: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x1cbcb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1cbcb8: 0x10800055  beqz        $a0, . + 4 + (0x55 << 2)
    ctx->pc = 0x1CBCB8u;
    {
        const bool branch_taken_0x1cbcb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbcb8) {
            ctx->pc = 0x1CBE10u;
            goto label_1cbe10;
        }
    }
    ctx->pc = 0x1CBCC0u;
    // 0x1cbcc0: 0x4183c  dsll32      $v1, $a0, 0
    ctx->pc = 0x1cbcc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1cbcc4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1cbcc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1cbcc8: 0x123082b  sltu        $at, $t1, $v1
    ctx->pc = 0x1cbcc8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cbccc: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CBCCCu;
    {
        const bool branch_taken_0x1cbccc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbccc) {
            ctx->pc = 0x1CBCE0u;
            goto label_1cbce0;
        }
    }
    ctx->pc = 0x1CBCD4u;
    // 0x1cbcd4: 0x69182d  daddu       $v1, $v1, $t1
    ctx->pc = 0x1cbcd4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 9));
    // 0x1cbcd8: 0x3203c  dsll32      $a0, $v1, 0
    ctx->pc = 0x1cbcd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1cbcdc: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1cbcdcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
label_1cbce0:
    // 0x1cbce0: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x1cbce0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
label_1cbce4:
    // 0x1cbce4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1cbce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1cbce8: 0x3082b  sltu        $at, $zero, $v1
    ctx->pc = 0x1cbce8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cbcec: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x1CBCECu;
    {
        const bool branch_taken_0x1cbcec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBCECu;
        // 0x1cbcf0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbcec) {
            ctx->pc = 0x1CBD50u;
            goto label_1cbd50;
        }
    }
    ctx->pc = 0x1CBCF4u;
    // 0x1cbcf4: 0x3082b  sltu        $at, $zero, $v1
    ctx->pc = 0x1cbcf4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cbcf8: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x1CBCF8u;
    {
        const bool branch_taken_0x1cbcf8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbcf8) {
            ctx->pc = 0x1CBD50u;
            goto label_1cbd50;
        }
    }
    ctx->pc = 0x1CBD00u;
    // 0x1cbd00: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1cbd00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cbd04:
    // 0x1cbd04: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x1cbd04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1cbd08: 0x672021  addu        $a0, $v1, $a3
    ctx->pc = 0x1cbd08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1cbd0c: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x1cbd0cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1cbd10: 0x11000009  beqz        $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CBD10u;
    {
        const bool branch_taken_0x1cbd10 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbd10) {
            ctx->pc = 0x1CBD38u;
            goto label_1cbd38;
        }
    }
    ctx->pc = 0x1CBD18u;
    // 0x1cbd18: 0x8183c  dsll32      $v1, $t0, 0
    ctx->pc = 0x1cbd18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1cbd1c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1cbd1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1cbd20: 0x123082b  sltu        $at, $t1, $v1
    ctx->pc = 0x1cbd20u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cbd24: 0x1420003c  bnez        $at, . + 4 + (0x3C << 2)
    ctx->pc = 0x1CBD24u;
    {
        const bool branch_taken_0x1cbd24 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbd24) {
            ctx->pc = 0x1CBE18u;
            goto label_1cbe18;
        }
    }
    ctx->pc = 0x1CBD2Cu;
    // 0x1cbd2c: 0x69182d  daddu       $v1, $v1, $t1
    ctx->pc = 0x1cbd2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 9));
    // 0x1cbd30: 0x3403c  dsll32      $t0, $v1, 0
    ctx->pc = 0x1cbd30u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1cbd34: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x1cbd34u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
label_1cbd38:
    // 0x1cbd38: 0xac880000  sw          $t0, 0x0($a0)
    ctx->pc = 0x1cbd38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 8));
    // 0x1cbd3c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1cbd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1cbd40: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1cbd40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1cbd44: 0xc3182b  sltu        $v1, $a2, $v1
    ctx->pc = 0x1cbd44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cbd48: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1CBD48u;
    {
        const bool branch_taken_0x1cbd48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CBD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBD48u;
        // 0x1cbd4c: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbd48) {
            ctx->pc = 0x1CBD04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbd04;
        }
    }
    ctx->pc = 0x1CBD50u;
label_1cbd50:
    // 0x1cbd50: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1CBD50u;
    {
        const bool branch_taken_0x1cbd50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbd50) {
            ctx->pc = 0x1CBE20u;
            goto label_1cbe20;
        }
    }
    ctx->pc = 0x1CBD58u;
label_1cbd58:
    // 0x1cbd58: 0x1000feeb  b           . + 4 + (-0x115 << 2)
    ctx->pc = 0x1CBD58u;
    {
        const bool branch_taken_0x1cbd58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbd58) {
            ctx->pc = 0x1CB908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb908;
        }
    }
    ctx->pc = 0x1CBD60u;
label_1cbd60:
    // 0x1cbd60: 0x1000fefc  b           . + 4 + (-0x104 << 2)
    ctx->pc = 0x1CBD60u;
    {
        const bool branch_taken_0x1cbd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBD60u;
        // 0x1cbd64: 0xacc50004  sw          $a1, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbd60) {
            ctx->pc = 0x1CB954u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb954;
        }
    }
    ctx->pc = 0x1CBD68u;
label_1cbd68:
    // 0x1cbd68: 0x1000ff11  b           . + 4 + (-0xEF << 2)
    ctx->pc = 0x1CBD68u;
    {
        const bool branch_taken_0x1cbd68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbd68) {
            ctx->pc = 0x1CB9B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb9b0;
        }
    }
    ctx->pc = 0x1CBD70u;
label_1cbd70:
    // 0x1cbd70: 0x1000ff1f  b           . + 4 + (-0xE1 << 2)
    ctx->pc = 0x1CBD70u;
    {
        const bool branch_taken_0x1cbd70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbd70) {
            ctx->pc = 0x1CB9F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb9f0;
        }
    }
    ctx->pc = 0x1CBD78u;
label_1cbd78:
    // 0x1cbd78: 0x1000ff1d  b           . + 4 + (-0xE3 << 2)
    ctx->pc = 0x1CBD78u;
    {
        const bool branch_taken_0x1cbd78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbd78) {
            ctx->pc = 0x1CB9F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb9f0;
        }
    }
    ctx->pc = 0x1CBD80u;
label_1cbd80:
    // 0x1cbd80: 0x1000ff33  b           . + 4 + (-0xCD << 2)
    ctx->pc = 0x1CBD80u;
    {
        const bool branch_taken_0x1cbd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbd80) {
            ctx->pc = 0x1CBA50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cba50;
        }
    }
    ctx->pc = 0x1CBD88u;
label_1cbd88:
    // 0x1cbd88: 0x1000ff31  b           . + 4 + (-0xCF << 2)
    ctx->pc = 0x1CBD88u;
    {
        const bool branch_taken_0x1cbd88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbd88) {
            ctx->pc = 0x1CBA50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cba50;
        }
    }
    ctx->pc = 0x1CBD90u;
label_1cbd90:
    // 0x1cbd90: 0x1000ff3f  b           . + 4 + (-0xC1 << 2)
    ctx->pc = 0x1CBD90u;
    {
        const bool branch_taken_0x1cbd90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbd90) {
            ctx->pc = 0x1CBA90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cba90;
        }
    }
    ctx->pc = 0x1CBD98u;
label_1cbd98:
    // 0x1cbd98: 0x1000ff3d  b           . + 4 + (-0xC3 << 2)
    ctx->pc = 0x1CBD98u;
    {
        const bool branch_taken_0x1cbd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbd98) {
            ctx->pc = 0x1CBA90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cba90;
        }
    }
    ctx->pc = 0x1CBDA0u;
label_1cbda0:
    // 0x1cbda0: 0x1000ff47  b           . + 4 + (-0xB9 << 2)
    ctx->pc = 0x1CBDA0u;
    {
        const bool branch_taken_0x1cbda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbda0) {
            ctx->pc = 0x1CBAC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbac0;
        }
    }
    ctx->pc = 0x1CBDA8u;
label_1cbda8:
    // 0x1cbda8: 0x1000ff45  b           . + 4 + (-0xBB << 2)
    ctx->pc = 0x1CBDA8u;
    {
        const bool branch_taken_0x1cbda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbda8) {
            ctx->pc = 0x1CBAC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbac0;
        }
    }
    ctx->pc = 0x1CBDB0u;
label_1cbdb0:
    // 0x1cbdb0: 0x1000ff53  b           . + 4 + (-0xAD << 2)
    ctx->pc = 0x1CBDB0u;
    {
        const bool branch_taken_0x1cbdb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbdb0) {
            ctx->pc = 0x1CBB00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbb00;
        }
    }
    ctx->pc = 0x1CBDB8u;
label_1cbdb8:
    // 0x1cbdb8: 0x1000ff51  b           . + 4 + (-0xAF << 2)
    ctx->pc = 0x1CBDB8u;
    {
        const bool branch_taken_0x1cbdb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbdb8) {
            ctx->pc = 0x1CBB00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbb00;
        }
    }
    ctx->pc = 0x1CBDC0u;
label_1cbdc0:
    // 0x1cbdc0: 0x1000ff63  b           . + 4 + (-0x9D << 2)
    ctx->pc = 0x1CBDC0u;
    {
        const bool branch_taken_0x1cbdc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbdc0) {
            ctx->pc = 0x1CBB50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbb50;
        }
    }
    ctx->pc = 0x1CBDC8u;
label_1cbdc8:
    // 0x1cbdc8: 0x1000ff61  b           . + 4 + (-0x9F << 2)
    ctx->pc = 0x1CBDC8u;
    {
        const bool branch_taken_0x1cbdc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbdc8) {
            ctx->pc = 0x1CBB50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbb50;
        }
    }
    ctx->pc = 0x1CBDD0u;
label_1cbdd0:
    // 0x1cbdd0: 0x1000ff6b  b           . + 4 + (-0x95 << 2)
    ctx->pc = 0x1CBDD0u;
    {
        const bool branch_taken_0x1cbdd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbdd0) {
            ctx->pc = 0x1CBB80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbb80;
        }
    }
    ctx->pc = 0x1CBDD8u;
label_1cbdd8:
    // 0x1cbdd8: 0x1000ff69  b           . + 4 + (-0x97 << 2)
    ctx->pc = 0x1CBDD8u;
    {
        const bool branch_taken_0x1cbdd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbdd8) {
            ctx->pc = 0x1CBB80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbb80;
        }
    }
    ctx->pc = 0x1CBDE0u;
label_1cbde0:
    // 0x1cbde0: 0x1000ff7a  b           . + 4 + (-0x86 << 2)
    ctx->pc = 0x1CBDE0u;
    {
        const bool branch_taken_0x1cbde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBDE0u;
        // 0x1cbde4: 0xace50004  sw          $a1, 0x4($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbde0) {
            ctx->pc = 0x1CBBCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbbcc;
        }
    }
    ctx->pc = 0x1CBDE8u;
label_1cbde8:
    // 0x1cbde8: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x1CBDE8u;
    {
        const bool branch_taken_0x1cbde8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbde8) {
            ctx->pc = 0x1CBC28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbc28;
        }
    }
    ctx->pc = 0x1CBDF0u;
label_1cbdf0:
    // 0x1cbdf0: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
    ctx->pc = 0x1CBDF0u;
    {
        const bool branch_taken_0x1cbdf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbdf0) {
            ctx->pc = 0x1CBC68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbc68;
        }
    }
    ctx->pc = 0x1CBDF8u;
label_1cbdf8:
    // 0x1cbdf8: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
    ctx->pc = 0x1CBDF8u;
    {
        const bool branch_taken_0x1cbdf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbdf8) {
            ctx->pc = 0x1CBC68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbc68;
        }
    }
    ctx->pc = 0x1CBE00u;
label_1cbe00:
    // 0x1cbe00: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x1CBE00u;
    {
        const bool branch_taken_0x1cbe00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbe00) {
            ctx->pc = 0x1CBC98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbc98;
        }
    }
    ctx->pc = 0x1CBE08u;
label_1cbe08:
    // 0x1cbe08: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x1CBE08u;
    {
        const bool branch_taken_0x1cbe08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbe08) {
            ctx->pc = 0x1CBC98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbc98;
        }
    }
    ctx->pc = 0x1CBE10u;
label_1cbe10:
    // 0x1cbe10: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x1CBE10u;
    {
        const bool branch_taken_0x1cbe10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBE10u;
        // 0x1cbe14: 0xaca40004  sw          $a0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbe10) {
            ctx->pc = 0x1CBCE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbce4;
        }
    }
    ctx->pc = 0x1CBE18u;
label_1cbe18:
    // 0x1cbe18: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x1CBE18u;
    {
        const bool branch_taken_0x1cbe18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbe18) {
            ctx->pc = 0x1CBD38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbd38;
        }
    }
    ctx->pc = 0x1CBE20u;
label_1cbe20:
    // 0x1cbe20: 0x3e00008  jr          $ra
    ctx->pc = 0x1CBE20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CBE20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CBE28u;
    // 0x1cbe28: 0x0  nop
    ctx->pc = 0x1cbe28u;
    // NOP
    // 0x1cbe2c: 0x0  nop
    ctx->pc = 0x1cbe2cu;
    // NOP
    // 0x1cbe30: 0x8f829c44  lw          $v0, -0x63BC($gp)
    ctx->pc = 0x1cbe30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941764)));
    // 0x1cbe34: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CBE34u;
    {
        const bool branch_taken_0x1cbe34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbe34) {
            ctx->pc = 0x1CBE38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CBE34u;
            // 0x1cbe38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CBE5Cu;
            goto label_1cbe5c;
        }
    }
    ctx->pc = 0x1CBE3Cu;
label_1cbe3c:
    // 0x1cbe3c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x1cbe3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1cbe40: 0x54640003  bnel        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CBE40u;
    {
        const bool branch_taken_0x1cbe40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1cbe40) {
            ctx->pc = 0x1CBE44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CBE40u;
            // 0x1cbe44: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CBE50u;
            goto label_1cbe50;
        }
    }
    ctx->pc = 0x1CBE48u;
    // 0x1cbe48: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CBE48u;
    {
        const bool branch_taken_0x1cbe48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbe48) {
            ctx->pc = 0x1CBE5Cu;
            goto label_1cbe5c;
        }
    }
    ctx->pc = 0x1CBE50u;
label_1cbe50:
    // 0x1cbe50: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CBE50u;
    {
        const bool branch_taken_0x1cbe50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbe50) {
            ctx->pc = 0x1CBE3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbe3c;
        }
    }
    ctx->pc = 0x1CBE58u;
    // 0x1cbe58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cbe58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cbe5c:
    // 0x1cbe5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CBE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CBE5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CBE64u;
    // 0x1cbe64: 0x0  nop
    ctx->pc = 0x1cbe64u;
    // NOP
    // 0x1cbe68: 0x0  nop
    ctx->pc = 0x1cbe68u;
    // NOP
    // 0x1cbe6c: 0x0  nop
    ctx->pc = 0x1cbe6cu;
    // NOP
    ctx->pc = 0x1cbe70u;
}
