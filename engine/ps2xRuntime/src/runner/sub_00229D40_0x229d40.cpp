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

// Function: sub_00229D40
// Address: 0x229d40 - 0x229f60
void sub_00229D40_0x229d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229D40_0x229d40");
#endif

    switch (ctx->pc) {
        case 0x229d7cu: goto label_229d7c;
        case 0x229dbcu: goto label_229dbc;
        case 0x229dd0u: goto label_229dd0;
        case 0x229dfcu: goto label_229dfc;
        case 0x229e10u: goto label_229e10;
        case 0x229e28u: goto label_229e28;
        case 0x229e58u: goto label_229e58;
        case 0x229e64u: goto label_229e64;
        case 0x229e94u: goto label_229e94;
        case 0x229eacu: goto label_229eac;
        case 0x229eccu: goto label_229ecc;
        case 0x229ef4u: goto label_229ef4;
        default: break;
    }

    ctx->pc = 0x229d40u;

    // 0x229d40: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x229d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x229d44: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x229d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x229d48: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x229d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x229d4c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x229d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x229d50: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x229d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x229d54: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x229d54u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229d58: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x229d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x229d5c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x229d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x229d60: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x229d60u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229d64: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x229d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x229d68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x229d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x229d6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x229d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x229d70: 0xa3a400cf  sb          $a0, 0xCF($sp)
    ctx->pc = 0x229d70u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 207), (uint8_t)GPR_U32(ctx, 4));
    // 0x229d74: 0xc088474  jal         func_2211D0
    ctx->pc = 0x229D74u;
    SET_GPR_U32(ctx, 31, 0x229D7Cu);
    ctx->pc = 0x229D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229D74u;
    // 0x229d78: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x229D74u, 0x229D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229D7Cu;
label_229d7c:
    // 0x229d7c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x229d7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229d80: 0x1060006b  beqz        $v1, . + 4 + (0x6B << 2)
    ctx->pc = 0x229D80u;
    {
        const bool branch_taken_0x229d80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x229D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229D80u;
        // 0x229d84: 0xafa200c8  sw          $v0, 0xC8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229d80) {
            ctx->pc = 0x229F30u;
            goto label_229f30;
        }
    }
    ctx->pc = 0x229D88u;
    // 0x229d88: 0x12e00069  beqz        $s7, . + 4 + (0x69 << 2)
    ctx->pc = 0x229D88u;
    {
        const bool branch_taken_0x229d88 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x229d88) {
            ctx->pc = 0x229F30u;
            goto label_229f30;
        }
    }
    ctx->pc = 0x229D90u;
    // 0x229d90: 0x12a00067  beqz        $s5, . + 4 + (0x67 << 2)
    ctx->pc = 0x229D90u;
    {
        const bool branch_taken_0x229d90 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x229d90) {
            ctx->pc = 0x229F30u;
            goto label_229f30;
        }
    }
    ctx->pc = 0x229D98u;
    // 0x229d98: 0x90631363  lbu         $v1, 0x1363($v1)
    ctx->pc = 0x229d98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4963)));
    // 0x229d9c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x229d9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x229da0: 0x10200063  beqz        $at, . + 4 + (0x63 << 2)
    ctx->pc = 0x229DA0u;
    {
        const bool branch_taken_0x229da0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x229DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229DA0u;
        // 0x229da4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229da0) {
            ctx->pc = 0x229F30u;
            goto label_229f30;
        }
    }
    ctx->pc = 0x229DA8u;
    // 0x229da8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x229da8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229dac: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x229dacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x229db0: 0x93a300cf  lbu         $v1, 0xCF($sp)
    ctx->pc = 0x229db0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
    // 0x229db4: 0x60182d  daddu       $v1, $v1, $zero
    ctx->pc = 0x229db4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229db8: 0x7fa300a0  sq          $v1, 0xA0($sp)
    ctx->pc = 0x229db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 3));
label_229dbc:
    // 0x229dbc: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x229dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x229dc0: 0x90634aba  lbu         $v1, 0x4ABA($v1)
    ctx->pc = 0x229dc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19130)));
    // 0x229dc4: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x229dc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x229dc8: 0x10200050  beqz        $at, . + 4 + (0x50 << 2)
    ctx->pc = 0x229DC8u;
    {
        const bool branch_taken_0x229dc8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x229DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229DC8u;
        // 0x229dcc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229dc8) {
            ctx->pc = 0x229F0Cu;
            goto label_229f0c;
        }
    }
    ctx->pc = 0x229DD0u;
label_229dd0:
    // 0x229dd0: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x229dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x229dd4: 0x90434abb  lbu         $v1, 0x4ABB($v0)
    ctx->pc = 0x229dd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19131)));
    // 0x229dd8: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x229dd8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x229ddc: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x229ddcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x229de0: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x229DE0u;
    {
        const bool branch_taken_0x229de0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x229de0) {
            ctx->pc = 0x229DECu;
            goto label_229dec;
        }
    }
    ctx->pc = 0x229DE8u;
    // 0x229de8: 0x93a300cf  lbu         $v1, 0xCF($sp)
    ctx->pc = 0x229de8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
label_229dec:
    // 0x229dec: 0x307e00ff  andi        $fp, $v1, 0xFF
    ctx->pc = 0x229decu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x229df0: 0x1e082a  slt         $at, $zero, $fp
    ctx->pc = 0x229df0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x229df4: 0x1020003a  beqz        $at, . + 4 + (0x3A << 2)
    ctx->pc = 0x229DF4u;
    {
        const bool branch_taken_0x229df4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x229DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229DF4u;
        // 0x229df8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229df4) {
            ctx->pc = 0x229EE0u;
            goto label_229ee0;
        }
    }
    ctx->pc = 0x229DFCu;
label_229dfc:
    // 0x229dfc: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x229dfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x229e00: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x229e00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x229e04: 0x324700ff  andi        $a3, $s2, 0xFF
    ctx->pc = 0x229e04u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x229e08: 0xc08adb8  jal         func_22B6E0
    ctx->pc = 0x229E08u;
    SET_GPR_U32(ctx, 31, 0x229E10u);
    ctx->pc = 0x229E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229E08u;
    // 0x229e0c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B6E0u, 0x229E08u, 0x229E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229E10u;
label_229e10:
    // 0x229e10: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x229e10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x229e14: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x229e14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x229e18: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x229e18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x229e1c: 0x324700ff  andi        $a3, $s2, 0xFF
    ctx->pc = 0x229e1cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x229e20: 0xc08adb8  jal         func_22B6E0
    ctx->pc = 0x229E20u;
    SET_GPR_U32(ctx, 31, 0x229E28u);
    ctx->pc = 0x229E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229E20u;
    // 0x229e24: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B6E0u, 0x229E20u, 0x229E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229E28u;
label_229e28:
    // 0x229e28: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x229e28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x229e2c: 0x28610071  slti        $at, $v1, 0x71
    ctx->pc = 0x229e2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x229e30: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x229E30u;
    {
        const bool branch_taken_0x229e30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x229E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229E30u;
        // 0x229e34: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x229e30) {
            ctx->pc = 0x229ED0u;
            goto label_229ed0;
        }
    }
    ctx->pc = 0x229E38u;
    // 0x229e38: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x229e38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x229e3c: 0x28410071  slti        $at, $v0, 0x71
    ctx->pc = 0x229e3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x229e40: 0x10200023  beqz        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x229E40u;
    {
        const bool branch_taken_0x229e40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x229e40) {
            ctx->pc = 0x229ED0u;
            goto label_229ed0;
        }
    }
    ctx->pc = 0x229E48u;
    // 0x229e48: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x229E48u;
    {
        const bool branch_taken_0x229e48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x229e48) {
            ctx->pc = 0x229ED0u;
            goto label_229ed0;
        }
    }
    ctx->pc = 0x229E50u;
    // 0x229e50: 0xc088364  jal         func_220D90
    ctx->pc = 0x229E50u;
    SET_GPR_U32(ctx, 31, 0x229E58u);
    ctx->pc = 0x229E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229E50u;
    // 0x229e54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D90u, 0x229E50u, 0x229E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229E58u;
label_229e58:
    // 0x229e58: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x229e58u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x229e5c: 0xc088364  jal         func_220D90
    ctx->pc = 0x229E5Cu;
    SET_GPR_U32(ctx, 31, 0x229E64u);
    ctx->pc = 0x229E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229E5Cu;
    // 0x229e60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D90u, 0x229E5Cu, 0x229E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229E64u;
label_229e64:
    // 0x229e64: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x229e64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x229e68: 0x32c200ff  andi        $v0, $s6, 0xFF
    ctx->pc = 0x229e68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x229e6c: 0x28410050  slti        $at, $v0, 0x50
    ctx->pc = 0x229e6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x229e70: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x229E70u;
    {
        const bool branch_taken_0x229e70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x229e70) {
            ctx->pc = 0x229ED0u;
            goto label_229ed0;
        }
    }
    ctx->pc = 0x229E78u;
    // 0x229e78: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x229e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x229e7c: 0x28410050  slti        $at, $v0, 0x50
    ctx->pc = 0x229e7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x229e80: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x229E80u;
    {
        const bool branch_taken_0x229e80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x229e80) {
            ctx->pc = 0x229ED0u;
            goto label_229ed0;
        }
    }
    ctx->pc = 0x229E88u;
    // 0x229e88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x229e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229e8c: 0xc08ab38  jal         func_22ACE0
    ctx->pc = 0x229E8Cu;
    SET_GPR_U32(ctx, 31, 0x229E94u);
    ctx->pc = 0x229E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229E8Cu;
    // 0x229e90: 0x328500ff  andi        $a1, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22ACE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22ACE0u, 0x229E8Cu, 0x229E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229E94u;
label_229e94:
    // 0x229e94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x229e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x229e98: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x229E98u;
    {
        const bool branch_taken_0x229e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x229e98) {
            ctx->pc = 0x229ED0u;
            goto label_229ed0;
        }
    }
    ctx->pc = 0x229EA0u;
    // 0x229ea0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x229ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229ea4: 0xc08ab38  jal         func_22ACE0
    ctx->pc = 0x229EA4u;
    SET_GPR_U32(ctx, 31, 0x229EACu);
    ctx->pc = 0x229EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229EA4u;
    // 0x229ea8: 0x328500ff  andi        $a1, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22ACE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22ACE0u, 0x229EA4u, 0x229EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229EACu;
label_229eac:
    // 0x229eac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x229eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x229eb0: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x229EB0u;
    {
        const bool branch_taken_0x229eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x229eb0) {
            ctx->pc = 0x229ED0u;
            goto label_229ed0;
        }
    }
    ctx->pc = 0x229EB8u;
    // 0x229eb8: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x229eb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x229ebc: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x229ebcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x229ec0: 0x324600ff  andi        $a2, $s2, 0xFF
    ctx->pc = 0x229ec0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x229ec4: 0xc08a994  jal         func_22A650
    ctx->pc = 0x229EC4u;
    SET_GPR_U32(ctx, 31, 0x229ECCu);
    ctx->pc = 0x229EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229EC4u;
    // 0x229ec8: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A650u, 0x229EC4u, 0x229ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229ECCu;
label_229ecc:
    // 0x229ecc: 0x0  nop
    ctx->pc = 0x229eccu;
    // NOP
label_229ed0:
    // 0x229ed0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x229ed0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x229ed4: 0x27e102a  slt         $v0, $s3, $fp
    ctx->pc = 0x229ed4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x229ed8: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x229ED8u;
    {
        const bool branch_taken_0x229ed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x229ed8) {
            ctx->pc = 0x229DFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_229dfc;
        }
    }
    ctx->pc = 0x229EE0u;
label_229ee0:
    // 0x229ee0: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x229ee0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x229ee4: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x229ee4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x229ee8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x229ee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229eec: 0xc08a814  jal         func_22A050
    ctx->pc = 0x229EECu;
    SET_GPR_U32(ctx, 31, 0x229EF4u);
    ctx->pc = 0x229EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229EECu;
    // 0x229ef0: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A050u, 0x229EECu, 0x229EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229EF4u;
label_229ef4:
    // 0x229ef4: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x229ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x229ef8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x229ef8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x229efc: 0x90634aba  lbu         $v1, 0x4ABA($v1)
    ctx->pc = 0x229efcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19130)));
    // 0x229f00: 0x283182a  slt         $v1, $s4, $v1
    ctx->pc = 0x229f00u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x229f04: 0x1460ffb2  bnez        $v1, . + 4 + (-0x4E << 2)
    ctx->pc = 0x229F04u;
    {
        const bool branch_taken_0x229f04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x229f04) {
            ctx->pc = 0x229DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_229dd0;
        }
    }
    ctx->pc = 0x229F0Cu;
label_229f0c:
    // 0x229f0c: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x229f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x229f10: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x229f10u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x229f14: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x229f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x229f18: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x229f18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x229f1c: 0x8fa300c8  lw          $v1, 0xC8($sp)
    ctx->pc = 0x229f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x229f20: 0x90631363  lbu         $v1, 0x1363($v1)
    ctx->pc = 0x229f20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4963)));
    // 0x229f24: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x229f24u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x229f28: 0x1460ffa4  bnez        $v1, . + 4 + (-0x5C << 2)
    ctx->pc = 0x229F28u;
    {
        const bool branch_taken_0x229f28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x229f28) {
            ctx->pc = 0x229DBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_229dbc;
        }
    }
    ctx->pc = 0x229F30u;
label_229f30:
    // 0x229f30: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x229f30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x229f34: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x229f34u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x229f38: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x229f38u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x229f3c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x229f3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x229f40: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x229f40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x229f44: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x229f44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x229f48: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x229f48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x229f4c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x229f4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x229f50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x229f50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x229f54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x229f54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229f58: 0x3e00008  jr          $ra
    ctx->pc = 0x229F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229F58u;
        // 0x229f5c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229F60u;
}
