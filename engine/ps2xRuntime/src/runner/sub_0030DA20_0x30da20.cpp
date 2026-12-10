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

// Function: sub_0030DA20
// Address: 0x30da20 - 0x30dbd0
void sub_0030DA20_0x30da20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030DA20_0x30da20");
#endif

    switch (ctx->pc) {
        case 0x30da58u: goto label_30da58;
        case 0x30da68u: goto label_30da68;
        case 0x30da80u: goto label_30da80;
        case 0x30da9cu: goto label_30da9c;
        case 0x30dabcu: goto label_30dabc;
        case 0x30dac8u: goto label_30dac8;
        case 0x30dad8u: goto label_30dad8;
        case 0x30db1cu: goto label_30db1c;
        case 0x30db28u: goto label_30db28;
        case 0x30db34u: goto label_30db34;
        case 0x30db64u: goto label_30db64;
        case 0x30db74u: goto label_30db74;
        case 0x30db84u: goto label_30db84;
        case 0x30db98u: goto label_30db98;
        case 0x30dba4u: goto label_30dba4;
        case 0x30dbacu: goto label_30dbac;
        default: break;
    }

    ctx->pc = 0x30da20u;

    // 0x30da20: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x30da20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x30da24: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x30da24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x30da28: 0x27a50084  addiu       $a1, $sp, 0x84
    ctx->pc = 0x30da28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x30da2c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x30da2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x30da30: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x30da30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x30da34: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x30da34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30da38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30da38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30da3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30da3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30da40: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30da40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x30da44: 0x8c91003c  lw          $s1, 0x3C($a0)
    ctx->pc = 0x30da44u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x30da48: 0x92320078  lbu         $s2, 0x78($s1)
    ctx->pc = 0x30da48u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 120)));
    // 0x30da4c: 0x27a40088  addiu       $a0, $sp, 0x88
    ctx->pc = 0x30da4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x30da50: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x30DA50u;
    SET_GPR_U32(ctx, 31, 0x30DA58u);
    ctx->pc = 0x30DA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DA50u;
    // 0x30da54: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x30DA50u, 0x30DA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DA58u;
label_30da58:
    // 0x30da58: 0xc7ac0088  lwc1        $f12, 0x88($sp)
    ctx->pc = 0x30da58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x30da5c: 0xc7ad0084  lwc1        $f13, 0x84($sp)
    ctx->pc = 0x30da5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x30da60: 0xc0c8fa0  jal         func_323E80
    ctx->pc = 0x30DA60u;
    SET_GPR_U32(ctx, 31, 0x30DA68u);
    ctx->pc = 0x30DA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DA60u;
    // 0x30da64: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x323E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323E80u, 0x30DA60u, 0x30DA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DA68u;
label_30da68:
    // 0x30da68: 0xc7ac0088  lwc1        $f12, 0x88($sp)
    ctx->pc = 0x30da68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x30da6c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x30da6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x30da70: 0xc7ad0084  lwc1        $f13, 0x84($sp)
    ctx->pc = 0x30da70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x30da74: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30da74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30da78: 0xc0c9060  jal         func_324180
    ctx->pc = 0x30DA78u;
    SET_GPR_U32(ctx, 31, 0x30DA80u);
    ctx->pc = 0x30DA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DA78u;
    // 0x30da7c: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x30DA78u, 0x30DA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DA80u;
label_30da80:
    // 0x30da80: 0xc7ac0088  lwc1        $f12, 0x88($sp)
    ctx->pc = 0x30da80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x30da84: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x30da84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x30da88: 0xc7ad0084  lwc1        $f13, 0x84($sp)
    ctx->pc = 0x30da88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x30da8c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30da8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30da90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30da90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30da94: 0xc0c902c  jal         func_3240B0
    ctx->pc = 0x30DA94u;
    SET_GPR_U32(ctx, 31, 0x30DA9Cu);
    ctx->pc = 0x30DA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DA94u;
    // 0x30da98: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3240B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3240B0u, 0x30DA94u, 0x30DA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DA9Cu;
label_30da9c:
    // 0x30da9c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x30da9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x30daa0: 0x27b30060  addiu       $s3, $sp, 0x60
    ctx->pc = 0x30daa0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x30daa4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30daa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30daa8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30daa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30daac: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x30daacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x30dab0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x30dab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x30dab4: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x30DAB4u;
    SET_GPR_U32(ctx, 31, 0x30DABCu);
    ctx->pc = 0x30DAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DAB4u;
    // 0x30dab8: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x30DAB4u, 0x30DABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DABCu;
label_30dabc:
    // 0x30dabc: 0x92250078  lbu         $a1, 0x78($s1)
    ctx->pc = 0x30dabcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 120)));
    // 0x30dac0: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x30DAC0u;
    SET_GPR_U32(ctx, 31, 0x30DAC8u);
    ctx->pc = 0x30DAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DAC0u;
    // 0x30dac4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x30DAC0u, 0x30DAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DAC8u;
label_30dac8:
    // 0x30dac8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x30dac8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30dacc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30daccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30dad0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30DAD0u;
    SET_GPR_U32(ctx, 31, 0x30DAD8u);
    ctx->pc = 0x30DAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DAD0u;
    // 0x30dad4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30DAD0u, 0x30DAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DAD8u;
label_30dad8:
    // 0x30dad8: 0x922200b9  lbu         $v0, 0xB9($s1)
    ctx->pc = 0x30dad8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 185)));
    // 0x30dadc: 0x38420010  xori        $v0, $v0, 0x10
    ctx->pc = 0x30dadcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)16);
    // 0x30dae0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x30dae0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30dae4: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x30DAE4u;
    {
        const bool branch_taken_0x30dae4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x30dae4) {
            ctx->pc = 0x30DAF8u;
            goto label_30daf8;
        }
    }
    ctx->pc = 0x30DAECu;
    // 0x30daec: 0x922200f8  lbu         $v0, 0xF8($s1)
    ctx->pc = 0x30daecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 248)));
    // 0x30daf0: 0x38420010  xori        $v0, $v0, 0x10
    ctx->pc = 0x30daf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)16);
    // 0x30daf4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x30daf4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_30daf8:
    // 0x30daf8: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x30DAF8u;
    {
        const bool branch_taken_0x30daf8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x30daf8) {
            ctx->pc = 0x30DB10u;
            goto label_30db10;
        }
    }
    ctx->pc = 0x30DB00u;
    // 0x30db00: 0x922300f8  lbu         $v1, 0xF8($s1)
    ctx->pc = 0x30db00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 248)));
    // 0x30db04: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x30db04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x30db08: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x30db08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x30db0c: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x30db0cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_30db10:
    // 0x30db10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30db10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30db14: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30DB14u;
    SET_GPR_U32(ctx, 31, 0x30DB1Cu);
    ctx->pc = 0x30DB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DB14u;
    // 0x30db18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30DB14u, 0x30DB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DB1Cu;
label_30db1c:
    // 0x30db1c: 0x92250078  lbu         $a1, 0x78($s1)
    ctx->pc = 0x30db1cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 120)));
    // 0x30db20: 0xc0bcbe8  jal         func_2F2FA0
    ctx->pc = 0x30DB20u;
    SET_GPR_U32(ctx, 31, 0x30DB28u);
    ctx->pc = 0x30DB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DB20u;
    // 0x30db24: 0x27a4008f  addiu       $a0, $sp, 0x8F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 143));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2FA0u, 0x30DB20u, 0x30DB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DB28u;
label_30db28:
    // 0x30db28: 0x93a4008f  lbu         $a0, 0x8F($sp)
    ctx->pc = 0x30db28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x30db2c: 0xc0bcbb0  jal         func_2F2EC0
    ctx->pc = 0x30DB2Cu;
    SET_GPR_U32(ctx, 31, 0x30DB34u);
    ctx->pc = 0x30DB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DB2Cu;
    // 0x30db30: 0x27a5007c  addiu       $a1, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2EC0u, 0x30DB2Cu, 0x30DB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DB34u;
label_30db34:
    // 0x30db34: 0x8fa3007c  lw          $v1, 0x7C($sp)
    ctx->pc = 0x30db34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x30db38: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x30db38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x30db3c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x30DB3Cu;
    {
        const bool branch_taken_0x30db3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30db3c) {
            ctx->pc = 0x30DB64u;
            goto label_30db64;
        }
    }
    ctx->pc = 0x30DB44u;
    // 0x30db44: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x30db44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x30db48: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x30DB48u;
    {
        const bool branch_taken_0x30db48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30db48) {
            ctx->pc = 0x30DB64u;
            goto label_30db64;
        }
    }
    ctx->pc = 0x30DB50u;
    // 0x30db50: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x30db50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x30db54: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x30DB54u;
    {
        const bool branch_taken_0x30db54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30db54) {
            ctx->pc = 0x30DB64u;
            goto label_30db64;
        }
    }
    ctx->pc = 0x30DB5Cu;
    // 0x30db5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x30DB5Cu;
    {
        const bool branch_taken_0x30db5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DB5Cu;
        // 0x30db60: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30db5c) {
            ctx->pc = 0x30DB68u;
            goto label_30db68;
        }
    }
    ctx->pc = 0x30DB64u;
label_30db64:
    // 0x30db64: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x30db64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30db68:
    // 0x30db68: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30db68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30db6c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30DB6Cu;
    SET_GPR_U32(ctx, 31, 0x30DB74u);
    ctx->pc = 0x30DB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DB6Cu;
    // 0x30db70: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30DB6Cu, 0x30DB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DB74u;
label_30db74:
    // 0x30db74: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x30db74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30db78: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x30db78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x30db7c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x30DB7Cu;
    SET_GPR_U32(ctx, 31, 0x30DB84u);
    ctx->pc = 0x30DB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DB7Cu;
    // 0x30db80: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x30DB7Cu, 0x30DB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DB84u;
label_30db84:
    // 0x30db84: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x30DB84u;
    {
        const bool branch_taken_0x30db84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30db84) {
            ctx->pc = 0x30DBA4u;
            goto label_30dba4;
        }
    }
    ctx->pc = 0x30DB8Cu;
    // 0x30db8c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30db8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30db90: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x30DB90u;
    SET_GPR_U32(ctx, 31, 0x30DB98u);
    ctx->pc = 0x30DB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DB90u;
    // 0x30db94: 0x34440011  ori         $a0, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x30DB90u, 0x30DB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DB98u;
label_30db98:
    // 0x30db98: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30db98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30db9c: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x30DB9Cu;
    SET_GPR_U32(ctx, 31, 0x30DBA4u);
    ctx->pc = 0x30DBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DB9Cu;
    // 0x30dba0: 0x3444000c  ori         $a0, $v0, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x30DB9Cu, 0x30DBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DBA4u;
label_30dba4:
    // 0x30dba4: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x30DBA4u;
    SET_GPR_U32(ctx, 31, 0x30DBACu);
    ctx->pc = 0x30DBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DBA4u;
    // 0x30dba8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x30DBA4u, 0x30DBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DBACu;
label_30dbac:
    // 0x30dbac: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x30dbacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x30dbb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30dbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30dbb4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x30dbb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30dbb8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x30dbb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30dbbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30dbbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30dbc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30dbc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30dbc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30dbc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30dbc8: 0x3e00008  jr          $ra
    ctx->pc = 0x30DBC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30DBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DBC8u;
        // 0x30dbcc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30DBC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30DBD0u;
}
