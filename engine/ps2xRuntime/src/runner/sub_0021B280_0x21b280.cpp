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

// Function: sub_0021B280
// Address: 0x21b280 - 0x21b530
void sub_0021B280_0x21b280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B280_0x21b280");
#endif

    switch (ctx->pc) {
        case 0x21b298u: goto label_21b298;
        case 0x21b2a0u: goto label_21b2a0;
        case 0x21b2d0u: goto label_21b2d0;
        case 0x21b2d8u: goto label_21b2d8;
        case 0x21b31cu: goto label_21b31c;
        case 0x21b354u: goto label_21b354;
        case 0x21b3b4u: goto label_21b3b4;
        case 0x21b3bcu: goto label_21b3bc;
        case 0x21b41cu: goto label_21b41c;
        case 0x21b448u: goto label_21b448;
        case 0x21b450u: goto label_21b450;
        case 0x21b4b0u: goto label_21b4b0;
        case 0x21b4b8u: goto label_21b4b8;
        case 0x21b4c4u: goto label_21b4c4;
        case 0x21b4d4u: goto label_21b4d4;
        case 0x21b4e4u: goto label_21b4e4;
        case 0x21b4f4u: goto label_21b4f4;
        case 0x21b504u: goto label_21b504;
        case 0x21b514u: goto label_21b514;
        case 0x21b524u: goto label_21b524;
        default: break;
    }

    ctx->pc = 0x21b280u;

    // 0x21b280: 0x94870000  lhu         $a3, 0x0($a0)
    ctx->pc = 0x21b280u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21b284: 0x4e00006  bltz        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x21B284u;
    {
        const bool branch_taken_0x21b284 = (GPR_S64(ctx, 7) < 0);
        ctx->pc = 0x21B288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B284u;
        // 0x21b288: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b284) {
            ctx->pc = 0x21B2A0u;
            goto label_21b2a0;
        }
    }
    ctx->pc = 0x21B28Cu;
    // 0x21b28c: 0x28e10039  slti        $at, $a3, 0x39
    ctx->pc = 0x21b28cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x21b290: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x21B290u;
    {
        const bool branch_taken_0x21b290 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b290) {
            ctx->pc = 0x21B2A0u;
            goto label_21b2a0;
        }
    }
    ctx->pc = 0x21B298u;
label_21b298:
    // 0x21b298: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x21B298u;
    {
        const bool branch_taken_0x21b298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b298) {
            ctx->pc = 0x21B524u;
            goto label_21b524;
        }
    }
    ctx->pc = 0x21B2A0u;
label_21b2a0:
    // 0x21b2a0: 0x28e30039  slti        $v1, $a3, 0x39
    ctx->pc = 0x21b2a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x21b2a4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21B2A4u;
    {
        const bool branch_taken_0x21b2a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b2a4) {
            ctx->pc = 0x21B2B8u;
            goto label_21b2b8;
        }
    }
    ctx->pc = 0x21B2ACu;
    // 0x21b2ac: 0x28e10040  slti        $at, $a3, 0x40
    ctx->pc = 0x21b2acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x21b2b0: 0x1420009c  bnez        $at, . + 4 + (0x9C << 2)
    ctx->pc = 0x21B2B0u;
    {
        const bool branch_taken_0x21b2b0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b2b0) {
            ctx->pc = 0x21B524u;
            goto label_21b524;
        }
    }
    ctx->pc = 0x21B2B8u;
label_21b2b8:
    // 0x21b2b8: 0x2406011b  addiu       $a2, $zero, 0x11B
    ctx->pc = 0x21b2b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 283));
    // 0x21b2bc: 0x14e60006  bne         $a3, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x21B2BCu;
    {
        const bool branch_taken_0x21b2bc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        if (branch_taken_0x21b2bc) {
            ctx->pc = 0x21B2D8u;
            goto label_21b2d8;
        }
    }
    ctx->pc = 0x21B2C4u;
    // 0x21b2c4: 0x10e6003d  beq         $a3, $a2, . + 4 + (0x3D << 2)
    ctx->pc = 0x21B2C4u;
    {
        const bool branch_taken_0x21b2c4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        ctx->pc = 0x21B2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B2C4u;
        // 0x21b2c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b2c4) {
            ctx->pc = 0x21B3BCu;
            goto label_21b3bc;
        }
    }
    ctx->pc = 0x21B2CCu;
    // 0x21b2cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x21b2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_21b2d0:
    // 0x21b2d0: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x21B2D0u;
    {
        const bool branch_taken_0x21b2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b2d0) {
            ctx->pc = 0x21B298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b298;
        }
    }
    ctx->pc = 0x21B2D8u;
label_21b2d8:
    // 0x21b2d8: 0x2403011c  addiu       $v1, $zero, 0x11C
    ctx->pc = 0x21b2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 284));
    // 0x21b2dc: 0x10e3004f  beq         $a3, $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x21B2DCu;
    {
        const bool branch_taken_0x21b2dc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x21b2dc) {
            ctx->pc = 0x21B41Cu;
            goto label_21b41c;
        }
    }
    ctx->pc = 0x21B2E4u;
    // 0x21b2e4: 0x24030110  addiu       $v1, $zero, 0x110
    ctx->pc = 0x21b2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x21b2e8: 0x10e30073  beq         $a3, $v1, . + 4 + (0x73 << 2)
    ctx->pc = 0x21B2E8u;
    {
        const bool branch_taken_0x21b2e8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x21b2e8) {
            ctx->pc = 0x21B4B8u;
            goto label_21b4b8;
        }
    }
    ctx->pc = 0x21B2F0u;
    // 0x21b2f0: 0x28e20040  slti        $v0, $a3, 0x40
    ctx->pc = 0x21b2f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x21b2f4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21B2F4u;
    {
        const bool branch_taken_0x21b2f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b2f4) {
            ctx->pc = 0x21B31Cu;
            goto label_21b31c;
        }
    }
    ctx->pc = 0x21B2FCu;
    // 0x21b2fc: 0x28e100ca  slti        $at, $a3, 0xCA
    ctx->pc = 0x21b2fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x21b300: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x21B300u;
    {
        const bool branch_taken_0x21b300 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b300) {
            ctx->pc = 0x21B31Cu;
            goto label_21b31c;
        }
    }
    ctx->pc = 0x21B308u;
    // 0x21b308: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x21b308u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21b30c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b310: 0x2463ffc0  addiu       $v1, $v1, -0x40
    ctx->pc = 0x21b310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967232));
    // 0x21b314: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x21B314u;
    {
        const bool branch_taken_0x21b314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B314u;
        // 0x21b318: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b314) {
            ctx->pc = 0x21B298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b298;
        }
    }
    ctx->pc = 0x21B31Cu;
label_21b31c:
    // 0x21b31c: 0x28e2010e  slti        $v0, $a3, 0x10E
    ctx->pc = 0x21b31cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)270) ? 1 : 0);
    // 0x21b320: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x21B320u;
    {
        const bool branch_taken_0x21b320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b320) {
            ctx->pc = 0x21B354u;
            goto label_21b354;
        }
    }
    ctx->pc = 0x21B328u;
    // 0x21b328: 0x28e10110  slti        $at, $a3, 0x110
    ctx->pc = 0x21b328u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)272) ? 1 : 0);
    // 0x21b32c: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x21B32Cu;
    {
        const bool branch_taken_0x21b32c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b32c) {
            ctx->pc = 0x21B354u;
            goto label_21b354;
        }
    }
    ctx->pc = 0x21B334u;
    // 0x21b334: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x21b334u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21b338: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b33c: 0x2463fef2  addiu       $v1, $v1, -0x10E
    ctx->pc = 0x21b33cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967026));
    // 0x21b340: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x21b340u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x21b344: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x21b344u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21b348: 0x24630090  addiu       $v1, $v1, 0x90
    ctx->pc = 0x21b348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
    // 0x21b34c: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x21B34Cu;
    {
        const bool branch_taken_0x21b34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B34Cu;
        // 0x21b350: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b34c) {
            ctx->pc = 0x21B298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b298;
        }
    }
    ctx->pc = 0x21B354u;
label_21b354:
    // 0x21b354: 0x24020111  addiu       $v0, $zero, 0x111
    ctx->pc = 0x21b354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    // 0x21b358: 0x10e2005a  beq         $a3, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x21B358u;
    {
        const bool branch_taken_0x21b358 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b358) {
            ctx->pc = 0x21B4C4u;
            goto label_21b4c4;
        }
    }
    ctx->pc = 0x21B360u;
    // 0x21b360: 0x24020112  addiu       $v0, $zero, 0x112
    ctx->pc = 0x21b360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    // 0x21b364: 0x10e2005b  beq         $a3, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x21B364u;
    {
        const bool branch_taken_0x21b364 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b364) {
            ctx->pc = 0x21B4D4u;
            goto label_21b4d4;
        }
    }
    ctx->pc = 0x21B36Cu;
    // 0x21b36c: 0x24020113  addiu       $v0, $zero, 0x113
    ctx->pc = 0x21b36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
    // 0x21b370: 0x10e2005c  beq         $a3, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x21B370u;
    {
        const bool branch_taken_0x21b370 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b370) {
            ctx->pc = 0x21B4E4u;
            goto label_21b4e4;
        }
    }
    ctx->pc = 0x21B378u;
    // 0x21b378: 0x24020114  addiu       $v0, $zero, 0x114
    ctx->pc = 0x21b378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
    // 0x21b37c: 0x10e2005d  beq         $a3, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x21B37Cu;
    {
        const bool branch_taken_0x21b37c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b37c) {
            ctx->pc = 0x21B4F4u;
            goto label_21b4f4;
        }
    }
    ctx->pc = 0x21B384u;
    // 0x21b384: 0x24020115  addiu       $v0, $zero, 0x115
    ctx->pc = 0x21b384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 277));
    // 0x21b388: 0x10e2005e  beq         $a3, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x21B388u;
    {
        const bool branch_taken_0x21b388 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b388) {
            ctx->pc = 0x21B504u;
            goto label_21b504;
        }
    }
    ctx->pc = 0x21B390u;
    // 0x21b390: 0x24020116  addiu       $v0, $zero, 0x116
    ctx->pc = 0x21b390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 278));
    // 0x21b394: 0x10e2005f  beq         $a3, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x21B394u;
    {
        const bool branch_taken_0x21b394 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b394) {
            ctx->pc = 0x21B514u;
            goto label_21b514;
        }
    }
    ctx->pc = 0x21B39Cu;
    // 0x21b39c: 0x24e2fedb  addiu       $v0, $a3, -0x125
    ctx->pc = 0x21b39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967003));
    // 0x21b3a0: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x21b3a0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x21b3a4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x21B3A4u;
    {
        const bool branch_taken_0x21b3a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b3a4) {
            ctx->pc = 0x21B3B4u;
            goto label_21b3b4;
        }
    }
    ctx->pc = 0x21B3ACu;
    // 0x21b3ac: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x21B3ACu;
    {
        const bool branch_taken_0x21b3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B3ACu;
        // 0x21b3b0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b3ac) {
            ctx->pc = 0x21B298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b298;
        }
    }
    ctx->pc = 0x21B3B4u;
label_21b3b4:
    // 0x21b3b4: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x21B3B4u;
    {
        const bool branch_taken_0x21b3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B3B4u;
        // 0x21b3b8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b3b4) {
            ctx->pc = 0x21B298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b298;
        }
    }
    ctx->pc = 0x21B3BCu;
label_21b3bc:
    // 0x21b3bc: 0x90a80000  lbu         $t0, 0x0($a1)
    ctx->pc = 0x21b3bcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x21b3c0: 0x3c03b216  lui         $v1, 0xB216
    ctx->pc = 0x21b3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)45590 << 16));
    // 0x21b3c4: 0x346342c9  ori         $v1, $v1, 0x42C9
    ctx->pc = 0x21b3c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17097);
    // 0x21b3c8: 0x24070017  addiu       $a3, $zero, 0x17
    ctx->pc = 0x21b3c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x21b3cc: 0x680018  mult        $zero, $v1, $t0
    ctx->pc = 0x21b3ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x21b3d0: 0x837c2  srl         $a2, $t0, 31
    ctx->pc = 0x21b3d0u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 8), 31));
    // 0x21b3d4: 0x0  nop
    ctx->pc = 0x21b3d4u;
    // NOP
    // 0x21b3d8: 0x1810  mfhi        $v1
    ctx->pc = 0x21b3d8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x21b3dc: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x21b3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x21b3e0: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x21b3e0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x21b3e4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x21b3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x21b3e8: 0x24630042  addiu       $v1, $v1, 0x42
    ctx->pc = 0x21b3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 66));
    // 0x21b3ec: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x21b3ecu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x21b3f0: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x21b3f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x21b3f4: 0x67001b  divu        $zero, $v1, $a3
    ctx->pc = 0x21b3f4u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x21b3f8: 0x1810  mfhi        $v1
    ctx->pc = 0x21b3f8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x21b3fc: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x21b3fcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x21b400: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x21b400u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21b404: 0x2861004a  slti        $at, $v1, 0x4A
    ctx->pc = 0x21b404u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)74) ? 1 : 0);
    // 0x21b408: 0x14200046  bnez        $at, . + 4 + (0x46 << 2)
    ctx->pc = 0x21B408u;
    {
        const bool branch_taken_0x21b408 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b408) {
            ctx->pc = 0x21B524u;
            goto label_21b524;
        }
    }
    ctx->pc = 0x21B410u;
    // 0x21b410: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x21b410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21b414: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x21B414u;
    {
        const bool branch_taken_0x21b414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b414) {
            ctx->pc = 0x21B2D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b2d0;
        }
    }
    ctx->pc = 0x21B41Cu;
label_21b41c:
    // 0x21b41c: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x21b41cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x21b420: 0x28410020  slti        $at, $v0, 0x20
    ctx->pc = 0x21b420u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21b424: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x21B424u;
    {
        const bool branch_taken_0x21b424 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b424) {
            ctx->pc = 0x21B4B0u;
            goto label_21b4b0;
        }
    }
    ctx->pc = 0x21B42Cu;
    // 0x21b42c: 0x24430098  addiu       $v1, $v0, 0x98
    ctx->pc = 0x21b42cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 152));
    // 0x21b430: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x21b430u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x21b434: 0xa4860000  sh          $a2, 0x0($a0)
    ctx->pc = 0x21b434u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x21b438: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x21b438u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21b43c: 0x10660004  beq         $v1, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x21B43Cu;
    {
        const bool branch_taken_0x21b43c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x21B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B43Cu;
        // 0x21b440: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b43c) {
            ctx->pc = 0x21B450u;
            goto label_21b450;
        }
    }
    ctx->pc = 0x21B444u;
    // 0x21b444: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x21b444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_21b448:
    // 0x21b448: 0x1000ff93  b           . + 4 + (-0x6D << 2)
    ctx->pc = 0x21B448u;
    {
        const bool branch_taken_0x21b448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b448) {
            ctx->pc = 0x21B298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b298;
        }
    }
    ctx->pc = 0x21B450u;
label_21b450:
    // 0x21b450: 0x90a80000  lbu         $t0, 0x0($a1)
    ctx->pc = 0x21b450u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x21b454: 0x3c03b216  lui         $v1, 0xB216
    ctx->pc = 0x21b454u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)45590 << 16));
    // 0x21b458: 0x346342c9  ori         $v1, $v1, 0x42C9
    ctx->pc = 0x21b458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17097);
    // 0x21b45c: 0x24070017  addiu       $a3, $zero, 0x17
    ctx->pc = 0x21b45cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x21b460: 0x680018  mult        $zero, $v1, $t0
    ctx->pc = 0x21b460u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x21b464: 0x837c2  srl         $a2, $t0, 31
    ctx->pc = 0x21b464u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 8), 31));
    // 0x21b468: 0x0  nop
    ctx->pc = 0x21b468u;
    // NOP
    // 0x21b46c: 0x1810  mfhi        $v1
    ctx->pc = 0x21b46cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x21b470: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x21b470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x21b474: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x21b474u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x21b478: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x21b478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x21b47c: 0x24630042  addiu       $v1, $v1, 0x42
    ctx->pc = 0x21b47cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 66));
    // 0x21b480: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x21b480u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x21b484: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x21b484u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x21b488: 0x67001b  divu        $zero, $v1, $a3
    ctx->pc = 0x21b488u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x21b48c: 0x1810  mfhi        $v1
    ctx->pc = 0x21b48cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x21b490: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x21b490u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x21b494: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x21b494u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21b498: 0x2861004a  slti        $at, $v1, 0x4A
    ctx->pc = 0x21b498u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)74) ? 1 : 0);
    // 0x21b49c: 0x14200021  bnez        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x21B49Cu;
    {
        const bool branch_taken_0x21b49c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b49c) {
            ctx->pc = 0x21B524u;
            goto label_21b524;
        }
    }
    ctx->pc = 0x21B4A4u;
    // 0x21b4a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x21b4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21b4a8: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x21B4A8u;
    {
        const bool branch_taken_0x21b4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b4a8) {
            ctx->pc = 0x21B448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b448;
        }
    }
    ctx->pc = 0x21B4B0u;
label_21b4b0:
    // 0x21b4b0: 0x1000ff79  b           . + 4 + (-0x87 << 2)
    ctx->pc = 0x21B4B0u;
    {
        const bool branch_taken_0x21b4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B4B0u;
        // 0x21b4b4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b4b0) {
            ctx->pc = 0x21B298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b298;
        }
    }
    ctx->pc = 0x21B4B8u;
label_21b4b8:
    // 0x21b4b8: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x21b4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x21b4bc: 0x1000ff76  b           . + 4 + (-0x8A << 2)
    ctx->pc = 0x21B4BCu;
    {
        const bool branch_taken_0x21b4bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B4BCu;
        // 0x21b4c0: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b4bc) {
            ctx->pc = 0x21B298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b298;
        }
    }
    ctx->pc = 0x21B4C4u;
label_21b4c4:
    // 0x21b4c4: 0x2403008a  addiu       $v1, $zero, 0x8A
    ctx->pc = 0x21b4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
    // 0x21b4c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b4cc: 0x1000ff72  b           . + 4 + (-0x8E << 2)
    ctx->pc = 0x21B4CCu;
    {
        const bool branch_taken_0x21b4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B4CCu;
        // 0x21b4d0: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b4cc) {
            ctx->pc = 0x21B298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b298;
        }
    }
    ctx->pc = 0x21B4D4u;
label_21b4d4:
    // 0x21b4d4: 0x2403008b  addiu       $v1, $zero, 0x8B
    ctx->pc = 0x21b4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x21b4d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b4dc: 0x1000ff6e  b           . + 4 + (-0x92 << 2)
    ctx->pc = 0x21B4DCu;
    {
        const bool branch_taken_0x21b4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B4DCu;
        // 0x21b4e0: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b4dc) {
            ctx->pc = 0x21B298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b298;
        }
    }
    ctx->pc = 0x21B4E4u;
label_21b4e4:
    // 0x21b4e4: 0x2403008c  addiu       $v1, $zero, 0x8C
    ctx->pc = 0x21b4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x21b4e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b4ec: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
    ctx->pc = 0x21B4ECu;
    {
        const bool branch_taken_0x21b4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B4ECu;
        // 0x21b4f0: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b4ec) {
            ctx->pc = 0x21B298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b298;
        }
    }
    ctx->pc = 0x21B4F4u;
label_21b4f4:
    // 0x21b4f4: 0x2403008d  addiu       $v1, $zero, 0x8D
    ctx->pc = 0x21b4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    // 0x21b4f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b4fc: 0x1000ff66  b           . + 4 + (-0x9A << 2)
    ctx->pc = 0x21B4FCu;
    {
        const bool branch_taken_0x21b4fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B4FCu;
        // 0x21b500: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b4fc) {
            ctx->pc = 0x21B298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b298;
        }
    }
    ctx->pc = 0x21B504u;
label_21b504:
    // 0x21b504: 0x2403008e  addiu       $v1, $zero, 0x8E
    ctx->pc = 0x21b504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
    // 0x21b508: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b50c: 0x1000ff62  b           . + 4 + (-0x9E << 2)
    ctx->pc = 0x21B50Cu;
    {
        const bool branch_taken_0x21b50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B50Cu;
        // 0x21b510: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b50c) {
            ctx->pc = 0x21B298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b298;
        }
    }
    ctx->pc = 0x21B514u;
label_21b514:
    // 0x21b514: 0x2403008f  addiu       $v1, $zero, 0x8F
    ctx->pc = 0x21b514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
    // 0x21b518: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b51c: 0x1000ff5e  b           . + 4 + (-0xA2 << 2)
    ctx->pc = 0x21B51Cu;
    {
        const bool branch_taken_0x21b51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B51Cu;
        // 0x21b520: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b51c) {
            ctx->pc = 0x21B298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b298;
        }
    }
    ctx->pc = 0x21B524u;
label_21b524:
    // 0x21b524: 0x3e00008  jr          $ra
    ctx->pc = 0x21B524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B52Cu;
    // 0x21b52c: 0x0  nop
    ctx->pc = 0x21b52cu;
    // NOP
    ctx->pc = 0x21b530u;
}
