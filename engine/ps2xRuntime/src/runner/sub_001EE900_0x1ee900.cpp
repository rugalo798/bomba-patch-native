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

// Function: sub_001EE900
// Address: 0x1ee900 - 0x1eeb00
void sub_001EE900_0x1ee900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE900_0x1ee900");
#endif

    switch (ctx->pc) {
        case 0x1ee940u: goto label_1ee940;
        case 0x1ee96cu: goto label_1ee96c;
        case 0x1ee99cu: goto label_1ee99c;
        case 0x1ee9ccu: goto label_1ee9cc;
        case 0x1ee9fcu: goto label_1ee9fc;
        case 0x1eea30u: goto label_1eea30;
        case 0x1eea78u: goto label_1eea78;
        case 0x1eeab0u: goto label_1eeab0;
        case 0x1eeae8u: goto label_1eeae8;
        case 0x1eeaf0u: goto label_1eeaf0;
        default: break;
    }

    ctx->pc = 0x1ee900u;

    // 0x1ee900: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x1ee900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1ee904: 0x3062ff00  andi        $v0, $v1, 0xFF00
    ctx->pc = 0x1ee904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65280);
    // 0x1ee908: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1EE908u;
    {
        const bool branch_taken_0x1ee908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee908) {
            ctx->pc = 0x1EE90Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EE908u;
            // 0x1ee90c: 0x28610391  slti        $at, $v1, 0x391 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)913) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EE940u;
            goto label_1ee940;
        }
    }
    ctx->pc = 0x1EE910u;
    // 0x1ee910: 0x28620080  slti        $v0, $v1, 0x80
    ctx->pc = 0x1ee910u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x1ee914: 0x14400074  bnez        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x1EE914u;
    {
        const bool branch_taken_0x1ee914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee914) {
            ctx->pc = 0x1EEAE8u;
            goto label_1eeae8;
        }
    }
    ctx->pc = 0x1EE91Cu;
    // 0x1ee91c: 0x28610100  slti        $at, $v1, 0x100
    ctx->pc = 0x1ee91cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1ee920: 0x10200071  beqz        $at, . + 4 + (0x71 << 2)
    ctx->pc = 0x1EE920u;
    {
        const bool branch_taken_0x1ee920 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee920) {
            ctx->pc = 0x1EEAE8u;
            goto label_1eeae8;
        }
    }
    ctx->pc = 0x1EE928u;
    // 0x1ee928: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ee928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1ee92c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1ee92cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ee930: 0x2442bb90  addiu       $v0, $v0, -0x4470
    ctx->pc = 0x1ee930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949776));
    // 0x1ee934: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ee934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ee938: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x1EE938u;
    {
        const bool branch_taken_0x1ee938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE938u;
        // 0x1ee93c: 0x94420000  lhu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee938) {
            ctx->pc = 0x1EEAF4u;
            goto label_1eeaf4;
        }
    }
    ctx->pc = 0x1EE940u;
label_1ee940:
    // 0x1ee940: 0x1420000a  bnez        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1EE940u;
    {
        const bool branch_taken_0x1ee940 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee940) {
            ctx->pc = 0x1EE96Cu;
            goto label_1ee96c;
        }
    }
    ctx->pc = 0x1EE948u;
    // 0x1ee948: 0x28610452  slti        $at, $v1, 0x452
    ctx->pc = 0x1ee948u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1106) ? 1 : 0);
    // 0x1ee94c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EE94Cu;
    {
        const bool branch_taken_0x1ee94c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee94c) {
            ctx->pc = 0x1EE96Cu;
            goto label_1ee96c;
        }
    }
    ctx->pc = 0x1EE954u;
    // 0x1ee954: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ee954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1ee958: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1ee958u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ee95c: 0x2442b670  addiu       $v0, $v0, -0x4990
    ctx->pc = 0x1ee95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948464));
    // 0x1ee960: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ee960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ee964: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x1EE964u;
    {
        const bool branch_taken_0x1ee964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE964u;
        // 0x1ee968: 0x94420000  lhu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee964) {
            ctx->pc = 0x1EEAF4u;
            goto label_1eeaf4;
        }
    }
    ctx->pc = 0x1EE96Cu;
label_1ee96c:
    // 0x1ee96c: 0x28622010  slti        $v0, $v1, 0x2010
    ctx->pc = 0x1ee96cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8208) ? 1 : 0);
    // 0x1ee970: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1EE970u;
    {
        const bool branch_taken_0x1ee970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee970) {
            ctx->pc = 0x1EE99Cu;
            goto label_1ee99c;
        }
    }
    ctx->pc = 0x1EE978u;
    // 0x1ee978: 0x28612313  slti        $at, $v1, 0x2313
    ctx->pc = 0x1ee978u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8979) ? 1 : 0);
    // 0x1ee97c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EE97Cu;
    {
        const bool branch_taken_0x1ee97c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee97c) {
            ctx->pc = 0x1EE99Cu;
            goto label_1ee99c;
        }
    }
    ctx->pc = 0x1EE984u;
    // 0x1ee984: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1ee984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x1ee988: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1ee988u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ee98c: 0x24427f00  addiu       $v0, $v0, 0x7F00
    ctx->pc = 0x1ee98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32512));
    // 0x1ee990: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ee990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ee994: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x1EE994u;
    {
        const bool branch_taken_0x1ee994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE994u;
        // 0x1ee998: 0x94420000  lhu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee994) {
            ctx->pc = 0x1EEAF4u;
            goto label_1eeaf4;
        }
    }
    ctx->pc = 0x1EE99Cu;
label_1ee99c:
    // 0x1ee99c: 0x28622500  slti        $v0, $v1, 0x2500
    ctx->pc = 0x1ee99cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9472) ? 1 : 0);
    // 0x1ee9a0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1EE9A0u;
    {
        const bool branch_taken_0x1ee9a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee9a0) {
            ctx->pc = 0x1EE9CCu;
            goto label_1ee9cc;
        }
    }
    ctx->pc = 0x1EE9A8u;
    // 0x1ee9a8: 0x28612670  slti        $at, $v1, 0x2670
    ctx->pc = 0x1ee9a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9840) ? 1 : 0);
    // 0x1ee9ac: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EE9ACu;
    {
        const bool branch_taken_0x1ee9ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee9ac) {
            ctx->pc = 0x1EE9CCu;
            goto label_1ee9cc;
        }
    }
    ctx->pc = 0x1EE9B4u;
    // 0x1ee9b4: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1ee9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x1ee9b8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1ee9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ee9bc: 0x24427b30  addiu       $v0, $v0, 0x7B30
    ctx->pc = 0x1ee9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31536));
    // 0x1ee9c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ee9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ee9c4: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x1EE9C4u;
    {
        const bool branch_taken_0x1ee9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE9C4u;
        // 0x1ee9c8: 0x94420000  lhu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee9c4) {
            ctx->pc = 0x1EEAF4u;
            goto label_1eeaf4;
        }
    }
    ctx->pc = 0x1EE9CCu;
label_1ee9cc:
    // 0x1ee9cc: 0x28623000  slti        $v0, $v1, 0x3000
    ctx->pc = 0x1ee9ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12288) ? 1 : 0);
    // 0x1ee9d0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1EE9D0u;
    {
        const bool branch_taken_0x1ee9d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee9d0) {
            ctx->pc = 0x1EE9FCu;
            goto label_1ee9fc;
        }
    }
    ctx->pc = 0x1EE9D8u;
    // 0x1ee9d8: 0x286130ff  slti        $at, $v1, 0x30FF
    ctx->pc = 0x1ee9d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12543) ? 1 : 0);
    // 0x1ee9dc: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EE9DCu;
    {
        const bool branch_taken_0x1ee9dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee9dc) {
            ctx->pc = 0x1EE9FCu;
            goto label_1ee9fc;
        }
    }
    ctx->pc = 0x1EE9E4u;
    // 0x1ee9e4: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1ee9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x1ee9e8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1ee9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ee9ec: 0x24426810  addiu       $v0, $v0, 0x6810
    ctx->pc = 0x1ee9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26640));
    // 0x1ee9f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ee9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ee9f4: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x1EE9F4u;
    {
        const bool branch_taken_0x1ee9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE9F4u;
        // 0x1ee9f8: 0x94420000  lhu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee9f4) {
            ctx->pc = 0x1EEAF4u;
            goto label_1eeaf4;
        }
    }
    ctx->pc = 0x1EE9FCu;
label_1ee9fc:
    // 0x1ee9fc: 0x28624e00  slti        $v0, $v1, 0x4E00
    ctx->pc = 0x1ee9fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19968) ? 1 : 0);
    // 0x1eea00: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EEA00u;
    {
        const bool branch_taken_0x1eea00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eea00) {
            ctx->pc = 0x1EEA30u;
            goto label_1eea30;
        }
    }
    ctx->pc = 0x1EEA08u;
    // 0x1eea08: 0x34019fa1  ori         $at, $zero, 0x9FA1
    ctx->pc = 0x1eea08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40865);
    // 0x1eea0c: 0x61082a  slt         $at, $v1, $at
    ctx->pc = 0x1eea0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1eea10: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EEA10u;
    {
        const bool branch_taken_0x1eea10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eea10) {
            ctx->pc = 0x1EEA30u;
            goto label_1eea30;
        }
    }
    ctx->pc = 0x1EEA18u;
    // 0x1eea18: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1eea18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x1eea1c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1eea1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1eea20: 0x24422e10  addiu       $v0, $v0, 0x2E10
    ctx->pc = 0x1eea20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11792));
    // 0x1eea24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eea24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eea28: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1EEA28u;
    {
        const bool branch_taken_0x1eea28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEA28u;
        // 0x1eea2c: 0x94420000  lhu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eea28) {
            ctx->pc = 0x1EEAF4u;
            goto label_1eeaf4;
        }
    }
    ctx->pc = 0x1EEA30u;
label_1eea30:
    // 0x1eea30: 0x3402e000  ori         $v0, $zero, 0xE000
    ctx->pc = 0x1eea30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57344);
    // 0x1eea34: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1eea34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1eea38: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1EEA38u;
    {
        const bool branch_taken_0x1eea38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eea38) {
            ctx->pc = 0x1EEA78u;
            goto label_1eea78;
        }
    }
    ctx->pc = 0x1EEA40u;
    // 0x1eea40: 0x3401f900  ori         $at, $zero, 0xF900
    ctx->pc = 0x1eea40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63744);
    // 0x1eea44: 0x61082a  slt         $at, $v1, $at
    ctx->pc = 0x1eea44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1eea48: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1EEA48u;
    {
        const bool branch_taken_0x1eea48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eea48) {
            ctx->pc = 0x1EEA78u;
            goto label_1eea78;
        }
    }
    ctx->pc = 0x1EEA50u;
    // 0x1eea50: 0x24821040  addiu       $v0, $a0, 0x1040
    ctx->pc = 0x1eea50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4160));
    // 0x1eea54: 0x3401f9fd  ori         $at, $zero, 0xF9FD
    ctx->pc = 0x1eea54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63997);
    // 0x1eea58: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1eea58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eea5c: 0x81082a  slt         $at, $a0, $at
    ctx->pc = 0x1eea5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1eea60: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EEA60u;
    {
        const bool branch_taken_0x1eea60 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eea60) {
            ctx->pc = 0x1EEA70u;
            goto label_1eea70;
        }
    }
    ctx->pc = 0x1EEA68u;
    // 0x1eea68: 0x3402f9fc  ori         $v0, $zero, 0xF9FC
    ctx->pc = 0x1eea68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63996);
    // 0x1eea6c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1eea6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1eea70:
    // 0x1eea70: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1EEA70u;
    {
        const bool branch_taken_0x1eea70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEA70u;
        // 0x1eea74: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eea70) {
            ctx->pc = 0x1EEAF4u;
            goto label_1eeaf4;
        }
    }
    ctx->pc = 0x1EEA78u;
label_1eea78:
    // 0x1eea78: 0x3402f900  ori         $v0, $zero, 0xF900
    ctx->pc = 0x1eea78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63744);
    // 0x1eea7c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1eea7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1eea80: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EEA80u;
    {
        const bool branch_taken_0x1eea80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eea80) {
            ctx->pc = 0x1EEAB0u;
            goto label_1eeab0;
        }
    }
    ctx->pc = 0x1EEA88u;
    // 0x1eea88: 0x3401fb00  ori         $at, $zero, 0xFB00
    ctx->pc = 0x1eea88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64256);
    // 0x1eea8c: 0x61082a  slt         $at, $v1, $at
    ctx->pc = 0x1eea8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1eea90: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EEA90u;
    {
        const bool branch_taken_0x1eea90 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eea90) {
            ctx->pc = 0x1EEAB0u;
            goto label_1eeab0;
        }
    }
    ctx->pc = 0x1EEA98u;
    // 0x1eea98: 0x3402fa11  ori         $v0, $zero, 0xFA11
    ctx->pc = 0x1eea98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64017);
    // 0x1eea9c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EEA9Cu;
    {
        const bool branch_taken_0x1eea9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1eea9c) {
            ctx->pc = 0x1EEAA8u;
            goto label_1eeaa8;
        }
    }
    ctx->pc = 0x1EEAA4u;
    // 0x1eeaa4: 0x3404ed95  ori         $a0, $zero, 0xED95
    ctx->pc = 0x1eeaa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)60821);
label_1eeaa8:
    // 0x1eeaa8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1EEAA8u;
    {
        const bool branch_taken_0x1eeaa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEAA8u;
        // 0x1eeaac: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeaa8) {
            ctx->pc = 0x1EEAF4u;
            goto label_1eeaf4;
        }
    }
    ctx->pc = 0x1EEAB0u;
label_1eeab0:
    // 0x1eeab0: 0x3402ff00  ori         $v0, $zero, 0xFF00
    ctx->pc = 0x1eeab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65280);
    // 0x1eeab4: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1eeab4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1eeab8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1EEAB8u;
    {
        const bool branch_taken_0x1eeab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eeab8) {
            ctx->pc = 0x1EEAF0u;
            goto label_1eeaf0;
        }
    }
    ctx->pc = 0x1EEAC0u;
    // 0x1eeac0: 0x3401ffe6  ori         $at, $zero, 0xFFE6
    ctx->pc = 0x1eeac0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65510);
    // 0x1eeac4: 0x61082a  slt         $at, $v1, $at
    ctx->pc = 0x1eeac4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1eeac8: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EEAC8u;
    {
        const bool branch_taken_0x1eeac8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eeac8) {
            ctx->pc = 0x1EEAF0u;
            goto label_1eeaf0;
        }
    }
    ctx->pc = 0x1EEAD0u;
    // 0x1eead0: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1eead0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1eead4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1eead4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1eead8: 0x24426f60  addiu       $v0, $v0, 0x6F60
    ctx->pc = 0x1eead8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28512));
    // 0x1eeadc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eeadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eeae0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EEAE0u;
    {
        const bool branch_taken_0x1eeae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEAE0u;
        // 0x1eeae4: 0x94420000  lhu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeae0) {
            ctx->pc = 0x1EEAF4u;
            goto label_1eeaf4;
        }
    }
    ctx->pc = 0x1EEAE8u;
label_1eeae8:
    // 0x1eeae8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1EEAE8u;
    {
        const bool branch_taken_0x1eeae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEAE8u;
        // 0x1eeaec: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeae8) {
            ctx->pc = 0x1EEAF4u;
            goto label_1eeaf4;
        }
    }
    ctx->pc = 0x1EEAF0u;
label_1eeaf0:
    // 0x1eeaf0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1eeaf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1eeaf4:
    // 0x1eeaf4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEAFCu;
    // 0x1eeafc: 0x0  nop
    ctx->pc = 0x1eeafcu;
    // NOP
    ctx->pc = 0x1eeb00u;
}
