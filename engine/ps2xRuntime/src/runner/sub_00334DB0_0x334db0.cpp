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

// Function: sub_00334DB0
// Address: 0x334db0 - 0x3350b0
void sub_00334DB0_0x334db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00334DB0_0x334db0");
#endif

    switch (ctx->pc) {
        case 0x334de8u: goto label_334de8;
        case 0x334e00u: goto label_334e00;
        case 0x334e0cu: goto label_334e0c;
        case 0x334e1cu: goto label_334e1c;
        case 0x334e34u: goto label_334e34;
        case 0x334e4cu: goto label_334e4c;
        case 0x334e5cu: goto label_334e5c;
        case 0x334e6cu: goto label_334e6c;
        case 0x334e84u: goto label_334e84;
        case 0x334e94u: goto label_334e94;
        case 0x334ea4u: goto label_334ea4;
        case 0x334eb4u: goto label_334eb4;
        case 0x334ec4u: goto label_334ec4;
        case 0x334edcu: goto label_334edc;
        case 0x334ef0u: goto label_334ef0;
        case 0x334f00u: goto label_334f00;
        case 0x334f18u: goto label_334f18;
        case 0x334f30u: goto label_334f30;
        case 0x334f40u: goto label_334f40;
        case 0x334f54u: goto label_334f54;
        case 0x334f6cu: goto label_334f6c;
        case 0x334f7cu: goto label_334f7c;
        case 0x334f90u: goto label_334f90;
        case 0x334fa0u: goto label_334fa0;
        case 0x334fb0u: goto label_334fb0;
        case 0x334fc0u: goto label_334fc0;
        case 0x334fd8u: goto label_334fd8;
        case 0x334fe8u: goto label_334fe8;
        case 0x334ff8u: goto label_334ff8;
        case 0x335008u: goto label_335008;
        case 0x33501cu: goto label_33501c;
        case 0x335034u: goto label_335034;
        case 0x335048u: goto label_335048;
        case 0x33505cu: goto label_33505c;
        case 0x33506cu: goto label_33506c;
        case 0x335080u: goto label_335080;
        default: break;
    }

    ctx->pc = 0x334db0u;

    // 0x334db0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x334db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x334db4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x334db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x334db8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x334db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x334dbc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x334dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x334dc0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x334dc0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334dc4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x334dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x334dc8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x334dc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334dcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x334dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x334dd0: 0x27a4006c  addiu       $a0, $sp, 0x6C
    ctx->pc = 0x334dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x334dd4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x334dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x334dd8: 0x90a20003  lbu         $v0, 0x3($a1)
    ctx->pc = 0x334dd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x334ddc: 0x90a60005  lbu         $a2, 0x5($a1)
    ctx->pc = 0x334ddcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x334de0: 0xc0bcdd8  jal         func_2F3760
    ctx->pc = 0x334DE0u;
    SET_GPR_U32(ctx, 31, 0x334DE8u);
    ctx->pc = 0x334DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334DE0u;
    // 0x334de4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3760u, 0x334DE0u, 0x334DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334DE8u;
label_334de8:
    // 0x334de8: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x334de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x334dec: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x334decu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x334df0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x334DF0u;
    {
        const bool branch_taken_0x334df0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x334DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334DF0u;
        // 0x334df4: 0x8e700010  lw          $s0, 0x10($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334df0) {
            ctx->pc = 0x334E00u;
            goto label_334e00;
        }
    }
    ctx->pc = 0x334DF8u;
    // 0x334df8: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x334DF8u;
    {
        const bool branch_taken_0x334df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334DF8u;
        // 0x334dfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334df8) {
            ctx->pc = 0x335084u;
            goto label_335084;
        }
    }
    ctx->pc = 0x334E00u;
label_334e00:
    // 0x334e00: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x334e00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x334e04: 0xc0cd42c  jal         func_3350B0
    ctx->pc = 0x334E04u;
    SET_GPR_U32(ctx, 31, 0x334E0Cu);
    ctx->pc = 0x334E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334E04u;
    // 0x334e08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3350B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3350B0u, 0x334E04u, 0x334E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334E0Cu;
label_334e0c:
    // 0x334e0c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x334e0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334e10: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334e14: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334E14u;
    SET_GPR_U32(ctx, 31, 0x334E1Cu);
    ctx->pc = 0x334E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334E14u;
    // 0x334e18: 0x24050070  addiu       $a1, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334E14u, 0x334E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334E1Cu;
label_334e1c:
    // 0x334e1c: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x334e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x334e20: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334e24: 0x24050072  addiu       $a1, $zero, 0x72
    ctx->pc = 0x334e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x334e28: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x334e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x334e2c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334E2Cu;
    SET_GPR_U32(ctx, 31, 0x334E34u);
    ctx->pc = 0x334E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334E2Cu;
    // 0x334e30: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334E2Cu, 0x334E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334E34u;
label_334e34:
    // 0x334e34: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x334e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x334e38: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334e3c: 0x24050073  addiu       $a1, $zero, 0x73
    ctx->pc = 0x334e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x334e40: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x334e40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x334e44: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334E44u;
    SET_GPR_U32(ctx, 31, 0x334E4Cu);
    ctx->pc = 0x334E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334E44u;
    // 0x334e48: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334E44u, 0x334E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334E4Cu;
label_334e4c:
    // 0x334e4c: 0x32060001  andi        $a2, $s0, 0x1
    ctx->pc = 0x334e4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x334e50: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334e54: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334E54u;
    SET_GPR_U32(ctx, 31, 0x334E5Cu);
    ctx->pc = 0x334E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334E54u;
    // 0x334e58: 0x24050076  addiu       $a1, $zero, 0x76 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334E54u, 0x334E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334E5Cu;
label_334e5c:
    // 0x334e5c: 0x32060002  andi        $a2, $s0, 0x2
    ctx->pc = 0x334e5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
    // 0x334e60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334e64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334E64u;
    SET_GPR_U32(ctx, 31, 0x334E6Cu);
    ctx->pc = 0x334E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334E64u;
    // 0x334e68: 0x24050077  addiu       $a1, $zero, 0x77 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334E64u, 0x334E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334E6Cu;
label_334e6c:
    // 0x334e6c: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x334e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x334e70: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334e74: 0x24050079  addiu       $a1, $zero, 0x79
    ctx->pc = 0x334e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x334e78: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x334e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x334e7c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334E7Cu;
    SET_GPR_U32(ctx, 31, 0x334E84u);
    ctx->pc = 0x334E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334E7Cu;
    // 0x334e80: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334E7Cu, 0x334E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334E84u;
label_334e84:
    // 0x334e84: 0x32060004  andi        $a2, $s0, 0x4
    ctx->pc = 0x334e84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4);
    // 0x334e88: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334e8c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334E8Cu;
    SET_GPR_U32(ctx, 31, 0x334E94u);
    ctx->pc = 0x334E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334E8Cu;
    // 0x334e90: 0x2405007a  addiu       $a1, $zero, 0x7A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334E8Cu, 0x334E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334E94u;
label_334e94:
    // 0x334e94: 0x32060008  andi        $a2, $s0, 0x8
    ctx->pc = 0x334e94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
    // 0x334e98: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334e9c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334E9Cu;
    SET_GPR_U32(ctx, 31, 0x334EA4u);
    ctx->pc = 0x334EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334E9Cu;
    // 0x334ea0: 0x2405007b  addiu       $a1, $zero, 0x7B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334E9Cu, 0x334EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334EA4u;
label_334ea4:
    // 0x334ea4: 0x32060010  andi        $a2, $s0, 0x10
    ctx->pc = 0x334ea4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16);
    // 0x334ea8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334eac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334EACu;
    SET_GPR_U32(ctx, 31, 0x334EB4u);
    ctx->pc = 0x334EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334EACu;
    // 0x334eb0: 0x2405007c  addiu       $a1, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334EACu, 0x334EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334EB4u;
label_334eb4:
    // 0x334eb4: 0x32060020  andi        $a2, $s0, 0x20
    ctx->pc = 0x334eb4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)32);
    // 0x334eb8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334ebc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334EBCu;
    SET_GPR_U32(ctx, 31, 0x334EC4u);
    ctx->pc = 0x334EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334EBCu;
    // 0x334ec0: 0x2405007d  addiu       $a1, $zero, 0x7D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334EBCu, 0x334EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334EC4u;
label_334ec4:
    // 0x334ec4: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x334ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x334ec8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334ecc: 0x2405007e  addiu       $a1, $zero, 0x7E
    ctx->pc = 0x334eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    // 0x334ed0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x334ed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x334ed4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334ED4u;
    SET_GPR_U32(ctx, 31, 0x334EDCu);
    ctx->pc = 0x334ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334ED4u;
    // 0x334ed8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334ED4u, 0x334EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334EDCu;
label_334edc:
    // 0x334edc: 0x32110040  andi        $s1, $s0, 0x40
    ctx->pc = 0x334edcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)64);
    // 0x334ee0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334ee4: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x334ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x334ee8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334EE8u;
    SET_GPR_U32(ctx, 31, 0x334EF0u);
    ctx->pc = 0x334EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334EE8u;
    // 0x334eec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334EE8u, 0x334EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334EF0u;
label_334ef0:
    // 0x334ef0: 0x32060080  andi        $a2, $s0, 0x80
    ctx->pc = 0x334ef0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)128);
    // 0x334ef4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334ef8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334EF8u;
    SET_GPR_U32(ctx, 31, 0x334F00u);
    ctx->pc = 0x334EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334EF8u;
    // 0x334efc: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334EF8u, 0x334F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334F00u;
label_334f00:
    // 0x334f00: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x334f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x334f04: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334f08: 0x24050081  addiu       $a1, $zero, 0x81
    ctx->pc = 0x334f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    // 0x334f0c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x334f0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x334f10: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334F10u;
    SET_GPR_U32(ctx, 31, 0x334F18u);
    ctx->pc = 0x334F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334F10u;
    // 0x334f14: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334F10u, 0x334F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334F18u;
label_334f18:
    // 0x334f18: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x334f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x334f1c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334f20: 0x24050082  addiu       $a1, $zero, 0x82
    ctx->pc = 0x334f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x334f24: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x334f24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x334f28: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334F28u;
    SET_GPR_U32(ctx, 31, 0x334F30u);
    ctx->pc = 0x334F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334F28u;
    // 0x334f2c: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334F28u, 0x334F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334F30u;
label_334f30:
    // 0x334f30: 0x32064000  andi        $a2, $s0, 0x4000
    ctx->pc = 0x334f30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)16384);
    // 0x334f34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334f38: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334F38u;
    SET_GPR_U32(ctx, 31, 0x334F40u);
    ctx->pc = 0x334F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334F38u;
    // 0x334f3c: 0x24050083  addiu       $a1, $zero, 0x83 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334F38u, 0x334F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334F40u;
label_334f40:
    // 0x334f40: 0x32120100  andi        $s2, $s0, 0x100
    ctx->pc = 0x334f40u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)256);
    // 0x334f44: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334f48: 0x24050084  addiu       $a1, $zero, 0x84
    ctx->pc = 0x334f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x334f4c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334F4Cu;
    SET_GPR_U32(ctx, 31, 0x334F54u);
    ctx->pc = 0x334F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334F4Cu;
    // 0x334f50: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334F4Cu, 0x334F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334F54u;
label_334f54:
    // 0x334f54: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x334f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x334f58: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334f5c: 0x24050085  addiu       $a1, $zero, 0x85
    ctx->pc = 0x334f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x334f60: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x334f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x334f64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334F64u;
    SET_GPR_U32(ctx, 31, 0x334F6Cu);
    ctx->pc = 0x334F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334F64u;
    // 0x334f68: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334F64u, 0x334F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334F6Cu;
label_334f6c:
    // 0x334f6c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x334f6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334f70: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334f74: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334F74u;
    SET_GPR_U32(ctx, 31, 0x334F7Cu);
    ctx->pc = 0x334F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334F74u;
    // 0x334f78: 0x24050086  addiu       $a1, $zero, 0x86 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334F74u, 0x334F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334F7Cu;
label_334f7c:
    // 0x334f7c: 0x32110200  andi        $s1, $s0, 0x200
    ctx->pc = 0x334f7cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)512);
    // 0x334f80: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334f84: 0x24050087  addiu       $a1, $zero, 0x87
    ctx->pc = 0x334f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    // 0x334f88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334F88u;
    SET_GPR_U32(ctx, 31, 0x334F90u);
    ctx->pc = 0x334F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334F88u;
    // 0x334f8c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334F88u, 0x334F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334F90u;
label_334f90:
    // 0x334f90: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x334f90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334f94: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334f98: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334F98u;
    SET_GPR_U32(ctx, 31, 0x334FA0u);
    ctx->pc = 0x334F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334F98u;
    // 0x334f9c: 0x24050088  addiu       $a1, $zero, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334F98u, 0x334FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334FA0u;
label_334fa0:
    // 0x334fa0: 0x32060400  andi        $a2, $s0, 0x400
    ctx->pc = 0x334fa0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1024);
    // 0x334fa4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334fa8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334FA8u;
    SET_GPR_U32(ctx, 31, 0x334FB0u);
    ctx->pc = 0x334FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334FA8u;
    // 0x334fac: 0x2405008a  addiu       $a1, $zero, 0x8A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334FA8u, 0x334FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334FB0u;
label_334fb0:
    // 0x334fb0: 0x32060800  andi        $a2, $s0, 0x800
    ctx->pc = 0x334fb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2048);
    // 0x334fb4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334fb8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334FB8u;
    SET_GPR_U32(ctx, 31, 0x334FC0u);
    ctx->pc = 0x334FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334FB8u;
    // 0x334fbc: 0x2405008b  addiu       $a1, $zero, 0x8B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334FB8u, 0x334FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334FC0u;
label_334fc0:
    // 0x334fc0: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x334fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x334fc4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334fc8: 0x2405008c  addiu       $a1, $zero, 0x8C
    ctx->pc = 0x334fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x334fcc: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x334fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x334fd0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334FD0u;
    SET_GPR_U32(ctx, 31, 0x334FD8u);
    ctx->pc = 0x334FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334FD0u;
    // 0x334fd4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334FD0u, 0x334FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334FD8u;
label_334fd8:
    // 0x334fd8: 0x32061000  andi        $a2, $s0, 0x1000
    ctx->pc = 0x334fd8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4096);
    // 0x334fdc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334fe0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334FE0u;
    SET_GPR_U32(ctx, 31, 0x334FE8u);
    ctx->pc = 0x334FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334FE0u;
    // 0x334fe4: 0x2405008d  addiu       $a1, $zero, 0x8D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334FE0u, 0x334FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334FE8u;
label_334fe8:
    // 0x334fe8: 0x32062000  andi        $a2, $s0, 0x2000
    ctx->pc = 0x334fe8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8192);
    // 0x334fec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334ff0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x334FF0u;
    SET_GPR_U32(ctx, 31, 0x334FF8u);
    ctx->pc = 0x334FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334FF0u;
    // 0x334ff4: 0x2405008e  addiu       $a1, $zero, 0x8E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x334FF0u, 0x334FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334FF8u;
label_334ff8:
    // 0x334ff8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x334ff8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334ffc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x334ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335000: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335000u;
    SET_GPR_U32(ctx, 31, 0x335008u);
    ctx->pc = 0x335004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335000u;
    // 0x335004: 0x2405008f  addiu       $a1, $zero, 0x8F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335000u, 0x335008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335008u;
label_335008:
    // 0x335008: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x335008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x33500c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33500cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335010: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x335010u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x335014: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335014u;
    SET_GPR_U32(ctx, 31, 0x33501Cu);
    ctx->pc = 0x335018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335014u;
    // 0x335018: 0x24050090  addiu       $a1, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335014u, 0x33501Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33501Cu;
label_33501c:
    // 0x33501c: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x33501cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x335020: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x335020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335024: 0x24050091  addiu       $a1, $zero, 0x91
    ctx->pc = 0x335024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 145));
    // 0x335028: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x335028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x33502c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33502Cu;
    SET_GPR_U32(ctx, 31, 0x335034u);
    ctx->pc = 0x335030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33502Cu;
    // 0x335030: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33502Cu, 0x335034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335034u;
label_335034:
    // 0x335034: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x335034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x335038: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x335038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33503c: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x33503cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x335040: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335040u;
    SET_GPR_U32(ctx, 31, 0x335048u);
    ctx->pc = 0x335044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335040u;
    // 0x335044: 0x24050092  addiu       $a1, $zero, 0x92 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335040u, 0x335048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335048u;
label_335048:
    // 0x335048: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x335048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x33504c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33504cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335050: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x335050u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x335054: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335054u;
    SET_GPR_U32(ctx, 31, 0x33505Cu);
    ctx->pc = 0x335058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335054u;
    // 0x335058: 0x24050093  addiu       $a1, $zero, 0x93 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335054u, 0x33505Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33505Cu;
label_33505c:
    // 0x33505c: 0x32068000  andi        $a2, $s0, 0x8000
    ctx->pc = 0x33505cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)32768);
    // 0x335060: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x335060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335064: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335064u;
    SET_GPR_U32(ctx, 31, 0x33506Cu);
    ctx->pc = 0x335068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335064u;
    // 0x335068: 0x24050094  addiu       $a1, $zero, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335064u, 0x33506Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33506Cu;
label_33506c:
    // 0x33506c: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x33506cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x335070: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x335070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335074: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x335074u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x335078: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x335078u;
    SET_GPR_U32(ctx, 31, 0x335080u);
    ctx->pc = 0x33507Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x335078u;
    // 0x33507c: 0x24050095  addiu       $a1, $zero, 0x95 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x335078u, 0x335080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x335080u;
label_335080:
    // 0x335080: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x335080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_335084:
    // 0x335084: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x335084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x335088: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x335088u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33508c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33508cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x335090: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x335090u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x335094: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x335094u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x335098: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x335098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33509c: 0x3e00008  jr          $ra
    ctx->pc = 0x33509Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3350A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33509Cu;
        // 0x3350a0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33509Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3350A4u;
    // 0x3350a4: 0x0  nop
    ctx->pc = 0x3350a4u;
    // NOP
    // 0x3350a8: 0x0  nop
    ctx->pc = 0x3350a8u;
    // NOP
    // 0x3350ac: 0x0  nop
    ctx->pc = 0x3350acu;
    // NOP
    ctx->pc = 0x3350b0u;
}
