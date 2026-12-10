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

// Function: sub_00316C90
// Address: 0x316c90 - 0x316e00
void sub_00316C90_0x316c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00316C90_0x316c90");
#endif

    switch (ctx->pc) {
        case 0x316cb0u: goto label_316cb0;
        case 0x316cc0u: goto label_316cc0;
        case 0x316ce0u: goto label_316ce0;
        case 0x316cf4u: goto label_316cf4;
        case 0x316cfcu: goto label_316cfc;
        case 0x316d08u: goto label_316d08;
        case 0x316d14u: goto label_316d14;
        case 0x316d20u: goto label_316d20;
        case 0x316d3cu: goto label_316d3c;
        case 0x316d5cu: goto label_316d5c;
        case 0x316d84u: goto label_316d84;
        case 0x316d94u: goto label_316d94;
        case 0x316d9cu: goto label_316d9c;
        case 0x316da4u: goto label_316da4;
        case 0x316db0u: goto label_316db0;
        case 0x316dc4u: goto label_316dc4;
        case 0x316dccu: goto label_316dcc;
        case 0x316dd8u: goto label_316dd8;
        case 0x316de4u: goto label_316de4;
        default: break;
    }

    ctx->pc = 0x316c90u;

    // 0x316c90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x316c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x316c94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x316c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x316c98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x316c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x316c9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x316c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x316ca0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x316ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x316ca4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x316ca4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316ca8: 0xc092624  jal         func_249890
    ctx->pc = 0x316CA8u;
    SET_GPR_U32(ctx, 31, 0x316CB0u);
    ctx->pc = 0x316CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316CA8u;
    // 0x316cac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x249890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249890u, 0x316CA8u, 0x316CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316CB0u;
label_316cb0:
    // 0x316cb0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x316CB0u;
    {
        const bool branch_taken_0x316cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x316cb0) {
            ctx->pc = 0x316CC0u;
            goto label_316cc0;
        }
    }
    ctx->pc = 0x316CB8u;
    // 0x316cb8: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x316CB8u;
    {
        const bool branch_taken_0x316cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316CB8u;
        // 0x316cbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316cb8) {
            ctx->pc = 0x316DE4u;
            goto label_316de4;
        }
    }
    ctx->pc = 0x316CC0u;
label_316cc0:
    // 0x316cc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x316cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316cc4: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x316cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x316cc8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x316cc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316ccc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x316cccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316cd0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x316cd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316cd4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x316cd4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316cd8: 0xc098e04  jal         func_263810
    ctx->pc = 0x316CD8u;
    SET_GPR_U32(ctx, 31, 0x316CE0u);
    ctx->pc = 0x316CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316CD8u;
    // 0x316cdc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263810u, 0x316CD8u, 0x316CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316CE0u;
label_316ce0:
    // 0x316ce0: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x316ce0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x316ce4: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x316CE4u;
    {
        const bool branch_taken_0x316ce4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x316ce4) {
            ctx->pc = 0x316CF4u;
            goto label_316cf4;
        }
    }
    ctx->pc = 0x316CECu;
    // 0x316cec: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x316CECu;
    {
        const bool branch_taken_0x316cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316CECu;
        // 0x316cf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316cec) {
            ctx->pc = 0x316DE4u;
            goto label_316de4;
        }
    }
    ctx->pc = 0x316CF4u;
label_316cf4:
    // 0x316cf4: 0xc091f98  jal         func_247E60
    ctx->pc = 0x316CF4u;
    SET_GPR_U32(ctx, 31, 0x316CFCu);
    ctx->pc = 0x316CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316CF4u;
    // 0x316cf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247E60u, 0x316CF4u, 0x316CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316CFCu;
label_316cfc:
    // 0x316cfc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x316cfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316d00: 0xc091fa0  jal         func_247E80
    ctx->pc = 0x316D00u;
    SET_GPR_U32(ctx, 31, 0x316D08u);
    ctx->pc = 0x316D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316D00u;
    // 0x316d04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247E80u, 0x316D00u, 0x316D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316D08u;
label_316d08:
    // 0x316d08: 0x2229023  subu        $s2, $s1, $v0
    ctx->pc = 0x316d08u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x316d0c: 0xc091f98  jal         func_247E60
    ctx->pc = 0x316D0Cu;
    SET_GPR_U32(ctx, 31, 0x316D14u);
    ctx->pc = 0x316D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316D0Cu;
    // 0x316d10: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247E60u, 0x316D0Cu, 0x316D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316D14u;
label_316d14:
    // 0x316d14: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x316d14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316d18: 0xc091fa0  jal         func_247E80
    ctx->pc = 0x316D18u;
    SET_GPR_U32(ctx, 31, 0x316D20u);
    ctx->pc = 0x316D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316D18u;
    // 0x316d1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247E80u, 0x316D18u, 0x316D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316D20u;
label_316d20:
    // 0x316d20: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x316d20u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x316d24: 0x52082a  slt         $at, $v0, $s2
    ctx->pc = 0x316d24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x316d28: 0x41900a  movz        $s2, $v0, $at
    ctx->pc = 0x316d28u;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x316d2c: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x316D2Cu;
    {
        const bool branch_taken_0x316d2c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x316d2c) {
            ctx->pc = 0x316D3Cu;
            goto label_316d3c;
        }
    }
    ctx->pc = 0x316D34u;
    // 0x316d34: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x316D34u;
    {
        const bool branch_taken_0x316d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316D34u;
        // 0x316d38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316d34) {
            ctx->pc = 0x316DE4u;
            goto label_316de4;
        }
    }
    ctx->pc = 0x316D3Cu;
label_316d3c:
    // 0x316d3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x316d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316d40: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x316d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x316d44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x316d44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316d48: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x316d48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316d4c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x316d4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316d50: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x316d50u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316d54: 0xc098e04  jal         func_263810
    ctx->pc = 0x316D54u;
    SET_GPR_U32(ctx, 31, 0x316D5Cu);
    ctx->pc = 0x316D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316D54u;
    // 0x316d58: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263810u, 0x316D54u, 0x316D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316D5Cu;
label_316d5c:
    // 0x316d5c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x316d5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x316d60: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x316D60u;
    {
        const bool branch_taken_0x316d60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x316d60) {
            ctx->pc = 0x316D74u;
            goto label_316d74;
        }
    }
    ctx->pc = 0x316D68u;
    // 0x316d68: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x316d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x316d6c: 0x8c42b958  lw          $v0, -0x46A8($v0)
    ctx->pc = 0x316d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5CB958u));
    // 0x316d70: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x316d70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_316d74:
    // 0x316d74: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x316D74u;
    {
        const bool branch_taken_0x316d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x316d74) {
            ctx->pc = 0x316D9Cu;
            goto label_316d9c;
        }
    }
    ctx->pc = 0x316D7Cu;
    // 0x316d7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x316d7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316d80: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x316d80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_316d84:
    // 0x316d84: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x316D84u;
    {
        const bool branch_taken_0x316d84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x316d84) {
            ctx->pc = 0x316D94u;
            goto label_316d94;
        }
    }
    ctx->pc = 0x316D8Cu;
    // 0x316d8c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x316D8Cu;
    {
        const bool branch_taken_0x316d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316D8Cu;
        // 0x316d90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316d8c) {
            ctx->pc = 0x316DE4u;
            goto label_316de4;
        }
    }
    ctx->pc = 0x316D94u;
label_316d94:
    // 0x316d94: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x316D94u;
    {
        const bool branch_taken_0x316d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316D94u;
        // 0x316d98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316d94) {
            ctx->pc = 0x316DE4u;
            goto label_316de4;
        }
    }
    ctx->pc = 0x316D9Cu;
label_316d9c:
    // 0x316d9c: 0xc091fa8  jal         func_247EA0
    ctx->pc = 0x316D9Cu;
    SET_GPR_U32(ctx, 31, 0x316DA4u);
    ctx->pc = 0x316DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316D9Cu;
    // 0x316da0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247EA0u, 0x316D9Cu, 0x316DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316DA4u;
label_316da4:
    // 0x316da4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x316da4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316da8: 0xc091fa8  jal         func_247EA0
    ctx->pc = 0x316DA8u;
    SET_GPR_U32(ctx, 31, 0x316DB0u);
    ctx->pc = 0x316DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316DA8u;
    // 0x316dac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247EA0u, 0x316DA8u, 0x316DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316DB0u;
label_316db0:
    // 0x316db0: 0x51082a  slt         $at, $v0, $s1
    ctx->pc = 0x316db0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x316db4: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x316DB4u;
    {
        const bool branch_taken_0x316db4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x316db4) {
            ctx->pc = 0x316DCCu;
            goto label_316dcc;
        }
    }
    ctx->pc = 0x316DBCu;
    // 0x316dbc: 0xc091fb0  jal         func_247EC0
    ctx->pc = 0x316DBCu;
    SET_GPR_U32(ctx, 31, 0x316DC4u);
    ctx->pc = 0x316DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316DBCu;
    // 0x316dc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247EC0u, 0x316DBCu, 0x316DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316DC4u;
label_316dc4:
    // 0x316dc4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x316DC4u;
    {
        const bool branch_taken_0x316dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316DC4u;
        // 0x316dc8: 0x511023  subu        $v0, $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316dc4) {
            ctx->pc = 0x316DDCu;
            goto label_316ddc;
        }
    }
    ctx->pc = 0x316DCCu;
label_316dcc:
    // 0x316dcc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x316dccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316dd0: 0xc091fb0  jal         func_247EC0
    ctx->pc = 0x316DD0u;
    SET_GPR_U32(ctx, 31, 0x316DD8u);
    ctx->pc = 0x316DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316DD0u;
    // 0x316dd4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247EC0u, 0x316DD0u, 0x316DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316DD8u;
label_316dd8:
    // 0x316dd8: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x316dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_316ddc:
    // 0x316ddc: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x316DDCu;
    {
        const bool branch_taken_0x316ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316DDCu;
        // 0x316de0: 0x50082a  slt         $at, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x316ddc) {
            ctx->pc = 0x316D84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_316d84;
        }
    }
    ctx->pc = 0x316DE4u;
label_316de4:
    // 0x316de4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x316de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x316de8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x316de8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x316dec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x316decu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x316df0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x316df0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x316df4: 0x3e00008  jr          $ra
    ctx->pc = 0x316DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x316DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316DF4u;
        // 0x316df8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x316DFCu;
    // 0x316dfc: 0x0  nop
    ctx->pc = 0x316dfcu;
    // NOP
    ctx->pc = 0x316e00u;
}
