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

// Function: sub_002C9D50
// Address: 0x2c9d50 - 0x2c9fa0
void sub_002C9D50_0x2c9d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C9D50_0x2c9d50");
#endif

    switch (ctx->pc) {
        case 0x2c9d9cu: goto label_2c9d9c;
        case 0x2c9db0u: goto label_2c9db0;
        case 0x2c9db8u: goto label_2c9db8;
        case 0x2c9dd0u: goto label_2c9dd0;
        case 0x2c9de0u: goto label_2c9de0;
        case 0x2c9e00u: goto label_2c9e00;
        case 0x2c9e2cu: goto label_2c9e2c;
        case 0x2c9e40u: goto label_2c9e40;
        case 0x2c9e54u: goto label_2c9e54;
        case 0x2c9e5cu: goto label_2c9e5c;
        case 0x2c9e70u: goto label_2c9e70;
        case 0x2c9e84u: goto label_2c9e84;
        case 0x2c9e8cu: goto label_2c9e8c;
        case 0x2c9ea0u: goto label_2c9ea0;
        case 0x2c9ea8u: goto label_2c9ea8;
        case 0x2c9ebcu: goto label_2c9ebc;
        case 0x2c9ec4u: goto label_2c9ec4;
        case 0x2c9ed8u: goto label_2c9ed8;
        case 0x2c9ee0u: goto label_2c9ee0;
        case 0x2c9ef4u: goto label_2c9ef4;
        case 0x2c9efcu: goto label_2c9efc;
        case 0x2c9f10u: goto label_2c9f10;
        case 0x2c9f18u: goto label_2c9f18;
        case 0x2c9f2cu: goto label_2c9f2c;
        case 0x2c9f34u: goto label_2c9f34;
        case 0x2c9f48u: goto label_2c9f48;
        case 0x2c9f64u: goto label_2c9f64;
        case 0x2c9f70u: goto label_2c9f70;
        case 0x2c9f78u: goto label_2c9f78;
        case 0x2c9f80u: goto label_2c9f80;
        case 0x2c9f88u: goto label_2c9f88;
        default: break;
    }

    ctx->pc = 0x2c9d50u;

    // 0x2c9d50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c9d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c9d54: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2c9d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2c9d58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c9d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c9d5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c9d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c9d60: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2c9d60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9d64: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2c9d64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9d68: 0x12200083  beqz        $s1, . + 4 + (0x83 << 2)
    ctx->pc = 0x2C9D68u;
    {
        const bool branch_taken_0x2c9d68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9D68u;
        // 0x2c9d6c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9d68) {
            ctx->pc = 0x2C9F78u;
            goto label_2c9f78;
        }
    }
    ctx->pc = 0x2C9D70u;
    // 0x2c9d70: 0x3c04002d  lui         $a0, 0x2D
    ctx->pc = 0x2c9d70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
    // 0x2c9d74: 0x3c05002d  lui         $a1, 0x2D
    ctx->pc = 0x2c9d74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)45 << 16));
    // 0x2c9d78: 0x3c06002d  lui         $a2, 0x2D
    ctx->pc = 0x2c9d78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)45 << 16));
    // 0x2c9d7c: 0x3c09003c  lui         $t1, 0x3C
    ctx->pc = 0x2c9d7cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)60 << 16));
    // 0x2c9d80: 0x2484a210  addiu       $a0, $a0, -0x5DF0
    ctx->pc = 0x2c9d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943248));
    // 0x2c9d84: 0x24a5a230  addiu       $a1, $a1, -0x5DD0
    ctx->pc = 0x2c9d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943280));
    // 0x2c9d88: 0x24c6a200  addiu       $a2, $a2, -0x5E00
    ctx->pc = 0x2c9d88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943232));
    // 0x2c9d8c: 0x24070074  addiu       $a3, $zero, 0x74
    ctx->pc = 0x2c9d8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x2c9d90: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2c9d90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9d94: 0xc06dde0  jal         func_1B7780
    ctx->pc = 0x2C9D94u;
    SET_GPR_U32(ctx, 31, 0x2C9D9Cu);
    ctx->pc = 0x2C9D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9D94u;
    // 0x2c9d98: 0x2529ccf8  addiu       $t1, $t1, -0x3308 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294954232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7780u, 0x2C9D94u, 0x2C9D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9D9Cu;
label_2c9d9c:
    // 0x2c9d9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c9d9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9da0: 0x52000013  beql        $s0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x2C9DA0u;
    {
        const bool branch_taken_0x2c9da0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9da0) {
            ctx->pc = 0x2C9DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C9DA0u;
            // 0x2c9da4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C9DF0u;
            goto label_2c9df0;
        }
    }
    ctx->pc = 0x2C9DA8u;
    // 0x2c9da8: 0xc06dd38  jal         func_1B74E0
    ctx->pc = 0x2C9DA8u;
    SET_GPR_U32(ctx, 31, 0x2C9DB0u);
    ctx->pc = 0x2C9DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9DA8u;
    // 0x2c9dac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74E0u, 0x2C9DA8u, 0x2C9DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9DB0u;
label_2c9db0:
    // 0x2c9db0: 0xc06de48  jal         func_1B7920
    ctx->pc = 0x2C9DB0u;
    SET_GPR_U32(ctx, 31, 0x2C9DB8u);
    ctx->pc = 0x2C9DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9DB0u;
    // 0x2c9db4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7920u, 0x2C9DB0u, 0x2C9DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9DB8u;
label_2c9db8:
    // 0x2c9db8: 0xac500070  sw          $s0, 0x70($v0)
    ctx->pc = 0x2c9db8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 112), GPR_U32(ctx, 16));
    // 0x2c9dbc: 0x2a41000a  slti        $at, $s2, 0xA
    ctx->pc = 0x2c9dbcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2c9dc0: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9DC0u;
    {
        const bool branch_taken_0x2c9dc0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C9DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9DC0u;
        // 0x2c9dc4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9dc0) {
            ctx->pc = 0x2C9DD0u;
            goto label_2c9dd0;
        }
    }
    ctx->pc = 0x2C9DC8u;
    // 0x2c9dc8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C9DC8u;
    {
        const bool branch_taken_0x2c9dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9DC8u;
        // 0x2c9dcc: 0x24120009  addiu       $s2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9dc8) {
            ctx->pc = 0x2C9DE0u;
            goto label_2c9de0;
        }
    }
    ctx->pc = 0x2C9DD0u;
label_2c9dd0:
    // 0x2c9dd0: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9DD0u;
    {
        const bool branch_taken_0x2c9dd0 = (GPR_S64(ctx, 18) >= 0);
        if (branch_taken_0x2c9dd0) {
            ctx->pc = 0x2C9DE0u;
            goto label_2c9de0;
        }
    }
    ctx->pc = 0x2C9DD8u;
    // 0x2c9dd8: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2C9DD8u;
    {
        const bool branch_taken_0x2c9dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9DD8u;
        // 0x2c9ddc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9dd8) {
            ctx->pc = 0x2C9DE0u;
            goto label_2c9de0;
        }
    }
    ctx->pc = 0x2C9DE0u;
label_2c9de0:
    // 0x2c9de0: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x2c9de0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    // 0x2c9de4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c9de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c9de8: 0xa2000009  sb          $zero, 0x9($s0)
    ctx->pc = 0x2c9de8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x2c9dec: 0xa202000b  sb          $v0, 0xB($s0)
    ctx->pc = 0x2c9decu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 2));
label_2c9df0:
    // 0x2c9df0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2c9df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c9df4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c9df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c9df8: 0x50620061  beql        $v1, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x2C9DF8u;
    {
        const bool branch_taken_0x2c9df8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c9df8) {
            ctx->pc = 0x2C9DFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C9DF8u;
            // 0x2c9dfc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C9F80u;
            goto label_2c9f80;
        }
    }
    ctx->pc = 0x2C9E00u;
label_2c9e00:
    // 0x2c9e00: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c9e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c9e04: 0x2c41000a  sltiu       $at, $v0, 0xA
    ctx->pc = 0x2c9e04u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2c9e08: 0x1020004f  beqz        $at, . + 4 + (0x4F << 2)
    ctx->pc = 0x2C9E08u;
    {
        const bool branch_taken_0x2c9e08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9e08) {
            ctx->pc = 0x2C9F48u;
            goto label_2c9f48;
        }
    }
    ctx->pc = 0x2C9E10u;
    // 0x2c9e10: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2c9e10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2c9e14: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2c9e14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2c9e18: 0x2463cd10  addiu       $v1, $v1, -0x32F0
    ctx->pc = 0x2c9e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954256));
    // 0x2c9e1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2c9e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c9e20: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2c9e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c9e24: 0x400008  jr          $v0
    ctx->pc = 0x2C9E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C9E2Cu: goto label_2c9e2c;
            case 0x2C9E5Cu: goto label_2c9e5c;
            case 0x2C9E8Cu: goto label_2c9e8c;
            case 0x2C9EA8u: goto label_2c9ea8;
            case 0x2C9EC4u: goto label_2c9ec4;
            case 0x2C9EE0u: goto label_2c9ee0;
            case 0x2C9EFCu: goto label_2c9efc;
            case 0x2C9F18u: goto label_2c9f18;
            case 0x2C9F34u: goto label_2c9f34;
            case 0x2C9F48u: goto label_2c9f48;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C9E24u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C9E2Cu;
label_2c9e2c:
    // 0x2c9e2c: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2c9e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2c9e30: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2c9e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c9e34: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2c9e34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c9e38: 0xc0b3048  jal         func_2CC120
    ctx->pc = 0x2C9E38u;
    SET_GPR_U32(ctx, 31, 0x2C9E40u);
    ctx->pc = 0x2C9E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9E38u;
    // 0x2c9e3c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC120u, 0x2C9E38u, 0x2C9E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9E40u;
label_2c9e40:
    // 0x2c9e40: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2c9e40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9e44: 0x2604004c  addiu       $a0, $s0, 0x4C
    ctx->pc = 0x2c9e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x2c9e48: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2c9e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c9e4c: 0xc0b3048  jal         func_2CC120
    ctx->pc = 0x2C9E4Cu;
    SET_GPR_U32(ctx, 31, 0x2C9E54u);
    ctx->pc = 0x2C9E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9E4Cu;
    // 0x2c9e50: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC120u, 0x2C9E4Cu, 0x2C9E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9E54u;
label_2c9e54:
    // 0x2c9e54: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x2C9E54u;
    {
        const bool branch_taken_0x2c9e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9E54u;
        // 0x2c9e58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9e54) {
            ctx->pc = 0x2C9F4Cu;
            goto label_2c9f4c;
        }
    }
    ctx->pc = 0x2C9E5Cu;
label_2c9e5c:
    // 0x2c9e5c: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2c9e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2c9e60: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2c9e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c9e64: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x2c9e64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2c9e68: 0xc0b3048  jal         func_2CC120
    ctx->pc = 0x2C9E68u;
    SET_GPR_U32(ctx, 31, 0x2C9E70u);
    ctx->pc = 0x2C9E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9E68u;
    // 0x2c9e6c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC120u, 0x2C9E68u, 0x2C9E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9E70u;
label_2c9e70:
    // 0x2c9e70: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2c9e70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9e74: 0x2604004c  addiu       $a0, $s0, 0x4C
    ctx->pc = 0x2c9e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x2c9e78: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2c9e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c9e7c: 0xc0b3048  jal         func_2CC120
    ctx->pc = 0x2C9E7Cu;
    SET_GPR_U32(ctx, 31, 0x2C9E84u);
    ctx->pc = 0x2C9E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9E7Cu;
    // 0x2c9e80: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC120u, 0x2C9E7Cu, 0x2C9E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9E84u;
label_2c9e84:
    // 0x2c9e84: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2C9E84u;
    {
        const bool branch_taken_0x2c9e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9e84) {
            ctx->pc = 0x2C9F48u;
            goto label_2c9f48;
        }
    }
    ctx->pc = 0x2C9E8Cu;
label_2c9e8c:
    // 0x2c9e8c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2c9e8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9e90: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2c9e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2c9e94: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2c9e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c9e98: 0xc0b3048  jal         func_2CC120
    ctx->pc = 0x2C9E98u;
    SET_GPR_U32(ctx, 31, 0x2C9EA0u);
    ctx->pc = 0x2C9E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9E98u;
    // 0x2c9e9c: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC120u, 0x2C9E98u, 0x2C9EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9EA0u;
label_2c9ea0:
    // 0x2c9ea0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2C9EA0u;
    {
        const bool branch_taken_0x2c9ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9ea0) {
            ctx->pc = 0x2C9F48u;
            goto label_2c9f48;
        }
    }
    ctx->pc = 0x2C9EA8u;
label_2c9ea8:
    // 0x2c9ea8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2c9ea8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9eac: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2c9eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2c9eb0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2c9eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c9eb4: 0xc0b3048  jal         func_2CC120
    ctx->pc = 0x2C9EB4u;
    SET_GPR_U32(ctx, 31, 0x2C9EBCu);
    ctx->pc = 0x2C9EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9EB4u;
    // 0x2c9eb8: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC120u, 0x2C9EB4u, 0x2C9EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9EBCu;
label_2c9ebc:
    // 0x2c9ebc: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2C9EBCu;
    {
        const bool branch_taken_0x2c9ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9ebc) {
            ctx->pc = 0x2C9F48u;
            goto label_2c9f48;
        }
    }
    ctx->pc = 0x2C9EC4u;
label_2c9ec4:
    // 0x2c9ec4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2c9ec4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9ec8: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2c9ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2c9ecc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2c9eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c9ed0: 0xc0b3048  jal         func_2CC120
    ctx->pc = 0x2C9ED0u;
    SET_GPR_U32(ctx, 31, 0x2C9ED8u);
    ctx->pc = 0x2C9ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9ED0u;
    // 0x2c9ed4: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC120u, 0x2C9ED0u, 0x2C9ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9ED8u;
label_2c9ed8:
    // 0x2c9ed8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2C9ED8u;
    {
        const bool branch_taken_0x2c9ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9ed8) {
            ctx->pc = 0x2C9F48u;
            goto label_2c9f48;
        }
    }
    ctx->pc = 0x2C9EE0u;
label_2c9ee0:
    // 0x2c9ee0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2c9ee0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9ee4: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2c9ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2c9ee8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2c9ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c9eec: 0xc0b3048  jal         func_2CC120
    ctx->pc = 0x2C9EECu;
    SET_GPR_U32(ctx, 31, 0x2C9EF4u);
    ctx->pc = 0x2C9EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9EECu;
    // 0x2c9ef0: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC120u, 0x2C9EECu, 0x2C9EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9EF4u;
label_2c9ef4:
    // 0x2c9ef4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2C9EF4u;
    {
        const bool branch_taken_0x2c9ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9ef4) {
            ctx->pc = 0x2C9F48u;
            goto label_2c9f48;
        }
    }
    ctx->pc = 0x2C9EFCu;
label_2c9efc:
    // 0x2c9efc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2c9efcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9f00: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2c9f00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2c9f04: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2c9f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c9f08: 0xc0b3048  jal         func_2CC120
    ctx->pc = 0x2C9F08u;
    SET_GPR_U32(ctx, 31, 0x2C9F10u);
    ctx->pc = 0x2C9F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9F08u;
    // 0x2c9f0c: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC120u, 0x2C9F08u, 0x2C9F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9F10u;
label_2c9f10:
    // 0x2c9f10: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2C9F10u;
    {
        const bool branch_taken_0x2c9f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9f10) {
            ctx->pc = 0x2C9F48u;
            goto label_2c9f48;
        }
    }
    ctx->pc = 0x2C9F18u;
label_2c9f18:
    // 0x2c9f18: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2c9f18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9f1c: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2c9f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2c9f20: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2c9f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c9f24: 0xc0b3048  jal         func_2CC120
    ctx->pc = 0x2C9F24u;
    SET_GPR_U32(ctx, 31, 0x2C9F2Cu);
    ctx->pc = 0x2C9F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9F24u;
    // 0x2c9f28: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC120u, 0x2C9F24u, 0x2C9F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9F2Cu;
label_2c9f2c:
    // 0x2c9f2c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C9F2Cu;
    {
        const bool branch_taken_0x2c9f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9f2c) {
            ctx->pc = 0x2C9F48u;
            goto label_2c9f48;
        }
    }
    ctx->pc = 0x2C9F34u;
label_2c9f34:
    // 0x2c9f34: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2c9f34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9f38: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2c9f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2c9f3c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2c9f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c9f40: 0xc0b3048  jal         func_2CC120
    ctx->pc = 0x2C9F40u;
    SET_GPR_U32(ctx, 31, 0x2C9F48u);
    ctx->pc = 0x2C9F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9F40u;
    // 0x2c9f44: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC120u, 0x2C9F40u, 0x2C9F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9F48u;
label_2c9f48:
    // 0x2c9f48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c9f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c9f4c:
    // 0x2c9f4c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x2c9f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2c9f50: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2c9f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2c9f54: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x2c9f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x2c9f58: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x2c9f58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x2c9f5c: 0xc0b24ec  jal         func_2C93B0
    ctx->pc = 0x2C9F5Cu;
    SET_GPR_U32(ctx, 31, 0x2C9F64u);
    ctx->pc = 0x2C9F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9F5Cu;
    // 0x2c9f60: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C93B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C93B0u, 0x2C9F5Cu, 0x2C9F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9F64u;
label_2c9f64:
    // 0x2c9f64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c9f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9f68: 0xc0b2498  jal         func_2C9260
    ctx->pc = 0x2C9F68u;
    SET_GPR_U32(ctx, 31, 0x2C9F70u);
    ctx->pc = 0x2C9F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9F68u;
    // 0x2c9f6c: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9260u, 0x2C9F68u, 0x2C9F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9F70u;
label_2c9f70:
    // 0x2c9f70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C9F70u;
    {
        const bool branch_taken_0x2c9f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9F70u;
        // 0x2c9f74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9f70) {
            ctx->pc = 0x2C9F88u;
            goto label_2c9f88;
        }
    }
    ctx->pc = 0x2C9F78u;
label_2c9f78:
    // 0x2c9f78: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9F78u;
    {
        const bool branch_taken_0x2c9f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9F78u;
        // 0x2c9f7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9f78) {
            ctx->pc = 0x2C9F88u;
            goto label_2c9f88;
        }
    }
    ctx->pc = 0x2C9F80u;
label_2c9f80:
    // 0x2c9f80: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x2C9F80u;
    {
        const bool branch_taken_0x2c9f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9F80u;
        // 0x2c9f84: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9f80) {
            ctx->pc = 0x2C9E00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c9e00;
        }
    }
    ctx->pc = 0x2C9F88u;
label_2c9f88:
    // 0x2c9f88: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2c9f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c9f8c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c9f8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c9f90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c9f90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c9f94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c9f94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c9f98: 0x3e00008  jr          $ra
    ctx->pc = 0x2C9F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C9F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9F98u;
        // 0x2c9f9c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C9F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C9FA0u;
}
