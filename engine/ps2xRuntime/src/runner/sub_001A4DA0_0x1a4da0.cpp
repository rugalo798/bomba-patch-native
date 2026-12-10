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

// Function: sub_001A4DA0
// Address: 0x1a4da0 - 0x1a5440
void sub_001A4DA0_0x1a4da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4DA0_0x1a4da0");
#endif

    switch (ctx->pc) {
        case 0x1a4de4u: goto label_1a4de4;
        case 0x1a4e10u: goto label_1a4e10;
        case 0x1a4e60u: goto label_1a4e60;
        case 0x1a4e7cu: goto label_1a4e7c;
        case 0x1a4ec4u: goto label_1a4ec4;
        case 0x1a4f00u: goto label_1a4f00;
        case 0x1a4f08u: goto label_1a4f08;
        case 0x1a4f44u: goto label_1a4f44;
        case 0x1a4f4cu: goto label_1a4f4c;
        case 0x1a4f6cu: goto label_1a4f6c;
        case 0x1a4fa8u: goto label_1a4fa8;
        case 0x1a5010u: goto label_1a5010;
        case 0x1a5018u: goto label_1a5018;
        case 0x1a5020u: goto label_1a5020;
        case 0x1a5028u: goto label_1a5028;
        case 0x1a5078u: goto label_1a5078;
        case 0x1a50b8u: goto label_1a50b8;
        case 0x1a50c0u: goto label_1a50c0;
        case 0x1a511cu: goto label_1a511c;
        case 0x1a5124u: goto label_1a5124;
        case 0x1a5140u: goto label_1a5140;
        case 0x1a5150u: goto label_1a5150;
        case 0x1a5160u: goto label_1a5160;
        case 0x1a519cu: goto label_1a519c;
        case 0x1a51a4u: goto label_1a51a4;
        case 0x1a51b0u: goto label_1a51b0;
        case 0x1a51e0u: goto label_1a51e0;
        case 0x1a51ecu: goto label_1a51ec;
        case 0x1a5208u: goto label_1a5208;
        case 0x1a5218u: goto label_1a5218;
        case 0x1a5220u: goto label_1a5220;
        case 0x1a5228u: goto label_1a5228;
        case 0x1a5238u: goto label_1a5238;
        case 0x1a5248u: goto label_1a5248;
        case 0x1a5264u: goto label_1a5264;
        case 0x1a5278u: goto label_1a5278;
        case 0x1a52a4u: goto label_1a52a4;
        case 0x1a52b8u: goto label_1a52b8;
        case 0x1a52c0u: goto label_1a52c0;
        case 0x1a52c8u: goto label_1a52c8;
        case 0x1a52ecu: goto label_1a52ec;
        case 0x1a52fcu: goto label_1a52fc;
        case 0x1a5310u: goto label_1a5310;
        case 0x1a533cu: goto label_1a533c;
        case 0x1a5350u: goto label_1a5350;
        case 0x1a5358u: goto label_1a5358;
        case 0x1a5360u: goto label_1a5360;
        case 0x1a5378u: goto label_1a5378;
        case 0x1a5380u: goto label_1a5380;
        case 0x1a53acu: goto label_1a53ac;
        case 0x1a53e0u: goto label_1a53e0;
        case 0x1a53e8u: goto label_1a53e8;
        case 0x1a53f4u: goto label_1a53f4;
        case 0x1a53fcu: goto label_1a53fc;
        case 0x1a5414u: goto label_1a5414;
        case 0x1a541cu: goto label_1a541c;
        default: break;
    }

    ctx->pc = 0x1a4da0u;

    // 0x1a4da0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1a4da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1a4da4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a4da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a4da8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1a4da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1a4dac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a4dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a4db0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a4db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a4db4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a4db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a4db8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a4db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a4dbc: 0x90830033  lbu         $v1, 0x33($a0)
    ctx->pc = 0x1a4dbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 51)));
    // 0x1a4dc0: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A4DC0u;
    {
        const bool branch_taken_0x1a4dc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A4DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4DC0u;
        // 0x1a4dc4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4dc0) {
            ctx->pc = 0x1A4E10u;
            goto label_1a4e10;
        }
    }
    ctx->pc = 0x1A4DC8u;
    // 0x1a4dc8: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A4DC8u;
    {
        const bool branch_taken_0x1a4dc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4dc8) {
            ctx->pc = 0x1A4E10u;
            goto label_1a4e10;
        }
    }
    ctx->pc = 0x1A4DD0u;
    // 0x1a4dd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a4dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a4dd4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4DD4u;
    {
        const bool branch_taken_0x1a4dd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a4dd4) {
            ctx->pc = 0x1A4DE4u;
            goto label_1a4de4;
        }
    }
    ctx->pc = 0x1A4DDCu;
    // 0x1a4ddc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1A4DDCu;
    {
        const bool branch_taken_0x1a4ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4DDCu;
        // 0x1a4de0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4ddc) {
            ctx->pc = 0x1A4E60u;
            goto label_1a4e60;
        }
    }
    ctx->pc = 0x1A4DE4u;
label_1a4de4:
    // 0x1a4de4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a4de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a4de8: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1a4de8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1a4dec: 0x244235a4  addiu       $v0, $v0, 0x35A4
    ctx->pc = 0x1a4decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13732));
    // 0x1a4df0: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x1a4df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a4df4: 0x92620031  lbu         $v0, 0x31($s3)
    ctx->pc = 0x1a4df4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 49)));
    // 0x1a4df8: 0x96640040  lhu         $a0, 0x40($s3)
    ctx->pc = 0x1a4df8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1a4dfc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1a4dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a4e00: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a4e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a4e04: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a4e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a4e08: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1A4E08u;
    {
        const bool branch_taken_0x1a4e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4E08u;
        // 0x1a4e0c: 0x448821  addu        $s1, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4e08) {
            ctx->pc = 0x1A4E60u;
            goto label_1a4e60;
        }
    }
    ctx->pc = 0x1A4E10u;
label_1a4e10:
    // 0x1a4e10: 0x926201f5  lbu         $v0, 0x1F5($s3)
    ctx->pc = 0x1a4e10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 501)));
    // 0x1a4e14: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A4E14u;
    {
        const bool branch_taken_0x1a4e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4e14) {
            ctx->pc = 0x1A4E34u;
            goto label_1a4e34;
        }
    }
    ctx->pc = 0x1A4E1Cu;
    // 0x1a4e1c: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x1a4e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1a4e20: 0x10800129  beqz        $a0, . + 4 + (0x129 << 2)
    ctx->pc = 0x1A4E20u;
    {
        const bool branch_taken_0x1a4e20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4e20) {
            ctx->pc = 0x1A52C8u;
            goto label_1a52c8;
        }
    }
    ctx->pc = 0x1A4E28u;
    // 0x1a4e28: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1a4e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1a4e2c: 0x10820126  beq         $a0, $v0, . + 4 + (0x126 << 2)
    ctx->pc = 0x1A4E2Cu;
    {
        const bool branch_taken_0x1a4e2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a4e2c) {
            ctx->pc = 0x1A52C8u;
            goto label_1a52c8;
        }
    }
    ctx->pc = 0x1A4E34u;
label_1a4e34:
    // 0x1a4e34: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1a4e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a4e38: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x1a4e38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x1a4e3c: 0x22900  sll         $a1, $v0, 4
    ctx->pc = 0x1a4e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a4e40: 0x248435a4  addiu       $a0, $a0, 0x35A4
    ctx->pc = 0x1a4e40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13732));
    // 0x1a4e44: 0x92620031  lbu         $v0, 0x31($s3)
    ctx->pc = 0x1a4e44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 49)));
    // 0x1a4e48: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1a4e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1a4e4c: 0x96640034  lhu         $a0, 0x34($s3)
    ctx->pc = 0x1a4e4cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x1a4e50: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1a4e50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a4e54: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a4e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a4e58: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a4e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a4e5c: 0x448821  addu        $s1, $v0, $a0
    ctx->pc = 0x1a4e5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1a4e60:
    // 0x1a4e60: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x1a4e60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a4e64: 0x28410017  slti        $at, $v0, 0x17
    ctx->pc = 0x1a4e64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1a4e68: 0x50200004  beql        $at, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A4E68u;
    {
        const bool branch_taken_0x1a4e68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4e68) {
            ctx->pc = 0x1A4E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A4E68u;
            // 0x1a4e6c: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A4E7Cu;
            goto label_1a4e7c;
        }
    }
    ctx->pc = 0x1A4E70u;
    // 0x1a4e70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a4e70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4e74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A4E74u;
    {
        const bool branch_taken_0x1a4e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4E74u;
        // 0x1a4e78: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4e74) {
            ctx->pc = 0x1A4E80u;
            goto label_1a4e80;
        }
    }
    ctx->pc = 0x1A4E7Cu;
label_1a4e7c:
    // 0x1a4e7c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1a4e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_1a4e80:
    // 0x1a4e80: 0x53040  sll         $a2, $a1, 1
    ctx->pc = 0x1a4e80u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1a4e84: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a4e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a4e88: 0xc53821  addu        $a3, $a2, $a1
    ctx->pc = 0x1a4e88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1a4e8c: 0x24421860  addiu       $v0, $v0, 0x1860
    ctx->pc = 0x1a4e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6240));
    // 0x1a4e90: 0x738c0  sll         $a3, $a3, 3
    ctx->pc = 0x1a4e90u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x1a4e94: 0xa4082a  slt         $at, $a1, $a0
    ctx->pc = 0x1a4e94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1a4e98: 0x478021  addu        $s0, $v0, $a3
    ctx->pc = 0x1a4e98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1a4e9c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1a4e9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4ea0: 0x1020002f  beqz        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x1A4EA0u;
    {
        const bool branch_taken_0x1a4ea0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4EA0u;
        // 0x1a4ea4: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4ea0) {
            ctx->pc = 0x1A4F60u;
            goto label_1a4f60;
        }
    }
    ctx->pc = 0x1A4EA8u;
    // 0x1a4ea8: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x1a4ea8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a4eac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a4eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a4eb0: 0x74080  sll         $t0, $a3, 2
    ctx->pc = 0x1a4eb0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1a4eb4: 0x240b0003  addiu       $t3, $zero, 0x3
    ctx->pc = 0x1a4eb4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a4eb8: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x1a4eb8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x1a4ebc: 0x24e72870  addiu       $a3, $a3, 0x2870
    ctx->pc = 0x1a4ebcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10352));
    // 0x1a4ec0: 0xe85021  addu        $t2, $a3, $t0
    ctx->pc = 0x1a4ec0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_1a4ec4:
    // 0x1a4ec4: 0x924c0008  lbu         $t4, 0x8($s2)
    ctx->pc = 0x1a4ec4u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1a4ec8: 0x11800020  beqz        $t4, . + 4 + (0x20 << 2)
    ctx->pc = 0x1A4EC8u;
    {
        const bool branch_taken_0x1a4ec8 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4ec8) {
            ctx->pc = 0x1A4F4Cu;
            goto label_1a4f4c;
        }
    }
    ctx->pc = 0x1A4ED0u;
    // 0x1a4ed0: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x1a4ed0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1a4ed4: 0x14f1001d  bne         $a3, $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1A4ED4u;
    {
        const bool branch_taken_0x1a4ed4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 17));
        if (branch_taken_0x1a4ed4) {
            ctx->pc = 0x1A4F4Cu;
            goto label_1a4f4c;
        }
    }
    ctx->pc = 0x1A4EDCu;
    // 0x1a4edc: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A4EDCu;
    {
        const bool branch_taken_0x1a4edc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a4edc) {
            ctx->pc = 0x1A4F00u;
            goto label_1a4f00;
        }
    }
    ctx->pc = 0x1A4EE4u;
    // 0x1a4ee4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A4EE4u;
    {
        const bool branch_taken_0x1a4ee4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4ee4) {
            ctx->pc = 0x1A4EF8u;
            goto label_1a4ef8;
        }
    }
    ctx->pc = 0x1A4EECu;
    // 0x1a4eec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A4EECu;
    {
        const bool branch_taken_0x1a4eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4eec) {
            ctx->pc = 0x1A4F08u;
            goto label_1a4f08;
        }
    }
    ctx->pc = 0x1A4EF4u;
    // 0x1a4ef4: 0x0  nop
    ctx->pc = 0x1a4ef4u;
    // NOP
label_1a4ef8:
    // 0x1a4ef8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1A4EF8u;
    {
        const bool branch_taken_0x1a4ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4EF8u;
        // 0x1a4efc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4ef8) {
            ctx->pc = 0x1A4F28u;
            goto label_1a4f28;
        }
    }
    ctx->pc = 0x1A4F00u;
label_1a4f00:
    // 0x1a4f00: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1A4F00u;
    {
        const bool branch_taken_0x1a4f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4F00u;
        // 0x1a4f04: 0x160402d  daddu       $t0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4f00) {
            ctx->pc = 0x1A4F28u;
            goto label_1a4f28;
        }
    }
    ctx->pc = 0x1A4F08u;
label_1a4f08:
    // 0x1a4f08: 0x92690031  lbu         $t1, 0x31($s3)
    ctx->pc = 0x1a4f08u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 49)));
    // 0x1a4f0c: 0x8d470004  lw          $a3, 0x4($t2)
    ctx->pc = 0x1a4f0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x1a4f10: 0x96680040  lhu         $t0, 0x40($s3)
    ctx->pc = 0x1a4f10u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1a4f14: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x1a4f14u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x1a4f18: 0xe93821  addu        $a3, $a3, $t1
    ctx->pc = 0x1a4f18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x1a4f1c: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x1a4f1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1a4f20: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x1a4f20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1a4f24: 0x90e80000  lbu         $t0, 0x0($a3)
    ctx->pc = 0x1a4f24u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_1a4f28:
    // 0x1a4f28: 0x9247000b  lbu         $a3, 0xB($s2)
    ctx->pc = 0x1a4f28u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 11)));
    // 0x1a4f2c: 0x14e80007  bne         $a3, $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A4F2Cu;
    {
        const bool branch_taken_0x1a4f2c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 8));
        if (branch_taken_0x1a4f2c) {
            ctx->pc = 0x1A4F4Cu;
            goto label_1a4f4c;
        }
    }
    ctx->pc = 0x1A4F34u;
    // 0x1a4f34: 0x318300ff  andi        $v1, $t4, 0xFF
    ctx->pc = 0x1a4f34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x1a4f38: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1a4f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a4f3c: 0x506200eb  beql        $v1, $v0, . + 4 + (0xEB << 2)
    ctx->pc = 0x1A4F3Cu;
    {
        const bool branch_taken_0x1a4f3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a4f3c) {
            ctx->pc = 0x1A4F40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A4F3Cu;
            // 0x1a4f40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A52ECu;
            goto label_1a52ec;
        }
    }
    ctx->pc = 0x1A4F44u;
label_1a4f44:
    // 0x1a4f44: 0x10000135  b           . + 4 + (0x135 << 2)
    ctx->pc = 0x1A4F44u;
    {
        const bool branch_taken_0x1a4f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4F44u;
        // 0x1a4f48: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4f44) {
            ctx->pc = 0x1A541Cu;
            goto label_1a541c;
        }
    }
    ctx->pc = 0x1A4F4Cu;
label_1a4f4c:
    // 0x1a4f4c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1a4f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1a4f50: 0xc4382a  slt         $a3, $a2, $a0
    ctx->pc = 0x1a4f50u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1a4f54: 0x14e0ffdb  bnez        $a3, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1A4F54u;
    {
        const bool branch_taken_0x1a4f54 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4F54u;
        // 0x1a4f58: 0x26520018  addiu       $s2, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4f54) {
            ctx->pc = 0x1A4EC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4ec4;
        }
    }
    ctx->pc = 0x1A4F5Cu;
    // 0x1a4f5c: 0x0  nop
    ctx->pc = 0x1a4f5cu;
    // NOP
label_1a4f60:
    // 0x1a4f60: 0xa4082a  slt         $at, $a1, $a0
    ctx->pc = 0x1a4f60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1a4f64: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A4F64u;
    {
        const bool branch_taken_0x1a4f64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4F64u;
        // 0x1a4f68: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4f64) {
            ctx->pc = 0x1A4F88u;
            goto label_1a4f88;
        }
    }
    ctx->pc = 0x1A4F6Cu;
label_1a4f6c:
    // 0x1a4f6c: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x1a4f6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1a4f70: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A4F70u;
    {
        const bool branch_taken_0x1a4f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4f70) {
            ctx->pc = 0x1A4F88u;
            goto label_1a4f88;
        }
    }
    ctx->pc = 0x1A4F78u;
    // 0x1a4f78: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1a4f78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1a4f7c: 0x244102a  slt         $v0, $s2, $a0
    ctx->pc = 0x1a4f7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1a4f80: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A4F80u;
    {
        const bool branch_taken_0x1a4f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4F80u;
        // 0x1a4f84: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4f80) {
            ctx->pc = 0x1A4F6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4f6c;
        }
    }
    ctx->pc = 0x1A4F88u;
label_1a4f88:
    // 0x1a4f88: 0x164400fd  bne         $s2, $a0, . + 4 + (0xFD << 2)
    ctx->pc = 0x1A4F88u;
    {
        const bool branch_taken_0x1a4f88 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a4f88) {
            ctx->pc = 0x1A5380u;
            goto label_1a5380;
        }
    }
    ctx->pc = 0x1A4F90u;
    // 0x1a4f90: 0xa4082a  slt         $at, $a1, $a0
    ctx->pc = 0x1a4f90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1a4f94: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x1A4F94u;
    {
        const bool branch_taken_0x1a4f94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4F94u;
        // 0x1a4f98: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4f94) {
            ctx->pc = 0x1A5008u;
            goto label_1a5008;
        }
    }
    ctx->pc = 0x1A4F9Cu;
    // 0x1a4f9c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a4f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a4fa0: 0x853023  subu        $a2, $a0, $a1
    ctx->pc = 0x1a4fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1a4fa4: 0x24631860  addiu       $v1, $v1, 0x1860
    ctx->pc = 0x1a4fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6240));
label_1a4fa8:
    // 0x1a4fa8: 0x93829bd4  lbu         $v0, -0x642C($gp)
    ctx->pc = 0x1a4fa8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941652)));
    // 0x1a4fac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a4facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a4fb0: 0xa3829bd4  sb          $v0, -0x642C($gp)
    ctx->pc = 0x1a4fb0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941652), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a4fb4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a4fb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a4fb8: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x1a4fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a4fbc: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x1a4fbcu;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1a4fc0: 0x1010  mfhi        $v0
    ctx->pc = 0x1a4fc0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1a4fc4: 0xa29021  addu        $s2, $a1, $v0
    ctx->pc = 0x1a4fc4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1a4fc8: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x1a4fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x1a4fcc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1a4fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1a4fd0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1a4fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1a4fd4: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x1a4fd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a4fd8: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x1a4fd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x1a4fdc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A4FDCu;
    {
        const bool branch_taken_0x1a4fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a4fdc) {
            ctx->pc = 0x1A4FF8u;
            goto label_1a4ff8;
        }
    }
    ctx->pc = 0x1A4FE4u;
    // 0x1a4fe4: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x1a4fe4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1a4fe8: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1a4fe8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a4fec: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A4FECu;
    {
        const bool branch_taken_0x1a4fec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4fec) {
            ctx->pc = 0x1A5008u;
            goto label_1a5008;
        }
    }
    ctx->pc = 0x1A4FF4u;
    // 0x1a4ff4: 0x0  nop
    ctx->pc = 0x1a4ff4u;
    // NOP
label_1a4ff8:
    // 0x1a4ff8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1a4ff8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1a4ffc: 0xe4102a  slt         $v0, $a3, $a0
    ctx->pc = 0x1a4ffcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1a5000: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1A5000u;
    {
        const bool branch_taken_0x1a5000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a5000) {
            ctx->pc = 0x1A4FA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4fa8;
        }
    }
    ctx->pc = 0x1A5008u;
label_1a5008:
    // 0x1a5008: 0xc0691f4  jal         func_1A47D0
    ctx->pc = 0x1A5008u;
    SET_GPR_U32(ctx, 31, 0x1A5010u);
    ctx->pc = 0x1A500Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5008u;
    // 0x1a500c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A47D0u, 0x1A5008u, 0x1A5010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5010u;
label_1a5010:
    // 0x1a5010: 0x100000dc  b           . + 4 + (0xDC << 2)
    ctx->pc = 0x1A5010u;
    {
        const bool branch_taken_0x1a5010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5010u;
        // 0x1a5014: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5010) {
            ctx->pc = 0x1A5384u;
            goto label_1a5384;
        }
    }
    ctx->pc = 0x1A5018u;
label_1a5018:
    // 0x1a5018: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1A5018u;
    {
        const bool branch_taken_0x1a5018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A501Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5018u;
        // 0x1a501c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5018) {
            ctx->pc = 0x1A5054u;
            goto label_1a5054;
        }
    }
    ctx->pc = 0x1A5020u;
label_1a5020:
    // 0x1a5020: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1A5020u;
    {
        const bool branch_taken_0x1a5020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5020u;
        // 0x1a5024: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5020) {
            ctx->pc = 0x1A5054u;
            goto label_1a5054;
        }
    }
    ctx->pc = 0x1A5028u;
label_1a5028:
    // 0x1a5028: 0x92640031  lbu         $a0, 0x31($s3)
    ctx->pc = 0x1a5028u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 49)));
    // 0x1a502c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a502cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a5030: 0x24422874  addiu       $v0, $v0, 0x2874
    ctx->pc = 0x1a5030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10356));
    // 0x1a5034: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a5034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a5038: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a5038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a503c: 0x96630040  lhu         $v1, 0x40($s3)
    ctx->pc = 0x1a503cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1a5040: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1a5040u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a5044: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a5044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a5048: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a5048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a504c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a504cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a5050: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1a5050u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1a5054:
    // 0x1a5054: 0xa202000b  sb          $v0, 0xB($s0)
    ctx->pc = 0x1a5054u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a5058: 0x3c120050  lui         $s2, 0x50
    ctx->pc = 0x1a5058u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)80 << 16));
    // 0x1a505c: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x1a505cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x1a5060: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a5060u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5064: 0x26521860  addiu       $s2, $s2, 0x1860
    ctx->pc = 0x1a5064u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 6240));
    // 0x1a5068: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1a5068u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a506c: 0x24e72870  addiu       $a3, $a3, 0x2870
    ctx->pc = 0x1a506cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10352));
    // 0x1a5070: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x1a5070u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a5074: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a5074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a5078:
    // 0x1a5078: 0x924a0008  lbu         $t2, 0x8($s2)
    ctx->pc = 0x1a5078u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1a507c: 0x11400072  beqz        $t2, . + 4 + (0x72 << 2)
    ctx->pc = 0x1A507Cu;
    {
        const bool branch_taken_0x1a507c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a507c) {
            ctx->pc = 0x1A5248u;
            goto label_1a5248;
        }
    }
    ctx->pc = 0x1A5084u;
    // 0x1a5084: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1a5084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1a5088: 0x1471006f  bne         $v1, $s1, . + 4 + (0x6F << 2)
    ctx->pc = 0x1A5088u;
    {
        const bool branch_taken_0x1a5088 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x1a5088) {
            ctx->pc = 0x1A5248u;
            goto label_1a5248;
        }
    }
    ctx->pc = 0x1A5090u;
    // 0x1a5090: 0x92630033  lbu         $v1, 0x33($s3)
    ctx->pc = 0x1a5090u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 51)));
    // 0x1a5094: 0x10690008  beq         $v1, $t1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A5094u;
    {
        const bool branch_taken_0x1a5094 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x1a5094) {
            ctx->pc = 0x1A50B8u;
            goto label_1a50b8;
        }
    }
    ctx->pc = 0x1A509Cu;
    // 0x1a509c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A509Cu;
    {
        const bool branch_taken_0x1a509c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a509c) {
            ctx->pc = 0x1A50B0u;
            goto label_1a50b0;
        }
    }
    ctx->pc = 0x1A50A4u;
    // 0x1a50a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A50A4u;
    {
        const bool branch_taken_0x1a50a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a50a4) {
            ctx->pc = 0x1A50C0u;
            goto label_1a50c0;
        }
    }
    ctx->pc = 0x1A50ACu;
    // 0x1a50ac: 0x0  nop
    ctx->pc = 0x1a50acu;
    // NOP
label_1a50b0:
    // 0x1a50b0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1A50B0u;
    {
        const bool branch_taken_0x1a50b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A50B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A50B0u;
        // 0x1a50b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a50b0) {
            ctx->pc = 0x1A50E8u;
            goto label_1a50e8;
        }
    }
    ctx->pc = 0x1A50B8u;
label_1a50b8:
    // 0x1a50b8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1A50B8u;
    {
        const bool branch_taken_0x1a50b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A50BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A50B8u;
        // 0x1a50bc: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a50b8) {
            ctx->pc = 0x1A50E8u;
            goto label_1a50e8;
        }
    }
    ctx->pc = 0x1A50C0u;
label_1a50c0:
    // 0x1a50c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a50c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a50c4: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1a50c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1a50c8: 0x92660031  lbu         $a2, 0x31($s3)
    ctx->pc = 0x1a50c8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 49)));
    // 0x1a50cc: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x1a50ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1a50d0: 0x96650040  lhu         $a1, 0x40($s3)
    ctx->pc = 0x1a50d0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1a50d4: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x1a50d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1a50d8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1a50d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1a50dc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a50dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a50e0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1a50e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1a50e4: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x1a50e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_1a50e8:
    // 0x1a50e8: 0x9243000b  lbu         $v1, 0xB($s2)
    ctx->pc = 0x1a50e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 11)));
    // 0x1a50ec: 0x14650056  bne         $v1, $a1, . + 4 + (0x56 << 2)
    ctx->pc = 0x1A50ECu;
    {
        const bool branch_taken_0x1a50ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1a50ec) {
            ctx->pc = 0x1A5248u;
            goto label_1a5248;
        }
    }
    ctx->pc = 0x1A50F4u;
    // 0x1a50f4: 0x314300ff  andi        $v1, $t2, 0xFF
    ctx->pc = 0x1a50f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x1a50f8: 0x14640053  bne         $v1, $a0, . + 4 + (0x53 << 2)
    ctx->pc = 0x1A50F8u;
    {
        const bool branch_taken_0x1a50f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a50f8) {
            ctx->pc = 0x1A5248u;
            goto label_1a5248;
        }
    }
    ctx->pc = 0x1A5100u;
    // 0x1a5100: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1a5100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1a5104: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1a5104u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1a5108: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1a5108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1a510c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A510Cu;
    {
        const bool branch_taken_0x1a510c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a510c) {
            ctx->pc = 0x1A5128u;
            goto label_1a5128;
        }
    }
    ctx->pc = 0x1A5114u;
    // 0x1a5114: 0xc050284  jal         func_140A10
    ctx->pc = 0x1A5114u;
    SET_GPR_U32(ctx, 31, 0x1A511Cu);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1A5114u, 0x1A511Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A511Cu;
label_1a511c:
    // 0x1a511c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A511Cu;
    SET_GPR_U32(ctx, 31, 0x1A5124u);
    ctx->pc = 0x1A5120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A511Cu;
    // 0x1a5120: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A511Cu, 0x1A5124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5124u;
label_1a5124:
    // 0x1a5124: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x1a5124u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_1a5128:
    // 0x1a5128: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x1a5128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1a512c: 0x5040009f  beql        $v0, $zero, . + 4 + (0x9F << 2)
    ctx->pc = 0x1A512Cu;
    {
        const bool branch_taken_0x1a512c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a512c) {
            ctx->pc = 0x1A5130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A512Cu;
            // 0x1a5130: 0x9204000a  lbu         $a0, 0xA($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A53ACu;
            goto label_1a53ac;
        }
    }
    ctx->pc = 0x1A5134u;
    // 0x1a5134: 0x9202000a  lbu         $v0, 0xA($s0)
    ctx->pc = 0x1a5134u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1a5138: 0xc050250  jal         func_140940
    ctx->pc = 0x1A5138u;
    SET_GPR_U32(ctx, 31, 0x1A5140u);
    ctx->pc = 0x1A513Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5138u;
    // 0x1a513c: 0x24440578  addiu       $a0, $v0, 0x578 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1A5138u, 0x1A5140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5140u;
label_1a5140:
    // 0x1a5140: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A5140u;
    {
        const bool branch_taken_0x1a5140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5140) {
            ctx->pc = 0x1A5150u;
            goto label_1a5150;
        }
    }
    ctx->pc = 0x1A5148u;
    // 0x1a5148: 0xc050284  jal         func_140A10
    ctx->pc = 0x1A5148u;
    SET_GPR_U32(ctx, 31, 0x1A5150u);
    ctx->pc = 0x1A514Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5148u;
    // 0x1a514c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1A5148u, 0x1A5150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5150u;
label_1a5150:
    // 0x1a5150: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a5150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a5154: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1a5154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a5158: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1A5158u;
    SET_GPR_U32(ctx, 31, 0x1A5160u);
    ctx->pc = 0x1A515Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5158u;
    // 0x1a515c: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1A5158u, 0x1A5160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5160u;
label_1a5160:
    // 0x1a5160: 0x9204000a  lbu         $a0, 0xA($s0)
    ctx->pc = 0x1a5160u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1a5164: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1a5164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a5168: 0x28810017  slti        $at, $a0, 0x17
    ctx->pc = 0x1a5168u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1a516c: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1A516Cu;
    {
        const bool branch_taken_0x1a516c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A516Cu;
        // 0x1a5170: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a516c) {
            ctx->pc = 0x1A519Cu;
            goto label_1a519c;
        }
    }
    ctx->pc = 0x1A5174u;
    // 0x1a5174: 0x9f839bd8  lwu         $v1, -0x6428($gp)
    ctx->pc = 0x1a5174u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 28), 4294941656)));
    // 0x1a5178: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x1a5178u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1a517c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a517cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a5180: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1a5180u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a5184: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a5184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a5188: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1a5188u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1a518c: 0x62102d  daddu       $v0, $v1, $v0
    ctx->pc = 0x1a518cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x1a5190: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1a5190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a5194: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A5194u;
    {
        const bool branch_taken_0x1a5194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5194u;
        // 0x1a5198: 0x2103f  dsra32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5194) {
            ctx->pc = 0x1A51B0u;
            goto label_1a51b0;
        }
    }
    ctx->pc = 0x1A519Cu;
label_1a519c:
    // 0x1a519c: 0xc06ae4c  jal         func_1AB930
    ctx->pc = 0x1A519Cu;
    SET_GPR_U32(ctx, 31, 0x1A51A4u);
    ctx->pc = 0x1AB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB930u, 0x1A519Cu, 0x1A51A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A51A4u;
label_1a51a4:
    // 0x1a51a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a51a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a51a8: 0xc053d08  jal         func_14F420
    ctx->pc = 0x1A51A8u;
    SET_GPR_U32(ctx, 31, 0x1A51B0u);
    ctx->pc = 0x1A51ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A51A8u;
    // 0x1a51ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x1A51A8u, 0x1A51B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A51B0u;
label_1a51b0:
    // 0x1a51b0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1a51b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x1a51b4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a51b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a51b8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x1a51b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1a51bc: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1a51bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a51c0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1a51c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a51c4: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x1a51c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a51c8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1a51c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a51cc: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x1a51ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x1a51d0: 0x9202000a  lbu         $v0, 0xA($s0)
    ctx->pc = 0x1a51d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1a51d4: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x1a51d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1a51d8: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A51D8u;
    SET_GPR_U32(ctx, 31, 0x1A51E0u);
    ctx->pc = 0x1A51DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A51D8u;
    // 0x1a51dc: 0x24450578  addiu       $a1, $v0, 0x578 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A51D8u, 0x1A51E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A51E0u;
label_1a51e0:
    // 0x1a51e0: 0x8e450010  lw          $a1, 0x10($s2)
    ctx->pc = 0x1a51e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1a51e4: 0xc053090  jal         func_14C240
    ctx->pc = 0x1A51E4u;
    SET_GPR_U32(ctx, 31, 0x1A51ECu);
    ctx->pc = 0x1A51E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A51E4u;
    // 0x1a51e8: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C240u, 0x1A51E4u, 0x1A51ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A51ECu;
label_1a51ec:
    // 0x1a51ec: 0x9202000a  lbu         $v0, 0xA($s0)
    ctx->pc = 0x1a51ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1a51f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a51f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a51f4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a51f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a51f8: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x1a51f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a51fc: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x1a51fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1a5200: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1A5200u;
    SET_GPR_U32(ctx, 31, 0x1A5208u);
    ctx->pc = 0x1A5204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5200u;
    // 0x1a5204: 0x244505aa  addiu       $a1, $v0, 0x5AA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1450));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1A5200u, 0x1A5208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5208u;
label_1a5208:
    // 0x1a5208: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1a5208u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x1a520c: 0x8e450014  lw          $a1, 0x14($s2)
    ctx->pc = 0x1a520cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1a5210: 0xc053090  jal         func_14C240
    ctx->pc = 0x1A5210u;
    SET_GPR_U32(ctx, 31, 0x1A5218u);
    ctx->pc = 0x1A5214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5210u;
    // 0x1a5214: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C240u, 0x1A5210u, 0x1A5218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5218u;
label_1a5218:
    // 0x1a5218: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A5218u;
    SET_GPR_U32(ctx, 31, 0x1A5220u);
    ctx->pc = 0x1A521Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5218u;
    // 0x1a521c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A5218u, 0x1A5220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5220u;
label_1a5220:
    // 0x1a5220: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1A5220u;
    SET_GPR_U32(ctx, 31, 0x1A5228u);
    ctx->pc = 0x1A5224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5220u;
    // 0x1a5224: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1A5220u, 0x1A5228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5228u;
label_1a5228:
    // 0x1a5228: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x1a5228u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a522c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1a522cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1a5230: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1A5230u;
    SET_GPR_U32(ctx, 31, 0x1A5238u);
    ctx->pc = 0x1A5234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5230u;
    // 0x1a5234: 0x8e45000c  lw          $a1, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1A5230u, 0x1A5238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5238u;
label_1a5238:
    // 0x1a5238: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a5238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a523c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a523cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5240: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x1A5240u;
    {
        const bool branch_taken_0x1a5240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5240u;
        // 0x1a5244: 0xa2030008  sb          $v1, 0x8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5240) {
            ctx->pc = 0x1A541Cu;
            goto label_1a541c;
        }
    }
    ctx->pc = 0x1A5248u;
label_1a5248:
    // 0x1a5248: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a5248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a524c: 0x28430023  slti        $v1, $v0, 0x23
    ctx->pc = 0x1a524cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x1a5250: 0x1460ff89  bnez        $v1, . + 4 + (-0x77 << 2)
    ctx->pc = 0x1A5250u;
    {
        const bool branch_taken_0x1a5250 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A5254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5250u;
        // 0x1a5254: 0x26520018  addiu       $s2, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5250) {
            ctx->pc = 0x1A5078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5078;
        }
    }
    ctx->pc = 0x1A5258u;
    // 0x1a5258: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a5258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a525c: 0xc06ad9c  jal         func_1AB670
    ctx->pc = 0x1A525Cu;
    SET_GPR_U32(ctx, 31, 0x1A5264u);
    ctx->pc = 0x1A5260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A525Cu;
    // 0x1a5260: 0xafb000f8  sw          $s0, 0xF8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB670u, 0x1A525Cu, 0x1A5264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5264u;
label_1a5264:
    // 0x1a5264: 0x10400065  beqz        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x1A5264u;
    {
        const bool branch_taken_0x1a5264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5264) {
            ctx->pc = 0x1A53FCu;
            goto label_1a53fc;
        }
    }
    ctx->pc = 0x1A526Cu;
    // 0x1a526c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1a526cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1a5270: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A5270u;
    {
        const bool branch_taken_0x1a5270 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A5274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5270u;
        // 0x1a5274: 0x2403004c  addiu       $v1, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5270) {
            ctx->pc = 0x1A5294u;
            goto label_1a5294;
        }
    }
    ctx->pc = 0x1A5278u;
label_1a5278:
    // 0x1a5278: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x1a5278u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a527c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1a527cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1a5280: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1a5280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1a5284: 0x0  nop
    ctx->pc = 0x1a5284u;
    // NOP
    // 0x1a5288: 0x0  nop
    ctx->pc = 0x1a5288u;
    // NOP
    // 0x1a528c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A528Cu;
    {
        const bool branch_taken_0x1a528c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a528c) {
            ctx->pc = 0x1A5278u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5278;
        }
    }
    ctx->pc = 0x1A5294u;
label_1a5294:
    // 0x1a5294: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x1a5294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1a5298: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a5298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a529c: 0xc051834  jal         func_1460D0
    ctx->pc = 0x1A529Cu;
    SET_GPR_U32(ctx, 31, 0x1A52A4u);
    ctx->pc = 0x1A52A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A529Cu;
    // 0x1a52a0: 0xafa30098  sw          $v1, 0x98($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1460D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1460D0u, 0x1A529Cu, 0x1A52A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A52A4u;
label_1a52a4:
    // 0x1a52a4: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x1a52a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    // 0x1a52a8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1a52a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1a52ac: 0x27a500f8  addiu       $a1, $sp, 0xF8
    ctx->pc = 0x1a52acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x1a52b0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1A52B0u;
    SET_GPR_U32(ctx, 31, 0x1A52B8u);
    ctx->pc = 0x1A52B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A52B0u;
    // 0x1a52b4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1A52B0u, 0x1A52B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A52B8u;
label_1a52b8:
    // 0x1a52b8: 0xc06953c  jal         func_1A54F0
    ctx->pc = 0x1A52B8u;
    SET_GPR_U32(ctx, 31, 0x1A52C0u);
    ctx->pc = 0x1A52BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A52B8u;
    // 0x1a52bc: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A54F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A54F0u, 0x1A52B8u, 0x1A52C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A52C0u;
label_1a52c0:
    // 0x1a52c0: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x1A52C0u;
    {
        const bool branch_taken_0x1a52c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A52C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A52C0u;
        // 0x1a52c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a52c0) {
            ctx->pc = 0x1A541Cu;
            goto label_1a541c;
        }
    }
    ctx->pc = 0x1A52C8u;
label_1a52c8:
    // 0x1a52c8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a52c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a52cc: 0x96650034  lhu         $a1, 0x34($s3)
    ctx->pc = 0x1a52ccu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x1a52d0: 0x8c4435e4  lw          $a0, 0x35E4($v0)
    ctx->pc = 0x1a52d0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3935E4u));
    // 0x1a52d4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1a52d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1a52d8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1a52d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1a52dc: 0x8c4235d4  lw          $v0, 0x35D4($v0)
    ctx->pc = 0x1a52dcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3935D4u));
    // 0x1a52e0: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1a52e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a52e4: 0x1000fede  b           . + 4 + (-0x122 << 2)
    ctx->pc = 0x1A52E4u;
    {
        const bool branch_taken_0x1a52e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A52E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A52E4u;
        // 0x1a52e8: 0x448821  addu        $s1, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a52e4) {
            ctx->pc = 0x1A4E60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4e60;
        }
    }
    ctx->pc = 0x1A52ECu;
label_1a52ec:
    // 0x1a52ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a52ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a52f0: 0xa2420008  sb          $v0, 0x8($s2)
    ctx->pc = 0x1a52f0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a52f4: 0xc06ad9c  jal         func_1AB670
    ctx->pc = 0x1A52F4u;
    SET_GPR_U32(ctx, 31, 0x1A52FCu);
    ctx->pc = 0x1A52F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A52F4u;
    // 0x1a52f8: 0xafb200fc  sw          $s2, 0xFC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB670u, 0x1A52F4u, 0x1A52FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A52FCu;
label_1a52fc:
    // 0x1a52fc: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1A52FCu;
    {
        const bool branch_taken_0x1a52fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a52fc) {
            ctx->pc = 0x1A5360u;
            goto label_1a5360;
        }
    }
    ctx->pc = 0x1A5304u;
    // 0x1a5304: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1a5304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a5308: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A5308u;
    {
        const bool branch_taken_0x1a5308 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A530Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5308u;
        // 0x1a530c: 0x2403004c  addiu       $v1, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a5308) {
            ctx->pc = 0x1A532Cu;
            goto label_1a532c;
        }
    }
    ctx->pc = 0x1A5310u;
label_1a5310:
    // 0x1a5310: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x1a5310u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a5314: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1a5314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1a5318: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1a5318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1a531c: 0x0  nop
    ctx->pc = 0x1a531cu;
    // NOP
    // 0x1a5320: 0x0  nop
    ctx->pc = 0x1a5320u;
    // NOP
    // 0x1a5324: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A5324u;
    {
        const bool branch_taken_0x1a5324 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a5324) {
            ctx->pc = 0x1A5310u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5310;
        }
    }
    ctx->pc = 0x1A532Cu;
label_1a532c:
    // 0x1a532c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x1a532cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1a5330: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a5330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5334: 0xc051834  jal         func_1460D0
    ctx->pc = 0x1A5334u;
    SET_GPR_U32(ctx, 31, 0x1A533Cu);
    ctx->pc = 0x1A5338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5334u;
    // 0x1a5338: 0xafa300e8  sw          $v1, 0xE8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1460D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1460D0u, 0x1A5334u, 0x1A533Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A533Cu;
label_1a533c:
    // 0x1a533c: 0xafa200e4  sw          $v0, 0xE4($sp)
    ctx->pc = 0x1a533cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
    // 0x1a5340: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1a5340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a5344: 0x27a500fc  addiu       $a1, $sp, 0xFC
    ctx->pc = 0x1a5344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x1a5348: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1A5348u;
    SET_GPR_U32(ctx, 31, 0x1A5350u);
    ctx->pc = 0x1A534Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5348u;
    // 0x1a534c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1A5348u, 0x1A5350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5350u;
label_1a5350:
    // 0x1a5350: 0xc06953c  jal         func_1A54F0
    ctx->pc = 0x1A5350u;
    SET_GPR_U32(ctx, 31, 0x1A5358u);
    ctx->pc = 0x1A5354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5350u;
    // 0x1a5354: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A54F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A54F0u, 0x1A5350u, 0x1A5358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5358u;
label_1a5358:
    // 0x1a5358: 0x1000fefa  b           . + 4 + (-0x106 << 2)
    ctx->pc = 0x1A5358u;
    {
        const bool branch_taken_0x1a5358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5358) {
            ctx->pc = 0x1A4F44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4f44;
        }
    }
    ctx->pc = 0x1A5360u;
label_1a5360:
    // 0x1a5360: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x1a5360u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x1a5364: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a5364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5368: 0x24a554f0  addiu       $a1, $a1, 0x54F0
    ctx->pc = 0x1a5368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21744));
    // 0x1a536c: 0x27a600fc  addiu       $a2, $sp, 0xFC
    ctx->pc = 0x1a536cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x1a5370: 0xc05eb8c  jal         func_17AE30
    ctx->pc = 0x1A5370u;
    SET_GPR_U32(ctx, 31, 0x1A5378u);
    ctx->pc = 0x1A5374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5370u;
    // 0x1a5374: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AE30u, 0x1A5370u, 0x1A5378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5378u;
label_1a5378:
    // 0x1a5378: 0x1000fef2  b           . + 4 + (-0x10E << 2)
    ctx->pc = 0x1A5378u;
    {
        const bool branch_taken_0x1a5378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5378) {
            ctx->pc = 0x1A4F44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a4f44;
        }
    }
    ctx->pc = 0x1A5380u;
label_1a5380:
    // 0x1a5380: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x1a5380u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
label_1a5384:
    // 0x1a5384: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a5384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a5388: 0xa2030008  sb          $v1, 0x8($s0)
    ctx->pc = 0x1a5388u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a538c: 0xa212000a  sb          $s2, 0xA($s0)
    ctx->pc = 0x1a538cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 18));
    // 0x1a5390: 0x92620033  lbu         $v0, 0x33($s3)
    ctx->pc = 0x1a5390u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 51)));
    // 0x1a5394: 0x1043ff22  beq         $v0, $v1, . + 4 + (-0xDE << 2)
    ctx->pc = 0x1A5394u;
    {
        const bool branch_taken_0x1a5394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a5394) {
            ctx->pc = 0x1A5020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5020;
        }
    }
    ctx->pc = 0x1A539Cu;
    // 0x1a539c: 0x1040ff1e  beqz        $v0, . + 4 + (-0xE2 << 2)
    ctx->pc = 0x1A539Cu;
    {
        const bool branch_taken_0x1a539c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a539c) {
            ctx->pc = 0x1A5018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5018;
        }
    }
    ctx->pc = 0x1A53A4u;
    // 0x1a53a4: 0x1000ff20  b           . + 4 + (-0xE0 << 2)
    ctx->pc = 0x1A53A4u;
    {
        const bool branch_taken_0x1a53a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A53A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A53A4u;
        // 0x1a53a8: 0x21880  sll         $v1, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a53a4) {
            ctx->pc = 0x1A5028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5028;
        }
    }
    ctx->pc = 0x1A53ACu;
label_1a53ac:
    // 0x1a53ac: 0x28810017  slti        $at, $a0, 0x17
    ctx->pc = 0x1a53acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1a53b0: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1A53B0u;
    {
        const bool branch_taken_0x1a53b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A53B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A53B0u;
        // 0x1a53b4: 0x8e110004  lw          $s1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a53b0) {
            ctx->pc = 0x1A53E0u;
            goto label_1a53e0;
        }
    }
    ctx->pc = 0x1A53B8u;
    // 0x1a53b8: 0x9f839bd8  lwu         $v1, -0x6428($gp)
    ctx->pc = 0x1a53b8u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 28), 4294941656)));
    // 0x1a53bc: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x1a53bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1a53c0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a53c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a53c4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1a53c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1a53c8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a53c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a53cc: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1a53ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1a53d0: 0x62102d  daddu       $v0, $v1, $v0
    ctx->pc = 0x1a53d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x1a53d4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1a53d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a53d8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A53D8u;
    {
        const bool branch_taken_0x1a53d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A53DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A53D8u;
        // 0x1a53dc: 0x2103f  dsra32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a53d8) {
            ctx->pc = 0x1A53F4u;
            goto label_1a53f4;
        }
    }
    ctx->pc = 0x1A53E0u;
label_1a53e0:
    // 0x1a53e0: 0xc06ae4c  jal         func_1AB930
    ctx->pc = 0x1A53E0u;
    SET_GPR_U32(ctx, 31, 0x1A53E8u);
    ctx->pc = 0x1AB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB930u, 0x1A53E0u, 0x1A53E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A53E8u;
label_1a53e8:
    // 0x1a53e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a53e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a53ec: 0xc053d08  jal         func_14F420
    ctx->pc = 0x1A53ECu;
    SET_GPR_U32(ctx, 31, 0x1A53F4u);
    ctx->pc = 0x1A53F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A53ECu;
    // 0x1a53f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x1A53ECu, 0x1A53F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A53F4u;
label_1a53f4:
    // 0x1a53f4: 0x1000ff8c  b           . + 4 + (-0x74 << 2)
    ctx->pc = 0x1A53F4u;
    {
        const bool branch_taken_0x1a53f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A53F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A53F4u;
        // 0x1a53f8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a53f4) {
            ctx->pc = 0x1A5228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5228;
        }
    }
    ctx->pc = 0x1A53FCu;
label_1a53fc:
    // 0x1a53fc: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x1a53fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x1a5400: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a5400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a5404: 0x24a554f0  addiu       $a1, $a1, 0x54F0
    ctx->pc = 0x1a5404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21744));
    // 0x1a5408: 0x27a600f8  addiu       $a2, $sp, 0xF8
    ctx->pc = 0x1a5408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x1a540c: 0xc05eb8c  jal         func_17AE30
    ctx->pc = 0x1A540Cu;
    SET_GPR_U32(ctx, 31, 0x1A5414u);
    ctx->pc = 0x1A5410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A540Cu;
    // 0x1a5410: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AE30u, 0x1A540Cu, 0x1A5414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5414u;
label_1a5414:
    // 0x1a5414: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x1A5414u;
    {
        const bool branch_taken_0x1a5414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5414) {
            ctx->pc = 0x1A52C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a52c0;
        }
    }
    ctx->pc = 0x1A541Cu;
label_1a541c:
    // 0x1a541c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1a541cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a5420: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a5420u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a5424: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a5424u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a5428: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a5428u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a542c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a542cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a5430: 0x3e00008  jr          $ra
    ctx->pc = 0x1A5430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A5434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5430u;
        // 0x1a5434: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A5438u;
    // 0x1a5438: 0x0  nop
    ctx->pc = 0x1a5438u;
    // NOP
    // 0x1a543c: 0x0  nop
    ctx->pc = 0x1a543cu;
    // NOP
    ctx->pc = 0x1a5440u;
}
