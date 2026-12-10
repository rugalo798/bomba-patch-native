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

// Function: sub_00332CD0
// Address: 0x332cd0 - 0x332e00
void sub_00332CD0_0x332cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00332CD0_0x332cd0");
#endif

    switch (ctx->pc) {
        case 0x332ce8u: goto label_332ce8;
        case 0x332cf8u: goto label_332cf8;
        case 0x332d10u: goto label_332d10;
        case 0x332d18u: goto label_332d18;
        case 0x332d2cu: goto label_332d2c;
        case 0x332d40u: goto label_332d40;
        case 0x332d54u: goto label_332d54;
        case 0x332d68u: goto label_332d68;
        case 0x332d7cu: goto label_332d7c;
        case 0x332d90u: goto label_332d90;
        case 0x332da4u: goto label_332da4;
        case 0x332db8u: goto label_332db8;
        case 0x332dc8u: goto label_332dc8;
        case 0x332de0u: goto label_332de0;
        default: break;
    }

    ctx->pc = 0x332cd0u;

    // 0x332cd0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x332cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x332cd4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x332cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x332cd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x332cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x332cdc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x332cdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332ce0: 0xc3105f4  jal         func_C417D0
    ctx->pc = 0x332CE0u;
    SET_GPR_U32(ctx, 31, 0x332CE8u);
    ctx->pc = 0x332CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332CE0u;
    // 0x332ce4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC417D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC417D0u, 0x332CE0u, 0x332CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332CE8u;
label_332ce8:
    // 0x332ce8: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x332CE8u;
    {
        const bool branch_taken_0x332ce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x332ce8) {
            ctx->pc = 0x332DC8u;
            goto label_332dc8;
        }
    }
    ctx->pc = 0x332CF0u;
    // 0x332cf0: 0xc0c5afc  jal         func_316BF0
    ctx->pc = 0x332CF0u;
    SET_GPR_U32(ctx, 31, 0x332CF8u);
    ctx->pc = 0x316BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316BF0u, 0x332CF0u, 0x332CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332CF8u;
label_332cf8:
    // 0x332cf8: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x332CF8u;
    {
        const bool branch_taken_0x332cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x332cf8) {
            ctx->pc = 0x332DC8u;
            goto label_332dc8;
        }
    }
    ctx->pc = 0x332D00u;
    // 0x332d00: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x332d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x332d04: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x332d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x332d08: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x332D08u;
    SET_GPR_U32(ctx, 31, 0x332D10u);
    ctx->pc = 0x332D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332D08u;
    // 0x332d0c: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x332D08u, 0x332D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332D10u;
label_332d10:
    // 0x332d10: 0xc0bd72c  jal         func_2F5CB0
    ctx->pc = 0x332D10u;
    SET_GPR_U32(ctx, 31, 0x332D18u);
    ctx->pc = 0x2F5CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5CB0u, 0x332D10u, 0x332D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332D18u;
label_332d18:
    // 0x332d18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x332d18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332d1c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x332d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x332d20: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x332d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x332d24: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x332D24u;
    SET_GPR_U32(ctx, 31, 0x332D2Cu);
    ctx->pc = 0x332D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332D24u;
    // 0x332d28: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x332D24u, 0x332D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332D2Cu;
label_332d2c:
    // 0x332d2c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x332d2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x332d30: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x332d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x332d34: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x332d34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x332d38: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x332D38u;
    SET_GPR_U32(ctx, 31, 0x332D40u);
    ctx->pc = 0x332D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332D38u;
    // 0x332d3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x332D38u, 0x332D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332D40u;
label_332d40:
    // 0x332d40: 0x2003026  xor         $a2, $s0, $zero
    ctx->pc = 0x332d40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 0));
    // 0x332d44: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x332d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x332d48: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x332d48u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x332d4c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x332D4Cu;
    SET_GPR_U32(ctx, 31, 0x332D54u);
    ctx->pc = 0x332D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332D4Cu;
    // 0x332d50: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x332D4Cu, 0x332D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332D54u;
label_332d54:
    // 0x332d54: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x332d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x332d58: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x332d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x332d5c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x332d5cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x332d60: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x332D60u;
    SET_GPR_U32(ctx, 31, 0x332D68u);
    ctx->pc = 0x332D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332D60u;
    // 0x332d64: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x332D60u, 0x332D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332D68u;
label_332d68:
    // 0x332d68: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x332d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x332d6c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x332d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x332d70: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x332d70u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x332d74: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x332D74u;
    SET_GPR_U32(ctx, 31, 0x332D7Cu);
    ctx->pc = 0x332D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332D74u;
    // 0x332d78: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x332D74u, 0x332D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332D7Cu;
label_332d7c:
    // 0x332d7c: 0x3a020003  xori        $v0, $s0, 0x3
    ctx->pc = 0x332d7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)3);
    // 0x332d80: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x332d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x332d84: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x332d84u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x332d88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x332D88u;
    SET_GPR_U32(ctx, 31, 0x332D90u);
    ctx->pc = 0x332D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332D88u;
    // 0x332d8c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x332D88u, 0x332D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332D90u;
label_332d90:
    // 0x332d90: 0x3a020004  xori        $v0, $s0, 0x4
    ctx->pc = 0x332d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)4);
    // 0x332d94: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x332d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x332d98: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x332d98u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x332d9c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x332D9Cu;
    SET_GPR_U32(ctx, 31, 0x332DA4u);
    ctx->pc = 0x332DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332D9Cu;
    // 0x332da0: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x332D9Cu, 0x332DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332DA4u;
label_332da4:
    // 0x332da4: 0x3a020005  xori        $v0, $s0, 0x5
    ctx->pc = 0x332da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)5);
    // 0x332da8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x332da8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x332dac: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x332dacu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x332db0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x332DB0u;
    SET_GPR_U32(ctx, 31, 0x332DB8u);
    ctx->pc = 0x332DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332DB0u;
    // 0x332db4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x332DB0u, 0x332DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332DB8u;
label_332db8:
    // 0x332db8: 0x2404007b  addiu       $a0, $zero, 0x7B
    ctx->pc = 0x332db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    // 0x332dbc: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x332dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x332dc0: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x332DC0u;
    SET_GPR_U32(ctx, 31, 0x332DC8u);
    ctx->pc = 0x332DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332DC0u;
    // 0x332dc4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x332DC0u, 0x332DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332DC8u;
label_332dc8:
    // 0x332dc8: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x332dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x332dcc: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x332dccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x332dd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x332dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332dd4: 0x24a52c70  addiu       $a1, $a1, 0x2C70
    ctx->pc = 0x332dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11376));
    // 0x332dd8: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x332DD8u;
    SET_GPR_U32(ctx, 31, 0x332DE0u);
    ctx->pc = 0x332DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332DD8u;
    // 0x332ddc: 0x24c66cb8  addiu       $a2, $a2, 0x6CB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x332DD8u, 0x332DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332DE0u;
label_332de0:
    // 0x332de0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x332de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x332de4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x332de4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332de8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x332de8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x332dec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x332decu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x332df0: 0x3e00008  jr          $ra
    ctx->pc = 0x332DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x332DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332DF0u;
        // 0x332df4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x332DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x332DF8u;
    // 0x332df8: 0x0  nop
    ctx->pc = 0x332df8u;
    // NOP
    // 0x332dfc: 0x0  nop
    ctx->pc = 0x332dfcu;
    // NOP
    ctx->pc = 0x332e00u;
}
