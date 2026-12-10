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

// Function: sub_002D8CD0
// Address: 0x2d8cd0 - 0x2d9190
void sub_002D8CD0_0x2d8cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D8CD0_0x2d8cd0");
#endif

    switch (ctx->pc) {
        case 0x2d8d24u: goto label_2d8d24;
        case 0x2d8d64u: goto label_2d8d64;
        case 0x2d8d74u: goto label_2d8d74;
        case 0x2d8da0u: goto label_2d8da0;
        case 0x2d8da8u: goto label_2d8da8;
        case 0x2d8dd0u: goto label_2d8dd0;
        case 0x2d8decu: goto label_2d8dec;
        case 0x2d8e14u: goto label_2d8e14;
        case 0x2d8e24u: goto label_2d8e24;
        case 0x2d8e3cu: goto label_2d8e3c;
        case 0x2d8e5cu: goto label_2d8e5c;
        case 0x2d8ebcu: goto label_2d8ebc;
        case 0x2d8ee4u: goto label_2d8ee4;
        case 0x2d8ef4u: goto label_2d8ef4;
        case 0x2d8f10u: goto label_2d8f10;
        case 0x2d8f18u: goto label_2d8f18;
        case 0x2d8f20u: goto label_2d8f20;
        case 0x2d8f60u: goto label_2d8f60;
        case 0x2d8f74u: goto label_2d8f74;
        case 0x2d8f8cu: goto label_2d8f8c;
        case 0x2d8f94u: goto label_2d8f94;
        case 0x2d8f9cu: goto label_2d8f9c;
        case 0x2d8fe8u: goto label_2d8fe8;
        case 0x2d9028u: goto label_2d9028;
        case 0x2d903cu: goto label_2d903c;
        case 0x2d9054u: goto label_2d9054;
        case 0x2d905cu: goto label_2d905c;
        case 0x2d9084u: goto label_2d9084;
        case 0x2d90a8u: goto label_2d90a8;
        case 0x2d90b4u: goto label_2d90b4;
        case 0x2d90f4u: goto label_2d90f4;
        case 0x2d9110u: goto label_2d9110;
        case 0x2d9134u: goto label_2d9134;
        case 0x2d9140u: goto label_2d9140;
        default: break;
    }

    ctx->pc = 0x2d8cd0u;

    // 0x2d8cd0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2d8cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2d8cd4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2d8cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2d8cd8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2d8cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2d8cdc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2d8cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2d8ce0: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x2d8ce0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8ce4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2d8ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2d8ce8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x2d8ce8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8cec: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2d8cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2d8cf0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2d8cf0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8cf4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2d8cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2d8cf8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2d8cf8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8cfc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d8cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d8d00: 0x2a820124  slti        $v0, $s4, 0x124
    ctx->pc = 0x2d8d00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)292) ? 1 : 0);
    // 0x2d8d04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d8d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d8d08: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D8D08u;
    {
        const bool branch_taken_0x2d8d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D8D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8D08u;
        // 0x2d8d0c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8d08) {
            ctx->pc = 0x2D8D24u;
            goto label_2d8d24;
        }
    }
    ctx->pc = 0x2D8D10u;
    // 0x2d8d10: 0x2a810156  slti        $at, $s4, 0x156
    ctx->pc = 0x2d8d10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)342) ? 1 : 0);
    // 0x2d8d14: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D8D14u;
    {
        const bool branch_taken_0x2d8d14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8d14) {
            ctx->pc = 0x2D8D24u;
            goto label_2d8d24;
        }
    }
    ctx->pc = 0x2D8D1Cu;
    // 0x2d8d1c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D8D1Cu;
    {
        const bool branch_taken_0x2d8d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8D1Cu;
        // 0x2d8d20: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8d1c) {
            ctx->pc = 0x2D8D40u;
            goto label_2d8d40;
        }
    }
    ctx->pc = 0x2D8D24u;
label_2d8d24:
    // 0x2d8d24: 0x2a820156  slti        $v0, $s4, 0x156
    ctx->pc = 0x2d8d24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)342) ? 1 : 0);
    // 0x2d8d28: 0x14400079  bnez        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x2D8D28u;
    {
        const bool branch_taken_0x2d8d28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d8d28) {
            ctx->pc = 0x2D8F10u;
            goto label_2d8f10;
        }
    }
    ctx->pc = 0x2D8D30u;
    // 0x2d8d30: 0x2a8101ba  slti        $at, $s4, 0x1BA
    ctx->pc = 0x2d8d30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)442) ? 1 : 0);
    // 0x2d8d34: 0x10200076  beqz        $at, . + 4 + (0x76 << 2)
    ctx->pc = 0x2D8D34u;
    {
        const bool branch_taken_0x2d8d34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8d34) {
            ctx->pc = 0x2D8F10u;
            goto label_2d8f10;
        }
    }
    ctx->pc = 0x2D8D3Cu;
    // 0x2d8d3c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2d8d3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d8d40:
    // 0x2d8d40: 0x2a820124  slti        $v0, $s4, 0x124
    ctx->pc = 0x2d8d40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)292) ? 1 : 0);
    // 0x2d8d44: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d8d44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8d48: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D8D48u;
    {
        const bool branch_taken_0x2d8d48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D8D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8D48u;
        // 0x2d8d4c: 0x24110099  addiu       $s1, $zero, 0x99 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8d48) {
            ctx->pc = 0x2D8D74u;
            goto label_2d8d74;
        }
    }
    ctx->pc = 0x2D8D50u;
    // 0x2d8d50: 0x2a8101ba  slti        $at, $s4, 0x1BA
    ctx->pc = 0x2d8d50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)442) ? 1 : 0);
    // 0x2d8d54: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D8D54u;
    {
        const bool branch_taken_0x2d8d54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8d54) {
            ctx->pc = 0x2D8D74u;
            goto label_2d8d74;
        }
    }
    ctx->pc = 0x2D8D5Cu;
    // 0x2d8d5c: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D8D5Cu;
    SET_GPR_U32(ctx, 31, 0x2D8D64u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D8D5Cu, 0x2D8D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8D64u;
label_2d8d64:
    // 0x2d8d64: 0x2683fedc  addiu       $v1, $s4, -0x124
    ctx->pc = 0x2d8d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967004));
    // 0x2d8d68: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d8d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d8d6c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D8D6Cu;
    {
        const bool branch_taken_0x2d8d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8D6Cu;
        // 0x2d8d70: 0x90510006  lbu         $s1, 0x6($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8d6c) {
            ctx->pc = 0x2D8D90u;
            goto label_2d8d90;
        }
    }
    ctx->pc = 0x2D8D74u;
label_2d8d74:
    // 0x2d8d74: 0x240201ba  addiu       $v0, $zero, 0x1BA
    ctx->pc = 0x2d8d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 442));
    // 0x2d8d78: 0x52820005  beql        $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D8D78u;
    {
        const bool branch_taken_0x2d8d78 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d8d78) {
            ctx->pc = 0x2D8D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8D78u;
            // 0x2d8d7c: 0x24110097  addiu       $s1, $zero, 0x97 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8D90u;
            goto label_2d8d90;
        }
    }
    ctx->pc = 0x2D8D80u;
    // 0x2d8d80: 0x240201bb  addiu       $v0, $zero, 0x1BB
    ctx->pc = 0x2d8d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 443));
    // 0x2d8d84: 0x16820002  bne         $s4, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D8D84u;
    {
        const bool branch_taken_0x2d8d84 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d8d84) {
            ctx->pc = 0x2D8D90u;
            goto label_2d8d90;
        }
    }
    ctx->pc = 0x2D8D8Cu;
    // 0x2d8d8c: 0x24110098  addiu       $s1, $zero, 0x98
    ctx->pc = 0x2d8d8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
label_2d8d90:
    // 0x2d8d90: 0x24020099  addiu       $v0, $zero, 0x99
    ctx->pc = 0x2d8d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x2d8d94: 0x12220060  beq         $s1, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x2D8D94u;
    {
        const bool branch_taken_0x2d8d94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d8d94) {
            ctx->pc = 0x2D8F18u;
            goto label_2d8f18;
        }
    }
    ctx->pc = 0x2D8D9Cu;
    // 0x2d8d9c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2d8d9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d8da0:
    // 0x2d8da0: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D8DA0u;
    SET_GPR_U32(ctx, 31, 0x2D8DA8u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D8DA0u, 0x2D8DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8DA8u;
label_2d8da8:
    // 0x2d8da8: 0x16600024  bnez        $s3, . + 4 + (0x24 << 2)
    ctx->pc = 0x2D8DA8u;
    {
        const bool branch_taken_0x2d8da8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D8DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8DA8u;
        // 0x2d8dac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8da8) {
            ctx->pc = 0x2D8E3Cu;
            goto label_2d8e3c;
        }
    }
    ctx->pc = 0x2D8DB0u;
    // 0x2d8db0: 0x220082a  slt         $at, $s1, $zero
    ctx->pc = 0x2d8db0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2d8db4: 0x14200075  bnez        $at, . + 4 + (0x75 << 2)
    ctx->pc = 0x2D8DB4u;
    {
        const bool branch_taken_0x2d8db4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d8db4) {
            ctx->pc = 0x2D8F8Cu;
            goto label_2d8f8c;
        }
    }
    ctx->pc = 0x2D8DBCu;
    // 0x2d8dbc: 0x2a210032  slti        $at, $s1, 0x32
    ctx->pc = 0x2d8dbcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2d8dc0: 0x10200072  beqz        $at, . + 4 + (0x72 << 2)
    ctx->pc = 0x2D8DC0u;
    {
        const bool branch_taken_0x2d8dc0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8dc0) {
            ctx->pc = 0x2D8F8Cu;
            goto label_2d8f8c;
        }
    }
    ctx->pc = 0x2D8DC8u;
    // 0x2d8dc8: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D8DC8u;
    SET_GPR_U32(ctx, 31, 0x2D8DD0u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D8DC8u, 0x2D8DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8DD0u;
label_2d8dd0:
    // 0x2d8dd0: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x2d8dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x2d8dd4: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x2d8dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2d8dd8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2d8dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2d8ddc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2d8ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2d8de0: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2d8de0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2d8de4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d8de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d8de8: 0x245100a4  addiu       $s1, $v0, 0xA4
    ctx->pc = 0x2d8de8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 164));
label_2d8dec:
    // 0x2d8dec: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x2D8DECu;
    {
        const bool branch_taken_0x2d8dec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8dec) {
            ctx->pc = 0x2D8E24u;
            goto label_2d8e24;
        }
    }
    ctx->pc = 0x2D8DF4u;
    // 0x2d8df4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d8df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d8df8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2d8df8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8dfc: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x2d8dfcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d8e00: 0x26240040  addiu       $a0, $s1, 0x40
    ctx->pc = 0x2d8e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x2d8e04: 0xa2370001  sb          $s7, 0x1($s1)
    ctx->pc = 0x2d8e04u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 23));
    // 0x2d8e08: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x2d8e08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x2d8e0c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D8E0Cu;
    SET_GPR_U32(ctx, 31, 0x2D8E14u);
    ctx->pc = 0x2D8E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8E0Cu;
    // 0x2d8e10: 0xae340004  sw          $s4, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D8E0Cu, 0x2D8E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8E14u;
label_2d8e14:
    // 0x2d8e14: 0x26240440  addiu       $a0, $s1, 0x440
    ctx->pc = 0x2d8e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1088));
    // 0x2d8e18: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2d8e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8e1c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D8E1Cu;
    SET_GPR_U32(ctx, 31, 0x2D8E24u);
    ctx->pc = 0x2D8E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8E1Cu;
    // 0x2d8e20: 0x24061000  addiu       $a2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D8E1Cu, 0x2D8E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8E24u;
label_2d8e24:
    // 0x2d8e24: 0x16400038  bnez        $s2, . + 4 + (0x38 << 2)
    ctx->pc = 0x2D8E24u;
    {
        const bool branch_taken_0x2d8e24 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d8e24) {
            ctx->pc = 0x2D8F08u;
            goto label_2d8f08;
        }
    }
    ctx->pc = 0x2D8E2Cu;
    // 0x2d8e2c: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x2d8e2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2d8e30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2d8e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2d8e34: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2D8E34u;
    {
        const bool branch_taken_0x2d8e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E34u;
        // 0x2d8e38: 0xa2020004  sb          $v0, 0x4($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8e34) {
            ctx->pc = 0x2D8F08u;
            goto label_2d8f08;
        }
    }
    ctx->pc = 0x2D8E3Cu;
label_2d8e3c:
    // 0x2d8e3c: 0x2a220032  slti        $v0, $s1, 0x32
    ctx->pc = 0x2d8e3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2d8e40: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x2D8E40u;
    {
        const bool branch_taken_0x2d8e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d8e40) {
            ctx->pc = 0x2D8F94u;
            goto label_2d8f94;
        }
    }
    ctx->pc = 0x2D8E48u;
    // 0x2d8e48: 0x2a210096  slti        $at, $s1, 0x96
    ctx->pc = 0x2d8e48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x2d8e4c: 0x10200051  beqz        $at, . + 4 + (0x51 << 2)
    ctx->pc = 0x2D8E4Cu;
    {
        const bool branch_taken_0x2d8e4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8e4c) {
            ctx->pc = 0x2D8F94u;
            goto label_2d8f94;
        }
    }
    ctx->pc = 0x2D8E54u;
    // 0x2d8e54: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D8E54u;
    SET_GPR_U32(ctx, 31, 0x2D8E5Cu);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D8E54u, 0x2D8E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8E5Cu;
label_2d8e5c:
    // 0x2d8e5c: 0x2623ffce  addiu       $v1, $s1, -0x32
    ctx->pc = 0x2d8e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967246));
    // 0x2d8e60: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D8E60u;
    {
        const bool branch_taken_0x2d8e60 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2D8E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E60u;
        // 0x2d8e64: 0x32843  sra         $a1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8e60) {
            ctx->pc = 0x2D8E70u;
            goto label_2d8e70;
        }
    }
    ctx->pc = 0x2D8E68u;
    // 0x2d8e68: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2d8e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2d8e6c: 0x32843  sra         $a1, $v1, 1
    ctx->pc = 0x2d8e6cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 1));
label_2d8e70:
    // 0x2d8e70: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x2d8e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x2d8e74: 0x2624ffce  addiu       $a0, $s1, -0x32
    ctx->pc = 0x2d8e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967246));
    // 0x2d8e78: 0x653023  subu        $a2, $v1, $a1
    ctx->pc = 0x2d8e78u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d8e7c: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2d8e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d8e80: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x2d8e80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x2d8e84: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x2d8e84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d8e88: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2d8e88u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d8e8c: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2d8e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2d8e90: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x2d8e90u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x2d8e94: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D8E94u;
    {
        const bool branch_taken_0x2d8e94 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2D8E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8E94u;
        // 0x2d8e98: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8e94) {
            ctx->pc = 0x2D8EA8u;
            goto label_2d8ea8;
        }
    }
    ctx->pc = 0x2D8E9Cu;
    // 0x2d8e9c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D8E9Cu;
    {
        const bool branch_taken_0x2d8e9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8e9c) {
            ctx->pc = 0x2D8EA8u;
            goto label_2d8ea8;
        }
    }
    ctx->pc = 0x2D8EA4u;
    // 0x2d8ea4: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2d8ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2d8ea8:
    // 0x2d8ea8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2d8ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d8eac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d8eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d8eb0: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x2d8eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x2d8eb4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2d8eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2d8eb8: 0x245100a4  addiu       $s1, $v0, 0xA4
    ctx->pc = 0x2d8eb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 164));
label_2d8ebc:
    // 0x2d8ebc: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x2D8EBCu;
    {
        const bool branch_taken_0x2d8ebc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8ebc) {
            ctx->pc = 0x2D8EF4u;
            goto label_2d8ef4;
        }
    }
    ctx->pc = 0x2D8EC4u;
    // 0x2d8ec4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d8ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d8ec8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2d8ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8ecc: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x2d8eccu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d8ed0: 0x26240040  addiu       $a0, $s1, 0x40
    ctx->pc = 0x2d8ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x2d8ed4: 0xa2370001  sb          $s7, 0x1($s1)
    ctx->pc = 0x2d8ed4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 23));
    // 0x2d8ed8: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x2d8ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2d8edc: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D8EDCu;
    SET_GPR_U32(ctx, 31, 0x2D8EE4u);
    ctx->pc = 0x2D8EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8EDCu;
    // 0x2d8ee0: 0xae340004  sw          $s4, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D8EDCu, 0x2D8EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8EE4u;
label_2d8ee4:
    // 0x2d8ee4: 0x26240080  addiu       $a0, $s1, 0x80
    ctx->pc = 0x2d8ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    // 0x2d8ee8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2d8ee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8eec: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D8EECu;
    SET_GPR_U32(ctx, 31, 0x2D8EF4u);
    ctx->pc = 0x2D8EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8EECu;
    // 0x2d8ef0: 0x24060800  addiu       $a2, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D8EECu, 0x2D8EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8EF4u;
label_2d8ef4:
    // 0x2d8ef4: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D8EF4u;
    {
        const bool branch_taken_0x2d8ef4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d8ef4) {
            ctx->pc = 0x2D8F08u;
            goto label_2d8f08;
        }
    }
    ctx->pc = 0x2D8EFCu;
    // 0x2d8efc: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x2d8efcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2d8f00: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2d8f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2d8f04: 0xa2020005  sb          $v0, 0x5($s0)
    ctx->pc = 0x2d8f04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
label_2d8f08:
    // 0x2d8f08: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2D8F08u;
    {
        const bool branch_taken_0x2d8f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8F08u;
        // 0x2d8f0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8f08) {
            ctx->pc = 0x2D8F9Cu;
            goto label_2d8f9c;
        }
    }
    ctx->pc = 0x2D8F10u;
label_2d8f10:
    // 0x2d8f10: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2D8F10u;
    {
        const bool branch_taken_0x2d8f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8F10u;
        // 0x2d8f14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8f10) {
            ctx->pc = 0x2D8F9Cu;
            goto label_2d8f9c;
        }
    }
    ctx->pc = 0x2D8F18u;
label_2d8f18:
    // 0x2d8f18: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D8F18u;
    SET_GPR_U32(ctx, 31, 0x2D8F20u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D8F18u, 0x2D8F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8F20u;
label_2d8f20:
    // 0x2d8f20: 0x90510004  lbu         $s1, 0x4($v0)
    ctx->pc = 0x2d8f20u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2d8f24: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x2d8f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2d8f28: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x2d8f28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2d8f2c: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x2d8f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x2d8f30: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2d8f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2d8f34: 0x1660000a  bnez        $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x2D8F34u;
    {
        const bool branch_taken_0x2d8f34 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D8F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8F34u;
        // 0x2d8f38: 0x621823  subu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8f34) {
            ctx->pc = 0x2D8F60u;
            goto label_2d8f60;
        }
    }
    ctx->pc = 0x2D8F3Cu;
    // 0x2d8f3c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D8F3Cu;
    {
        const bool branch_taken_0x2d8f3c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2D8F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8F3Cu;
        // 0x2d8f40: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8f3c) {
            ctx->pc = 0x2D8F4Cu;
            goto label_2d8f4c;
        }
    }
    ctx->pc = 0x2D8F44u;
    // 0x2d8f44: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2d8f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2d8f48: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2d8f48u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_2d8f4c:
    // 0x2d8f4c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x2d8f4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2d8f50: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D8F50u;
    {
        const bool branch_taken_0x2d8f50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8f50) {
            ctx->pc = 0x2D8F74u;
            goto label_2d8f74;
        }
    }
    ctx->pc = 0x2D8F58u;
    // 0x2d8f58: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D8F58u;
    {
        const bool branch_taken_0x2d8f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8F58u;
        // 0x2d8f5c: 0x24020099  addiu       $v0, $zero, 0x99 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8f58) {
            ctx->pc = 0x2D8F7Cu;
            goto label_2d8f7c;
        }
    }
    ctx->pc = 0x2D8F60u;
label_2d8f60:
    // 0x2d8f60: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x2d8f60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2d8f64: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D8F64u;
    {
        const bool branch_taken_0x2d8f64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8f64) {
            ctx->pc = 0x2D8F74u;
            goto label_2d8f74;
        }
    }
    ctx->pc = 0x2D8F6Cu;
    // 0x2d8f6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D8F6Cu;
    {
        const bool branch_taken_0x2d8f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8F6Cu;
        // 0x2d8f70: 0x24910032  addiu       $s1, $a0, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8f6c) {
            ctx->pc = 0x2D8F78u;
            goto label_2d8f78;
        }
    }
    ctx->pc = 0x2D8F74u;
label_2d8f74:
    // 0x2d8f74: 0x24110099  addiu       $s1, $zero, 0x99
    ctx->pc = 0x2d8f74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
label_2d8f78:
    // 0x2d8f78: 0x24020099  addiu       $v0, $zero, 0x99
    ctx->pc = 0x2d8f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
label_2d8f7c:
    // 0x2d8f7c: 0x1622ff88  bne         $s1, $v0, . + 4 + (-0x78 << 2)
    ctx->pc = 0x2D8F7Cu;
    {
        const bool branch_taken_0x2d8f7c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d8f7c) {
            ctx->pc = 0x2D8DA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d8da0;
        }
    }
    ctx->pc = 0x2D8F84u;
    // 0x2d8f84: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D8F84u;
    {
        const bool branch_taken_0x2d8f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8F84u;
        // 0x2d8f88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8f84) {
            ctx->pc = 0x2D8F9Cu;
            goto label_2d8f9c;
        }
    }
    ctx->pc = 0x2D8F8Cu;
label_2d8f8c:
    // 0x2d8f8c: 0x1000ff97  b           . + 4 + (-0x69 << 2)
    ctx->pc = 0x2D8F8Cu;
    {
        const bool branch_taken_0x2d8f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8F8Cu;
        // 0x2d8f90: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8f8c) {
            ctx->pc = 0x2D8DECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d8dec;
        }
    }
    ctx->pc = 0x2D8F94u;
label_2d8f94:
    // 0x2d8f94: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x2D8F94u;
    {
        const bool branch_taken_0x2d8f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D8F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8F94u;
        // 0x2d8f98: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8f94) {
            ctx->pc = 0x2D8EBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d8ebc;
        }
    }
    ctx->pc = 0x2D8F9Cu;
label_2d8f9c:
    // 0x2d8f9c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2d8f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2d8fa0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2d8fa0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2d8fa4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2d8fa4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2d8fa8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2d8fa8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d8fac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2d8facu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d8fb0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2d8fb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d8fb4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d8fb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d8fb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d8fb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d8fbc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d8fbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d8fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D8FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D8FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8FC0u;
        // 0x2d8fc4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D8FC8u;
    // 0x2d8fc8: 0x0  nop
    ctx->pc = 0x2d8fc8u;
    // NOP
    // 0x2d8fcc: 0x0  nop
    ctx->pc = 0x2d8fccu;
    // NOP
    // 0x2d8fd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2d8fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2d8fd4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2d8fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2d8fd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d8fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d8fdc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d8fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d8fe0: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D8FE0u;
    SET_GPR_U32(ctx, 31, 0x2D8FE8u);
    ctx->pc = 0x2D8FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D8FE0u;
    // 0x2d8fe4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D8FE0u, 0x2D8FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D8FE8u;
label_2d8fe8:
    // 0x2d8fe8: 0x90450004  lbu         $a1, 0x4($v0)
    ctx->pc = 0x2d8fe8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2d8fec: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x2d8fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2d8ff0: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x2d8ff0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2d8ff4: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x2d8ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d8ff8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2d8ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2d8ffc: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D8FFCu;
    {
        const bool branch_taken_0x2d8ffc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D9000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D8FFCu;
        // 0x2d9000: 0x621823  subu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d8ffc) {
            ctx->pc = 0x2D9028u;
            goto label_2d9028;
        }
    }
    ctx->pc = 0x2D9004u;
    // 0x2d9004: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D9004u;
    {
        const bool branch_taken_0x2d9004 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2D9008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9004u;
        // 0x2d9008: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9004) {
            ctx->pc = 0x2D9014u;
            goto label_2d9014;
        }
    }
    ctx->pc = 0x2D900Cu;
    // 0x2d900c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2d900cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2d9010: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2d9010u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_2d9014:
    // 0x2d9014: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x2d9014u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2d9018: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D9018u;
    {
        const bool branch_taken_0x2d9018 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9018) {
            ctx->pc = 0x2D903Cu;
            goto label_2d903c;
        }
    }
    ctx->pc = 0x2D9020u;
    // 0x2d9020: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D9020u;
    {
        const bool branch_taken_0x2d9020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9020u;
        // 0x2d9024: 0x24020099  addiu       $v0, $zero, 0x99 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9020) {
            ctx->pc = 0x2D9044u;
            goto label_2d9044;
        }
    }
    ctx->pc = 0x2D9028u;
label_2d9028:
    // 0x2d9028: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x2d9028u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2d902c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D902Cu;
    {
        const bool branch_taken_0x2d902c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d902c) {
            ctx->pc = 0x2D903Cu;
            goto label_2d903c;
        }
    }
    ctx->pc = 0x2D9034u;
    // 0x2d9034: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D9034u;
    {
        const bool branch_taken_0x2d9034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9034u;
        // 0x2d9038: 0x24850032  addiu       $a1, $a0, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9034) {
            ctx->pc = 0x2D9040u;
            goto label_2d9040;
        }
    }
    ctx->pc = 0x2D903Cu;
label_2d903c:
    // 0x2d903c: 0x24050099  addiu       $a1, $zero, 0x99
    ctx->pc = 0x2d903cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
label_2d9040:
    // 0x2d9040: 0x24020099  addiu       $v0, $zero, 0x99
    ctx->pc = 0x2d9040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
label_2d9044:
    // 0x2d9044: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D9044u;
    {
        const bool branch_taken_0x2d9044 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d9044) {
            ctx->pc = 0x2D9054u;
            goto label_2d9054;
        }
    }
    ctx->pc = 0x2D904Cu;
    // 0x2d904c: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x2D904Cu;
    {
        const bool branch_taken_0x2d904c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D904Cu;
        // 0x2d9050: 0x240201ca  addiu       $v0, $zero, 0x1CA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 458));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d904c) {
            ctx->pc = 0x2D917Cu;
            goto label_2d917c;
        }
    }
    ctx->pc = 0x2D9054u;
label_2d9054:
    // 0x2d9054: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D9054u;
    SET_GPR_U32(ctx, 31, 0x2D905Cu);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D9054u, 0x2D905Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D905Cu;
label_2d905c:
    // 0x2d905c: 0x56000025  bnel        $s0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x2D905Cu;
    {
        const bool branch_taken_0x2d905c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d905c) {
            ctx->pc = 0x2D9060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D905Cu;
            // 0x2d9060: 0x90440004  lbu         $a0, 0x4($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D90F4u;
            goto label_2d90f4;
        }
    }
    ctx->pc = 0x2D9064u;
    // 0x2d9064: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x2d9064u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2d9068: 0x28610063  slti        $at, $v1, 0x63
    ctx->pc = 0x2d9068u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)99) ? 1 : 0);
    // 0x2d906c: 0x50200043  beql        $at, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x2D906Cu;
    {
        const bool branch_taken_0x2d906c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d906c) {
            ctx->pc = 0x2D9070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D906Cu;
            // 0x2d9070: 0x240201ca  addiu       $v0, $zero, 0x1CA (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 458));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D917Cu;
            goto label_2d917c;
        }
    }
    ctx->pc = 0x2D9074u;
    // 0x2d9074: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x2d9074u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2d9078: 0x50400040  beql        $v0, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x2D9078u;
    {
        const bool branch_taken_0x2d9078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9078) {
            ctx->pc = 0x2D907Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9078u;
            // 0x2d907c: 0x24020124  addiu       $v0, $zero, 0x124 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D917Cu;
            goto label_2d917c;
        }
    }
    ctx->pc = 0x2D9080u;
    // 0x2d9080: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2d9080u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d9084:
    // 0x2d9084: 0x26110124  addiu       $s1, $s0, 0x124
    ctx->pc = 0x2d9084u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    // 0x2d9088: 0x2a220124  slti        $v0, $s1, 0x124
    ctx->pc = 0x2d9088u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)292) ? 1 : 0);
    // 0x2d908c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2D908Cu;
    {
        const bool branch_taken_0x2d908c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D9090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D908Cu;
        // 0x2d9090: 0x24030099  addiu       $v1, $zero, 0x99 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d908c) {
            ctx->pc = 0x2D90B4u;
            goto label_2d90b4;
        }
    }
    ctx->pc = 0x2D9094u;
    // 0x2d9094: 0x2a2101ba  slti        $at, $s1, 0x1BA
    ctx->pc = 0x2d9094u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)442) ? 1 : 0);
    // 0x2d9098: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D9098u;
    {
        const bool branch_taken_0x2d9098 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9098) {
            ctx->pc = 0x2D90B4u;
            goto label_2d90b4;
        }
    }
    ctx->pc = 0x2D90A0u;
    // 0x2d90a0: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D90A0u;
    SET_GPR_U32(ctx, 31, 0x2D90A8u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D90A0u, 0x2D90A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D90A8u;
label_2d90a8:
    // 0x2d90a8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2d90a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2d90ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D90ACu;
    {
        const bool branch_taken_0x2d90ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D90B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D90ACu;
        // 0x2d90b0: 0x9043fee2  lbu         $v1, -0x11E($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967010)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d90ac) {
            ctx->pc = 0x2D90D0u;
            goto label_2d90d0;
        }
    }
    ctx->pc = 0x2D90B4u;
label_2d90b4:
    // 0x2d90b4: 0x240201ba  addiu       $v0, $zero, 0x1BA
    ctx->pc = 0x2d90b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 442));
    // 0x2d90b8: 0x52220005  beql        $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D90B8u;
    {
        const bool branch_taken_0x2d90b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d90b8) {
            ctx->pc = 0x2D90BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D90B8u;
            // 0x2d90bc: 0x24030097  addiu       $v1, $zero, 0x97 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D90D0u;
            goto label_2d90d0;
        }
    }
    ctx->pc = 0x2D90C0u;
    // 0x2d90c0: 0x240201bb  addiu       $v0, $zero, 0x1BB
    ctx->pc = 0x2d90c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 443));
    // 0x2d90c4: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D90C4u;
    {
        const bool branch_taken_0x2d90c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d90c4) {
            ctx->pc = 0x2D90D0u;
            goto label_2d90d0;
        }
    }
    ctx->pc = 0x2D90CCu;
    // 0x2d90cc: 0x24030098  addiu       $v1, $zero, 0x98
    ctx->pc = 0x2d90ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
label_2d90d0:
    // 0x2d90d0: 0x24020099  addiu       $v0, $zero, 0x99
    ctx->pc = 0x2d90d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x2d90d4: 0x50620029  beql        $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2D90D4u;
    {
        const bool branch_taken_0x2d90d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d90d4) {
            ctx->pc = 0x2D90D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D90D4u;
            // 0x2d90d8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D917Cu;
            goto label_2d917c;
        }
    }
    ctx->pc = 0x2D90DCu;
    // 0x2d90dc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2d90dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2d90e0: 0x2a020032  slti        $v0, $s0, 0x32
    ctx->pc = 0x2d90e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2d90e4: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x2D90E4u;
    {
        const bool branch_taken_0x2d90e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d90e4) {
            ctx->pc = 0x2D9084u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d9084;
        }
    }
    ctx->pc = 0x2D90ECu;
    // 0x2d90ec: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2D90ECu;
    {
        const bool branch_taken_0x2d90ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D90F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D90ECu;
        // 0x2d90f0: 0x240201ca  addiu       $v0, $zero, 0x1CA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 458));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d90ec) {
            ctx->pc = 0x2D917Cu;
            goto label_2d917c;
        }
    }
    ctx->pc = 0x2D90F4u;
label_2d90f4:
    // 0x2d90f4: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x2d90f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x2d90f8: 0x50830020  beql        $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x2D90F8u;
    {
        const bool branch_taken_0x2d90f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d90f8) {
            ctx->pc = 0x2D90FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D90F8u;
            // 0x2d90fc: 0x240201ca  addiu       $v0, $zero, 0x1CA (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 458));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D917Cu;
            goto label_2d917c;
        }
    }
    ctx->pc = 0x2D9100u;
    // 0x2d9100: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x2d9100u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2d9104: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x2D9104u;
    {
        const bool branch_taken_0x2d9104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9104) {
            ctx->pc = 0x2D9108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9104u;
            // 0x2d9108: 0x24020156  addiu       $v0, $zero, 0x156 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 342));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D917Cu;
            goto label_2d917c;
        }
    }
    ctx->pc = 0x2D910Cu;
    // 0x2d910c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d910cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d9110:
    // 0x2d9110: 0x26300156  addiu       $s0, $s1, 0x156
    ctx->pc = 0x2d9110u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 342));
    // 0x2d9114: 0x2a020124  slti        $v0, $s0, 0x124
    ctx->pc = 0x2d9114u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)292) ? 1 : 0);
    // 0x2d9118: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2D9118u;
    {
        const bool branch_taken_0x2d9118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D911Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9118u;
        // 0x2d911c: 0x24030099  addiu       $v1, $zero, 0x99 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9118) {
            ctx->pc = 0x2D9140u;
            goto label_2d9140;
        }
    }
    ctx->pc = 0x2D9120u;
    // 0x2d9120: 0x2a0101ba  slti        $at, $s0, 0x1BA
    ctx->pc = 0x2d9120u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)442) ? 1 : 0);
    // 0x2d9124: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D9124u;
    {
        const bool branch_taken_0x2d9124 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9124) {
            ctx->pc = 0x2D9140u;
            goto label_2d9140;
        }
    }
    ctx->pc = 0x2D912Cu;
    // 0x2d912c: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D912Cu;
    SET_GPR_U32(ctx, 31, 0x2D9134u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D912Cu, 0x2D9134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9134u;
label_2d9134:
    // 0x2d9134: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2d9134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2d9138: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D9138u;
    {
        const bool branch_taken_0x2d9138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9138u;
        // 0x2d913c: 0x9043fee2  lbu         $v1, -0x11E($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967010)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9138) {
            ctx->pc = 0x2D915Cu;
            goto label_2d915c;
        }
    }
    ctx->pc = 0x2D9140u;
label_2d9140:
    // 0x2d9140: 0x240201ba  addiu       $v0, $zero, 0x1BA
    ctx->pc = 0x2d9140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 442));
    // 0x2d9144: 0x52020005  beql        $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D9144u;
    {
        const bool branch_taken_0x2d9144 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d9144) {
            ctx->pc = 0x2D9148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9144u;
            // 0x2d9148: 0x24030097  addiu       $v1, $zero, 0x97 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D915Cu;
            goto label_2d915c;
        }
    }
    ctx->pc = 0x2D914Cu;
    // 0x2d914c: 0x240201bb  addiu       $v0, $zero, 0x1BB
    ctx->pc = 0x2d914cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 443));
    // 0x2d9150: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D9150u;
    {
        const bool branch_taken_0x2d9150 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d9150) {
            ctx->pc = 0x2D915Cu;
            goto label_2d915c;
        }
    }
    ctx->pc = 0x2D9158u;
    // 0x2d9158: 0x24030098  addiu       $v1, $zero, 0x98
    ctx->pc = 0x2d9158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
label_2d915c:
    // 0x2d915c: 0x24020099  addiu       $v0, $zero, 0x99
    ctx->pc = 0x2d915cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x2d9160: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D9160u;
    {
        const bool branch_taken_0x2d9160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d9160) {
            ctx->pc = 0x2D9164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9160u;
            // 0x2d9164: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D917Cu;
            goto label_2d917c;
        }
    }
    ctx->pc = 0x2D9168u;
    // 0x2d9168: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2d9168u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2d916c: 0x2a220064  slti        $v0, $s1, 0x64
    ctx->pc = 0x2d916cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x2d9170: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x2D9170u;
    {
        const bool branch_taken_0x2d9170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9170) {
            ctx->pc = 0x2D9110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d9110;
        }
    }
    ctx->pc = 0x2D9178u;
    // 0x2d9178: 0x240201ca  addiu       $v0, $zero, 0x1CA
    ctx->pc = 0x2d9178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 458));
label_2d917c:
    // 0x2d917c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2d917cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d9180: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d9180u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d9184: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d9184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d9188: 0x3e00008  jr          $ra
    ctx->pc = 0x2D9188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D918Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9188u;
        // 0x2d918c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D9190u;
}
