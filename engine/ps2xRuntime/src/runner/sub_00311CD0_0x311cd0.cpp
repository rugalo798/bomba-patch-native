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

// Function: sub_00311CD0
// Address: 0x311cd0 - 0x311e50
void sub_00311CD0_0x311cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00311CD0_0x311cd0");
#endif

    switch (ctx->pc) {
        case 0x311d0cu: goto label_311d0c;
        case 0x311d18u: goto label_311d18;
        case 0x311d38u: goto label_311d38;
        case 0x311d40u: goto label_311d40;
        case 0x311d50u: goto label_311d50;
        case 0x311d78u: goto label_311d78;
        case 0x311da0u: goto label_311da0;
        case 0x311dd0u: goto label_311dd0;
        case 0x311df0u: goto label_311df0;
        case 0x311e08u: goto label_311e08;
        case 0x311e18u: goto label_311e18;
        case 0x311e30u: goto label_311e30;
        case 0x311e38u: goto label_311e38;
        default: break;
    }

    ctx->pc = 0x311cd0u;

    // 0x311cd0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x311cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x311cd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x311cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x311cd8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x311cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x311cdc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x311cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x311ce0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x311ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x311ce4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x311ce4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311ce8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x311ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x311cec: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x311cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x311cf0: 0x14620049  bne         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x311CF0u;
    {
        const bool branch_taken_0x311cf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x311CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311CF0u;
        // 0x311cf4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311cf0) {
            ctx->pc = 0x311E18u;
            goto label_311e18;
        }
    }
    ctx->pc = 0x311CF8u;
    // 0x311cf8: 0x92020048  lbu         $v0, 0x48($s0)
    ctx->pc = 0x311cf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x311cfc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x311CFCu;
    {
        const bool branch_taken_0x311cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x311cfc) {
            ctx->pc = 0x311D40u;
            goto label_311d40;
        }
    }
    ctx->pc = 0x311D04u;
    // 0x311d04: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x311D04u;
    SET_GPR_U32(ctx, 31, 0x311D0Cu);
    ctx->pc = 0x311D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311D04u;
    // 0x311d08: 0x92440004  lbu         $a0, 0x4($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x311D04u, 0x311D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311D0Cu;
label_311d0c:
    // 0x311d0c: 0x92040040  lbu         $a0, 0x40($s0)
    ctx->pc = 0x311d0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x311d10: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x311D10u;
    SET_GPR_U32(ctx, 31, 0x311D18u);
    ctx->pc = 0x311D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311D10u;
    // 0x311d14: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x311D10u, 0x311D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311D18u;
label_311d18:
    // 0x311d18: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x311D18u;
    {
        const bool branch_taken_0x311d18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x311d18) {
            ctx->pc = 0x311D40u;
            goto label_311d40;
        }
    }
    ctx->pc = 0x311D20u;
    // 0x311d20: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x311d20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x311d24: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x311d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x311d28: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x311d28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x311d2c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x311d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x311d30: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x311D30u;
    SET_GPR_U32(ctx, 31, 0x311D38u);
    ctx->pc = 0x311D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311D30u;
    // 0x311d34: 0xa2000048  sb          $zero, 0x48($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 72), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x311D30u, 0x311D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311D38u;
label_311d38:
    // 0x311d38: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x311D38u;
    {
        const bool branch_taken_0x311d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311D38u;
        // 0x311d3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311d38) {
            ctx->pc = 0x311E38u;
            goto label_311e38;
        }
    }
    ctx->pc = 0x311D40u;
label_311d40:
    // 0x311d40: 0x26040041  addiu       $a0, $s0, 0x41
    ctx->pc = 0x311d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 65));
    // 0x311d44: 0x26050040  addiu       $a1, $s0, 0x40
    ctx->pc = 0x311d44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x311d48: 0xc06fb7e  jal         func_1BEDF8
    ctx->pc = 0x311D48u;
    SET_GPR_U32(ctx, 31, 0x311D50u);
    ctx->pc = 0x311D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311D48u;
    // 0x311d4c: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDF8u, 0x311D48u, 0x311D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311D50u;
label_311d50:
    // 0x311d50: 0x92420004  lbu         $v0, 0x4($s2)
    ctx->pc = 0x311d50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x311d54: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x311d54u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311d58: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x311d58u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311d5c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x311d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x311d60: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x311d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x311d64: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x311d64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x311d68: 0xa2020040  sb          $v0, 0x40($s0)
    ctx->pc = 0x311d68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 64), (uint8_t)GPR_U32(ctx, 2));
    // 0x311d6c: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x311d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x311d70: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x311d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x311d74: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x311d74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
label_311d78:
    // 0x311d78: 0x20d1021  addu        $v0, $s0, $t5
    ctx->pc = 0x311d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x311d7c: 0x316700ff  andi        $a3, $t3, 0xFF
    ctx->pc = 0x311d7cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x311d80: 0x90480040  lbu         $t0, 0x40($v0)
    ctx->pc = 0x311d80u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x311d84: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x311d84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x311d88: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x311d88u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311d8c: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x311D8Cu;
    {
        const bool branch_taken_0x311d8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x311D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311D8Cu;
        // 0x311d90: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311d8c) {
            ctx->pc = 0x311E08u;
            goto label_311e08;
        }
    }
    ctx->pc = 0x311D94u;
    // 0x311d94: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x311d94u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311d98: 0x310300ff  andi        $v1, $t0, 0xFF
    ctx->pc = 0x311d98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x311d9c: 0x0  nop
    ctx->pc = 0x311d9cu;
    // NOP
label_311da0:
    // 0x311da0: 0x91220000  lbu         $v0, 0x0($t1)
    ctx->pc = 0x311da0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x311da4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x311DA4u;
    {
        const bool branch_taken_0x311da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x311da4) {
            ctx->pc = 0x311DB8u;
            goto label_311db8;
        }
    }
    ctx->pc = 0x311DACu;
    // 0x311dac: 0x10650002  beq         $v1, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x311DACu;
    {
        const bool branch_taken_0x311dac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x311dac) {
            ctx->pc = 0x311DB8u;
            goto label_311db8;
        }
    }
    ctx->pc = 0x311DB4u;
    // 0x311db4: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x311db4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_311db8:
    // 0x311db8: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x311db8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x311dbc: 0x187102a  slt         $v0, $t4, $a3
    ctx->pc = 0x311dbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x311dc0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x311DC0u;
    {
        const bool branch_taken_0x311dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x311DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311DC0u;
        // 0x311dc4: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311dc0) {
            ctx->pc = 0x311DA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_311da0;
        }
    }
    ctx->pc = 0x311DC8u;
    // 0x311dc8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x311DC8u;
    {
        const bool branch_taken_0x311dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x311dc8) {
            ctx->pc = 0x311E08u;
            goto label_311e08;
        }
    }
    ctx->pc = 0x311DD0u;
label_311dd0:
    // 0x311dd0: 0x310200ff  andi        $v0, $t0, 0xFF
    ctx->pc = 0x311dd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x311dd4: 0x10450006  beq         $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x311DD4u;
    {
        const bool branch_taken_0x311dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x311dd4) {
            ctx->pc = 0x311DF0u;
            goto label_311df0;
        }
    }
    ctx->pc = 0x311DDCu;
    // 0x311ddc: 0x316300ff  andi        $v1, $t3, 0xFF
    ctx->pc = 0x311ddcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x311de0: 0x25620001  addiu       $v0, $t3, 0x1
    ctx->pc = 0x311de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x311de4: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x311de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x311de8: 0x304b00ff  andi        $t3, $v0, 0xFF
    ctx->pc = 0x311de8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x311dec: 0xa068004c  sb          $t0, 0x4C($v1)
    ctx->pc = 0x311decu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 76), (uint8_t)GPR_U32(ctx, 8));
label_311df0:
    // 0x311df0: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x311df0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x311df4: 0x29a20004  slti        $v0, $t5, 0x4
    ctx->pc = 0x311df4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x311df8: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x311DF8u;
    {
        const bool branch_taken_0x311df8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x311df8) {
            ctx->pc = 0x311D78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_311d78;
        }
    }
    ctx->pc = 0x311E00u;
    // 0x311e00: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x311E00u;
    {
        const bool branch_taken_0x311e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311E00u;
        // 0x311e04: 0xa20b0048  sb          $t3, 0x48($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 72), (uint8_t)GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311e00) {
            ctx->pc = 0x311D38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_311d38;
        }
    }
    ctx->pc = 0x311E08u;
label_311e08:
    // 0x311e08: 0x1540fff9  bnez        $t2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x311E08u;
    {
        const bool branch_taken_0x311e08 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x311e08) {
            ctx->pc = 0x311DF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_311df0;
        }
    }
    ctx->pc = 0x311E10u;
    // 0x311e10: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x311E10u;
    {
        const bool branch_taken_0x311e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x311e10) {
            ctx->pc = 0x311DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_311dd0;
        }
    }
    ctx->pc = 0x311E18u;
label_311e18:
    // 0x311e18: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x311e18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x311e1c: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x311e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x311e20: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x311e20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x311e24: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x311e24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x311e28: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x311E28u;
    SET_GPR_U32(ctx, 31, 0x311E30u);
    ctx->pc = 0x311E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311E28u;
    // 0x311e2c: 0xa2000048  sb          $zero, 0x48($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 72), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x311E28u, 0x311E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311E30u;
label_311e30:
    // 0x311e30: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x311E30u;
    {
        const bool branch_taken_0x311e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x311e30) {
            ctx->pc = 0x311D38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_311d38;
        }
    }
    ctx->pc = 0x311E38u;
label_311e38:
    // 0x311e38: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x311e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x311e3c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x311e3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x311e40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x311e40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x311e44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x311e44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x311e48: 0x3e00008  jr          $ra
    ctx->pc = 0x311E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x311E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311E48u;
        // 0x311e4c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x311E50u;
}
