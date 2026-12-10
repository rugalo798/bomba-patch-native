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

// Function: sub_0023FA20
// Address: 0x23fa20 - 0x23fc30
void sub_0023FA20_0x23fa20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023FA20_0x23fa20");
#endif

    switch (ctx->pc) {
        case 0x23fa34u: goto label_23fa34;
        case 0x23fa50u: goto label_23fa50;
        case 0x23fa64u: goto label_23fa64;
        case 0x23fa78u: goto label_23fa78;
        case 0x23fa90u: goto label_23fa90;
        case 0x23fa9cu: goto label_23fa9c;
        case 0x23faa0u: goto label_23faa0;
        case 0x23faa8u: goto label_23faa8;
        case 0x23fabcu: goto label_23fabc;
        case 0x23fac8u: goto label_23fac8;
        case 0x23fad0u: goto label_23fad0;
        case 0x23fb34u: goto label_23fb34;
        case 0x23fb3cu: goto label_23fb3c;
        case 0x23fb44u: goto label_23fb44;
        case 0x23fb4cu: goto label_23fb4c;
        case 0x23fb54u: goto label_23fb54;
        case 0x23fb5cu: goto label_23fb5c;
        case 0x23fb68u: goto label_23fb68;
        case 0x23fb70u: goto label_23fb70;
        case 0x23fb8cu: goto label_23fb8c;
        case 0x23fb94u: goto label_23fb94;
        case 0x23fba0u: goto label_23fba0;
        case 0x23fbb8u: goto label_23fbb8;
        case 0x23fbc4u: goto label_23fbc4;
        case 0x23fbccu: goto label_23fbcc;
        case 0x23fbd8u: goto label_23fbd8;
        case 0x23fbe4u: goto label_23fbe4;
        case 0x23fbecu: goto label_23fbec;
        case 0x23fbf4u: goto label_23fbf4;
        case 0x23fc0cu: goto label_23fc0c;
        case 0x23fc14u: goto label_23fc14;
        default: break;
    }

    ctx->pc = 0x23fa20u;

    // 0x23fa20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23fa20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23fa24: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23fa24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23fa28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23fa28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23fa2c: 0xc090ff0  jal         func_243FC0
    ctx->pc = 0x23FA2Cu;
    SET_GPR_U32(ctx, 31, 0x23FA34u);
    ctx->pc = 0x23FA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FA2Cu;
    // 0x23fa30: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243FC0u, 0x23FA2Cu, 0x23FA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FA34u;
label_23fa34:
    // 0x23fa34: 0x8f839e04  lw          $v1, -0x61FC($gp)
    ctx->pc = 0x23fa34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    // 0x23fa38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23fa38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fa3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23fa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fa40: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x23fa40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x23fa44: 0x50620045  beql        $v1, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x23FA44u;
    {
        const bool branch_taken_0x23fa44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23fa44) {
            ctx->pc = 0x23FA48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23FA44u;
            // 0x23fa48: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23FB5Cu;
            goto label_23fb5c;
        }
    }
    ctx->pc = 0x23FA4Cu;
    // 0x23fa4c: 0x8f839e04  lw          $v1, -0x61FC($gp)
    ctx->pc = 0x23fa4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
label_23fa50:
    // 0x23fa50: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23fa50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23fa54: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x23fa54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x23fa58: 0x5062004e  beql        $v1, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x23FA58u;
    {
        const bool branch_taken_0x23fa58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23fa58) {
            ctx->pc = 0x23FA5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23FA58u;
            // 0x23fa5c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23FB94u;
            goto label_23fb94;
        }
    }
    ctx->pc = 0x23FA60u;
    // 0x23fa60: 0x8f839e04  lw          $v1, -0x61FC($gp)
    ctx->pc = 0x23fa60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
label_23fa64:
    // 0x23fa64: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23fa64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23fa68: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x23fa68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x23fa6c: 0x10620057  beq         $v1, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x23FA6Cu;
    {
        const bool branch_taken_0x23fa6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23fa6c) {
            ctx->pc = 0x23FBCCu;
            goto label_23fbcc;
        }
    }
    ctx->pc = 0x23FA74u;
    // 0x23fa74: 0x8f839e04  lw          $v1, -0x61FC($gp)
    ctx->pc = 0x23fa74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
label_23fa78:
    // 0x23fa78: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23fa78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23fa7c: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x23fa7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x23fa80: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23FA80u;
    {
        const bool branch_taken_0x23fa80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23fa80) {
            ctx->pc = 0x23FA9Cu;
            goto label_23fa9c;
        }
    }
    ctx->pc = 0x23FA88u;
    // 0x23fa88: 0xc0901e4  jal         func_240790
    ctx->pc = 0x23FA88u;
    SET_GPR_U32(ctx, 31, 0x23FA90u);
    ctx->pc = 0x240790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240790u, 0x23FA88u, 0x23FA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FA90u;
label_23fa90:
    // 0x23fa90: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x23fa90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x23fa94: 0xc0904d0  jal         func_241340
    ctx->pc = 0x23FA94u;
    SET_GPR_U32(ctx, 31, 0x23FA9Cu);
    ctx->pc = 0x23FA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FA94u;
    // 0x23fa98: 0x2484c910  addiu       $a0, $a0, -0x36F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241340u, 0x23FA94u, 0x23FA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FA9Cu;
label_23fa9c:
    // 0x23fa9c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x23fa9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23faa0:
    // 0x23faa0: 0xc08c8a8  jal         func_2322A0
    ctx->pc = 0x23FAA0u;
    SET_GPR_U32(ctx, 31, 0x23FAA8u);
    ctx->pc = 0x23FAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FAA0u;
    // 0x23faa4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2322A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2322A0u, 0x23FAA0u, 0x23FAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FAA8u;
label_23faa8:
    // 0x23faa8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23FAA8u;
    {
        const bool branch_taken_0x23faa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23faa8) {
            ctx->pc = 0x23FAC0u;
            goto label_23fac0;
        }
    }
    ctx->pc = 0x23FAB0u;
    // 0x23fab0: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x23fab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x23fab4: 0xc08c8b4  jal         func_2322D0
    ctx->pc = 0x23FAB4u;
    SET_GPR_U32(ctx, 31, 0x23FABCu);
    ctx->pc = 0x23FAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FAB4u;
    // 0x23fab8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2322D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2322D0u, 0x23FAB4u, 0x23FABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FABCu;
label_23fabc:
    // 0x23fabc: 0x0  nop
    ctx->pc = 0x23fabcu;
    // NOP
label_23fac0:
    // 0x23fac0: 0xc08c8a8  jal         func_2322A0
    ctx->pc = 0x23FAC0u;
    SET_GPR_U32(ctx, 31, 0x23FAC8u);
    ctx->pc = 0x23FAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FAC0u;
    // 0x23fac4: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2322A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2322A0u, 0x23FAC0u, 0x23FAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FAC8u;
label_23fac8:
    // 0x23fac8: 0x50400048  beql        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x23FAC8u;
    {
        const bool branch_taken_0x23fac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23fac8) {
            ctx->pc = 0x23FACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23FAC8u;
            // 0x23facc: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23FBECu;
            goto label_23fbec;
        }
    }
    ctx->pc = 0x23FAD0u;
label_23fad0:
    // 0x23fad0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x23fad0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x23fad4: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x23fad4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23fad8: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x23FAD8u;
    {
        const bool branch_taken_0x23fad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23fad8) {
            ctx->pc = 0x23FAA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23faa0;
        }
    }
    ctx->pc = 0x23FAE0u;
    // 0x23fae0: 0x87829df0  lh          $v0, -0x6210($gp)
    ctx->pc = 0x23fae0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942192)));
    // 0x23fae4: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x23fae4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23fae8: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x23FAE8u;
    {
        const bool branch_taken_0x23fae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23fae8) {
            ctx->pc = 0x23FC00u;
            goto label_23fc00;
        }
    }
    ctx->pc = 0x23FAF0u;
    // 0x23faf0: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x23faf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x23faf4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x23faf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x23faf8: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x23faf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x23fafc: 0x2463c910  addiu       $v1, $v1, -0x36F0
    ctx->pc = 0x23fafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953232));
    // 0x23fb00: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x23fb00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23fb04: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x23fb04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23fb08: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x23fb08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x23fb0c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x23fb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23fb10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23fb10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23fb14: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x23fb14u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23fb18: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x23FB18u;
    {
        const bool branch_taken_0x23fb18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23fb18) {
            ctx->pc = 0x23FB1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23FB18u;
            // 0x23fb1c: 0x3c0200c9  lui         $v0, 0xC9 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)201 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23FB44u;
            goto label_23fb44;
        }
    }
    ctx->pc = 0x23FB20u;
    // 0x23fb20: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x23fb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23fb24: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23FB24u;
    {
        const bool branch_taken_0x23fb24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23fb24) {
            ctx->pc = 0x23FB28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23FB24u;
            // 0x23fb28: 0x3c0200c9  lui         $v0, 0xC9 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)201 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23FB34u;
            goto label_23fb34;
        }
    }
    ctx->pc = 0x23FB2Cu;
    // 0x23fb2c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x23FB2Cu;
    {
        const bool branch_taken_0x23fb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23fb2c) {
            ctx->pc = 0x23FB4Cu;
            goto label_23fb4c;
        }
    }
    ctx->pc = 0x23FB34u;
label_23fb34:
    // 0x23fb34: 0xc08d278  jal         func_2349E0
    ctx->pc = 0x23FB34u;
    SET_GPR_U32(ctx, 31, 0x23FB3Cu);
    ctx->pc = 0x23FB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FB34u;
    // 0x23fb38: 0x34440011  ori         $a0, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2349E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2349E0u, 0x23FB34u, 0x23FB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FB3Cu;
label_23fb3c:
    // 0x23fb3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23FB3Cu;
    {
        const bool branch_taken_0x23fb3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23fb3c) {
            ctx->pc = 0x23FB4Cu;
            goto label_23fb4c;
        }
    }
    ctx->pc = 0x23FB44u;
label_23fb44:
    // 0x23fb44: 0xc08d278  jal         func_2349E0
    ctx->pc = 0x23FB44u;
    SET_GPR_U32(ctx, 31, 0x23FB4Cu);
    ctx->pc = 0x23FB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FB44u;
    // 0x23fb48: 0x3444000e  ori         $a0, $v0, 0xE (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2349E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2349E0u, 0x23FB44u, 0x23FB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FB4Cu;
label_23fb4c:
    // 0x23fb4c: 0xc0905b8  jal         func_2416E0
    ctx->pc = 0x23FB4Cu;
    SET_GPR_U32(ctx, 31, 0x23FB54u);
    ctx->pc = 0x2416E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2416E0u, 0x23FB4Cu, 0x23FB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FB54u;
label_23fb54:
    // 0x23fb54: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x23FB54u;
    {
        const bool branch_taken_0x23fb54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FB54u;
        // 0x23fb58: 0xaf809e04  sw          $zero, -0x61FC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942212), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fb54) {
            ctx->pc = 0x23FC14u;
            goto label_23fc14;
        }
    }
    ctx->pc = 0x23FB5Cu;
label_23fb5c:
    // 0x23fb5c: 0x11263c  dsll32      $a0, $s1, 24
    ctx->pc = 0x23fb5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 24));
    // 0x23fb60: 0xc090648  jal         func_241920
    ctx->pc = 0x23FB60u;
    SET_GPR_U32(ctx, 31, 0x23FB68u);
    ctx->pc = 0x23FB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FB60u;
    // 0x23fb64: 0x4263f  dsra32      $a0, $a0, 24 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241920u, 0x23FB60u, 0x23FB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FB68u;
label_23fb68:
    // 0x23fb68: 0xc090268  jal         func_2409A0
    ctx->pc = 0x23FB68u;
    SET_GPR_U32(ctx, 31, 0x23FB70u);
    ctx->pc = 0x23FB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FB68u;
    // 0x23fb6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2409A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2409A0u, 0x23FB68u, 0x23FB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FB70u;
label_23fb70:
    // 0x23fb70: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x23fb70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x23fb74: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x23fb74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23fb78: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x23FB78u;
    {
        const bool branch_taken_0x23fb78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23fb78) {
            ctx->pc = 0x23FB5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23fb5c;
        }
    }
    ctx->pc = 0x23FB80u;
    // 0x23fb80: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x23fb80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x23fb84: 0xc0904d0  jal         func_241340
    ctx->pc = 0x23FB84u;
    SET_GPR_U32(ctx, 31, 0x23FB8Cu);
    ctx->pc = 0x23FB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FB84u;
    // 0x23fb88: 0x2484c910  addiu       $a0, $a0, -0x36F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241340u, 0x23FB84u, 0x23FB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FB8Cu;
label_23fb8c:
    // 0x23fb8c: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x23FB8Cu;
    {
        const bool branch_taken_0x23fb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FB8Cu;
        // 0x23fb90: 0x8f839e04  lw          $v1, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fb8c) {
            ctx->pc = 0x23FA50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23fa50;
        }
    }
    ctx->pc = 0x23FB94u;
label_23fb94:
    // 0x23fb94: 0x11263c  dsll32      $a0, $s1, 24
    ctx->pc = 0x23fb94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 24));
    // 0x23fb98: 0xc0905e0  jal         func_241780
    ctx->pc = 0x23FB98u;
    SET_GPR_U32(ctx, 31, 0x23FBA0u);
    ctx->pc = 0x23FB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FB98u;
    // 0x23fb9c: 0x4263f  dsra32      $a0, $a0, 24 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241780u, 0x23FB98u, 0x23FBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FBA0u;
label_23fba0:
    // 0x23fba0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x23fba0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x23fba4: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x23fba4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x23fba8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23FBA8u;
    {
        const bool branch_taken_0x23fba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23fba8) {
            ctx->pc = 0x23FB94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23fb94;
        }
    }
    ctx->pc = 0x23FBB0u;
    // 0x23fbb0: 0xc090298  jal         func_240A60
    ctx->pc = 0x23FBB0u;
    SET_GPR_U32(ctx, 31, 0x23FBB8u);
    ctx->pc = 0x240A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240A60u, 0x23FBB0u, 0x23FBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FBB8u;
label_23fbb8:
    // 0x23fbb8: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x23fbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x23fbbc: 0xc0904d0  jal         func_241340
    ctx->pc = 0x23FBBCu;
    SET_GPR_U32(ctx, 31, 0x23FBC4u);
    ctx->pc = 0x23FBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FBBCu;
    // 0x23fbc0: 0x2484c910  addiu       $a0, $a0, -0x36F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241340u, 0x23FBBCu, 0x23FBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FBC4u;
label_23fbc4:
    // 0x23fbc4: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x23FBC4u;
    {
        const bool branch_taken_0x23fbc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FBC4u;
        // 0x23fbc8: 0x8f839e04  lw          $v1, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fbc4) {
            ctx->pc = 0x23FA64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23fa64;
        }
    }
    ctx->pc = 0x23FBCCu;
label_23fbcc:
    // 0x23fbcc: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x23fbccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x23fbd0: 0xc0900b0  jal         func_2402C0
    ctx->pc = 0x23FBD0u;
    SET_GPR_U32(ctx, 31, 0x23FBD8u);
    ctx->pc = 0x23FBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FBD0u;
    // 0x23fbd4: 0x2484c910  addiu       $a0, $a0, -0x36F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2402C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2402C0u, 0x23FBD0u, 0x23FBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FBD8u;
label_23fbd8:
    // 0x23fbd8: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x23fbd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x23fbdc: 0xc0904d0  jal         func_241340
    ctx->pc = 0x23FBDCu;
    SET_GPR_U32(ctx, 31, 0x23FBE4u);
    ctx->pc = 0x23FBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FBDCu;
    // 0x23fbe0: 0x2484c910  addiu       $a0, $a0, -0x36F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241340u, 0x23FBDCu, 0x23FBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FBE4u;
label_23fbe4:
    // 0x23fbe4: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    ctx->pc = 0x23FBE4u;
    {
        const bool branch_taken_0x23fbe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FBE4u;
        // 0x23fbe8: 0x8f839e04  lw          $v1, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fbe4) {
            ctx->pc = 0x23FA78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23fa78;
        }
    }
    ctx->pc = 0x23FBECu;
label_23fbec:
    // 0x23fbec: 0xc08c8b4  jal         func_2322D0
    ctx->pc = 0x23FBECu;
    SET_GPR_U32(ctx, 31, 0x23FBF4u);
    ctx->pc = 0x23FBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FBECu;
    // 0x23fbf0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2322D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2322D0u, 0x23FBECu, 0x23FBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FBF4u;
label_23fbf4:
    // 0x23fbf4: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x23FBF4u;
    {
        const bool branch_taken_0x23fbf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23fbf4) {
            ctx->pc = 0x23FAD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23fad0;
        }
    }
    ctx->pc = 0x23FBFCu;
    // 0x23fbfc: 0x0  nop
    ctx->pc = 0x23fbfcu;
    // NOP
label_23fc00:
    // 0x23fc00: 0x3c0200c9  lui         $v0, 0xC9
    ctx->pc = 0x23fc00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)201 << 16));
    // 0x23fc04: 0xc08d278  jal         func_2349E0
    ctx->pc = 0x23FC04u;
    SET_GPR_U32(ctx, 31, 0x23FC0Cu);
    ctx->pc = 0x23FC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FC04u;
    // 0x23fc08: 0x3444000a  ori         $a0, $v0, 0xA (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2349E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2349E0u, 0x23FC04u, 0x23FC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FC0Cu;
label_23fc0c:
    // 0x23fc0c: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x23FC0Cu;
    {
        const bool branch_taken_0x23fc0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23fc0c) {
            ctx->pc = 0x23FB4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23fb4c;
        }
    }
    ctx->pc = 0x23FC14u;
label_23fc14:
    // 0x23fc14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23fc14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23fc18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23fc18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23fc1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23fc1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23fc20: 0x3e00008  jr          $ra
    ctx->pc = 0x23FC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23FC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FC20u;
        // 0x23fc24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FC20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FC28u;
    // 0x23fc28: 0x0  nop
    ctx->pc = 0x23fc28u;
    // NOP
    // 0x23fc2c: 0x0  nop
    ctx->pc = 0x23fc2cu;
    // NOP
    ctx->pc = 0x23fc30u;
}
