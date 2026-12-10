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

// Function: sub_00270C40
// Address: 0x270c40 - 0x271150
void sub_00270C40_0x270c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00270C40_0x270c40");
#endif

    switch (ctx->pc) {
        case 0x270c8cu: goto label_270c8c;
        case 0x270cacu: goto label_270cac;
        case 0x270cc4u: goto label_270cc4;
        case 0x270ce0u: goto label_270ce0;
        case 0x270cf0u: goto label_270cf0;
        case 0x270d0cu: goto label_270d0c;
        case 0x270d20u: goto label_270d20;
        case 0x270d30u: goto label_270d30;
        case 0x270db4u: goto label_270db4;
        case 0x270f5cu: goto label_270f5c;
        case 0x270fa4u: goto label_270fa4;
        case 0x270fd0u: goto label_270fd0;
        case 0x270ff0u: goto label_270ff0;
        case 0x27100cu: goto label_27100c;
        case 0x271038u: goto label_271038;
        case 0x271040u: goto label_271040;
        case 0x271054u: goto label_271054;
        case 0x271070u: goto label_271070;
        case 0x271090u: goto label_271090;
        case 0x2710f0u: goto label_2710f0;
        case 0x271110u: goto label_271110;
        default: break;
    }

    ctx->pc = 0x270c40u;

    // 0x270c40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x270c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x270c44: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x270c44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x270c48: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x270c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x270c4c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x270c4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270c50: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x270c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x270c54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x270c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x270c58: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x270c58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270c5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x270c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x270c60: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x270c60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270c64: 0x3c100058  lui         $s0, 0x58
    ctx->pc = 0x270c64u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)88 << 16));
    // 0x270c68: 0x104000ce  beqz        $v0, . + 4 + (0xCE << 2)
    ctx->pc = 0x270C68u;
    {
        const bool branch_taken_0x270c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x270C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270C68u;
        // 0x270c6c: 0x2610f5f0  addiu       $s0, $s0, -0xA10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270c68) {
            ctx->pc = 0x270FA4u;
            goto label_270fa4;
        }
    }
    ctx->pc = 0x270C70u;
    // 0x270c70: 0x30c20004  andi        $v0, $a2, 0x4
    ctx->pc = 0x270c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4);
    // 0x270c74: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x270C74u;
    {
        const bool branch_taken_0x270c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x270c74) {
            ctx->pc = 0x270C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x270C74u;
            // 0x270c78: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x270CE0u;
            goto label_270ce0;
        }
    }
    ctx->pc = 0x270C7Cu;
    // 0x270c7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x270c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x270c80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x270c80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270c84: 0xc05de4c  jal         func_177930
    ctx->pc = 0x270C84u;
    SET_GPR_U32(ctx, 31, 0x270C8Cu);
    ctx->pc = 0x270C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270C84u;
    // 0x270c88: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177930u, 0x270C84u, 0x270C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270C8Cu;
label_270c8c:
    // 0x270c8c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x270c8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270c90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x270c90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270c94: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x270c94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x270c98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x270c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270c9c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x270c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x270ca0: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x270ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x270ca4: 0xc05dcb0  jal         func_1772C0
    ctx->pc = 0x270CA4u;
    SET_GPR_U32(ctx, 31, 0x270CACu);
    ctx->pc = 0x270CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270CA4u;
    // 0x270ca8: 0x24500008  addiu       $s0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1772C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1772C0u, 0x270CA4u, 0x270CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270CACu;
label_270cac:
    // 0x270cac: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x270cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x270cb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x270cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270cb4: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x270cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
    // 0x270cb8: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x270cb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x270cbc: 0xc05dcec  jal         func_1773B0
    ctx->pc = 0x270CBCu;
    SET_GPR_U32(ctx, 31, 0x270CC4u);
    ctx->pc = 0x270CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270CBCu;
    // 0x270cc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1773B0u, 0x270CBCu, 0x270CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270CC4u;
label_270cc4:
    // 0x270cc4: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x270cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x270cc8: 0xae220034  sw          $v0, 0x34($s1)
    ctx->pc = 0x270cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
    // 0x270ccc: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x270cccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x270cd0: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x270cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x270cd4: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x270cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x270cd8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x270CD8u;
    {
        const bool branch_taken_0x270cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270CD8u;
        // 0x270cdc: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270cd8) {
            ctx->pc = 0x270D14u;
            goto label_270d14;
        }
    }
    ctx->pc = 0x270CE0u;
label_270ce0:
    // 0x270ce0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x270ce0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270ce4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x270ce4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270ce8: 0xc05de4c  jal         func_177930
    ctx->pc = 0x270CE8u;
    SET_GPR_U32(ctx, 31, 0x270CF0u);
    ctx->pc = 0x270CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270CE8u;
    // 0x270cec: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177930u, 0x270CE8u, 0x270CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270CF0u;
label_270cf0:
    // 0x270cf0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x270cf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270cf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x270cf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270cf8: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x270cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x270cfc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x270cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x270d00: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x270d00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x270d04: 0xc05dcb0  jal         func_1772C0
    ctx->pc = 0x270D04u;
    SET_GPR_U32(ctx, 31, 0x270D0Cu);
    ctx->pc = 0x270D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270D04u;
    // 0x270d08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1772C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1772C0u, 0x270D04u, 0x270D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270D0Cu;
label_270d0c:
    // 0x270d0c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x270d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x270d10: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x270d10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_270d14:
    // 0x270d14: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x270d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x270d18: 0xc04f204  jal         func_13C810
    ctx->pc = 0x270D18u;
    SET_GPR_U32(ctx, 31, 0x270D20u);
    ctx->pc = 0x270D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270D18u;
    // 0x270d1c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C810u, 0x270D18u, 0x270D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270D20u;
label_270d20:
    // 0x270d20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x270d20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270d24: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x270d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x270d28: 0xc053d10  jal         func_14F440
    ctx->pc = 0x270D28u;
    SET_GPR_U32(ctx, 31, 0x270D30u);
    ctx->pc = 0x270D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270D28u;
    // 0x270d2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x270D28u, 0x270D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270D30u;
label_270d30:
    // 0x270d30: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x270d30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x270d34: 0xae2200f0  sw          $v0, 0xF0($s1)
    ctx->pc = 0x270d34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 240), GPR_U32(ctx, 2));
    // 0x270d38: 0x102000ea  beqz        $at, . + 4 + (0xEA << 2)
    ctx->pc = 0x270D38u;
    {
        const bool branch_taken_0x270d38 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x270D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270D38u;
        // 0x270d3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270d38) {
            ctx->pc = 0x2710E4u;
            goto label_2710e4;
        }
    }
    ctx->pc = 0x270D40u;
    // 0x270d40: 0x2a010009  slti        $at, $s0, 0x9
    ctx->pc = 0x270d40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x270d44: 0x14200080  bnez        $at, . + 4 + (0x80 << 2)
    ctx->pc = 0x270D44u;
    {
        const bool branch_taken_0x270d44 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x270D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270D44u;
        // 0x270d48: 0x2603fff8  addiu       $v1, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270d44) {
            ctx->pc = 0x270F48u;
            goto label_270f48;
        }
    }
    ctx->pc = 0x270D4Cu;
    // 0x270d4c: 0x200082a  slt         $at, $s0, $zero
    ctx->pc = 0x270d4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x270d50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x270d50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270d54: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x270D54u;
    {
        const bool branch_taken_0x270d54 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x270D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270D54u;
        // 0x270d58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270d54) {
            ctx->pc = 0x270D74u;
            goto label_270d74;
        }
    }
    ctx->pc = 0x270D5Cu;
    // 0x270d5c: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x270d5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x270d60: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x270d60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x270d64: 0x201082a  slt         $at, $s0, $at
    ctx->pc = 0x270d64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x270d68: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x270D68u;
    {
        const bool branch_taken_0x270d68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x270d68) {
            ctx->pc = 0x270D74u;
            goto label_270d74;
        }
    }
    ctx->pc = 0x270D70u;
    // 0x270d70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x270d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_270d74:
    // 0x270d74: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x270D74u;
    {
        const bool branch_taken_0x270d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x270d74) {
            ctx->pc = 0x270DA4u;
            goto label_270da4;
        }
    }
    ctx->pc = 0x270D7Cu;
    // 0x270d7c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x270d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x270d80: 0x2021024  and         $v0, $s0, $v0
    ctx->pc = 0x270d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x270d84: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x270D84u;
    {
        const bool branch_taken_0x270d84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x270D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270D84u;
        // 0x270d88: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270d84) {
            ctx->pc = 0x270D98u;
            goto label_270d98;
        }
    }
    ctx->pc = 0x270D8Cu;
    // 0x270d8c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x270D8Cu;
    {
        const bool branch_taken_0x270d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x270d8c) {
            ctx->pc = 0x270D98u;
            goto label_270d98;
        }
    }
    ctx->pc = 0x270D94u;
    // 0x270d94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x270d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_270d98:
    // 0x270d98: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x270D98u;
    {
        const bool branch_taken_0x270d98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x270d98) {
            ctx->pc = 0x270DA4u;
            goto label_270da4;
        }
    }
    ctx->pc = 0x270DA0u;
    // 0x270da0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x270da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_270da4:
    // 0x270da4: 0x10c00068  beqz        $a2, . + 4 + (0x68 << 2)
    ctx->pc = 0x270DA4u;
    {
        const bool branch_taken_0x270da4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x270da4) {
            ctx->pc = 0x270F48u;
            goto label_270f48;
        }
    }
    ctx->pc = 0x270DACu;
    // 0x270dac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x270dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270db0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x270db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_270db4:
    // 0x270db4: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270db4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270db8: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x270db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x270dbc: 0xa3302a  slt         $a2, $a1, $v1
    ctx->pc = 0x270dbcu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x270dc0: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270dc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270dc4: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x270dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x270dc8: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270dc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270dcc: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270dccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270dd0: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x270dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x270dd4: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270dd4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270dd8: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270dd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270ddc: 0xace20008  sw          $v0, 0x8($a3)
    ctx->pc = 0x270ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 2));
    // 0x270de0: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270de0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270de4: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270de4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270de8: 0xace2000c  sw          $v0, 0xC($a3)
    ctx->pc = 0x270de8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 2));
    // 0x270dec: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270decu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270df0: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270df0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270df4: 0xace20010  sw          $v0, 0x10($a3)
    ctx->pc = 0x270df4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 2));
    // 0x270df8: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270df8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270dfc: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270dfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270e00: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x270e00u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
    // 0x270e04: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270e04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270e08: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270e08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270e0c: 0xace20018  sw          $v0, 0x18($a3)
    ctx->pc = 0x270e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 2));
    // 0x270e10: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270e10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270e14: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270e14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270e18: 0xace2001c  sw          $v0, 0x1C($a3)
    ctx->pc = 0x270e18u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 2));
    // 0x270e1c: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270e1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270e20: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270e20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270e24: 0xace20020  sw          $v0, 0x20($a3)
    ctx->pc = 0x270e24u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 2));
    // 0x270e28: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270e28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270e2c: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270e2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270e30: 0xace20024  sw          $v0, 0x24($a3)
    ctx->pc = 0x270e30u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 36), GPR_U32(ctx, 2));
    // 0x270e34: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270e34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270e38: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270e38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270e3c: 0xace20028  sw          $v0, 0x28($a3)
    ctx->pc = 0x270e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 40), GPR_U32(ctx, 2));
    // 0x270e40: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270e40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270e44: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270e44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270e48: 0xace2002c  sw          $v0, 0x2C($a3)
    ctx->pc = 0x270e48u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 44), GPR_U32(ctx, 2));
    // 0x270e4c: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270e4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270e50: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270e50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270e54: 0xace20030  sw          $v0, 0x30($a3)
    ctx->pc = 0x270e54u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 48), GPR_U32(ctx, 2));
    // 0x270e58: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270e58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270e5c: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270e5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270e60: 0xace20034  sw          $v0, 0x34($a3)
    ctx->pc = 0x270e60u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 52), GPR_U32(ctx, 2));
    // 0x270e64: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270e64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270e68: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270e68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270e6c: 0xace20038  sw          $v0, 0x38($a3)
    ctx->pc = 0x270e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 56), GPR_U32(ctx, 2));
    // 0x270e70: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270e70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270e74: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270e74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270e78: 0xace2003c  sw          $v0, 0x3C($a3)
    ctx->pc = 0x270e78u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 60), GPR_U32(ctx, 2));
    // 0x270e7c: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270e7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270e80: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270e80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270e84: 0xace20040  sw          $v0, 0x40($a3)
    ctx->pc = 0x270e84u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 64), GPR_U32(ctx, 2));
    // 0x270e88: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270e88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270e8c: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270e8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270e90: 0xace20044  sw          $v0, 0x44($a3)
    ctx->pc = 0x270e90u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 68), GPR_U32(ctx, 2));
    // 0x270e94: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270e94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270e98: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270e98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270e9c: 0xace20048  sw          $v0, 0x48($a3)
    ctx->pc = 0x270e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 72), GPR_U32(ctx, 2));
    // 0x270ea0: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270ea0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270ea4: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270ea4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270ea8: 0xace2004c  sw          $v0, 0x4C($a3)
    ctx->pc = 0x270ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 76), GPR_U32(ctx, 2));
    // 0x270eac: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270eacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270eb0: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270eb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270eb4: 0xace20050  sw          $v0, 0x50($a3)
    ctx->pc = 0x270eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 80), GPR_U32(ctx, 2));
    // 0x270eb8: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270eb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270ebc: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270ebcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270ec0: 0xace20054  sw          $v0, 0x54($a3)
    ctx->pc = 0x270ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 84), GPR_U32(ctx, 2));
    // 0x270ec4: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270ec4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270ec8: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270ec8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270ecc: 0xace20058  sw          $v0, 0x58($a3)
    ctx->pc = 0x270eccu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 88), GPR_U32(ctx, 2));
    // 0x270ed0: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270ed0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270ed4: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270ed4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270ed8: 0xace2005c  sw          $v0, 0x5C($a3)
    ctx->pc = 0x270ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 92), GPR_U32(ctx, 2));
    // 0x270edc: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270edcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270ee0: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270ee0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270ee4: 0xace20060  sw          $v0, 0x60($a3)
    ctx->pc = 0x270ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 96), GPR_U32(ctx, 2));
    // 0x270ee8: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270ee8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270eec: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270eecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270ef0: 0xace20064  sw          $v0, 0x64($a3)
    ctx->pc = 0x270ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 100), GPR_U32(ctx, 2));
    // 0x270ef4: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270ef4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270ef8: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270ef8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270efc: 0xace20068  sw          $v0, 0x68($a3)
    ctx->pc = 0x270efcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 104), GPR_U32(ctx, 2));
    // 0x270f00: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270f00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270f04: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270f04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270f08: 0xace2006c  sw          $v0, 0x6C($a3)
    ctx->pc = 0x270f08u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 108), GPR_U32(ctx, 2));
    // 0x270f0c: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270f0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270f10: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270f10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270f14: 0xace20070  sw          $v0, 0x70($a3)
    ctx->pc = 0x270f14u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 112), GPR_U32(ctx, 2));
    // 0x270f18: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270f18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270f1c: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270f1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270f20: 0xace20074  sw          $v0, 0x74($a3)
    ctx->pc = 0x270f20u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 116), GPR_U32(ctx, 2));
    // 0x270f24: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270f24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270f28: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270f28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270f2c: 0xace20078  sw          $v0, 0x78($a3)
    ctx->pc = 0x270f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 120), GPR_U32(ctx, 2));
    // 0x270f30: 0x8e2700f0  lw          $a3, 0xF0($s1)
    ctx->pc = 0x270f30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270f34: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x270f34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x270f38: 0xace2007c  sw          $v0, 0x7C($a3)
    ctx->pc = 0x270f38u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 124), GPR_U32(ctx, 2));
    // 0x270f3c: 0x14c0ff9d  bnez        $a2, . + 4 + (-0x63 << 2)
    ctx->pc = 0x270F3Cu;
    {
        const bool branch_taken_0x270f3c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x270F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270F3Cu;
        // 0x270f40: 0x24840080  addiu       $a0, $a0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270f3c) {
            ctx->pc = 0x270DB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_270db4;
        }
    }
    ctx->pc = 0x270F44u;
    // 0x270f44: 0x0  nop
    ctx->pc = 0x270f44u;
    // NOP
label_270f48:
    // 0x270f48: 0xb0082a  slt         $at, $a1, $s0
    ctx->pc = 0x270f48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x270f4c: 0x10200065  beqz        $at, . + 4 + (0x65 << 2)
    ctx->pc = 0x270F4Cu;
    {
        const bool branch_taken_0x270f4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x270f4c) {
            ctx->pc = 0x2710E4u;
            goto label_2710e4;
        }
    }
    ctx->pc = 0x270F54u;
    // 0x270f54: 0x53100  sll         $a2, $a1, 4
    ctx->pc = 0x270f54u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x270f58: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x270f58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
label_270f5c:
    // 0x270f5c: 0x8e2300f0  lw          $v1, 0xF0($s1)
    ctx->pc = 0x270f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270f60: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x270f60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x270f64: 0xb0102a  slt         $v0, $a1, $s0
    ctx->pc = 0x270f64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x270f68: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x270f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x270f6c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x270f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x270f70: 0x8e2300f0  lw          $v1, 0xF0($s1)
    ctx->pc = 0x270f70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270f74: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x270f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x270f78: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x270f78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x270f7c: 0x8e2300f0  lw          $v1, 0xF0($s1)
    ctx->pc = 0x270f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270f80: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x270f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x270f84: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x270f84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x270f88: 0x8e2300f0  lw          $v1, 0xF0($s1)
    ctx->pc = 0x270f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
    // 0x270f8c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x270f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x270f90: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x270f90u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
    // 0x270f94: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x270F94u;
    {
        const bool branch_taken_0x270f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x270F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270F94u;
        // 0x270f98: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270f94) {
            ctx->pc = 0x270F5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_270f5c;
        }
    }
    ctx->pc = 0x270F9Cu;
    // 0x270f9c: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x270F9Cu;
    {
        const bool branch_taken_0x270f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270F9Cu;
        // 0x270fa0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270f9c) {
            ctx->pc = 0x2710E8u;
            goto label_2710e8;
        }
    }
    ctx->pc = 0x270FA4u;
label_270fa4:
    // 0x270fa4: 0x30c20002  andi        $v0, $a2, 0x2
    ctx->pc = 0x270fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
    // 0x270fa8: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x270FA8u;
    {
        const bool branch_taken_0x270fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x270fa8) {
            ctx->pc = 0x2710E4u;
            goto label_2710e4;
        }
    }
    ctx->pc = 0x270FB0u;
    // 0x270fb0: 0x30c20004  andi        $v0, $a2, 0x4
    ctx->pc = 0x270fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4);
    // 0x270fb4: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x270FB4u;
    {
        const bool branch_taken_0x270fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x270fb4) {
            ctx->pc = 0x270FB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x270FB4u;
            // 0x270fb8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x271040u;
            goto label_271040;
        }
    }
    ctx->pc = 0x270FBCu;
    // 0x270fbc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x270fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x270fc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x270fc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270fc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x270fc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270fc8: 0xc05de4c  jal         func_177930
    ctx->pc = 0x270FC8u;
    SET_GPR_U32(ctx, 31, 0x270FD0u);
    ctx->pc = 0x270FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270FC8u;
    // 0x270fcc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177930u, 0x270FC8u, 0x270FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270FD0u;
label_270fd0:
    // 0x270fd0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x270fd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270fd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x270fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270fd8: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x270fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x270fdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x270fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270fe0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x270fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x270fe4: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x270fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x270fe8: 0xc05dd2c  jal         func_1774B0
    ctx->pc = 0x270FE8u;
    SET_GPR_U32(ctx, 31, 0x270FF0u);
    ctx->pc = 0x270FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270FE8u;
    // 0x270fec: 0x24500008  addiu       $s0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1774B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1774B0u, 0x270FE8u, 0x270FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270FF0u;
label_270ff0:
    // 0x270ff0: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x270ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x270ff4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x270ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x270ff8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x270ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270ffc: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x270ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x271000: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x271000u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x271004: 0xc05dcec  jal         func_1773B0
    ctx->pc = 0x271004u;
    SET_GPR_U32(ctx, 31, 0x27100Cu);
    ctx->pc = 0x271008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271004u;
    // 0x271008: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1773B0u, 0x271004u, 0x27100Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27100Cu;
label_27100c:
    // 0x27100c: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x27100cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x271010: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x271010u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x271014: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x271014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271018: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x271018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27101c: 0x24c68250  addiu       $a2, $a2, -0x7DB0
    ctx->pc = 0x27101cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935120));
    // 0x271020: 0xae220034  sw          $v0, 0x34($s1)
    ctx->pc = 0x271020u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
    // 0x271024: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x271024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x271028: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x271028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x27102c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x27102cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x271030: 0xc05dd10  jal         func_177440
    ctx->pc = 0x271030u;
    SET_GPR_U32(ctx, 31, 0x271038u);
    ctx->pc = 0x271034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271030u;
    // 0x271034: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177440u, 0x271030u, 0x271038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271038u;
label_271038:
    // 0x271038: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x271038u;
    {
        const bool branch_taken_0x271038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271038u;
        // 0x27103c: 0x3c043f80  lui         $a0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271038) {
            ctx->pc = 0x271094u;
            goto label_271094;
        }
    }
    ctx->pc = 0x271040u;
label_271040:
    // 0x271040: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x271040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x271044: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x271044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271048: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x271048u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27104c: 0xc05de4c  jal         func_177930
    ctx->pc = 0x27104Cu;
    SET_GPR_U32(ctx, 31, 0x271054u);
    ctx->pc = 0x271050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27104Cu;
    // 0x271050: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177930u, 0x27104Cu, 0x271054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271054u;
label_271054:
    // 0x271054: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x271054u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271058: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x271058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27105c: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x27105cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x271060: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x271060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x271064: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x271064u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x271068: 0xc05dd2c  jal         func_1774B0
    ctx->pc = 0x271068u;
    SET_GPR_U32(ctx, 31, 0x271070u);
    ctx->pc = 0x27106Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271068u;
    // 0x27106c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1774B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1774B0u, 0x271068u, 0x271070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271070u;
label_271070:
    // 0x271070: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x271070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x271074: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x271074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x271078: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x271078u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x27107c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x27107cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271080: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x271080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271084: 0x24c68250  addiu       $a2, $a2, -0x7DB0
    ctx->pc = 0x271084u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935120));
    // 0x271088: 0xc05dd10  jal         func_177440
    ctx->pc = 0x271088u;
    SET_GPR_U32(ctx, 31, 0x271090u);
    ctx->pc = 0x27108Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271088u;
    // 0x27108c: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177440u, 0x271088u, 0x271090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271090u;
label_271090:
    // 0x271090: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x271090u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
label_271094:
    // 0x271094: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x271094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x271098: 0x24638250  addiu       $v1, $v1, -0x7DB0
    ctx->pc = 0x271098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935120));
    // 0x27109c: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x27109cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x2710a0: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x2710a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2710a4: 0xafa40044  sw          $a0, 0x44($sp)
    ctx->pc = 0x2710a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 4));
    // 0x2710a8: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x2710a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x2710ac: 0xafa4004c  sw          $a0, 0x4C($sp)
    ctx->pc = 0x2710acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 4));
    // 0x2710b0: 0xd8480000  lqc2        $vf8, 0x0($v0)
    ctx->pc = 0x2710b0u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2710b4: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x2710b4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x358250u));
    // 0x2710b8: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x2710b8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x358260u));
    // 0x2710bc: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x2710bcu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(FAST_READ128(0x358270u));
    // 0x2710c0: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x2710c0u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(FAST_READ128(0x358280u));
    // 0x2710c4: 0x4be82118  vmulx.xyzw  $vf4, $vf4, $vf8x
    ctx->pc = 0x2710c4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x2710c8: 0x4be82959  vmuly.xyzw  $vf5, $vf5, $vf8y
    ctx->pc = 0x2710c8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2710cc: 0x4be8319a  vmulz.xyzw  $vf6, $vf6, $vf8z
    ctx->pc = 0x2710ccu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2710d0: 0x4be839db  vmulw.xyzw  $vf7, $vf7, $vf8w
    ctx->pc = 0x2710d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x2710d4: 0xfa240090  sqc2        $vf4, 0x90($s1)
    ctx->pc = 0x2710d4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 144), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x2710d8: 0xfa2500a0  sqc2        $vf5, 0xA0($s1)
    ctx->pc = 0x2710d8u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 160), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x2710dc: 0xfa2600b0  sqc2        $vf6, 0xB0($s1)
    ctx->pc = 0x2710dcu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 176), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2710e0: 0xfa2700c0  sqc2        $vf7, 0xC0($s1)
    ctx->pc = 0x2710e0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 192), _mm_castps_si128(ctx->vu0_vf[7]));
label_2710e4:
    // 0x2710e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2710e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2710e8:
    // 0x2710e8: 0xc05d944  jal         func_176510
    ctx->pc = 0x2710E8u;
    SET_GPR_U32(ctx, 31, 0x2710F0u);
    ctx->pc = 0x2710ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2710E8u;
    // 0x2710ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176510u, 0x2710E8u, 0x2710F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2710F0u;
label_2710f0:
    // 0x2710f0: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x2710f0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2710f4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2710f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2710f8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2710f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2710fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2710fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x271100: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x271100u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x271104: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x271104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x271108: 0x3e00008  jr          $ra
    ctx->pc = 0x271108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27110Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271108u;
        // 0x27110c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x271110u;
label_271110:
    // 0x271110: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x271110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x271114: 0x8c42f5f4  lw          $v0, -0xA0C($v0)
    ctx->pc = 0x271114u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57F5F4u));
    // 0x271118: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x271118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27111c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x27111cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x271120: 0x3e00008  jr          $ra
    ctx->pc = 0x271120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x271124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271120u;
        // 0x271124: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x271128u;
    // 0x271128: 0x0  nop
    ctx->pc = 0x271128u;
    // NOP
    // 0x27112c: 0x0  nop
    ctx->pc = 0x27112cu;
    // NOP
    // 0x271130: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x271130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x271134: 0x8c42f5f4  lw          $v0, -0xA0C($v0)
    ctx->pc = 0x271134u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57F5F4u));
    // 0x271138: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x271138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27113c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x27113cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x271140: 0x3e00008  jr          $ra
    ctx->pc = 0x271140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x271144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271140u;
        // 0x271144: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x271148u;
    // 0x271148: 0x0  nop
    ctx->pc = 0x271148u;
    // NOP
    // 0x27114c: 0x0  nop
    ctx->pc = 0x27114cu;
    // NOP
    ctx->pc = 0x271150u;
}
