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

// Function: sub_00303DA0
// Address: 0x303da0 - 0x303ea0
void sub_00303DA0_0x303da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00303DA0_0x303da0");
#endif

    switch (ctx->pc) {
        case 0x303dbcu: goto label_303dbc;
        case 0x303ddcu: goto label_303ddc;
        case 0x303de4u: goto label_303de4;
        case 0x303decu: goto label_303dec;
        case 0x303dfcu: goto label_303dfc;
        case 0x303e10u: goto label_303e10;
        case 0x303e1cu: goto label_303e1c;
        case 0x303e28u: goto label_303e28;
        case 0x303e34u: goto label_303e34;
        case 0x303e50u: goto label_303e50;
        case 0x303e64u: goto label_303e64;
        case 0x303e74u: goto label_303e74;
        case 0x303e7cu: goto label_303e7c;
        default: break;
    }

    ctx->pc = 0x303da0u;

    // 0x303da0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x303da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x303da4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x303da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x303da8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x303da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x303dac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x303dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x303db0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x303db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x303db4: 0xc0bc978  jal         func_2F25E0
    ctx->pc = 0x303DB4u;
    SET_GPR_U32(ctx, 31, 0x303DBCu);
    ctx->pc = 0x303DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303DB4u;
    // 0x303db8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25E0u, 0x303DB4u, 0x303DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303DBCu;
label_303dbc:
    // 0x303dbc: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x303DBCu;
    {
        const bool branch_taken_0x303dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x303dbc) {
            ctx->pc = 0x303DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x303DBCu;
            // 0x303dc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x303DDCu;
            goto label_303ddc;
        }
    }
    ctx->pc = 0x303DC4u;
    // 0x303dc4: 0x8e03003c  lw          $v1, 0x3C($s0)
    ctx->pc = 0x303dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x303dc8: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x303dc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x303dcc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x303DCCu;
    {
        const bool branch_taken_0x303dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x303dcc) {
            ctx->pc = 0x303DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x303DCCu;
            // 0x303dd0: 0x90710078  lbu         $s1, 0x78($v1) (Delay Slot)
            SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 120)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x303DECu;
            goto label_303dec;
        }
    }
    ctx->pc = 0x303DD4u;
    // 0x303dd4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x303DD4u;
    {
        const bool branch_taken_0x303dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x303DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303DD4u;
        // 0x303dd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303dd4) {
            ctx->pc = 0x303E80u;
            goto label_303e80;
        }
    }
    ctx->pc = 0x303DDCu;
label_303ddc:
    // 0x303ddc: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x303DDCu;
    SET_GPR_U32(ctx, 31, 0x303DE4u);
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x303DDCu, 0x303DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303DE4u;
label_303de4:
    // 0x303de4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x303DE4u;
    {
        const bool branch_taken_0x303de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x303DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303DE4u;
        // 0x303de8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303de4) {
            ctx->pc = 0x303E80u;
            goto label_303e80;
        }
    }
    ctx->pc = 0x303DECu;
label_303dec:
    // 0x303dec: 0x27a40058  addiu       $a0, $sp, 0x58
    ctx->pc = 0x303decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x303df0: 0x27a50054  addiu       $a1, $sp, 0x54
    ctx->pc = 0x303df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x303df4: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x303DF4u;
    SET_GPR_U32(ctx, 31, 0x303DFCu);
    ctx->pc = 0x303DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303DF4u;
    // 0x303df8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x303DF4u, 0x303DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303DFCu;
label_303dfc:
    // 0x303dfc: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x303dfcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x303e00: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x303e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x303e04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x303e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303e08: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x303E08u;
    SET_GPR_U32(ctx, 31, 0x303E10u);
    ctx->pc = 0x303E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303E08u;
    // 0x303e0c: 0x27a6005c  addiu       $a2, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x303E08u, 0x303E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303E10u;
label_303e10:
    // 0x303e10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x303e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303e14: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x303E14u;
    SET_GPR_U32(ctx, 31, 0x303E1Cu);
    ctx->pc = 0x303E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303E14u;
    // 0x303e18: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x303E14u, 0x303E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303E1Cu;
label_303e1c:
    // 0x303e1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x303e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303e20: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x303E20u;
    SET_GPR_U32(ctx, 31, 0x303E28u);
    ctx->pc = 0x303E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303E20u;
    // 0x303e24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x303E20u, 0x303E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303E28u;
label_303e28:
    // 0x303e28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x303e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303e2c: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x303E2Cu;
    SET_GPR_U32(ctx, 31, 0x303E34u);
    ctx->pc = 0x303E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303E2Cu;
    // 0x303e30: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x303E2Cu, 0x303E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303E34u;
label_303e34:
    // 0x303e34: 0x2223026  xor         $a2, $s1, $v0
    ctx->pc = 0x303e34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
    // 0x303e38: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x303e38u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x303e3c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x303E3Cu;
    {
        const bool branch_taken_0x303e3c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x303e3c) {
            ctx->pc = 0x303E58u;
            goto label_303e58;
        }
    }
    ctx->pc = 0x303E44u;
    // 0x303e44: 0xc7ad0054  lwc1        $f13, 0x54($sp)
    ctx->pc = 0x303e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x303e48: 0xc0c9060  jal         func_324180
    ctx->pc = 0x303E48u;
    SET_GPR_U32(ctx, 31, 0x303E50u);
    ctx->pc = 0x303E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303E48u;
    // 0x303e4c: 0xc7ac0058  lwc1        $f12, 0x58($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x303E48u, 0x303E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303E50u;
label_303e50:
    // 0x303e50: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x303e50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x303e54: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x303e54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_303e58:
    // 0x303e58: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x303e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303e5c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303E5Cu;
    SET_GPR_U32(ctx, 31, 0x303E64u);
    ctx->pc = 0x303E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303E5Cu;
    // 0x303e60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303E5Cu, 0x303E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303E64u;
label_303e64:
    // 0x303e64: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x303e64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x303e68: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x303e68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x303e6c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x303E6Cu;
    SET_GPR_U32(ctx, 31, 0x303E74u);
    ctx->pc = 0x303E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303E6Cu;
    // 0x303e70: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x303E6Cu, 0x303E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303E74u;
label_303e74:
    // 0x303e74: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x303E74u;
    SET_GPR_U32(ctx, 31, 0x303E7Cu);
    ctx->pc = 0x303E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303E74u;
    // 0x303e78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x303E74u, 0x303E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303E7Cu;
label_303e7c:
    // 0x303e7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x303e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_303e80:
    // 0x303e80: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x303e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x303e84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x303e84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x303e88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x303e88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x303e8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x303e8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x303e90: 0x3e00008  jr          $ra
    ctx->pc = 0x303E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x303E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303E90u;
        // 0x303e94: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x303E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x303E98u;
    // 0x303e98: 0x0  nop
    ctx->pc = 0x303e98u;
    // NOP
    // 0x303e9c: 0x0  nop
    ctx->pc = 0x303e9cu;
    // NOP
    ctx->pc = 0x303ea0u;
}
