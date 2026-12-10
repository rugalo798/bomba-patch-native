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

// Function: sub_00160D78
// Address: 0x160d78 - 0x160e38
void sub_00160D78_0x160d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160D78_0x160d78");
#endif

    switch (ctx->pc) {
        case 0x160d78u: goto label_160d78;
        case 0x160d7cu: goto label_160d7c;
        case 0x160d80u: goto label_160d80;
        case 0x160d84u: goto label_160d84;
        case 0x160d88u: goto label_160d88;
        case 0x160d8cu: goto label_160d8c;
        case 0x160d90u: goto label_160d90;
        case 0x160d94u: goto label_160d94;
        case 0x160d98u: goto label_160d98;
        case 0x160d9cu: goto label_160d9c;
        case 0x160da0u: goto label_160da0;
        case 0x160da4u: goto label_160da4;
        case 0x160da8u: goto label_160da8;
        case 0x160dacu: goto label_160dac;
        case 0x160db0u: goto label_160db0;
        case 0x160db4u: goto label_160db4;
        case 0x160db8u: goto label_160db8;
        case 0x160dbcu: goto label_160dbc;
        case 0x160dc0u: goto label_160dc0;
        case 0x160dc4u: goto label_160dc4;
        case 0x160dc8u: goto label_160dc8;
        case 0x160dccu: goto label_160dcc;
        case 0x160dd0u: goto label_160dd0;
        case 0x160dd4u: goto label_160dd4;
        case 0x160dd8u: goto label_160dd8;
        case 0x160ddcu: goto label_160ddc;
        case 0x160de0u: goto label_160de0;
        case 0x160de4u: goto label_160de4;
        case 0x160de8u: goto label_160de8;
        case 0x160decu: goto label_160dec;
        case 0x160df0u: goto label_160df0;
        case 0x160df4u: goto label_160df4;
        case 0x160df8u: goto label_160df8;
        case 0x160dfcu: goto label_160dfc;
        case 0x160e00u: goto label_160e00;
        case 0x160e04u: goto label_160e04;
        case 0x160e08u: goto label_160e08;
        case 0x160e0cu: goto label_160e0c;
        case 0x160e10u: goto label_160e10;
        case 0x160e14u: goto label_160e14;
        case 0x160e18u: goto label_160e18;
        case 0x160e1cu: goto label_160e1c;
        case 0x160e20u: goto label_160e20;
        case 0x160e24u: goto label_160e24;
        case 0x160e28u: goto label_160e28;
        case 0x160e2cu: goto label_160e2c;
        case 0x160e30u: goto label_160e30;
        case 0x160e34u: goto label_160e34;
        default: break;
    }

    ctx->pc = 0x160d78u;

label_160d78:
    // 0x160d78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x160d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_160d7c:
    // 0x160d7c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x160d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_160d80:
    // 0x160d80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x160d80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_160d84:
    // 0x160d84: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x160d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_160d88:
    // 0x160d88: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
label_160d8c:
    if (ctx->pc == 0x160D8Cu) {
        ctx->pc = 0x160D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160D88u;
        // 0x160d8c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160D90u;
        goto label_160d90;
    }
    ctx->pc = 0x160D88u;
    {
        const bool branch_taken_0x160d88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x160D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160D88u;
        // 0x160d8c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160d88) {
            ctx->pc = 0x160DB0u;
            goto label_160db0;
        }
    }
    ctx->pc = 0x160D90u;
label_160d90:
    // 0x160d90: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x160d90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_160d94:
    // 0x160d94: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x160d94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_160d98:
    // 0x160d98: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x160d98u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_160d9c:
    // 0x160d9c: 0x2484aaa8  addiu       $a0, $a0, -0x5558
    ctx->pc = 0x160d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945448));
label_160da0:
    // 0x160da0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x160da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_160da4:
    // 0x160da4: 0x8055a16  j           func_156858
label_160da8:
    if (ctx->pc == 0x160DA8u) {
        ctx->pc = 0x160DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160DA4u;
        // 0x160da8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160DACu;
        goto label_160dac;
    }
    ctx->pc = 0x160DA4u;
    ctx->pc = 0x160DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160DA4u;
    // 0x160da8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x160DACu;
label_160dac:
    // 0x160dac: 0x0  nop
    ctx->pc = 0x160dacu;
    // NOP
label_160db0:
    // 0x160db0: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x160db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_160db4:
    // 0x160db4: 0x245173b4  addiu       $s1, $v0, 0x73B4
    ctx->pc = 0x160db4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29620));
label_160db8:
    // 0x160db8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x160db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_160dbc:
    // 0x160dbc: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
label_160dc0:
    if (ctx->pc == 0x160DC0u) {
        ctx->pc = 0x160DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160DBCu;
        // 0x160dc0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160DC4u;
        goto label_160dc4;
    }
    ctx->pc = 0x160DBCu;
    {
        const bool branch_taken_0x160dbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x160dbc) {
            ctx->pc = 0x160DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x160DBCu;
            // 0x160dc0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x160DDCu;
            goto label_160ddc;
        }
    }
    ctx->pc = 0x160DC4u;
label_160dc4:
    // 0x160dc4: 0xc057380  jal         func_15CE00
label_160dc8:
    if (ctx->pc == 0x160DC8u) {
        ctx->pc = 0x160DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160DC4u;
        // 0x160dc8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160DCCu;
        goto label_160dcc;
    }
    ctx->pc = 0x160DC4u;
    SET_GPR_U32(ctx, 31, 0x160DCCu);
    ctx->pc = 0x160DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160DC4u;
    // 0x160dc8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CE00u, 0x160DC4u, 0x160DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160DCCu;
label_160dcc:
    // 0x160dcc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x160dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_160dd0:
    // 0x160dd0: 0x40f809  jalr        $v0
label_160dd4:
    if (ctx->pc == 0x160DD4u) {
        ctx->pc = 0x160DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160DD0u;
        // 0x160dd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160DD8u;
        goto label_160dd8;
    }
    ctx->pc = 0x160DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x160DD8u);
        ctx->pc = 0x160DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160DD0u;
        // 0x160dd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160DD0u, 0x160DD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x160DD8u;
label_160dd8:
    // 0x160dd8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x160dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_160ddc:
    // 0x160ddc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_160de0:
    if (ctx->pc == 0x160DE0u) {
        ctx->pc = 0x160DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160DDCu;
        // 0x160de0: 0x82030002  lb          $v1, 0x2($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160DE4u;
        goto label_160de4;
    }
    ctx->pc = 0x160DDCu;
    {
        const bool branch_taken_0x160ddc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x160ddc) {
            ctx->pc = 0x160DE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x160DDCu;
            // 0x160de0: 0x82030002  lb          $v1, 0x2($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x160DF0u;
            goto label_160df0;
        }
    }
    ctx->pc = 0x160DE4u;
label_160de4:
    // 0x160de4: 0xc0579d6  jal         func_15E758
label_160de8:
    if (ctx->pc == 0x160DE8u) {
        ctx->pc = 0x160DECu;
        goto label_160dec;
    }
    ctx->pc = 0x160DE4u;
    SET_GPR_U32(ctx, 31, 0x160DECu);
    ctx->pc = 0x15E758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E758u, 0x160DE4u, 0x160DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160DECu;
label_160dec:
    // 0x160dec: 0x82030002  lb          $v1, 0x2($s0)
    ctx->pc = 0x160decu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
label_160df0:
    // 0x160df0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x160df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_160df4:
    // 0x160df4: 0x5462000b  bnel        $v1, $v0, . + 4 + (0xB << 2)
label_160df8:
    if (ctx->pc == 0x160DF8u) {
        ctx->pc = 0x160DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160DF4u;
        // 0x160df8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160DFCu;
        goto label_160dfc;
    }
    ctx->pc = 0x160DF4u;
    {
        const bool branch_taken_0x160df4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x160df4) {
            ctx->pc = 0x160DF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x160DF4u;
            // 0x160df8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x160E24u;
            goto label_160e24;
        }
    }
    ctx->pc = 0x160DFCu;
label_160dfc:
    // 0x160dfc: 0xc05b5a0  jal         func_16D680
label_160e00:
    if (ctx->pc == 0x160E00u) {
        ctx->pc = 0x160E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160DFCu;
        // 0x160e00: 0x8e040094  lw          $a0, 0x94($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160E04u;
        goto label_160e04;
    }
    ctx->pc = 0x160DFCu;
    SET_GPR_U32(ctx, 31, 0x160E04u);
    ctx->pc = 0x160E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160DFCu;
    // 0x160e00: 0x8e040094  lw          $a0, 0x94($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D680u, 0x160DFCu, 0x160E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160E04u;
label_160e04:
    // 0x160e04: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x160e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_160e08:
    // 0x160e08: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_160e0c:
    if (ctx->pc == 0x160E0Cu) {
        ctx->pc = 0x160E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160E08u;
        // 0x160e0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160E10u;
        goto label_160e10;
    }
    ctx->pc = 0x160E08u;
    {
        const bool branch_taken_0x160e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x160E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160E08u;
        // 0x160e0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160e08) {
            ctx->pc = 0x160E20u;
            goto label_160e20;
        }
    }
    ctx->pc = 0x160E10u;
label_160e10:
    // 0x160e10: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x160e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_160e14:
    // 0x160e14: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x160e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_160e18:
    // 0x160e18: 0x60f809  jalr        $v1
label_160e1c:
    if (ctx->pc == 0x160E1Cu) {
        ctx->pc = 0x160E20u;
        goto label_160e20;
    }
    ctx->pc = 0x160E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x160E20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160E18u, 0x160E20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x160E20u;
label_160e20:
    // 0x160e20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x160e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_160e24:
    // 0x160e24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x160e24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_160e28:
    // 0x160e28: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x160e28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_160e2c:
    // 0x160e2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x160e2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_160e30:
    // 0x160e30: 0x805832a  j           func_160CA8
label_160e34:
    if (ctx->pc == 0x160E34u) {
        ctx->pc = 0x160E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160E30u;
        // 0x160e34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160E38u;
        goto label_fallthrough_0x160e30;
    }
    ctx->pc = 0x160E30u;
    ctx->pc = 0x160E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160E30u;
    // 0x160e34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160CA8u;
    sub_00160CA8_0x160ca8(rdram, ctx, runtime); return;
label_fallthrough_0x160e30:
    ctx->pc = 0x160E38u;
}
