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

// Function: sub_00177D10
// Address: 0x177d10 - 0x177ea0
void sub_00177D10_0x177d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00177D10_0x177d10");
#endif

    switch (ctx->pc) {
        case 0x177d60u: goto label_177d60;
        case 0x177d70u: goto label_177d70;
        case 0x177d80u: goto label_177d80;
        case 0x177dacu: goto label_177dac;
        case 0x177dc4u: goto label_177dc4;
        case 0x177de0u: goto label_177de0;
        case 0x177decu: goto label_177dec;
        case 0x177e08u: goto label_177e08;
        case 0x177e14u: goto label_177e14;
        case 0x177e3cu: goto label_177e3c;
        case 0x177e58u: goto label_177e58;
        case 0x177e64u: goto label_177e64;
        case 0x177e70u: goto label_177e70;
        default: break;
    }

    ctx->pc = 0x177d10u;

    // 0x177d10: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x177d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x177d14: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x177d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x177d18: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x177d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x177d1c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x177d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x177d20: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x177d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x177d24: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x177d24u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177d28: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x177d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x177d2c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x177d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x177d30: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x177d30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177d34: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x177d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x177d38: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x177d38u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177d3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x177d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x177d40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x177d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x177d44: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x177d44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177d48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x177d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x177d4c: 0x80820004  lb          $v0, 0x4($a0)
    ctx->pc = 0x177d4cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x177d50: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x177d50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x177d54: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x177D54u;
    {
        const bool branch_taken_0x177d54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x177D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177D54u;
        // 0x177d58: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177d54) {
            ctx->pc = 0x177D98u;
            goto label_177d98;
        }
    }
    ctx->pc = 0x177D5Cu;
    // 0x177d5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x177d5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_177d60:
    // 0x177d60: 0x8ea20014  lw          $v0, 0x14($s5)
    ctx->pc = 0x177d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x177d64: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x177d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x177d68: 0xc04f204  jal         func_13C810
    ctx->pc = 0x177D68u;
    SET_GPR_U32(ctx, 31, 0x177D70u);
    ctx->pc = 0x177D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177D68u;
    // 0x177d6c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C810u, 0x177D68u, 0x177D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177D70u;
label_177d70:
    // 0x177d70: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x177d70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x177d74: 0x54400038  bnel        $v0, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x177D74u;
    {
        const bool branch_taken_0x177d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x177d74) {
            ctx->pc = 0x177D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x177D74u;
            // 0x177d78: 0x8ea20014  lw          $v0, 0x14($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x177E58u;
            goto label_177e58;
        }
    }
    ctx->pc = 0x177D7Cu;
    // 0x177d7c: 0x0  nop
    ctx->pc = 0x177d7cu;
    // NOP
label_177d80:
    // 0x177d80: 0x82a20004  lb          $v0, 0x4($s5)
    ctx->pc = 0x177d80u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x177d84: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x177d84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x177d88: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x177d88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x177d8c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x177D8Cu;
    {
        const bool branch_taken_0x177d8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x177D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177D8Cu;
        // 0x177d90: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177d8c) {
            ctx->pc = 0x177D60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177d60;
        }
    }
    ctx->pc = 0x177D94u;
    // 0x177d94: 0x0  nop
    ctx->pc = 0x177d94u;
    // NOP
label_177d98:
    // 0x177d98: 0x8ea20014  lw          $v0, 0x14($s5)
    ctx->pc = 0x177d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x177d9c: 0x11b0c0  sll         $s6, $s1, 3
    ctx->pc = 0x177d9cu;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x177da0: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x177da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x177da4: 0xc04f200  jal         func_13C800
    ctx->pc = 0x177DA4u;
    SET_GPR_U32(ctx, 31, 0x177DACu);
    ctx->pc = 0x177DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177DA4u;
    // 0x177da8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C800u, 0x177DA4u, 0x177DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177DACu;
label_177dac:
    // 0x177dac: 0x82a30003  lb          $v1, 0x3($s5)
    ctx->pc = 0x177dacu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 3)));
    // 0x177db0: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x177db0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177db4: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x177db4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x177db8: 0x10200025  beqz        $at, . + 4 + (0x25 << 2)
    ctx->pc = 0x177DB8u;
    {
        const bool branch_taken_0x177db8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x177DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177DB8u;
        // 0x177dbc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177db8) {
            ctx->pc = 0x177E50u;
            goto label_177e50;
        }
    }
    ctx->pc = 0x177DC0u;
    // 0x177dc0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x177dc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_177dc4:
    // 0x177dc4: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x177dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x177dc8: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x177dc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x177dcc: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x177dccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x177dd0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x177DD0u;
    {
        const bool branch_taken_0x177dd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x177dd0) {
            ctx->pc = 0x177DE0u;
            goto label_177de0;
        }
    }
    ctx->pc = 0x177DD8u;
    // 0x177dd8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x177DD8u;
    SET_GPR_U32(ctx, 31, 0x177DE0u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x177DD8u, 0x177DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177DE0u;
label_177de0:
    // 0x177de0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x177de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x177de4: 0xc053d10  jal         func_14F440
    ctx->pc = 0x177DE4u;
    SET_GPR_U32(ctx, 31, 0x177DECu);
    ctx->pc = 0x177DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177DE4u;
    // 0x177de8: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x177DE4u, 0x177DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177DECu;
label_177dec:
    // 0x177dec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x177decu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177df0: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x177df0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
    // 0x177df4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x177df4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x177df8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x177DF8u;
    {
        const bool branch_taken_0x177df8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x177df8) {
            ctx->pc = 0x177E08u;
            goto label_177e08;
        }
    }
    ctx->pc = 0x177E00u;
    // 0x177e00: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x177E00u;
    SET_GPR_U32(ctx, 31, 0x177E08u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x177E00u, 0x177E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177E08u;
label_177e08:
    // 0x177e08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x177e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177e0c: 0xc053d10  jal         func_14F440
    ctx->pc = 0x177E0Cu;
    SET_GPR_U32(ctx, 31, 0x177E14u);
    ctx->pc = 0x177E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177E0Cu;
    // 0x177e10: 0x24050110  addiu       $a1, $zero, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x177E0Cu, 0x177E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177E14u;
label_177e14:
    // 0x177e14: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x177e14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x177e18: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x177e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177e1c: 0x8ea30014  lw          $v1, 0x14($s5)
    ctx->pc = 0x177e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x177e20: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x177e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177e24: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x177e24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177e28: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x177e28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177e2c: 0x2c31021  addu        $v0, $s6, $v1
    ctx->pc = 0x177e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x177e30: 0x8c490004  lw          $t1, 0x4($v0)
    ctx->pc = 0x177e30u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x177e34: 0xc05dfa8  jal         func_177EA0
    ctx->pc = 0x177E34u;
    SET_GPR_U32(ctx, 31, 0x177E3Cu);
    ctx->pc = 0x177E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177E34u;
    // 0x177e38: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177EA0u, 0x177E34u, 0x177E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177E3Cu;
label_177e3c:
    // 0x177e3c: 0x82a30003  lb          $v1, 0x3($s5)
    ctx->pc = 0x177e3cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 3)));
    // 0x177e40: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x177e40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x177e44: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x177e44u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x177e48: 0x1460ffde  bnez        $v1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x177E48u;
    {
        const bool branch_taken_0x177e48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x177E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177E48u;
        // 0x177e4c: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177e48) {
            ctx->pc = 0x177DC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177dc4;
        }
    }
    ctx->pc = 0x177E50u;
label_177e50:
    // 0x177e50: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x177E50u;
    {
        const bool branch_taken_0x177e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x177e50) {
            ctx->pc = 0x177E70u;
            goto label_177e70;
        }
    }
    ctx->pc = 0x177E58u;
label_177e58:
    // 0x177e58: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x177e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x177e5c: 0xc04f204  jal         func_13C810
    ctx->pc = 0x177E5Cu;
    SET_GPR_U32(ctx, 31, 0x177E64u);
    ctx->pc = 0x177E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177E5Cu;
    // 0x177e60: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C810u, 0x177E5Cu, 0x177E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177E64u;
label_177e64:
    // 0x177e64: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x177e64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177e68: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x177E68u;
    {
        const bool branch_taken_0x177e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x177E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177E68u;
        // 0x177e6c: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177e68) {
            ctx->pc = 0x177D80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177d80;
        }
    }
    ctx->pc = 0x177E70u;
label_177e70:
    // 0x177e70: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x177e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x177e74: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x177e74u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x177e78: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x177e78u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x177e7c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x177e7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x177e80: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x177e80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x177e84: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x177e84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x177e88: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x177e88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x177e8c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x177e8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x177e90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x177e90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x177e94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x177e94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x177e98: 0x3e00008  jr          $ra
    ctx->pc = 0x177E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x177E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177E98u;
        // 0x177e9c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x177E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x177EA0u;
}
