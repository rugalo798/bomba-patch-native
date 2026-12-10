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

// Function: sub_002E2C70
// Address: 0x2e2c70 - 0x2e31c0
void sub_002E2C70_0x2e2c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E2C70_0x2e2c70");
#endif

    switch (ctx->pc) {
        case 0x2e2ca4u: goto label_2e2ca4;
        case 0x2e2cb4u: goto label_2e2cb4;
        case 0x2e2cbcu: goto label_2e2cbc;
        case 0x2e2cd0u: goto label_2e2cd0;
        case 0x2e2cdcu: goto label_2e2cdc;
        case 0x2e2cf4u: goto label_2e2cf4;
        case 0x2e2d48u: goto label_2e2d48;
        case 0x2e2d74u: goto label_2e2d74;
        case 0x2e2d84u: goto label_2e2d84;
        case 0x2e2da4u: goto label_2e2da4;
        case 0x2e2dacu: goto label_2e2dac;
        case 0x2e2dc8u: goto label_2e2dc8;
        case 0x2e2dd0u: goto label_2e2dd0;
        case 0x2e2decu: goto label_2e2dec;
        case 0x2e2df4u: goto label_2e2df4;
        case 0x2e2e70u: goto label_2e2e70;
        case 0x2e2e78u: goto label_2e2e78;
        case 0x2e2e98u: goto label_2e2e98;
        case 0x2e2ea0u: goto label_2e2ea0;
        case 0x2e2ed4u: goto label_2e2ed4;
        case 0x2e2edcu: goto label_2e2edc;
        case 0x2e2ee4u: goto label_2e2ee4;
        case 0x2e2eecu: goto label_2e2eec;
        case 0x2e2ef4u: goto label_2e2ef4;
        case 0x2e2efcu: goto label_2e2efc;
        case 0x2e2f08u: goto label_2e2f08;
        case 0x2e2f14u: goto label_2e2f14;
        case 0x2e2f40u: goto label_2e2f40;
        case 0x2e2f48u: goto label_2e2f48;
        case 0x2e2f54u: goto label_2e2f54;
        case 0x2e2f60u: goto label_2e2f60;
        case 0x2e2f90u: goto label_2e2f90;
        case 0x2e2fccu: goto label_2e2fcc;
        case 0x2e3014u: goto label_2e3014;
        case 0x2e3048u: goto label_2e3048;
        case 0x2e3064u: goto label_2e3064;
        case 0x2e3078u: goto label_2e3078;
        case 0x2e309cu: goto label_2e309c;
        case 0x2e30acu: goto label_2e30ac;
        case 0x2e30bcu: goto label_2e30bc;
        case 0x2e30ccu: goto label_2e30cc;
        case 0x2e30e0u: goto label_2e30e0;
        case 0x2e30f4u: goto label_2e30f4;
        case 0x2e3108u: goto label_2e3108;
        case 0x2e311cu: goto label_2e311c;
        case 0x2e3130u: goto label_2e3130;
        case 0x2e3144u: goto label_2e3144;
        case 0x2e3158u: goto label_2e3158;
        case 0x2e316cu: goto label_2e316c;
        case 0x2e3180u: goto label_2e3180;
        case 0x2e3194u: goto label_2e3194;
        default: break;
    }

    ctx->pc = 0x2e2c70u;

    // 0x2e2c70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e2c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2e2c74: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2e2c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2e2c78: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e2c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2e2c7c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e2c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e2c80: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2e2c80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2c84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e2c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e2c88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e2c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e2c8c: 0x3270ffff  andi        $s0, $s3, 0xFFFF
    ctx->pc = 0x2e2c8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x2e2c90: 0x2602fedb  addiu       $v0, $s0, -0x125
    ctx->pc = 0x2e2c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967003));
    // 0x2e2c94: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2e2c94u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2e2c98: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E2C98u;
    {
        const bool branch_taken_0x2e2c98 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2c98) {
            ctx->pc = 0x2E2CB4u;
            goto label_2e2cb4;
        }
    }
    ctx->pc = 0x2E2CA0u;
    // 0x2e2ca0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e2ca0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e2ca4:
    // 0x2e2ca4: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2E2CA4u;
    {
        const bool branch_taken_0x2e2ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2ca4) {
            ctx->pc = 0x2E2CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2CA4u;
            // 0x2e2ca8: 0x200082a  slt         $at, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2CDCu;
            goto label_2e2cdc;
        }
    }
    ctx->pc = 0x2E2CACu;
    // 0x2e2cac: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x2E2CACu;
    {
        const bool branch_taken_0x2e2cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2CACu;
        // 0x2e2cb0: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2cac) {
            ctx->pc = 0x2E2E00u;
            goto label_2e2e00;
        }
    }
    ctx->pc = 0x2E2CB4u;
label_2e2cb4:
    // 0x2e2cb4: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x2E2CB4u;
    SET_GPR_U32(ctx, 31, 0x2E2CBCu);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x2E2CB4u, 0x2E2CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2CBCu;
label_2e2cbc:
    // 0x2e2cbc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2e2cbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2cc0: 0x5220fff8  beql        $s1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2E2CC0u;
    {
        const bool branch_taken_0x2e2cc0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2cc0) {
            ctx->pc = 0x2E2CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2CC0u;
            // 0x2e2cc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2CA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e2ca4;
        }
    }
    ctx->pc = 0x2E2CC8u;
    // 0x2e2cc8: 0xc086d4c  jal         func_21B530
    ctx->pc = 0x2E2CC8u;
    SET_GPR_U32(ctx, 31, 0x2E2CD0u);
    ctx->pc = 0x2E2CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2CC8u;
    // 0x2e2ccc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B530u, 0x2E2CC8u, 0x2E2CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2CD0u;
label_2e2cd0:
    // 0x2e2cd0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2e2cd4: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2E2CD4u;
    {
        const bool branch_taken_0x2e2cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2CD4u;
        // 0x2e2cd8: 0x24420058  addiu       $v0, $v0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2cd4) {
            ctx->pc = 0x2E2CA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e2ca4;
        }
    }
    ctx->pc = 0x2E2CDCu;
label_2e2cdc:
    // 0x2e2cdc: 0x14200029  bnez        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x2E2CDCu;
    {
        const bool branch_taken_0x2e2cdc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E2CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2CDCu;
        // 0x2e2ce0: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2cdc) {
            ctx->pc = 0x2E2D84u;
            goto label_2e2d84;
        }
    }
    ctx->pc = 0x2E2CE4u;
    // 0x2e2ce4: 0x2a010039  slti        $at, $s0, 0x39
    ctx->pc = 0x2e2ce4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x2e2ce8: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x2E2CE8u;
    {
        const bool branch_taken_0x2e2ce8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2ce8) {
            ctx->pc = 0x2E2D84u;
            goto label_2e2d84;
        }
    }
    ctx->pc = 0x2E2CF0u;
    // 0x2e2cf0: 0x3272ffff  andi        $s2, $s3, 0xFFFF
    ctx->pc = 0x2e2cf0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
label_2e2cf4:
    // 0x2e2cf4: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x2e2cf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2e2cf8: 0x1651002a  bne         $s2, $s1, . + 4 + (0x2A << 2)
    ctx->pc = 0x2E2CF8u;
    {
        const bool branch_taken_0x2e2cf8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        if (branch_taken_0x2e2cf8) {
            ctx->pc = 0x2E2DA4u;
            goto label_2e2da4;
        }
    }
    ctx->pc = 0x2E2D00u;
    // 0x2e2d00: 0x2a0200ca  slti        $v0, $s0, 0xCA
    ctx->pc = 0x2e2d00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2e2d04: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E2D04u;
    {
        const bool branch_taken_0x2e2d04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2d04) {
            ctx->pc = 0x2E2D1Cu;
            goto label_2e2d1c;
        }
    }
    ctx->pc = 0x2E2D0Cu;
    // 0x2e2d0c: 0x2a0100db  slti        $at, $s0, 0xDB
    ctx->pc = 0x2e2d0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x2e2d10: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E2D10u;
    {
        const bool branch_taken_0x2e2d10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2d10) {
            ctx->pc = 0x2E2D1Cu;
            goto label_2e2d1c;
        }
    }
    ctx->pc = 0x2E2D18u;
    // 0x2e2d18: 0x2611ff36  addiu       $s1, $s0, -0xCA
    ctx->pc = 0x2e2d18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967094));
label_2e2d1c:
    // 0x2e2d1c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2e2d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2e2d20: 0x16220029  bne         $s1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2E2D20u;
    {
        const bool branch_taken_0x2e2d20 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e2d20) {
            ctx->pc = 0x2E2DC8u;
            goto label_2e2dc8;
        }
    }
    ctx->pc = 0x2E2D28u;
    // 0x2e2d28: 0x2a0200fc  slti        $v0, $s0, 0xFC
    ctx->pc = 0x2e2d28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x2e2d2c: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x2E2D2Cu;
    {
        const bool branch_taken_0x2e2d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2d2c) {
            ctx->pc = 0x2E2DECu;
            goto label_2e2dec;
        }
    }
    ctx->pc = 0x2E2D34u;
    // 0x2e2d34: 0x2a01010c  slti        $at, $s0, 0x10C
    ctx->pc = 0x2e2d34u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x2e2d38: 0x1020002c  beqz        $at, . + 4 + (0x2C << 2)
    ctx->pc = 0x2E2D38u;
    {
        const bool branch_taken_0x2e2d38 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2d38) {
            ctx->pc = 0x2E2DECu;
            goto label_2e2dec;
        }
    }
    ctx->pc = 0x2E2D40u;
    // 0x2e2d40: 0xc086de8  jal         func_21B7A0
    ctx->pc = 0x2E2D40u;
    SET_GPR_U32(ctx, 31, 0x2E2D48u);
    ctx->pc = 0x21B7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B7A0u, 0x2E2D40u, 0x2E2D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2D48u;
label_2e2d48:
    // 0x2e2d48: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x2E2D48u;
    {
        const bool branch_taken_0x2e2d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2d48) {
            ctx->pc = 0x2E2DECu;
            goto label_2e2dec;
        }
    }
    ctx->pc = 0x2E2D50u;
    // 0x2e2d50: 0x3263ffff  andi        $v1, $s3, 0xFFFF
    ctx->pc = 0x2e2d50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x2e2d54: 0x2463ff04  addiu       $v1, $v1, -0xFC
    ctx->pc = 0x2e2d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967044));
    // 0x2e2d58: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x2e2d58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2e2d5c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e2d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2e2d60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e2d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e2d64: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2e2d64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2e2d68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e2d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e2d6c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x2e2d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2e2d70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e2d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e2d74:
    // 0x2e2d74: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2E2D74u;
    {
        const bool branch_taken_0x2e2d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2d74) {
            ctx->pc = 0x2E2DF4u;
            goto label_2e2df4;
        }
    }
    ctx->pc = 0x2E2D7Cu;
    // 0x2e2d7c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2E2D7Cu;
    {
        const bool branch_taken_0x2e2d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2d7c) {
            ctx->pc = 0x2E2DFCu;
            goto label_2e2dfc;
        }
    }
    ctx->pc = 0x2E2D84u;
label_2e2d84:
    // 0x2e2d84: 0x2a020039  slti        $v0, $s0, 0x39
    ctx->pc = 0x2e2d84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x2e2d88: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x2E2D88u;
    {
        const bool branch_taken_0x2e2d88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2d88) {
            ctx->pc = 0x2E2CF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e2cf4;
        }
    }
    ctx->pc = 0x2E2D90u;
    // 0x2e2d90: 0x2a010040  slti        $at, $s0, 0x40
    ctx->pc = 0x2e2d90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x2e2d94: 0x1020ffd7  beqz        $at, . + 4 + (-0x29 << 2)
    ctx->pc = 0x2E2D94u;
    {
        const bool branch_taken_0x2e2d94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2d94) {
            ctx->pc = 0x2E2CF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e2cf4;
        }
    }
    ctx->pc = 0x2E2D9Cu;
    // 0x2e2d9c: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x2E2D9Cu;
    {
        const bool branch_taken_0x2e2d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2D9Cu;
        // 0x2e2da0: 0x3272ffff  andi        $s2, $s3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2d9c) {
            ctx->pc = 0x2E2CF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e2cf4;
        }
    }
    ctx->pc = 0x2E2DA4u;
label_2e2da4:
    // 0x2e2da4: 0xc086e40  jal         func_21B900
    ctx->pc = 0x2E2DA4u;
    SET_GPR_U32(ctx, 31, 0x2E2DACu);
    ctx->pc = 0x21B900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B900u, 0x2E2DA4u, 0x2E2DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2DACu;
label_2e2dac:
    // 0x2e2dac: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x2e2dacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2e2db0: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2e2db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2e2db4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2e2db4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2e2db8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2e2db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2e2dbc: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x2e2dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2e2dc0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2E2DC0u;
    {
        const bool branch_taken_0x2e2dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2DC0u;
        // 0x2e2dc4: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2dc0) {
            ctx->pc = 0x2E2DFCu;
            goto label_2e2dfc;
        }
    }
    ctx->pc = 0x2E2DC8u;
label_2e2dc8:
    // 0x2e2dc8: 0xc086e3c  jal         func_21B8F0
    ctx->pc = 0x2E2DC8u;
    SET_GPR_U32(ctx, 31, 0x2E2DD0u);
    ctx->pc = 0x21B8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8F0u, 0x2E2DC8u, 0x2E2DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2DD0u;
label_2e2dd0:
    // 0x2e2dd0: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x2e2dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2e2dd4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2e2dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2e2dd8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2e2dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2e2ddc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2e2ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2e2de0: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x2e2de0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2e2de4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2E2DE4u;
    {
        const bool branch_taken_0x2e2de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2DE4u;
        // 0x2e2de8: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2de4) {
            ctx->pc = 0x2E2DFCu;
            goto label_2e2dfc;
        }
    }
    ctx->pc = 0x2E2DECu;
label_2e2dec:
    // 0x2e2dec: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x2E2DECu;
    {
        const bool branch_taken_0x2e2dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2DECu;
        // 0x2e2df0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2dec) {
            ctx->pc = 0x2E2D74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e2d74;
        }
    }
    ctx->pc = 0x2E2DF4u;
label_2e2df4:
    // 0x2e2df4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e2df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e2df8: 0x244261c0  addiu       $v0, $v0, 0x61C0
    ctx->pc = 0x2e2df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25024));
label_2e2dfc:
    // 0x2e2dfc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2e2dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2e2e00:
    // 0x2e2e00: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e2e00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e2e04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e2e04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e2e08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e2e08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e2e0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e2e0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e2e10: 0x3e00008  jr          $ra
    ctx->pc = 0x2E2E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E2E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2E10u;
        // 0x2e2e14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E2E18u;
    // 0x2e2e18: 0x0  nop
    ctx->pc = 0x2e2e18u;
    // NOP
    // 0x2e2e1c: 0x0  nop
    ctx->pc = 0x2e2e1cu;
    // NOP
    // 0x2e2e20: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2e2e20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2e2e24: 0x28830040  slti        $v1, $a0, 0x40
    ctx->pc = 0x2e2e24u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x2e2e28: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E2E28u;
    {
        const bool branch_taken_0x2e2e28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E2E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2E28u;
        // 0x2e2e2c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2e28) {
            ctx->pc = 0x2E2E40u;
            goto label_2e2e40;
        }
    }
    ctx->pc = 0x2E2E30u;
    // 0x2e2e30: 0x288100ca  slti        $at, $a0, 0xCA
    ctx->pc = 0x2e2e30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2e2e34: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E2E34u;
    {
        const bool branch_taken_0x2e2e34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2e34) {
            ctx->pc = 0x2E2E40u;
            goto label_2e2e40;
        }
    }
    ctx->pc = 0x2E2E3Cu;
    // 0x2e2e3c: 0x2482ffc0  addiu       $v0, $a0, -0x40
    ctx->pc = 0x2e2e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967232));
label_2e2e40:
    // 0x2e2e40: 0x3e00008  jr          $ra
    ctx->pc = 0x2E2E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E2E48u;
    // 0x2e2e48: 0x0  nop
    ctx->pc = 0x2e2e48u;
    // NOP
    // 0x2e2e4c: 0x0  nop
    ctx->pc = 0x2e2e4cu;
    // NOP
    // 0x2e2e50: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x2e2e50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2e2e54: 0xa0082a  slt         $at, $a1, $zero
    ctx->pc = 0x2e2e54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2e2e58: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E2E58u;
    {
        const bool branch_taken_0x2e2e58 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E2E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2E58u;
        // 0x2e2e5c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2e58) {
            ctx->pc = 0x2E2E78u;
            goto label_2e2e78;
        }
    }
    ctx->pc = 0x2E2E60u;
    // 0x2e2e60: 0x28a10039  slti        $at, $a1, 0x39
    ctx->pc = 0x2e2e60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x2e2e64: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E2E64u;
    {
        const bool branch_taken_0x2e2e64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2e64) {
            ctx->pc = 0x2E2E78u;
            goto label_2e2e78;
        }
    }
    ctx->pc = 0x2E2E6Cu;
    // 0x2e2e6c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2e2e6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e2e70:
    // 0x2e2e70: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2E2E70u;
    {
        const bool branch_taken_0x2e2e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2e70) {
            ctx->pc = 0x2E2E98u;
            goto label_2e2e98;
        }
    }
    ctx->pc = 0x2E2E78u;
label_2e2e78:
    // 0x2e2e78: 0x28a30039  slti        $v1, $a1, 0x39
    ctx->pc = 0x2e2e78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x2e2e7c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E2E7Cu;
    {
        const bool branch_taken_0x2e2e7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2e7c) {
            ctx->pc = 0x2E2E98u;
            goto label_2e2e98;
        }
    }
    ctx->pc = 0x2E2E84u;
    // 0x2e2e84: 0x28a10040  slti        $at, $a1, 0x40
    ctx->pc = 0x2e2e84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x2e2e88: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E2E88u;
    {
        const bool branch_taken_0x2e2e88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2e88) {
            ctx->pc = 0x2E2E98u;
            goto label_2e2e98;
        }
    }
    ctx->pc = 0x2E2E90u;
    // 0x2e2e90: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2E2E90u;
    {
        const bool branch_taken_0x2e2e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2E90u;
        // 0x2e2e94: 0x3082ffff  andi        $v0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2e90) {
            ctx->pc = 0x2E2E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e2e70;
        }
    }
    ctx->pc = 0x2E2E98u;
label_2e2e98:
    // 0x2e2e98: 0x3e00008  jr          $ra
    ctx->pc = 0x2E2E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E2EA0u;
label_2e2ea0:
    // 0x2e2ea0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e2ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e2ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x2E2EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E2EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2EA4u;
        // 0x2e2ea8: 0x24425940  addiu       $v0, $v0, 0x5940 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22848));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E2EACu;
    // 0x2e2eac: 0x0  nop
    ctx->pc = 0x2e2eacu;
    // NOP
    // 0x2e2eb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e2eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e2eb4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2e2eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e2eb8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e2eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e2ebc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e2ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e2ec0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e2ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e2ec4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e2ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e2ec8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e2ec8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2ecc: 0xc06a05c  jal         func_1A8170
    ctx->pc = 0x2E2ECCu;
    SET_GPR_U32(ctx, 31, 0x2E2ED4u);
    ctx->pc = 0x2E2ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2ECCu;
    // 0x2e2ed0: 0xa08201f9  sb          $v0, 0x1F9($a0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 4), 505), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8170u, 0x2E2ECCu, 0x2E2ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2ED4u;
label_2e2ed4:
    // 0x2e2ed4: 0xc06a1e0  jal         func_1A8780
    ctx->pc = 0x2E2ED4u;
    SET_GPR_U32(ctx, 31, 0x2E2EDCu);
    ctx->pc = 0x2E2ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2ED4u;
    // 0x2e2ed8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8780u, 0x2E2ED4u, 0x2E2EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2EDCu;
label_2e2edc:
    // 0x2e2edc: 0xc069fd0  jal         func_1A7F40
    ctx->pc = 0x2E2EDCu;
    SET_GPR_U32(ctx, 31, 0x2E2EE4u);
    ctx->pc = 0x2E2EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2EDCu;
    // 0x2e2ee0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7F40u, 0x2E2EDCu, 0x2E2EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2EE4u;
label_2e2ee4:
    // 0x2e2ee4: 0xc06a574  jal         func_1A95D0
    ctx->pc = 0x2E2EE4u;
    SET_GPR_U32(ctx, 31, 0x2E2EECu);
    ctx->pc = 0x2E2EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2EE4u;
    // 0x2e2ee8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A95D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A95D0u, 0x2E2EE4u, 0x2E2EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2EECu;
label_2e2eec:
    // 0x2e2eec: 0xc06a314  jal         func_1A8C50
    ctx->pc = 0x2E2EECu;
    SET_GPR_U32(ctx, 31, 0x2E2EF4u);
    ctx->pc = 0x2E2EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2EECu;
    // 0x2e2ef0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8C50u, 0x2E2EECu, 0x2E2EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2EF4u;
label_2e2ef4:
    // 0x2e2ef4: 0xc050250  jal         func_140940
    ctx->pc = 0x2E2EF4u;
    SET_GPR_U32(ctx, 31, 0x2E2EFCu);
    ctx->pc = 0x2E2EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2EF4u;
    // 0x2e2ef8: 0x34048cb4  ori         $a0, $zero, 0x8CB4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36020);
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x2E2EF4u, 0x2E2EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2EFCu;
label_2e2efc:
    // 0x2e2efc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2e2efcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2f00: 0xc050250  jal         func_140940
    ctx->pc = 0x2E2F00u;
    SET_GPR_U32(ctx, 31, 0x2E2F08u);
    ctx->pc = 0x2E2F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2F00u;
    // 0x2e2f04: 0x34048cb4  ori         $a0, $zero, 0x8CB4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36020);
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x2E2F00u, 0x2E2F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2F08u;
label_2e2f08:
    // 0x2e2f08: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x2e2f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2e2f0c: 0xc0859c4  jal         func_216710
    ctx->pc = 0x2E2F0Cu;
    SET_GPR_U32(ctx, 31, 0x2E2F14u);
    ctx->pc = 0x2E2F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2F0Cu;
    // 0x2e2f10: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216710u, 0x2E2F0Cu, 0x2E2F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2F14u;
label_2e2f14:
    // 0x2e2f14: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2e2f14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e2f18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e2f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2f1c: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x2e2f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x2e2f20: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2e2f20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2f24: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2e2f24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2e2f28: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2e2f28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2f2c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e2f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e2f30: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x2e2f30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2e2f34: 0x24426320  addiu       $v0, $v0, 0x6320
    ctx->pc = 0x2e2f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25376));
    // 0x2e2f38: 0xc052c28  jal         func_14B0A0
    ctx->pc = 0x2E2F38u;
    SET_GPR_U32(ctx, 31, 0x2E2F40u);
    ctx->pc = 0x2E2F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2F38u;
    // 0x2e2f3c: 0x433021  addu        $a2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B0A0u, 0x2E2F38u, 0x2E2F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2F40u;
label_2e2f40:
    // 0x2e2f40: 0xc050250  jal         func_140940
    ctx->pc = 0x2E2F40u;
    SET_GPR_U32(ctx, 31, 0x2E2F48u);
    ctx->pc = 0x2E2F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2F40u;
    // 0x2e2f44: 0x34048cb4  ori         $a0, $zero, 0x8CB4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36020);
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x2E2F40u, 0x2E2F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2F48u;
label_2e2f48:
    // 0x2e2f48: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2e2f48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2f4c: 0xc050250  jal         func_140940
    ctx->pc = 0x2E2F4Cu;
    SET_GPR_U32(ctx, 31, 0x2E2F54u);
    ctx->pc = 0x2E2F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2F4Cu;
    // 0x2e2f50: 0x34048cb4  ori         $a0, $zero, 0x8CB4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36020);
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x2E2F4Cu, 0x2E2F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2F54u;
label_2e2f54:
    // 0x2e2f54: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x2e2f54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2e2f58: 0xc0859c4  jal         func_216710
    ctx->pc = 0x2E2F58u;
    SET_GPR_U32(ctx, 31, 0x2E2F60u);
    ctx->pc = 0x2E2F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2F58u;
    // 0x2e2f5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216710u, 0x2E2F58u, 0x2E2F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2F60u;
label_2e2f60:
    // 0x2e2f60: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e2f60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e2f64: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x2e2f64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2e2f68: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x2e2f68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x2e2f6c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e2f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e2f70: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x2e2f70u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x2e2f74: 0x24426320  addiu       $v0, $v0, 0x6320
    ctx->pc = 0x2e2f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25376));
    // 0x2e2f78: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e2f78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e2f7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e2f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2f80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e2f80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2f84: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x2e2f84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2f88: 0xc052c28  jal         func_14B0A0
    ctx->pc = 0x2E2F88u;
    SET_GPR_U32(ctx, 31, 0x2E2F90u);
    ctx->pc = 0x2E2F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2F88u;
    // 0x2e2f8c: 0x433021  addu        $a2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B0A0u, 0x2E2F88u, 0x2E2F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2F90u;
label_2e2f90:
    // 0x2e2f90: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e2f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e2f94: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e2f94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e2f98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e2f98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e2f9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e2f9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e2fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x2E2FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E2FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2FA0u;
        // 0x2e2fa4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E2FA8u;
    // 0x2e2fa8: 0x0  nop
    ctx->pc = 0x2e2fa8u;
    // NOP
    // 0x2e2fac: 0x0  nop
    ctx->pc = 0x2e2facu;
    // NOP
    // 0x2e2fb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e2fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e2fb4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e2fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e2fb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e2fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e2fbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e2fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e2fc0: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x2e2fc0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2e2fc4: 0xc069a04  jal         func_1A6810
    ctx->pc = 0x2E2FC4u;
    SET_GPR_U32(ctx, 31, 0x2E2FCCu);
    ctx->pc = 0x2E2FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2FC4u;
    // 0x2e2fc8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6810u, 0x2E2FC4u, 0x2E2FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2FCCu;
label_2e2fcc:
    // 0x2e2fcc: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x2e2fccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2e2fd0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2e2fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2e2fd4: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x2e2fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2e2fd8: 0x244217d0  addiu       $v0, $v0, 0x17D0
    ctx->pc = 0x2e2fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6096));
    // 0x2e2fdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e2fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2fe0: 0x8cc60004  lw          $a2, 0x4($a2)
    ctx->pc = 0x2e2fe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2e2fe4: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x2e2fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x2e2fe8: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x2e2fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x2e2fec: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x2e2fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2e2ff0: 0x8cc60014  lw          $a2, 0x14($a2)
    ctx->pc = 0x2e2ff0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x2e2ff4: 0xac660018  sw          $a2, 0x18($v1)
    ctx->pc = 0x2e2ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 6));
    // 0x2e2ff8: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x2e2ff8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2e2ffc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e2ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e3000: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e3000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e3004: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2e3004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e3008: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x2e3008u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2e300c: 0xc05dd2c  jal         func_1774B0
    ctx->pc = 0x2E300Cu;
    SET_GPR_U32(ctx, 31, 0x2E3014u);
    ctx->pc = 0x2E3010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E300Cu;
    // 0x2e3010: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1774B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1774B0u, 0x2E300Cu, 0x2E3014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3014u;
label_2e3014:
    // 0x2e3014: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x2e3014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2e3018: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2e3018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e301c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2e301cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2e3020: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e3020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3024: 0x24421070  addiu       $v0, $v0, 0x1070
    ctx->pc = 0x2e3024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4208));
    // 0x2e3028: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2e3028u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x2e302c: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x2e302cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2e3030: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e3030u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e3034: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e3034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e3038: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2e3038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e303c: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x2e303cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2e3040: 0xc05e150  jal         func_178540
    ctx->pc = 0x2E3040u;
    SET_GPR_U32(ctx, 31, 0x2E3048u);
    ctx->pc = 0x2E3044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3040u;
    // 0x2e3044: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178540u, 0x2E3040u, 0x2E3048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3048u;
label_2e3048:
    // 0x2e3048: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2e3048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2e304c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e304cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e3050: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2e3050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2e3054: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x2e3054u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x2e3058: 0x8c4617b8  lw          $a2, 0x17B8($v0)
    ctx->pc = 0x2e3058u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5017B8u));
    // 0x2e305c: 0xc05e150  jal         func_178540
    ctx->pc = 0x2E305Cu;
    SET_GPR_U32(ctx, 31, 0x2E3064u);
    ctx->pc = 0x2E3060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E305Cu;
    // 0x2e3060: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178540u, 0x2E305Cu, 0x2E3064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3064u;
label_2e3064:
    // 0x2e3064: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2e3064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2e3068: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e3068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e306c: 0x8c4617b4  lw          $a2, 0x17B4($v0)
    ctx->pc = 0x2e306cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5017B4u));
    // 0x2e3070: 0xc05e150  jal         func_178540
    ctx->pc = 0x2E3070u;
    SET_GPR_U32(ctx, 31, 0x2E3078u);
    ctx->pc = 0x2E3074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3070u;
    // 0x2e3074: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178540u, 0x2E3070u, 0x2E3078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3078u;
label_2e3078:
    // 0x2e3078: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2e3078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2e307c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e307cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e3080: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e3080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3084: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e3084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3088: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2e3088u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2e308c: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x2e308cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
    // 0x2e3090: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x2e3090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2e3094: 0xc05e124  jal         func_178490
    ctx->pc = 0x2E3094u;
    SET_GPR_U32(ctx, 31, 0x2E309Cu);
    ctx->pc = 0x2E3098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3094u;
    // 0x2e3098: 0xac430038  sw          $v1, 0x38($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178490u, 0x2E3094u, 0x2E309Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E309Cu;
label_2e309c:
    // 0x2e309c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e309cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e30a0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e30a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e30a4: 0xc05e124  jal         func_178490
    ctx->pc = 0x2E30A4u;
    SET_GPR_U32(ctx, 31, 0x2E30ACu);
    ctx->pc = 0x2E30A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E30A4u;
    // 0x2e30a8: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178490u, 0x2E30A4u, 0x2E30ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E30ACu;
label_2e30ac:
    // 0x2e30ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e30acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e30b0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2e30b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e30b4: 0xc05e124  jal         func_178490
    ctx->pc = 0x2E30B4u;
    SET_GPR_U32(ctx, 31, 0x2E30BCu);
    ctx->pc = 0x2E30B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E30B4u;
    // 0x2e30b8: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178490u, 0x2E30B4u, 0x2E30BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E30BCu;
label_2e30bc:
    // 0x2e30bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e30bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e30c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e30c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e30c4: 0xc05dd08  jal         func_177420
    ctx->pc = 0x2E30C4u;
    SET_GPR_U32(ctx, 31, 0x2E30CCu);
    ctx->pc = 0x2E30C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E30C4u;
    // 0x2e30c8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177420u, 0x2E30C4u, 0x2E30CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E30CCu;
label_2e30cc:
    // 0x2e30cc: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2e30ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2e30d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e30d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e30d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e30d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e30d8: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2E30D8u;
    SET_GPR_U32(ctx, 31, 0x2E30E0u);
    ctx->pc = 0x2E30DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E30D8u;
    // 0x2e30dc: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2E30D8u, 0x2E30E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E30E0u;
label_2e30e0:
    // 0x2e30e0: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2e30e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2e30e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e30e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e30e8: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x2e30e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x2e30ec: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2E30ECu;
    SET_GPR_U32(ctx, 31, 0x2E30F4u);
    ctx->pc = 0x2E30F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E30ECu;
    // 0x2e30f0: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2E30ECu, 0x2E30F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E30F4u;
label_2e30f4:
    // 0x2e30f4: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2e30f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2e30f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e30f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e30fc: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x2e30fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x2e3100: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2E3100u;
    SET_GPR_U32(ctx, 31, 0x2E3108u);
    ctx->pc = 0x2E3104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3100u;
    // 0x2e3104: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2E3100u, 0x2E3108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3108u;
label_2e3108:
    // 0x2e3108: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2e3108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2e310c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e310cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3110: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2e3110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e3114: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2E3114u;
    SET_GPR_U32(ctx, 31, 0x2E311Cu);
    ctx->pc = 0x2E3118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3114u;
    // 0x2e3118: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2E3114u, 0x2E311Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E311Cu;
label_2e311c:
    // 0x2e311c: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2e311cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2e3120: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e3120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3124: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x2e3124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2e3128: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2E3128u;
    SET_GPR_U32(ctx, 31, 0x2E3130u);
    ctx->pc = 0x2E312Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3128u;
    // 0x2e312c: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2E3128u, 0x2E3130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3130u;
label_2e3130:
    // 0x2e3130: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2e3130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2e3134: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e3134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3138: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x2e3138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2e313c: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2E313Cu;
    SET_GPR_U32(ctx, 31, 0x2E3144u);
    ctx->pc = 0x2E3140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E313Cu;
    // 0x2e3140: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2E313Cu, 0x2E3144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3144u;
label_2e3144:
    // 0x2e3144: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2e3144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2e3148: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e3148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e314c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2e314cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2e3150: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2E3150u;
    SET_GPR_U32(ctx, 31, 0x2E3158u);
    ctx->pc = 0x2E3154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3150u;
    // 0x2e3154: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2E3150u, 0x2E3158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3158u;
label_2e3158:
    // 0x2e3158: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2e3158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2e315c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e315cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3160: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x2e3160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2e3164: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2E3164u;
    SET_GPR_U32(ctx, 31, 0x2E316Cu);
    ctx->pc = 0x2E3168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3164u;
    // 0x2e3168: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2E3164u, 0x2E316Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E316Cu;
label_2e316c:
    // 0x2e316c: 0x3c022001  lui         $v0, 0x2001
    ctx->pc = 0x2e316cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8193 << 16));
    // 0x2e3170: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e3170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3174: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x2e3174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2e3178: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2E3178u;
    SET_GPR_U32(ctx, 31, 0x2E3180u);
    ctx->pc = 0x2E317Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3178u;
    // 0x2e317c: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2E3178u, 0x2E3180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3180u;
label_2e3180:
    // 0x2e3180: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x2e3180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x2e3184: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e3184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3188: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e3188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e318c: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x2E318Cu;
    SET_GPR_U32(ctx, 31, 0x2E3194u);
    ctx->pc = 0x2E3190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E318Cu;
    // 0x2e3190: 0x34461111  ori         $a2, $v0, 0x1111 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4369);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x2E318Cu, 0x2E3194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3194u;
label_2e3194:
    // 0x2e3194: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x2e3194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x2e3198: 0x24631d50  addiu       $v1, $v1, 0x1D50
    ctx->pc = 0x2e3198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7504));
    // 0x2e319c: 0xae2301c8  sw          $v1, 0x1C8($s1)
    ctx->pc = 0x2e319cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 3));
    // 0x2e31a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e31a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e31a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e31a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e31a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e31a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e31ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2E31ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E31B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E31ACu;
        // 0x2e31b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E31ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E31B4u;
    // 0x2e31b4: 0x0  nop
    ctx->pc = 0x2e31b4u;
    // NOP
    // 0x2e31b8: 0x0  nop
    ctx->pc = 0x2e31b8u;
    // NOP
    // 0x2e31bc: 0x0  nop
    ctx->pc = 0x2e31bcu;
    // NOP
    ctx->pc = 0x2e31c0u;
}
