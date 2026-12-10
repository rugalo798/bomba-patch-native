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

// Function: sub_00147D30
// Address: 0x147d30 - 0x148260
void sub_00147D30_0x147d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147D30_0x147d30");
#endif

    switch (ctx->pc) {
        case 0x147d58u: goto label_147d58;
        case 0x147d64u: goto label_147d64;
        case 0x147d70u: goto label_147d70;
        case 0x147d7cu: goto label_147d7c;
        case 0x147da0u: goto label_147da0;
        case 0x147dacu: goto label_147dac;
        case 0x147dd8u: goto label_147dd8;
        case 0x147e20u: goto label_147e20;
        case 0x147e48u: goto label_147e48;
        case 0x147e50u: goto label_147e50;
        case 0x148198u: goto label_148198;
        case 0x148228u: goto label_148228;
        case 0x148238u: goto label_148238;
        default: break;
    }

    ctx->pc = 0x147d30u;

    // 0x147d30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x147d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x147d34: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x147d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x147d38: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x147d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x147d3c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x147d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x147d40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x147d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x147d44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x147d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x147d48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x147d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x147d4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x147d4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147d50: 0xc05024c  jal         func_140930
    ctx->pc = 0x147D50u;
    SET_GPR_U32(ctx, 31, 0x147D58u);
    ctx->pc = 0x147D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147D50u;
    // 0x147d54: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x147D50u, 0x147D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147D58u;
label_147d58:
    // 0x147d58: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x147d58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147d5c: 0xc050248  jal         func_140920
    ctx->pc = 0x147D5Cu;
    SET_GPR_U32(ctx, 31, 0x147D64u);
    ctx->pc = 0x147D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147D5Cu;
    // 0x147d60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x147D5Cu, 0x147D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147D64u;
label_147d64:
    // 0x147d64: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x147d64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147d68: 0xc050238  jal         func_1408E0
    ctx->pc = 0x147D68u;
    SET_GPR_U32(ctx, 31, 0x147D70u);
    ctx->pc = 0x147D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147D68u;
    // 0x147d6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x147D68u, 0x147D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147D70u;
label_147d70:
    // 0x147d70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x147d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147d74: 0xc050230  jal         func_1408C0
    ctx->pc = 0x147D74u;
    SET_GPR_U32(ctx, 31, 0x147D7Cu);
    ctx->pc = 0x147D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147D74u;
    // 0x147d78: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x147D74u, 0x147D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147D7Cu;
label_147d7c:
    // 0x147d7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x147d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147d80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x147d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147d84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x147d84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147d88: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x147d88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x147d8c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x147d8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147d90: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x147d90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147d94: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x147d94u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147d98: 0xc0532a0  jal         func_14CA80
    ctx->pc = 0x147D98u;
    SET_GPR_U32(ctx, 31, 0x147DA0u);
    ctx->pc = 0x147D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147D98u;
    // 0x147d9c: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA80u, 0x147D98u, 0x147DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147DA0u;
label_147da0:
    // 0x147da0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x147da0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147da4: 0xc050238  jal         func_1408E0
    ctx->pc = 0x147DA4u;
    SET_GPR_U32(ctx, 31, 0x147DACu);
    ctx->pc = 0x147DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147DA4u;
    // 0x147da8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x147DA4u, 0x147DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147DACu;
label_147dac:
    // 0x147dac: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x147dacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x147db0: 0x1020011b  beqz        $at, . + 4 + (0x11B << 2)
    ctx->pc = 0x147DB0u;
    {
        const bool branch_taken_0x147db0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x147DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147DB0u;
        // 0x147db4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147db0) {
            ctx->pc = 0x148220u;
            goto label_148220;
        }
    }
    ctx->pc = 0x147DB8u;
    // 0x147db8: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x147DB8u;
    {
        const bool branch_taken_0x147db8 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x147DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147DB8u;
        // 0x147dbc: 0x142843  sra         $a1, $s4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147db8) {
            ctx->pc = 0x147DC8u;
            goto label_147dc8;
        }
    }
    ctx->pc = 0x147DC0u;
    // 0x147dc0: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x147dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x147dc4: 0x32843  sra         $a1, $v1, 1
    ctx->pc = 0x147dc4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 1));
label_147dc8:
    // 0x147dc8: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x147dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x147dcc: 0x24a6fff8  addiu       $a2, $a1, -0x8
    ctx->pc = 0x147dccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
    // 0x147dd0: 0xa32024  and         $a0, $a1, $v1
    ctx->pc = 0x147dd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x147dd4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x147dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_147dd8:
    // 0x147dd8: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x147dd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x147ddc: 0x1020010c  beqz        $at, . + 4 + (0x10C << 2)
    ctx->pc = 0x147DDCu;
    {
        const bool branch_taken_0x147ddc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x147DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147DDCu;
        // 0x147de0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147ddc) {
            ctx->pc = 0x148210u;
            goto label_148210;
        }
    }
    ctx->pc = 0x147DE4u;
    // 0x147de4: 0x28a10009  slti        $at, $a1, 0x9
    ctx->pc = 0x147de4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x147de8: 0x142000e7  bnez        $at, . + 4 + (0xE7 << 2)
    ctx->pc = 0x147DE8u;
    {
        const bool branch_taken_0x147de8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x147de8) {
            ctx->pc = 0x148188u;
            goto label_148188;
        }
    }
    ctx->pc = 0x147DF0u;
    // 0x147df0: 0xa0082a  slt         $at, $a1, $zero
    ctx->pc = 0x147df0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x147df4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x147df4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147df8: 0x1420010b  bnez        $at, . + 4 + (0x10B << 2)
    ctx->pc = 0x147DF8u;
    {
        const bool branch_taken_0x147df8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x147DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147DF8u;
        // 0x147dfc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147df8) {
            ctx->pc = 0x148228u;
            goto label_148228;
        }
    }
    ctx->pc = 0x147E00u;
    // 0x147e00: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x147e00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x147e04: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x147e04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x147e08: 0xa1082a  slt         $at, $a1, $at
    ctx->pc = 0x147e08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x147e0c: 0x10200106  beqz        $at, . + 4 + (0x106 << 2)
    ctx->pc = 0x147E0Cu;
    {
        const bool branch_taken_0x147e0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x147e0c) {
            ctx->pc = 0x148228u;
            goto label_148228;
        }
    }
    ctx->pc = 0x147E14u;
    // 0x147e14: 0x10000104  b           . + 4 + (0x104 << 2)
    ctx->pc = 0x147E14u;
    {
        const bool branch_taken_0x147e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x147E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147E14u;
        // 0x147e18: 0x60482d  daddu       $t1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147e14) {
            ctx->pc = 0x148228u;
            goto label_148228;
        }
    }
    ctx->pc = 0x147E1Cu;
    // 0x147e1c: 0x0  nop
    ctx->pc = 0x147e1cu;
    // NOP
label_147e20:
    // 0x147e20: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x147E20u;
    {
        const bool branch_taken_0x147e20 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x147E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147E20u;
        // 0x147e24: 0x60482d  daddu       $t1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147e20) {
            ctx->pc = 0x147E38u;
            goto label_147e38;
        }
    }
    ctx->pc = 0x147E28u;
    // 0x147e28: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x147E28u;
    {
        const bool branch_taken_0x147e28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x147e28) {
            ctx->pc = 0x147E38u;
            goto label_147e38;
        }
    }
    ctx->pc = 0x147E30u;
    // 0x147e30: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x147e30u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147e34: 0x0  nop
    ctx->pc = 0x147e34u;
    // NOP
label_147e38:
    // 0x147e38: 0x11200003  beqz        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x147E38u;
    {
        const bool branch_taken_0x147e38 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x147e38) {
            ctx->pc = 0x147E48u;
            goto label_147e48;
        }
    }
    ctx->pc = 0x147E40u;
    // 0x147e40: 0x60502d  daddu       $t2, $v1, $zero
    ctx->pc = 0x147e40u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147e44: 0x0  nop
    ctx->pc = 0x147e44u;
    // NOP
label_147e48:
    // 0x147e48: 0x114000cf  beqz        $t2, . + 4 + (0xCF << 2)
    ctx->pc = 0x147E48u;
    {
        const bool branch_taken_0x147e48 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x147e48) {
            ctx->pc = 0x148188u;
            goto label_148188;
        }
    }
    ctx->pc = 0x147E50u;
label_147e50:
    // 0x147e50: 0x924a0000  lbu         $t2, 0x0($s2)
    ctx->pc = 0x147e50u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x147e54: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x147e54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x147e58: 0x106482a  slt         $t1, $t0, $a2
    ctx->pc = 0x147e58u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x147e5c: 0x314a000f  andi        $t2, $t2, 0xF
    ctx->pc = 0x147e5cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)15);
    // 0x147e60: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x147e60u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x147e64: 0x20a5021  addu        $t2, $s0, $t2
    ctx->pc = 0x147e64u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x147e68: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x147e68u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x147e6c: 0x914c0001  lbu         $t4, 0x1($t2)
    ctx->pc = 0x147e6cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x147e70: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x147e70u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x147e74: 0x914a0003  lbu         $t2, 0x3($t2)
    ctx->pc = 0x147e74u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x147e78: 0xa04d0000  sb          $t5, 0x0($v0)
    ctx->pc = 0x147e78u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x147e7c: 0xa04c0001  sb          $t4, 0x1($v0)
    ctx->pc = 0x147e7cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 12));
    // 0x147e80: 0xa04b0002  sb          $t3, 0x2($v0)
    ctx->pc = 0x147e80u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 11));
    // 0x147e84: 0xa04a0003  sb          $t2, 0x3($v0)
    ctx->pc = 0x147e84u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 10));
    // 0x147e88: 0x924a0000  lbu         $t2, 0x0($s2)
    ctx->pc = 0x147e88u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x147e8c: 0xa5103  sra         $t2, $t2, 4
    ctx->pc = 0x147e8cu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 4));
    // 0x147e90: 0x314a000f  andi        $t2, $t2, 0xF
    ctx->pc = 0x147e90u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)15);
    // 0x147e94: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x147e94u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x147e98: 0x20a5021  addu        $t2, $s0, $t2
    ctx->pc = 0x147e98u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x147e9c: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x147e9cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x147ea0: 0x914c0001  lbu         $t4, 0x1($t2)
    ctx->pc = 0x147ea0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x147ea4: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x147ea4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x147ea8: 0x914a0003  lbu         $t2, 0x3($t2)
    ctx->pc = 0x147ea8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x147eac: 0xa04d0004  sb          $t5, 0x4($v0)
    ctx->pc = 0x147eacu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 13));
    // 0x147eb0: 0xa04c0005  sb          $t4, 0x5($v0)
    ctx->pc = 0x147eb0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 12));
    // 0x147eb4: 0xa04b0006  sb          $t3, 0x6($v0)
    ctx->pc = 0x147eb4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 11));
    // 0x147eb8: 0xa04a0007  sb          $t2, 0x7($v0)
    ctx->pc = 0x147eb8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 10));
    // 0x147ebc: 0x924a0001  lbu         $t2, 0x1($s2)
    ctx->pc = 0x147ebcu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x147ec0: 0x314a000f  andi        $t2, $t2, 0xF
    ctx->pc = 0x147ec0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)15);
    // 0x147ec4: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x147ec4u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x147ec8: 0x20a5021  addu        $t2, $s0, $t2
    ctx->pc = 0x147ec8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x147ecc: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x147eccu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x147ed0: 0x914c0001  lbu         $t4, 0x1($t2)
    ctx->pc = 0x147ed0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x147ed4: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x147ed4u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x147ed8: 0x914a0003  lbu         $t2, 0x3($t2)
    ctx->pc = 0x147ed8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x147edc: 0xa04d0008  sb          $t5, 0x8($v0)
    ctx->pc = 0x147edcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 13));
    // 0x147ee0: 0xa04c0009  sb          $t4, 0x9($v0)
    ctx->pc = 0x147ee0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 12));
    // 0x147ee4: 0xa04b000a  sb          $t3, 0xA($v0)
    ctx->pc = 0x147ee4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 11));
    // 0x147ee8: 0xa04a000b  sb          $t2, 0xB($v0)
    ctx->pc = 0x147ee8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 10));
    // 0x147eec: 0x924a0001  lbu         $t2, 0x1($s2)
    ctx->pc = 0x147eecu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x147ef0: 0xa5103  sra         $t2, $t2, 4
    ctx->pc = 0x147ef0u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 4));
    // 0x147ef4: 0x314a000f  andi        $t2, $t2, 0xF
    ctx->pc = 0x147ef4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)15);
    // 0x147ef8: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x147ef8u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x147efc: 0x20a5021  addu        $t2, $s0, $t2
    ctx->pc = 0x147efcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x147f00: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x147f00u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x147f04: 0x914c0001  lbu         $t4, 0x1($t2)
    ctx->pc = 0x147f04u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x147f08: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x147f08u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x147f0c: 0x914a0003  lbu         $t2, 0x3($t2)
    ctx->pc = 0x147f0cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x147f10: 0xa04d000c  sb          $t5, 0xC($v0)
    ctx->pc = 0x147f10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 13));
    // 0x147f14: 0xa04c000d  sb          $t4, 0xD($v0)
    ctx->pc = 0x147f14u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 12));
    // 0x147f18: 0xa04b000e  sb          $t3, 0xE($v0)
    ctx->pc = 0x147f18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 11));
    // 0x147f1c: 0xa04a000f  sb          $t2, 0xF($v0)
    ctx->pc = 0x147f1cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 10));
    // 0x147f20: 0x924a0002  lbu         $t2, 0x2($s2)
    ctx->pc = 0x147f20u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x147f24: 0x314a000f  andi        $t2, $t2, 0xF
    ctx->pc = 0x147f24u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)15);
    // 0x147f28: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x147f28u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x147f2c: 0x20a5021  addu        $t2, $s0, $t2
    ctx->pc = 0x147f2cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x147f30: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x147f30u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x147f34: 0x914c0001  lbu         $t4, 0x1($t2)
    ctx->pc = 0x147f34u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x147f38: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x147f38u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x147f3c: 0x914a0003  lbu         $t2, 0x3($t2)
    ctx->pc = 0x147f3cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x147f40: 0xa04d0010  sb          $t5, 0x10($v0)
    ctx->pc = 0x147f40u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 13));
    // 0x147f44: 0xa04c0011  sb          $t4, 0x11($v0)
    ctx->pc = 0x147f44u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 17), (uint8_t)GPR_U32(ctx, 12));
    // 0x147f48: 0xa04b0012  sb          $t3, 0x12($v0)
    ctx->pc = 0x147f48u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 11));
    // 0x147f4c: 0xa04a0013  sb          $t2, 0x13($v0)
    ctx->pc = 0x147f4cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 19), (uint8_t)GPR_U32(ctx, 10));
    // 0x147f50: 0x924a0002  lbu         $t2, 0x2($s2)
    ctx->pc = 0x147f50u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x147f54: 0xa5103  sra         $t2, $t2, 4
    ctx->pc = 0x147f54u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 4));
    // 0x147f58: 0x314a000f  andi        $t2, $t2, 0xF
    ctx->pc = 0x147f58u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)15);
    // 0x147f5c: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x147f5cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x147f60: 0x20a5021  addu        $t2, $s0, $t2
    ctx->pc = 0x147f60u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x147f64: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x147f64u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x147f68: 0x914c0001  lbu         $t4, 0x1($t2)
    ctx->pc = 0x147f68u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x147f6c: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x147f6cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x147f70: 0x914a0003  lbu         $t2, 0x3($t2)
    ctx->pc = 0x147f70u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x147f74: 0xa04d0014  sb          $t5, 0x14($v0)
    ctx->pc = 0x147f74u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 13));
    // 0x147f78: 0xa04c0015  sb          $t4, 0x15($v0)
    ctx->pc = 0x147f78u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 21), (uint8_t)GPR_U32(ctx, 12));
    // 0x147f7c: 0xa04b0016  sb          $t3, 0x16($v0)
    ctx->pc = 0x147f7cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 11));
    // 0x147f80: 0xa04a0017  sb          $t2, 0x17($v0)
    ctx->pc = 0x147f80u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 23), (uint8_t)GPR_U32(ctx, 10));
    // 0x147f84: 0x924a0003  lbu         $t2, 0x3($s2)
    ctx->pc = 0x147f84u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x147f88: 0x314a000f  andi        $t2, $t2, 0xF
    ctx->pc = 0x147f88u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)15);
    // 0x147f8c: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x147f8cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x147f90: 0x20a5021  addu        $t2, $s0, $t2
    ctx->pc = 0x147f90u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x147f94: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x147f94u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x147f98: 0x914c0001  lbu         $t4, 0x1($t2)
    ctx->pc = 0x147f98u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x147f9c: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x147f9cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x147fa0: 0x914a0003  lbu         $t2, 0x3($t2)
    ctx->pc = 0x147fa0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x147fa4: 0xa04d0018  sb          $t5, 0x18($v0)
    ctx->pc = 0x147fa4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 13));
    // 0x147fa8: 0xa04c0019  sb          $t4, 0x19($v0)
    ctx->pc = 0x147fa8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 25), (uint8_t)GPR_U32(ctx, 12));
    // 0x147fac: 0xa04b001a  sb          $t3, 0x1A($v0)
    ctx->pc = 0x147facu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 26), (uint8_t)GPR_U32(ctx, 11));
    // 0x147fb0: 0xa04a001b  sb          $t2, 0x1B($v0)
    ctx->pc = 0x147fb0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 27), (uint8_t)GPR_U32(ctx, 10));
    // 0x147fb4: 0x924a0003  lbu         $t2, 0x3($s2)
    ctx->pc = 0x147fb4u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x147fb8: 0xa5103  sra         $t2, $t2, 4
    ctx->pc = 0x147fb8u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 4));
    // 0x147fbc: 0x314a000f  andi        $t2, $t2, 0xF
    ctx->pc = 0x147fbcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)15);
    // 0x147fc0: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x147fc0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x147fc4: 0x20a5021  addu        $t2, $s0, $t2
    ctx->pc = 0x147fc4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x147fc8: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x147fc8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x147fcc: 0x914c0001  lbu         $t4, 0x1($t2)
    ctx->pc = 0x147fccu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x147fd0: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x147fd0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x147fd4: 0x914a0003  lbu         $t2, 0x3($t2)
    ctx->pc = 0x147fd4u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x147fd8: 0xa04d001c  sb          $t5, 0x1C($v0)
    ctx->pc = 0x147fd8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 28), (uint8_t)GPR_U32(ctx, 13));
    // 0x147fdc: 0xa04c001d  sb          $t4, 0x1D($v0)
    ctx->pc = 0x147fdcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 29), (uint8_t)GPR_U32(ctx, 12));
    // 0x147fe0: 0xa04b001e  sb          $t3, 0x1E($v0)
    ctx->pc = 0x147fe0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 30), (uint8_t)GPR_U32(ctx, 11));
    // 0x147fe4: 0xa04a001f  sb          $t2, 0x1F($v0)
    ctx->pc = 0x147fe4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 31), (uint8_t)GPR_U32(ctx, 10));
    // 0x147fe8: 0x924a0004  lbu         $t2, 0x4($s2)
    ctx->pc = 0x147fe8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x147fec: 0x314a000f  andi        $t2, $t2, 0xF
    ctx->pc = 0x147fecu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)15);
    // 0x147ff0: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x147ff0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x147ff4: 0x20a5021  addu        $t2, $s0, $t2
    ctx->pc = 0x147ff4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x147ff8: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x147ff8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x147ffc: 0x914c0001  lbu         $t4, 0x1($t2)
    ctx->pc = 0x147ffcu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x148000: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x148000u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x148004: 0x914a0003  lbu         $t2, 0x3($t2)
    ctx->pc = 0x148004u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x148008: 0xa04d0020  sb          $t5, 0x20($v0)
    ctx->pc = 0x148008u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 32), (uint8_t)GPR_U32(ctx, 13));
    // 0x14800c: 0xa04c0021  sb          $t4, 0x21($v0)
    ctx->pc = 0x14800cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 33), (uint8_t)GPR_U32(ctx, 12));
    // 0x148010: 0xa04b0022  sb          $t3, 0x22($v0)
    ctx->pc = 0x148010u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 34), (uint8_t)GPR_U32(ctx, 11));
    // 0x148014: 0xa04a0023  sb          $t2, 0x23($v0)
    ctx->pc = 0x148014u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 35), (uint8_t)GPR_U32(ctx, 10));
    // 0x148018: 0x924a0004  lbu         $t2, 0x4($s2)
    ctx->pc = 0x148018u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x14801c: 0xa5103  sra         $t2, $t2, 4
    ctx->pc = 0x14801cu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 4));
    // 0x148020: 0x314a000f  andi        $t2, $t2, 0xF
    ctx->pc = 0x148020u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)15);
    // 0x148024: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x148024u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x148028: 0x20a5021  addu        $t2, $s0, $t2
    ctx->pc = 0x148028u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x14802c: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x14802cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x148030: 0x914c0001  lbu         $t4, 0x1($t2)
    ctx->pc = 0x148030u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x148034: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x148034u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x148038: 0x914a0003  lbu         $t2, 0x3($t2)
    ctx->pc = 0x148038u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x14803c: 0xa04d0024  sb          $t5, 0x24($v0)
    ctx->pc = 0x14803cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 36), (uint8_t)GPR_U32(ctx, 13));
    // 0x148040: 0xa04c0025  sb          $t4, 0x25($v0)
    ctx->pc = 0x148040u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 37), (uint8_t)GPR_U32(ctx, 12));
    // 0x148044: 0xa04b0026  sb          $t3, 0x26($v0)
    ctx->pc = 0x148044u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 38), (uint8_t)GPR_U32(ctx, 11));
    // 0x148048: 0xa04a0027  sb          $t2, 0x27($v0)
    ctx->pc = 0x148048u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 39), (uint8_t)GPR_U32(ctx, 10));
    // 0x14804c: 0x924a0005  lbu         $t2, 0x5($s2)
    ctx->pc = 0x14804cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x148050: 0x314a000f  andi        $t2, $t2, 0xF
    ctx->pc = 0x148050u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)15);
    // 0x148054: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x148054u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x148058: 0x20a5021  addu        $t2, $s0, $t2
    ctx->pc = 0x148058u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x14805c: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x14805cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x148060: 0x914c0001  lbu         $t4, 0x1($t2)
    ctx->pc = 0x148060u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x148064: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x148064u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x148068: 0x914a0003  lbu         $t2, 0x3($t2)
    ctx->pc = 0x148068u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x14806c: 0xa04d0028  sb          $t5, 0x28($v0)
    ctx->pc = 0x14806cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 40), (uint8_t)GPR_U32(ctx, 13));
    // 0x148070: 0xa04c0029  sb          $t4, 0x29($v0)
    ctx->pc = 0x148070u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 41), (uint8_t)GPR_U32(ctx, 12));
    // 0x148074: 0xa04b002a  sb          $t3, 0x2A($v0)
    ctx->pc = 0x148074u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 42), (uint8_t)GPR_U32(ctx, 11));
    // 0x148078: 0xa04a002b  sb          $t2, 0x2B($v0)
    ctx->pc = 0x148078u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 43), (uint8_t)GPR_U32(ctx, 10));
    // 0x14807c: 0x924a0005  lbu         $t2, 0x5($s2)
    ctx->pc = 0x14807cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x148080: 0xa5103  sra         $t2, $t2, 4
    ctx->pc = 0x148080u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 4));
    // 0x148084: 0x314a000f  andi        $t2, $t2, 0xF
    ctx->pc = 0x148084u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)15);
    // 0x148088: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x148088u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x14808c: 0x20a5021  addu        $t2, $s0, $t2
    ctx->pc = 0x14808cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x148090: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x148090u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x148094: 0x914c0001  lbu         $t4, 0x1($t2)
    ctx->pc = 0x148094u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x148098: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x148098u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x14809c: 0x914a0003  lbu         $t2, 0x3($t2)
    ctx->pc = 0x14809cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x1480a0: 0xa04d002c  sb          $t5, 0x2C($v0)
    ctx->pc = 0x1480a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 44), (uint8_t)GPR_U32(ctx, 13));
    // 0x1480a4: 0xa04c002d  sb          $t4, 0x2D($v0)
    ctx->pc = 0x1480a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 45), (uint8_t)GPR_U32(ctx, 12));
    // 0x1480a8: 0xa04b002e  sb          $t3, 0x2E($v0)
    ctx->pc = 0x1480a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 46), (uint8_t)GPR_U32(ctx, 11));
    // 0x1480ac: 0xa04a002f  sb          $t2, 0x2F($v0)
    ctx->pc = 0x1480acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 47), (uint8_t)GPR_U32(ctx, 10));
    // 0x1480b0: 0x924a0006  lbu         $t2, 0x6($s2)
    ctx->pc = 0x1480b0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x1480b4: 0x314a000f  andi        $t2, $t2, 0xF
    ctx->pc = 0x1480b4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)15);
    // 0x1480b8: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x1480b8u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1480bc: 0x20a5021  addu        $t2, $s0, $t2
    ctx->pc = 0x1480bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x1480c0: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x1480c0u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1480c4: 0x914c0001  lbu         $t4, 0x1($t2)
    ctx->pc = 0x1480c4u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x1480c8: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x1480c8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x1480cc: 0x914a0003  lbu         $t2, 0x3($t2)
    ctx->pc = 0x1480ccu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x1480d0: 0xa04d0030  sb          $t5, 0x30($v0)
    ctx->pc = 0x1480d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 48), (uint8_t)GPR_U32(ctx, 13));
    // 0x1480d4: 0xa04c0031  sb          $t4, 0x31($v0)
    ctx->pc = 0x1480d4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 49), (uint8_t)GPR_U32(ctx, 12));
    // 0x1480d8: 0xa04b0032  sb          $t3, 0x32($v0)
    ctx->pc = 0x1480d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 50), (uint8_t)GPR_U32(ctx, 11));
    // 0x1480dc: 0xa04a0033  sb          $t2, 0x33($v0)
    ctx->pc = 0x1480dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 51), (uint8_t)GPR_U32(ctx, 10));
    // 0x1480e0: 0x924a0006  lbu         $t2, 0x6($s2)
    ctx->pc = 0x1480e0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x1480e4: 0xa5103  sra         $t2, $t2, 4
    ctx->pc = 0x1480e4u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 4));
    // 0x1480e8: 0x314a000f  andi        $t2, $t2, 0xF
    ctx->pc = 0x1480e8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)15);
    // 0x1480ec: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x1480ecu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1480f0: 0x20a5021  addu        $t2, $s0, $t2
    ctx->pc = 0x1480f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x1480f4: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x1480f4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1480f8: 0x914c0001  lbu         $t4, 0x1($t2)
    ctx->pc = 0x1480f8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x1480fc: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x1480fcu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x148100: 0x914a0003  lbu         $t2, 0x3($t2)
    ctx->pc = 0x148100u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x148104: 0xa04d0034  sb          $t5, 0x34($v0)
    ctx->pc = 0x148104u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 52), (uint8_t)GPR_U32(ctx, 13));
    // 0x148108: 0xa04c0035  sb          $t4, 0x35($v0)
    ctx->pc = 0x148108u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 53), (uint8_t)GPR_U32(ctx, 12));
    // 0x14810c: 0xa04b0036  sb          $t3, 0x36($v0)
    ctx->pc = 0x14810cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 54), (uint8_t)GPR_U32(ctx, 11));
    // 0x148110: 0xa04a0037  sb          $t2, 0x37($v0)
    ctx->pc = 0x148110u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 55), (uint8_t)GPR_U32(ctx, 10));
    // 0x148114: 0x924a0007  lbu         $t2, 0x7($s2)
    ctx->pc = 0x148114u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
    // 0x148118: 0x314a000f  andi        $t2, $t2, 0xF
    ctx->pc = 0x148118u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)15);
    // 0x14811c: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x14811cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x148120: 0x20a5021  addu        $t2, $s0, $t2
    ctx->pc = 0x148120u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x148124: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x148124u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x148128: 0x914c0001  lbu         $t4, 0x1($t2)
    ctx->pc = 0x148128u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x14812c: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x14812cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x148130: 0x914a0003  lbu         $t2, 0x3($t2)
    ctx->pc = 0x148130u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x148134: 0xa04d0038  sb          $t5, 0x38($v0)
    ctx->pc = 0x148134u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 56), (uint8_t)GPR_U32(ctx, 13));
    // 0x148138: 0xa04c0039  sb          $t4, 0x39($v0)
    ctx->pc = 0x148138u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 57), (uint8_t)GPR_U32(ctx, 12));
    // 0x14813c: 0xa04b003a  sb          $t3, 0x3A($v0)
    ctx->pc = 0x14813cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 58), (uint8_t)GPR_U32(ctx, 11));
    // 0x148140: 0xa04a003b  sb          $t2, 0x3B($v0)
    ctx->pc = 0x148140u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 59), (uint8_t)GPR_U32(ctx, 10));
    // 0x148144: 0x924a0007  lbu         $t2, 0x7($s2)
    ctx->pc = 0x148144u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
    // 0x148148: 0xa5103  sra         $t2, $t2, 4
    ctx->pc = 0x148148u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 4));
    // 0x14814c: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x14814cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x148150: 0x314a000f  andi        $t2, $t2, 0xF
    ctx->pc = 0x148150u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)15);
    // 0x148154: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x148154u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x148158: 0x20a5021  addu        $t2, $s0, $t2
    ctx->pc = 0x148158u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x14815c: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x14815cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x148160: 0x914c0001  lbu         $t4, 0x1($t2)
    ctx->pc = 0x148160u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x148164: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x148164u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x148168: 0x914a0003  lbu         $t2, 0x3($t2)
    ctx->pc = 0x148168u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x14816c: 0xa04d003c  sb          $t5, 0x3C($v0)
    ctx->pc = 0x14816cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 60), (uint8_t)GPR_U32(ctx, 13));
    // 0x148170: 0xa04c003d  sb          $t4, 0x3D($v0)
    ctx->pc = 0x148170u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 61), (uint8_t)GPR_U32(ctx, 12));
    // 0x148174: 0xa04b003e  sb          $t3, 0x3E($v0)
    ctx->pc = 0x148174u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 62), (uint8_t)GPR_U32(ctx, 11));
    // 0x148178: 0xa04a003f  sb          $t2, 0x3F($v0)
    ctx->pc = 0x148178u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 63), (uint8_t)GPR_U32(ctx, 10));
    // 0x14817c: 0x1520ff34  bnez        $t1, . + 4 + (-0xCC << 2)
    ctx->pc = 0x14817Cu;
    {
        const bool branch_taken_0x14817c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x148180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14817Cu;
        // 0x148180: 0x24420040  addiu       $v0, $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14817c) {
            ctx->pc = 0x147E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147e50;
        }
    }
    ctx->pc = 0x148184u;
    // 0x148184: 0x0  nop
    ctx->pc = 0x148184u;
    // NOP
label_148188:
    // 0x148188: 0x105082a  slt         $at, $t0, $a1
    ctx->pc = 0x148188u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x14818c: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x14818Cu;
    {
        const bool branch_taken_0x14818c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14818c) {
            ctx->pc = 0x148210u;
            goto label_148210;
        }
    }
    ctx->pc = 0x148194u;
    // 0x148194: 0x0  nop
    ctx->pc = 0x148194u;
    // NOP
label_148198:
    // 0x148198: 0x924a0000  lbu         $t2, 0x0($s2)
    ctx->pc = 0x148198u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x14819c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x14819cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1481a0: 0x105482a  slt         $t1, $t0, $a1
    ctx->pc = 0x1481a0u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1481a4: 0x314a000f  andi        $t2, $t2, 0xF
    ctx->pc = 0x1481a4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)15);
    // 0x1481a8: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x1481a8u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1481ac: 0x20a5021  addu        $t2, $s0, $t2
    ctx->pc = 0x1481acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x1481b0: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x1481b0u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1481b4: 0x914c0001  lbu         $t4, 0x1($t2)
    ctx->pc = 0x1481b4u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x1481b8: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x1481b8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x1481bc: 0x914a0003  lbu         $t2, 0x3($t2)
    ctx->pc = 0x1481bcu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x1481c0: 0xa04d0000  sb          $t5, 0x0($v0)
    ctx->pc = 0x1481c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x1481c4: 0xa04c0001  sb          $t4, 0x1($v0)
    ctx->pc = 0x1481c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 12));
    // 0x1481c8: 0xa04b0002  sb          $t3, 0x2($v0)
    ctx->pc = 0x1481c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 11));
    // 0x1481cc: 0xa04a0003  sb          $t2, 0x3($v0)
    ctx->pc = 0x1481ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 10));
    // 0x1481d0: 0x924a0000  lbu         $t2, 0x0($s2)
    ctx->pc = 0x1481d0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1481d4: 0xa5103  sra         $t2, $t2, 4
    ctx->pc = 0x1481d4u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 4));
    // 0x1481d8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1481d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1481dc: 0x314a000f  andi        $t2, $t2, 0xF
    ctx->pc = 0x1481dcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)15);
    // 0x1481e0: 0xa5080  sll         $t2, $t2, 2
    ctx->pc = 0x1481e0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1481e4: 0x20a5021  addu        $t2, $s0, $t2
    ctx->pc = 0x1481e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x1481e8: 0x914d0000  lbu         $t5, 0x0($t2)
    ctx->pc = 0x1481e8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1481ec: 0x914c0001  lbu         $t4, 0x1($t2)
    ctx->pc = 0x1481ecu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x1481f0: 0x914b0002  lbu         $t3, 0x2($t2)
    ctx->pc = 0x1481f0u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x1481f4: 0x914a0003  lbu         $t2, 0x3($t2)
    ctx->pc = 0x1481f4u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x1481f8: 0xa04d0004  sb          $t5, 0x4($v0)
    ctx->pc = 0x1481f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 13));
    // 0x1481fc: 0xa04c0005  sb          $t4, 0x5($v0)
    ctx->pc = 0x1481fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 12));
    // 0x148200: 0xa04b0006  sb          $t3, 0x6($v0)
    ctx->pc = 0x148200u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 11));
    // 0x148204: 0xa04a0007  sb          $t2, 0x7($v0)
    ctx->pc = 0x148204u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 10));
    // 0x148208: 0x1520ffe3  bnez        $t1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x148208u;
    {
        const bool branch_taken_0x148208 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x14820Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148208u;
        // 0x14820c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148208) {
            ctx->pc = 0x148198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148198;
        }
    }
    ctx->pc = 0x148210u;
label_148210:
    // 0x148210: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x148210u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x148214: 0xf3402a  slt         $t0, $a3, $s3
    ctx->pc = 0x148214u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x148218: 0x1500feef  bnez        $t0, . + 4 + (-0x111 << 2)
    ctx->pc = 0x148218u;
    {
        const bool branch_taken_0x148218 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x148218) {
            ctx->pc = 0x147DD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147dd8;
        }
    }
    ctx->pc = 0x148220u;
label_148220:
    // 0x148220: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x148220u;
    {
        const bool branch_taken_0x148220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x148224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148220u;
        // 0x148224: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148220) {
            ctx->pc = 0x148238u;
            goto label_148238;
        }
    }
    ctx->pc = 0x148228u;
label_148228:
    // 0x148228: 0x1120ff07  beqz        $t1, . + 4 + (-0xF9 << 2)
    ctx->pc = 0x148228u;
    {
        const bool branch_taken_0x148228 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x148228) {
            ctx->pc = 0x147E48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147e48;
        }
    }
    ctx->pc = 0x148230u;
    // 0x148230: 0x1000fefb  b           . + 4 + (-0x105 << 2)
    ctx->pc = 0x148230u;
    {
        const bool branch_taken_0x148230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x148230) {
            ctx->pc = 0x147E20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147e20;
        }
    }
    ctx->pc = 0x148238u;
label_148238:
    // 0x148238: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x148238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14823c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14823cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x148240: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x148240u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x148244: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x148244u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x148248: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x148248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14824c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14824cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x148250: 0x3e00008  jr          $ra
    ctx->pc = 0x148250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x148254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148250u;
        // 0x148254: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148258u;
    // 0x148258: 0x0  nop
    ctx->pc = 0x148258u;
    // NOP
    // 0x14825c: 0x0  nop
    ctx->pc = 0x14825cu;
    // NOP
    ctx->pc = 0x148260u;
}
