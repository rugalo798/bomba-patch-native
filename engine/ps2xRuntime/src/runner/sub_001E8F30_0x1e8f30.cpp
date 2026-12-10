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

// Function: sub_001E8F30
// Address: 0x1e8f30 - 0x1e9240
void sub_001E8F30_0x1e8f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8F30_0x1e8f30");
#endif

    switch (ctx->pc) {
        case 0x1e8f58u: goto label_1e8f58;
        case 0x1e8f80u: goto label_1e8f80;
        case 0x1e8fccu: goto label_1e8fcc;
        case 0x1e8fe0u: goto label_1e8fe0;
        case 0x1e8fecu: goto label_1e8fec;
        case 0x1e9054u: goto label_1e9054;
        case 0x1e90ecu: goto label_1e90ec;
        case 0x1e912cu: goto label_1e912c;
        case 0x1e91c0u: goto label_1e91c0;
        case 0x1e91ccu: goto label_1e91cc;
        case 0x1e9200u: goto label_1e9200;
        case 0x1e9208u: goto label_1e9208;
        case 0x1e9210u: goto label_1e9210;
        case 0x1e9218u: goto label_1e9218;
        default: break;
    }

    ctx->pc = 0x1e8f30u;

    // 0x1e8f30: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1e8f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1e8f34: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1e8f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e8f38: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1e8f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1e8f3c: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x1e8f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e8f40: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e8f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e8f44: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e8f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e8f48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e8f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e8f4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e8f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e8f50: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E8F50u;
    {
        const bool branch_taken_0x1e8f50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8F50u;
        // 0x1e8f54: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8f50) {
            ctx->pc = 0x1E8F74u;
            goto label_1e8f74;
        }
    }
    ctx->pc = 0x1E8F58u;
label_1e8f58:
    // 0x1e8f58: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1e8f58u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e8f5c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e8f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e8f60: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e8f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e8f64: 0x0  nop
    ctx->pc = 0x1e8f64u;
    // NOP
    // 0x1e8f68: 0x0  nop
    ctx->pc = 0x1e8f68u;
    // NOP
    // 0x1e8f6c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E8F6Cu;
    {
        const bool branch_taken_0x1e8f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8f6c) {
            ctx->pc = 0x1E8F58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e8f58;
        }
    }
    ctx->pc = 0x1E8F74u;
label_1e8f74:
    // 0x1e8f74: 0x27a30090  addiu       $v1, $sp, 0x90
    ctx->pc = 0x1e8f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e8f78: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E8F78u;
    {
        const bool branch_taken_0x1e8f78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8F78u;
        // 0x1e8f7c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8f78) {
            ctx->pc = 0x1E8F9Cu;
            goto label_1e8f9c;
        }
    }
    ctx->pc = 0x1E8F80u;
label_1e8f80:
    // 0x1e8f80: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1e8f80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e8f84: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e8f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e8f88: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e8f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e8f8c: 0x0  nop
    ctx->pc = 0x1e8f8cu;
    // NOP
    // 0x1e8f90: 0x0  nop
    ctx->pc = 0x1e8f90u;
    // NOP
    // 0x1e8f94: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E8F94u;
    {
        const bool branch_taken_0x1e8f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8f94) {
            ctx->pc = 0x1E8F80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e8f80;
        }
    }
    ctx->pc = 0x1E8F9Cu;
label_1e8f9c:
    // 0x1e8f9c: 0x938680d0  lbu         $a2, -0x7F30($gp)
    ctx->pc = 0x1e8f9cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934736)));
    // 0x1e8fa0: 0x938580d1  lbu         $a1, -0x7F2F($gp)
    ctx->pc = 0x1e8fa0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934737)));
    // 0x1e8fa4: 0x938380d2  lbu         $v1, -0x7F2E($gp)
    ctx->pc = 0x1e8fa4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934738)));
    // 0x1e8fa8: 0x938280d3  lbu         $v0, -0x7F2D($gp)
    ctx->pc = 0x1e8fa8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934739)));
    // 0x1e8fac: 0xa3a6009c  sb          $a2, 0x9C($sp)
    ctx->pc = 0x1e8facu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 156), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e8fb0: 0xa3a5009d  sb          $a1, 0x9D($sp)
    ctx->pc = 0x1e8fb0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 157), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e8fb4: 0xa3a3009e  sb          $v1, 0x9E($sp)
    ctx->pc = 0x1e8fb4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 158), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e8fb8: 0x10800091  beqz        $a0, . + 4 + (0x91 << 2)
    ctx->pc = 0x1E8FB8u;
    {
        const bool branch_taken_0x1e8fb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8FB8u;
        // 0x1e8fbc: 0xa3a2009f  sb          $v0, 0x9F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 159), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8fb8) {
            ctx->pc = 0x1E9200u;
            goto label_1e9200;
        }
    }
    ctx->pc = 0x1E8FC0u;
    // 0x1e8fc0: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x1e8fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1e8fc4: 0xc07a9fc  jal         func_1EA7F0
    ctx->pc = 0x1E8FC4u;
    SET_GPR_U32(ctx, 31, 0x1E8FCCu);
    ctx->pc = 0x1E8FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8FC4u;
    // 0x1e8fc8: 0x24060270  addiu       $a2, $zero, 0x270 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA7F0u, 0x1E8FC4u, 0x1E8FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8FCCu;
label_1e8fcc:
    // 0x1e8fcc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e8fccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8fd0: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1e8fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e8fd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e8fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8fd8: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x1E8FD8u;
    SET_GPR_U32(ctx, 31, 0x1E8FE0u);
    ctx->pc = 0x1E8FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8FD8u;
    // 0x1e8fdc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x1E8FD8u, 0x1E8FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8FE0u;
label_1e8fe0:
    // 0x1e8fe0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e8fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8fe4: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x1E8FE4u;
    SET_GPR_U32(ctx, 31, 0x1E8FECu);
    ctx->pc = 0x1E8FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8FE4u;
    // 0x1e8fe8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x1E8FE4u, 0x1E8FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8FECu;
label_1e8fec:
    // 0x1e8fec: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E8FECu;
    {
        const bool branch_taken_0x1e8fec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8fec) {
            ctx->pc = 0x1E9004u;
            goto label_1e9004;
        }
    }
    ctx->pc = 0x1E8FF4u;
    // 0x1e8ff4: 0xa2200048  sb          $zero, 0x48($s1)
    ctx->pc = 0x1e8ff4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 72), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e8ff8: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x1e8ff8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1e8ffc: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1e8ffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1e9000: 0xa2220001  sb          $v0, 0x1($s1)
    ctx->pc = 0x1e9000u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
label_1e9004:
    // 0x1e9004: 0x93b2009c  lbu         $s2, 0x9C($sp)
    ctx->pc = 0x1e9004u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1e9008: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x1e9008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
    // 0x1e900c: 0x93b9009d  lbu         $t9, 0x9D($sp)
    ctx->pc = 0x1e900cu;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 157)));
    // 0x1e9010: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e9010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1e9014: 0x93b8009e  lbu         $t8, 0x9E($sp)
    ctx->pc = 0x1e9014u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 158)));
    // 0x1e9018: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1e9018u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1e901c: 0x93af009f  lbu         $t7, 0x9F($sp)
    ctx->pc = 0x1e901cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x1e9020: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e9020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9024: 0x27a50094  addiu       $a1, $sp, 0x94
    ctx->pc = 0x1e9024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1e9028: 0x26300001  addiu       $s0, $s1, 0x1
    ctx->pc = 0x1e9028u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1e902c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1e902cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e9030: 0x27a2009c  addiu       $v0, $sp, 0x9C
    ctx->pc = 0x1e9030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x1e9034: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1e9034u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1e9038: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x1e9038u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x1e903c: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x1e903cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x1e9040: 0x3c0b0038  lui         $t3, 0x38
    ctx->pc = 0x1e9040u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)56 << 16));
    // 0x1e9044: 0x3c0a0038  lui         $t2, 0x38
    ctx->pc = 0x1e9044u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)56 << 16));
    // 0x1e9048: 0x3c090038  lui         $t1, 0x38
    ctx->pc = 0x1e9048u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)56 << 16));
    // 0x1e904c: 0x3c080038  lui         $t0, 0x38
    ctx->pc = 0x1e904cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)56 << 16));
    // 0x1e9050: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x1e9050u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
label_1e9054:
    // 0x1e9054: 0xc5c1bbb0  lwc1        $f1, -0x4450($t6)
    ctx->pc = 0x1e9054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294949808)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e9058: 0xc5a0bbb4  lwc1        $f0, -0x444C($t5)
    ctx->pc = 0x1e9058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 4294949812)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e905c: 0xc586bbb8  lwc1        $f6, -0x4448($t4)
    ctx->pc = 0x1e905cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 4294949816)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1e9060: 0xc565bbbc  lwc1        $f5, -0x4444($t3)
    ctx->pc = 0x1e9060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 4294949820)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1e9064: 0xc544bbc0  lwc1        $f4, -0x4440($t2)
    ctx->pc = 0x1e9064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 4294949824)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1e9068: 0xc523bbc4  lwc1        $f3, -0x443C($t1)
    ctx->pc = 0x1e9068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 4294949828)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e906c: 0xe7a10060  swc1        $f1, 0x60($sp)
    ctx->pc = 0x1e906cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1e9070: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x1e9070u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1e9074: 0xc501bbc8  lwc1        $f1, -0x4438($t0)
    ctx->pc = 0x1e9074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4294949832)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e9078: 0xc4e0bbcc  lwc1        $f0, -0x4434($a3)
    ctx->pc = 0x1e9078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4294949836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e907c: 0xe7a60068  swc1        $f6, 0x68($sp)
    ctx->pc = 0x1e907cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1e9080: 0xe7a5006c  swc1        $f5, 0x6C($sp)
    ctx->pc = 0x1e9080u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x1e9084: 0xe7a40070  swc1        $f4, 0x70($sp)
    ctx->pc = 0x1e9084u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1e9088: 0xe7a30074  swc1        $f3, 0x74($sp)
    ctx->pc = 0x1e9088u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x1e908c: 0xe7a10078  swc1        $f1, 0x78($sp)
    ctx->pc = 0x1e908cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1e9090: 0x12200033  beqz        $s1, . + 4 + (0x33 << 2)
    ctx->pc = 0x1E9090u;
    {
        const bool branch_taken_0x1e9090 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9090u;
        // 0x1e9094: 0xe7a0007c  swc1        $f0, 0x7C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9090) {
            ctx->pc = 0x1E9160u;
            goto label_1e9160;
        }
    }
    ctx->pc = 0x1E9098u;
    // 0x1e9098: 0x10800031  beqz        $a0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1E9098u;
    {
        const bool branch_taken_0x1e9098 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9098) {
            ctx->pc = 0x1E9160u;
            goto label_1e9160;
        }
    }
    ctx->pc = 0x1E90A0u;
    // 0x1e90a0: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x1e90a0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1e90a4: 0x2a610002  slti        $at, $s3, 0x2
    ctx->pc = 0x1e90a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1e90a8: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x1E90A8u;
    {
        const bool branch_taken_0x1e90a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e90a8) {
            ctx->pc = 0x1E9160u;
            goto label_1e9160;
        }
    }
    ctx->pc = 0x1E90B0u;
    // 0x1e90b0: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x1e90b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e90b4: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1e90b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e90b8: 0x45000053  bc1f        . + 4 + (0x53 << 2)
    ctx->pc = 0x1E90B8u;
    {
        const bool branch_taken_0x1e90b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E90BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E90B8u;
        // 0x1e90bc: 0x92230048  lbu         $v1, 0x48($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e90b8) {
            ctx->pc = 0x1E9208u;
            goto label_1e9208;
        }
    }
    ctx->pc = 0x1E90C0u;
    // 0x1e90c0: 0x13a100  sll         $s4, $s3, 4
    ctx->pc = 0x1e90c0u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x1e90c4: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x1e90c4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e90c8: 0x29da021  addu        $s4, $s4, $sp
    ctx->pc = 0x1e90c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 29)));
    // 0x1e90cc: 0x1398c0  sll         $s3, $s3, 3
    ctx->pc = 0x1e90ccu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x1e90d0: 0x2749821  addu        $s3, $s3, $s4
    ctx->pc = 0x1e90d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x1e90d4: 0xc6610060  lwc1        $f1, 0x60($s3)
    ctx->pc = 0x1e90d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e90d8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1e90d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e90dc: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x1E90DCu;
    {
        const bool branch_taken_0x1e90dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e90dc) {
            ctx->pc = 0x1E90E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E90DCu;
            // 0x1e90e0: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E90ECu;
            goto label_1e90ec;
        }
    }
    ctx->pc = 0x1E90E4u;
    // 0x1e90e4: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1E90E4u;
    {
        const bool branch_taken_0x1e90e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e90e4) {
            ctx->pc = 0x1E90ECu;
            goto label_1e90ec;
        }
    }
    ctx->pc = 0x1E90ECu;
label_1e90ec:
    // 0x1e90ec: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1e90ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e90f0: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1e90f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e90f4: 0x45000046  bc1f        . + 4 + (0x46 << 2)
    ctx->pc = 0x1E90F4u;
    {
        const bool branch_taken_0x1e90f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E90F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E90F4u;
        // 0x1e90f8: 0xe7a10090  swc1        $f1, 0x90($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e90f4) {
            ctx->pc = 0x1E9210u;
            goto label_1e9210;
        }
    }
    ctx->pc = 0x1E90FCu;
    // 0x1e90fc: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x1e90fcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1e9100: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e9100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e9104: 0x139900  sll         $s3, $s3, 4
    ctx->pc = 0x1e9104u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x1e9108: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e9108u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e910c: 0x27d9821  addu        $s3, $s3, $sp
    ctx->pc = 0x1e910cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1e9110: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x1e9110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1e9114: 0xc4610064  lwc1        $f1, 0x64($v1)
    ctx->pc = 0x1e9114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e9118: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1e9118u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e911c: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x1E911Cu;
    {
        const bool branch_taken_0x1e911c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e911c) {
            ctx->pc = 0x1E9120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E911Cu;
            // 0x1e9120: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E912Cu;
            goto label_1e912c;
        }
    }
    ctx->pc = 0x1E9124u;
    // 0x1e9124: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1E9124u;
    {
        const bool branch_taken_0x1e9124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9124) {
            ctx->pc = 0x1E912Cu;
            goto label_1e912c;
        }
    }
    ctx->pc = 0x1E912Cu;
label_1e912c:
    // 0x1e912c: 0xe4a10000  swc1        $f1, 0x0($a1)
    ctx->pc = 0x1e912cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1e9130: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x1e9130u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1e9134: 0xc7a10090  lwc1        $f1, 0x90($sp)
    ctx->pc = 0x1e9134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e9138: 0x131900  sll         $v1, $s3, 4
    ctx->pc = 0x1e9138u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x1e913c: 0xc7a00094  lwc1        $f0, 0x94($sp)
    ctx->pc = 0x1e913cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e9140: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x1e9140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1e9144: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e9144u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e9148: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1e9148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1e914c: 0xe4610050  swc1        $f1, 0x50($v1)
    ctx->pc = 0x1e914cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 80), bits); }
    // 0x1e9150: 0xe4600054  swc1        $f0, 0x54($v1)
    ctx->pc = 0x1e9150u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 84), bits); }
    // 0x1e9154: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1e9154u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1e9158: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1e9158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1e915c: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x1e915cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
label_1e9160:
    // 0x1e9160: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x1E9160u;
    {
        const bool branch_taken_0x1e9160 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9160) {
            ctx->pc = 0x1E91A0u;
            goto label_1e91a0;
        }
    }
    ctx->pc = 0x1E9168u;
    // 0x1e9168: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1E9168u;
    {
        const bool branch_taken_0x1e9168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9168) {
            ctx->pc = 0x1E91A0u;
            goto label_1e91a0;
        }
    }
    ctx->pc = 0x1E9170u;
    // 0x1e9170: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x1e9170u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1e9174: 0x2a610002  slti        $at, $s3, 0x2
    ctx->pc = 0x1e9174u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1e9178: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E9178u;
    {
        const bool branch_taken_0x1e9178 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9178) {
            ctx->pc = 0x1E91A0u;
            goto label_1e91a0;
        }
    }
    ctx->pc = 0x1E9180u;
    // 0x1e9180: 0x131900  sll         $v1, $s3, 4
    ctx->pc = 0x1e9180u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x1e9184: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x1e9184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1e9188: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e9188u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e918c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1e918cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1e9190: 0xa0720058  sb          $s2, 0x58($v1)
    ctx->pc = 0x1e9190u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 18));
    // 0x1e9194: 0xa0790059  sb          $t9, 0x59($v1)
    ctx->pc = 0x1e9194u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 89), (uint8_t)GPR_U32(ctx, 25));
    // 0x1e9198: 0xa078005a  sb          $t8, 0x5A($v1)
    ctx->pc = 0x1e9198u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 90), (uint8_t)GPR_U32(ctx, 24));
    // 0x1e919c: 0xa06f005b  sb          $t7, 0x5B($v1)
    ctx->pc = 0x1e919cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 91), (uint8_t)GPR_U32(ctx, 15));
label_1e91a0:
    // 0x1e91a0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1e91a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1e91a4: 0x28c30002  slti        $v1, $a2, 0x2
    ctx->pc = 0x1e91a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1e91a8: 0x1460ffaa  bnez        $v1, . + 4 + (-0x56 << 2)
    ctx->pc = 0x1E91A8u;
    {
        const bool branch_taken_0x1e91a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e91a8) {
            ctx->pc = 0x1E9054u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9054;
        }
    }
    ctx->pc = 0x1E91B0u;
    // 0x1e91b0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1e91b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e91b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e91b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e91b8: 0xc07ae70  jal         func_1EB9C0
    ctx->pc = 0x1E91B8u;
    SET_GPR_U32(ctx, 31, 0x1E91C0u);
    ctx->pc = 0x1E91BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E91B8u;
    // 0x1e91bc: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB9C0u, 0x1E91B8u, 0x1E91C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E91C0u;
label_1e91c0:
    // 0x1e91c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e91c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e91c4: 0xc07a890  jal         func_1EA240
    ctx->pc = 0x1E91C4u;
    SET_GPR_U32(ctx, 31, 0x1E91CCu);
    ctx->pc = 0x1E91C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E91C4u;
    // 0x1e91c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA240u, 0x1E91C4u, 0x1E91CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E91CCu;
label_1e91cc:
    // 0x1e91cc: 0x3c02001f  lui         $v0, 0x1F
    ctx->pc = 0x1e91ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
    // 0x1e91d0: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x1e91d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x1e91d4: 0x244295c0  addiu       $v0, $v0, -0x6A40
    ctx->pc = 0x1e91d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940096));
    // 0x1e91d8: 0x24639240  addiu       $v1, $v1, -0x6DC0
    ctx->pc = 0x1e91d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939200));
    // 0x1e91dc: 0xae22003c  sw          $v0, 0x3C($s1)
    ctx->pc = 0x1e91dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
    // 0x1e91e0: 0x3c02001f  lui         $v0, 0x1F
    ctx->pc = 0x1e91e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
    // 0x1e91e4: 0xae230040  sw          $v1, 0x40($s1)
    ctx->pc = 0x1e91e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 3));
    // 0x1e91e8: 0x24428ec0  addiu       $v0, $v0, -0x7140
    ctx->pc = 0x1e91e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938304));
    // 0x1e91ec: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e91ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e91f0: 0xae220044  sw          $v0, 0x44($s1)
    ctx->pc = 0x1e91f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 2));
    // 0x1e91f4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1e91f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e91f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E91F8u;
    {
        const bool branch_taken_0x1e91f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E91FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E91F8u;
        // 0x1e91fc: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e91f8) {
            ctx->pc = 0x1E9218u;
            goto label_1e9218;
        }
    }
    ctx->pc = 0x1E9200u;
label_1e9200:
    // 0x1e9200: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E9200u;
    {
        const bool branch_taken_0x1e9200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9200u;
        // 0x1e9204: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9200) {
            ctx->pc = 0x1E9218u;
            goto label_1e9218;
        }
    }
    ctx->pc = 0x1E9208u;
label_1e9208:
    // 0x1e9208: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x1E9208u;
    {
        const bool branch_taken_0x1e9208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E920Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9208u;
        // 0x1e920c: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9208) {
            ctx->pc = 0x1E90ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e90ec;
        }
    }
    ctx->pc = 0x1E9210u;
label_1e9210:
    // 0x1e9210: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x1E9210u;
    {
        const bool branch_taken_0x1e9210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9210u;
        // 0x1e9214: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9210) {
            ctx->pc = 0x1E912Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e912c;
        }
    }
    ctx->pc = 0x1E9218u;
label_1e9218:
    // 0x1e9218: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1e9218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e921c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e921cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e9220: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e9220u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e9224: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e9224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e9228: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e9228u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e922c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e922cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9230: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E9234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9230u;
        // 0x1e9234: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9238u;
    // 0x1e9238: 0x0  nop
    ctx->pc = 0x1e9238u;
    // NOP
    // 0x1e923c: 0x0  nop
    ctx->pc = 0x1e923cu;
    // NOP
    ctx->pc = 0x1e9240u;
}
