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

// Function: sub_001C94F0
// Address: 0x1c94f0 - 0x1c96c0
void sub_001C94F0_0x1c94f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C94F0_0x1c94f0");
#endif

    switch (ctx->pc) {
        case 0x1c962cu: goto label_1c962c;
        case 0x1c9640u: goto label_1c9640;
        case 0x1c9654u: goto label_1c9654;
        case 0x1c966cu: goto label_1c966c;
        case 0x1c9684u: goto label_1c9684;
        case 0x1c969cu: goto label_1c969c;
        default: break;
    }

    ctx->pc = 0x1c94f0u;

    // 0x1c94f0: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x1c94f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c94f4: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x1c94f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1c94f8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C94F8u;
    {
        const bool branch_taken_0x1c94f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C94FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C94F8u;
        // 0x1c94fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c94f8) {
            ctx->pc = 0x1C9504u;
            goto label_1c9504;
        }
    }
    ctx->pc = 0x1C9500u;
    // 0x1c9500: 0x24a50003  addiu       $a1, $a1, 0x3
    ctx->pc = 0x1c9500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
label_1c9504:
    // 0x1c9504: 0x240601b3  addiu       $a2, $zero, 0x1B3
    ctx->pc = 0x1c9504u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 435));
    // 0x1c9508: 0x10660064  beq         $v1, $a2, . + 4 + (0x64 << 2)
    ctx->pc = 0x1C9508u;
    {
        const bool branch_taken_0x1c9508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x1C950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9508u;
        // 0x1c950c: 0x3062000f  andi        $v0, $v1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9508) {
            ctx->pc = 0x1C969Cu;
            goto label_1c969c;
        }
    }
    ctx->pc = 0x1C9510u;
    // 0x1c9510: 0x240600b3  addiu       $a2, $zero, 0xB3
    ctx->pc = 0x1c9510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 179));
    // 0x1c9514: 0x10660061  beq         $v1, $a2, . + 4 + (0x61 << 2)
    ctx->pc = 0x1C9514u;
    {
        const bool branch_taken_0x1c9514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1c9514) {
            ctx->pc = 0x1C969Cu;
            goto label_1c969c;
        }
    }
    ctx->pc = 0x1C951Cu;
    // 0x1c951c: 0x240601a3  addiu       $a2, $zero, 0x1A3
    ctx->pc = 0x1c951cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 419));
    // 0x1c9520: 0x1066005e  beq         $v1, $a2, . + 4 + (0x5E << 2)
    ctx->pc = 0x1C9520u;
    {
        const bool branch_taken_0x1c9520 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1c9520) {
            ctx->pc = 0x1C969Cu;
            goto label_1c969c;
        }
    }
    ctx->pc = 0x1C9528u;
    // 0x1c9528: 0x240600a3  addiu       $a2, $zero, 0xA3
    ctx->pc = 0x1c9528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 163));
    // 0x1c952c: 0x1066005b  beq         $v1, $a2, . + 4 + (0x5B << 2)
    ctx->pc = 0x1C952Cu;
    {
        const bool branch_taken_0x1c952c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1c952c) {
            ctx->pc = 0x1C969Cu;
            goto label_1c969c;
        }
    }
    ctx->pc = 0x1C9534u;
    // 0x1c9534: 0x24060073  addiu       $a2, $zero, 0x73
    ctx->pc = 0x1c9534u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1c9538: 0x10660058  beq         $v1, $a2, . + 4 + (0x58 << 2)
    ctx->pc = 0x1C9538u;
    {
        const bool branch_taken_0x1c9538 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1c9538) {
            ctx->pc = 0x1C969Cu;
            goto label_1c969c;
        }
    }
    ctx->pc = 0x1C9540u;
    // 0x1c9540: 0x24060063  addiu       $a2, $zero, 0x63
    ctx->pc = 0x1c9540u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c9544: 0x10660055  beq         $v1, $a2, . + 4 + (0x55 << 2)
    ctx->pc = 0x1C9544u;
    {
        const bool branch_taken_0x1c9544 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1c9544) {
            ctx->pc = 0x1C969Cu;
            goto label_1c969c;
        }
    }
    ctx->pc = 0x1C954Cu;
    // 0x1c954c: 0x24060193  addiu       $a2, $zero, 0x193
    ctx->pc = 0x1c954cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 403));
    // 0x1c9550: 0x1066004c  beq         $v1, $a2, . + 4 + (0x4C << 2)
    ctx->pc = 0x1C9550u;
    {
        const bool branch_taken_0x1c9550 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1c9550) {
            ctx->pc = 0x1C9684u;
            goto label_1c9684;
        }
    }
    ctx->pc = 0x1C9558u;
    // 0x1c9558: 0x24060093  addiu       $a2, $zero, 0x93
    ctx->pc = 0x1c9558u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
    // 0x1c955c: 0x10660049  beq         $v1, $a2, . + 4 + (0x49 << 2)
    ctx->pc = 0x1C955Cu;
    {
        const bool branch_taken_0x1c955c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1c955c) {
            ctx->pc = 0x1C9684u;
            goto label_1c9684;
        }
    }
    ctx->pc = 0x1C9564u;
    // 0x1c9564: 0x24060183  addiu       $a2, $zero, 0x183
    ctx->pc = 0x1c9564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 387));
    // 0x1c9568: 0x10660046  beq         $v1, $a2, . + 4 + (0x46 << 2)
    ctx->pc = 0x1C9568u;
    {
        const bool branch_taken_0x1c9568 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1c9568) {
            ctx->pc = 0x1C9684u;
            goto label_1c9684;
        }
    }
    ctx->pc = 0x1C9570u;
    // 0x1c9570: 0x24060083  addiu       $a2, $zero, 0x83
    ctx->pc = 0x1c9570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x1c9574: 0x10660043  beq         $v1, $a2, . + 4 + (0x43 << 2)
    ctx->pc = 0x1C9574u;
    {
        const bool branch_taken_0x1c9574 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1c9574) {
            ctx->pc = 0x1C9684u;
            goto label_1c9684;
        }
    }
    ctx->pc = 0x1C957Cu;
    // 0x1c957c: 0x24060053  addiu       $a2, $zero, 0x53
    ctx->pc = 0x1c957cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x1c9580: 0x10660040  beq         $v1, $a2, . + 4 + (0x40 << 2)
    ctx->pc = 0x1C9580u;
    {
        const bool branch_taken_0x1c9580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1c9580) {
            ctx->pc = 0x1C9684u;
            goto label_1c9684;
        }
    }
    ctx->pc = 0x1C9588u;
    // 0x1c9588: 0x24060052  addiu       $a2, $zero, 0x52
    ctx->pc = 0x1c9588u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x1c958c: 0x1066003d  beq         $v1, $a2, . + 4 + (0x3D << 2)
    ctx->pc = 0x1C958Cu;
    {
        const bool branch_taken_0x1c958c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1c958c) {
            ctx->pc = 0x1C9684u;
            goto label_1c9684;
        }
    }
    ctx->pc = 0x1C9594u;
    // 0x1c9594: 0x24060043  addiu       $a2, $zero, 0x43
    ctx->pc = 0x1c9594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x1c9598: 0x10660034  beq         $v1, $a2, . + 4 + (0x34 << 2)
    ctx->pc = 0x1C9598u;
    {
        const bool branch_taken_0x1c9598 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1c9598) {
            ctx->pc = 0x1C966Cu;
            goto label_1c966c;
        }
    }
    ctx->pc = 0x1C95A0u;
    // 0x1c95a0: 0x24060042  addiu       $a2, $zero, 0x42
    ctx->pc = 0x1c95a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x1c95a4: 0x10660031  beq         $v1, $a2, . + 4 + (0x31 << 2)
    ctx->pc = 0x1C95A4u;
    {
        const bool branch_taken_0x1c95a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1c95a4) {
            ctx->pc = 0x1C966Cu;
            goto label_1c966c;
        }
    }
    ctx->pc = 0x1C95ACu;
    // 0x1c95ac: 0x24060034  addiu       $a2, $zero, 0x34
    ctx->pc = 0x1c95acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x1c95b0: 0x10660028  beq         $v1, $a2, . + 4 + (0x28 << 2)
    ctx->pc = 0x1C95B0u;
    {
        const bool branch_taken_0x1c95b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1c95b0) {
            ctx->pc = 0x1C9654u;
            goto label_1c9654;
        }
    }
    ctx->pc = 0x1C95B8u;
    // 0x1c95b8: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x1c95b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x1c95bc: 0x10660025  beq         $v1, $a2, . + 4 + (0x25 << 2)
    ctx->pc = 0x1C95BCu;
    {
        const bool branch_taken_0x1c95bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1c95bc) {
            ctx->pc = 0x1C9654u;
            goto label_1c9654;
        }
    }
    ctx->pc = 0x1C95C4u;
    // 0x1c95c4: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x1c95c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x1c95c8: 0x10660022  beq         $v1, $a2, . + 4 + (0x22 << 2)
    ctx->pc = 0x1C95C8u;
    {
        const bool branch_taken_0x1c95c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1c95c8) {
            ctx->pc = 0x1C9654u;
            goto label_1c9654;
        }
    }
    ctx->pc = 0x1C95D0u;
    // 0x1c95d0: 0x24060023  addiu       $a2, $zero, 0x23
    ctx->pc = 0x1c95d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1c95d4: 0x1066001f  beq         $v1, $a2, . + 4 + (0x1F << 2)
    ctx->pc = 0x1C95D4u;
    {
        const bool branch_taken_0x1c95d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1c95d4) {
            ctx->pc = 0x1C9654u;
            goto label_1c9654;
        }
    }
    ctx->pc = 0x1C95DCu;
    // 0x1c95dc: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x1c95dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1c95e0: 0x10660017  beq         $v1, $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x1C95E0u;
    {
        const bool branch_taken_0x1c95e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1c95e0) {
            ctx->pc = 0x1C9640u;
            goto label_1c9640;
        }
    }
    ctx->pc = 0x1C95E8u;
    // 0x1c95e8: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x1c95e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1c95ec: 0x10660014  beq         $v1, $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x1C95ECu;
    {
        const bool branch_taken_0x1c95ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1c95ec) {
            ctx->pc = 0x1C9640u;
            goto label_1c9640;
        }
    }
    ctx->pc = 0x1C95F4u;
    // 0x1c95f4: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1c95f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c95f8: 0x10660011  beq         $v1, $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x1C95F8u;
    {
        const bool branch_taken_0x1c95f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1c95f8) {
            ctx->pc = 0x1C9640u;
            goto label_1c9640;
        }
    }
    ctx->pc = 0x1C9600u;
    // 0x1c9600: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1c9600u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c9604: 0x10660009  beq         $v1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C9604u;
    {
        const bool branch_taken_0x1c9604 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1c9604) {
            ctx->pc = 0x1C962Cu;
            goto label_1c962c;
        }
    }
    ctx->pc = 0x1C960Cu;
    // 0x1c960c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1c960cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c9610: 0x10660006  beq         $v1, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C9610u;
    {
        const bool branch_taken_0x1c9610 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1c9610) {
            ctx->pc = 0x1C962Cu;
            goto label_1c962c;
        }
    }
    ctx->pc = 0x1C9618u;
    // 0x1c9618: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1c9618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c961c: 0x10660003  beq         $v1, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C961Cu;
    {
        const bool branch_taken_0x1c961c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1c961c) {
            ctx->pc = 0x1C962Cu;
            goto label_1c962c;
        }
    }
    ctx->pc = 0x1C9624u;
    // 0x1c9624: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1C9624u;
    {
        const bool branch_taken_0x1c9624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9624u;
        // 0x1c9628: 0x51100  sll         $v0, $a1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9624) {
            ctx->pc = 0x1C96B8u;
            goto label_1c96b8;
        }
    }
    ctx->pc = 0x1C962Cu;
label_1c962c:
    // 0x1c962c: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x1c962cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1c9630: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x1c9630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1c9634: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1c9634u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c9638: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1C9638u;
    {
        const bool branch_taken_0x1c9638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C963Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9638u;
        // 0x1c963c: 0x822821  addu        $a1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9638) {
            ctx->pc = 0x1C96B4u;
            goto label_1c96b4;
        }
    }
    ctx->pc = 0x1C9640u;
label_1c9640:
    // 0x1c9640: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x1c9640u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1c9644: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1c9644u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1c9648: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x1c9648u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c964c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1C964Cu;
    {
        const bool branch_taken_0x1c964c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C964Cu;
        // 0x1c9650: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c964c) {
            ctx->pc = 0x1C96B4u;
            goto label_1c96b4;
        }
    }
    ctx->pc = 0x1C9654u;
label_1c9654:
    // 0x1c9654: 0x94840002  lhu         $a0, 0x2($a0)
    ctx->pc = 0x1c9654u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1c9658: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1c9658u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1c965c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1c965cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c9660: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x1c9660u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c9664: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1C9664u;
    {
        const bool branch_taken_0x1c9664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9664u;
        // 0x1c9668: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9664) {
            ctx->pc = 0x1C96B4u;
            goto label_1c96b4;
        }
    }
    ctx->pc = 0x1C966Cu;
label_1c966c:
    // 0x1c966c: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x1c966cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1c9670: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c9670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c9674: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x1c9674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1c9678: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c9678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1c967c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1C967Cu;
    {
        const bool branch_taken_0x1c967c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C967Cu;
        // 0x1c9680: 0x822821  addu        $a1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c967c) {
            ctx->pc = 0x1C96B4u;
            goto label_1c96b4;
        }
    }
    ctx->pc = 0x1C9684u;
label_1c9684:
    // 0x1c9684: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x1c9684u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1c9688: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c9688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c968c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c968cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1c9690: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1c9690u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1c9694: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C9694u;
    {
        const bool branch_taken_0x1c9694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9694u;
        // 0x1c9698: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9694) {
            ctx->pc = 0x1C96B4u;
            goto label_1c96b4;
        }
    }
    ctx->pc = 0x1C969Cu;
label_1c969c:
    // 0x1c969c: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x1c969cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1c96a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c96a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c96a4: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x1c96a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1c96a8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c96a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c96ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c96acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c96b0: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x1c96b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_1c96b4:
    // 0x1c96b4: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x1c96b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_1c96b8:
    // 0x1c96b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C96B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C96B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C96C0u;
}
