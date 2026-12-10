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

// Function: sub_00287810
// Address: 0x287810 - 0x287960
void sub_00287810_0x287810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00287810_0x287810");
#endif

    switch (ctx->pc) {
        case 0x2878e0u: goto label_2878e0;
        case 0x2878e8u: goto label_2878e8;
        case 0x2878f0u: goto label_2878f0;
        case 0x2878f8u: goto label_2878f8;
        case 0x287900u: goto label_287900;
        case 0x287908u: goto label_287908;
        case 0x287910u: goto label_287910;
        case 0x287918u: goto label_287918;
        case 0x287920u: goto label_287920;
        case 0x287928u: goto label_287928;
        case 0x287930u: goto label_287930;
        case 0x287938u: goto label_287938;
        case 0x287940u: goto label_287940;
        case 0x287948u: goto label_287948;
        case 0x287950u: goto label_287950;
        default: break;
    }

    ctx->pc = 0x287810u;

    // 0x287810: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x287810u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x287814: 0x10c00032  beqz        $a2, . + 4 + (0x32 << 2)
    ctx->pc = 0x287814u;
    {
        const bool branch_taken_0x287814 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x287814) {
            ctx->pc = 0x2878E0u;
            goto label_2878e0;
        }
    }
    ctx->pc = 0x28781Cu;
    // 0x28781c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x28781cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x287820: 0x10c40031  beq         $a2, $a0, . + 4 + (0x31 << 2)
    ctx->pc = 0x287820u;
    {
        const bool branch_taken_0x287820 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x287820) {
            ctx->pc = 0x2878E8u;
            goto label_2878e8;
        }
    }
    ctx->pc = 0x287828u;
    // 0x287828: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x287828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x28782c: 0x10c20030  beq         $a2, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x28782Cu;
    {
        const bool branch_taken_0x28782c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x28782c) {
            ctx->pc = 0x2878F0u;
            goto label_2878f0;
        }
    }
    ctx->pc = 0x287834u;
    // 0x287834: 0x28c10008  slti        $at, $a2, 0x8
    ctx->pc = 0x287834u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x287838: 0x1420002f  bnez        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x287838u;
    {
        const bool branch_taken_0x287838 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x287838) {
            ctx->pc = 0x2878F8u;
            goto label_2878f8;
        }
    }
    ctx->pc = 0x287840u;
    // 0x287840: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x287840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x287844: 0x10c50043  beq         $a2, $a1, . + 4 + (0x43 << 2)
    ctx->pc = 0x287844u;
    {
        const bool branch_taken_0x287844 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x287844) {
            ctx->pc = 0x287954u;
            goto label_287954;
        }
    }
    ctx->pc = 0x28784Cu;
    // 0x28784c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x28784cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x287850: 0x10c3002b  beq         $a2, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x287850u;
    {
        const bool branch_taken_0x287850 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x287850) {
            ctx->pc = 0x287900u;
            goto label_287900;
        }
    }
    ctx->pc = 0x287858u;
    // 0x287858: 0x28c1000f  slti        $at, $a2, 0xF
    ctx->pc = 0x287858u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x28785c: 0x1420002a  bnez        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x28785Cu;
    {
        const bool branch_taken_0x28785c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x28785c) {
            ctx->pc = 0x287908u;
            goto label_287908;
        }
    }
    ctx->pc = 0x287864u;
    // 0x287864: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x287864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x287868: 0x10c40029  beq         $a2, $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x287868u;
    {
        const bool branch_taken_0x287868 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x287868) {
            ctx->pc = 0x287910u;
            goto label_287910;
        }
    }
    ctx->pc = 0x287870u;
    // 0x287870: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x287870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x287874: 0x10c20028  beq         $a2, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x287874u;
    {
        const bool branch_taken_0x287874 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x287874) {
            ctx->pc = 0x287918u;
            goto label_287918;
        }
    }
    ctx->pc = 0x28787Cu;
    // 0x28787c: 0x28c10016  slti        $at, $a2, 0x16
    ctx->pc = 0x28787cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x287880: 0x14200027  bnez        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x287880u;
    {
        const bool branch_taken_0x287880 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x287880) {
            ctx->pc = 0x287920u;
            goto label_287920;
        }
    }
    ctx->pc = 0x287888u;
    // 0x287888: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x287888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x28788c: 0x10c30026  beq         $a2, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x28788Cu;
    {
        const bool branch_taken_0x28788c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x28788c) {
            ctx->pc = 0x287928u;
            goto label_287928;
        }
    }
    ctx->pc = 0x287894u;
    // 0x287894: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x287894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x287898: 0x10c30025  beq         $a2, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x287898u;
    {
        const bool branch_taken_0x287898 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x287898) {
            ctx->pc = 0x287930u;
            goto label_287930;
        }
    }
    ctx->pc = 0x2878A0u;
    // 0x2878a0: 0x28c1001d  slti        $at, $a2, 0x1D
    ctx->pc = 0x2878a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)29) ? 1 : 0);
    // 0x2878a4: 0x14200024  bnez        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x2878A4u;
    {
        const bool branch_taken_0x2878a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2878a4) {
            ctx->pc = 0x287938u;
            goto label_287938;
        }
    }
    ctx->pc = 0x2878ACu;
    // 0x2878ac: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x2878acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2878b0: 0x10c30023  beq         $a2, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x2878B0u;
    {
        const bool branch_taken_0x2878b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2878b0) {
            ctx->pc = 0x287940u;
            goto label_287940;
        }
    }
    ctx->pc = 0x2878B8u;
    // 0x2878b8: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x2878b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2878bc: 0x10c30022  beq         $a2, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2878BCu;
    {
        const bool branch_taken_0x2878bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2878bc) {
            ctx->pc = 0x287948u;
            goto label_287948;
        }
    }
    ctx->pc = 0x2878C4u;
    // 0x2878c4: 0x28c10024  slti        $at, $a2, 0x24
    ctx->pc = 0x2878c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)36) ? 1 : 0);
    // 0x2878c8: 0x14200021  bnez        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x2878C8u;
    {
        const bool branch_taken_0x2878c8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2878c8) {
            ctx->pc = 0x287950u;
            goto label_287950;
        }
    }
    ctx->pc = 0x2878D0u;
    // 0x2878d0: 0x28c10029  slti        $at, $a2, 0x29
    ctx->pc = 0x2878d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x2878d4: 0x1100a  movz        $v0, $zero, $at
    ctx->pc = 0x2878d4u;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x2878d8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2878D8u;
    {
        const bool branch_taken_0x2878d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2878d8) {
            ctx->pc = 0x287954u;
            goto label_287954;
        }
    }
    ctx->pc = 0x2878E0u;
label_2878e0:
    // 0x2878e0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2878E0u;
    {
        const bool branch_taken_0x2878e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2878E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2878E0u;
        // 0x2878e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2878e0) {
            ctx->pc = 0x287954u;
            goto label_287954;
        }
    }
    ctx->pc = 0x2878E8u;
label_2878e8:
    // 0x2878e8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2878E8u;
    {
        const bool branch_taken_0x2878e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2878ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2878E8u;
        // 0x2878ec: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2878e8) {
            ctx->pc = 0x287954u;
            goto label_287954;
        }
    }
    ctx->pc = 0x2878F0u;
label_2878f0:
    // 0x2878f0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2878F0u;
    {
        const bool branch_taken_0x2878f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2878F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2878F0u;
        // 0x2878f4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2878f0) {
            ctx->pc = 0x287954u;
            goto label_287954;
        }
    }
    ctx->pc = 0x2878F8u;
label_2878f8:
    // 0x2878f8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2878F8u;
    {
        const bool branch_taken_0x2878f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2878FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2878F8u;
        // 0x2878fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2878f8) {
            ctx->pc = 0x287954u;
            goto label_287954;
        }
    }
    ctx->pc = 0x287900u;
label_287900:
    // 0x287900: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x287900u;
    {
        const bool branch_taken_0x287900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287900u;
        // 0x287904: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287900) {
            ctx->pc = 0x287954u;
            goto label_287954;
        }
    }
    ctx->pc = 0x287908u;
label_287908:
    // 0x287908: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x287908u;
    {
        const bool branch_taken_0x287908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28790Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287908u;
        // 0x28790c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287908) {
            ctx->pc = 0x287954u;
            goto label_287954;
        }
    }
    ctx->pc = 0x287910u;
label_287910:
    // 0x287910: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x287910u;
    {
        const bool branch_taken_0x287910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287910u;
        // 0x287914: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287910) {
            ctx->pc = 0x287954u;
            goto label_287954;
        }
    }
    ctx->pc = 0x287918u;
label_287918:
    // 0x287918: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x287918u;
    {
        const bool branch_taken_0x287918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287918u;
        // 0x28791c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287918) {
            ctx->pc = 0x287954u;
            goto label_287954;
        }
    }
    ctx->pc = 0x287920u;
label_287920:
    // 0x287920: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x287920u;
    {
        const bool branch_taken_0x287920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287920u;
        // 0x287924: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287920) {
            ctx->pc = 0x287954u;
            goto label_287954;
        }
    }
    ctx->pc = 0x287928u;
label_287928:
    // 0x287928: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x287928u;
    {
        const bool branch_taken_0x287928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28792Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287928u;
        // 0x28792c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287928) {
            ctx->pc = 0x287954u;
            goto label_287954;
        }
    }
    ctx->pc = 0x287930u;
label_287930:
    // 0x287930: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x287930u;
    {
        const bool branch_taken_0x287930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287930u;
        // 0x287934: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287930) {
            ctx->pc = 0x287954u;
            goto label_287954;
        }
    }
    ctx->pc = 0x287938u;
label_287938:
    // 0x287938: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x287938u;
    {
        const bool branch_taken_0x287938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28793Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287938u;
        // 0x28793c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287938) {
            ctx->pc = 0x287954u;
            goto label_287954;
        }
    }
    ctx->pc = 0x287940u;
label_287940:
    // 0x287940: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x287940u;
    {
        const bool branch_taken_0x287940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287940u;
        // 0x287944: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287940) {
            ctx->pc = 0x287954u;
            goto label_287954;
        }
    }
    ctx->pc = 0x287948u;
label_287948:
    // 0x287948: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x287948u;
    {
        const bool branch_taken_0x287948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28794Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287948u;
        // 0x28794c: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287948) {
            ctx->pc = 0x287954u;
            goto label_287954;
        }
    }
    ctx->pc = 0x287950u;
label_287950:
    // 0x287950: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x287950u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_287954:
    // 0x287954: 0x3e00008  jr          $ra
    ctx->pc = 0x287954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28795Cu;
    // 0x28795c: 0x0  nop
    ctx->pc = 0x28795cu;
    // NOP
    ctx->pc = 0x287960u;
}
