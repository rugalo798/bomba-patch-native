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

// Function: sub_001A8FB0
// Address: 0x1a8fb0 - 0x1a9120
void sub_001A8FB0_0x1a8fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A8FB0_0x1a8fb0");
#endif

    switch (ctx->pc) {
        case 0x1a8ff8u: goto label_1a8ff8;
        case 0x1a9008u: goto label_1a9008;
        case 0x1a901cu: goto label_1a901c;
        case 0x1a902cu: goto label_1a902c;
        case 0x1a9048u: goto label_1a9048;
        case 0x1a90a4u: goto label_1a90a4;
        case 0x1a90bcu: goto label_1a90bc;
        case 0x1a90d4u: goto label_1a90d4;
        case 0x1a90ecu: goto label_1a90ec;
        case 0x1a9104u: goto label_1a9104;
        default: break;
    }

    ctx->pc = 0x1a8fb0u;

    // 0x1a8fb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a8fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a8fb4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a8fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a8fb8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a8fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a8fbc: 0x24421dd0  addiu       $v0, $v0, 0x1DD0
    ctx->pc = 0x1a8fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7632));
    // 0x1a8fc0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a8fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a8fc4: 0x24050079  addiu       $a1, $zero, 0x79
    ctx->pc = 0x1a8fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x1a8fc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a8fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a8fcc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a8fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a8fd0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a8fd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8fd4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1a8fd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a8fd8: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x1a8fd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a8fdc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a8fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a8fe0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a8fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a8fe4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a8fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8fe8: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x1a8fe8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a8fec: 0x92420066  lbu         $v0, 0x66($s2)
    ctx->pc = 0x1a8fecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 102)));
    // 0x1a8ff0: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x1A8FF0u;
    SET_GPR_U32(ctx, 31, 0x1A8FF8u);
    ctx->pc = 0x1A8FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8FF0u;
    // 0x1a8ff4: 0x2446247c  addiu       $a2, $v0, 0x247C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 9340));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x1A8FF0u, 0x1A8FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8FF8u;
label_1a8ff8:
    // 0x1a8ff8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a8ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8ffc: 0x24050079  addiu       $a1, $zero, 0x79
    ctx->pc = 0x1a8ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x1a9000: 0xc05e4dc  jal         func_179370
    ctx->pc = 0x1A9000u;
    SET_GPR_U32(ctx, 31, 0x1A9008u);
    ctx->pc = 0x1A9004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9000u;
    // 0x1a9004: 0x24062511  addiu       $a2, $zero, 0x2511 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9489));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179370u, 0x1A9000u, 0x1A9008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9008u;
label_1a9008:
    // 0x1a9008: 0x92420066  lbu         $v0, 0x66($s2)
    ctx->pc = 0x1a9008u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 102)));
    // 0x1a900c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a900cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9010: 0x24050079  addiu       $a1, $zero, 0x79
    ctx->pc = 0x1a9010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x1a9014: 0xc05e4d4  jal         func_179350
    ctx->pc = 0x1A9014u;
    SET_GPR_U32(ctx, 31, 0x1A901Cu);
    ctx->pc = 0x1A9018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9014u;
    // 0x1a9018: 0x2446247c  addiu       $a2, $v0, 0x247C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 9340));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179350u, 0x1A9014u, 0x1A901Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A901Cu;
label_1a901c:
    // 0x1a901c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a901cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9020: 0x24050079  addiu       $a1, $zero, 0x79
    ctx->pc = 0x1a9020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x1a9024: 0xc05e444  jal         func_179110
    ctx->pc = 0x1A9024u;
    SET_GPR_U32(ctx, 31, 0x1A902Cu);
    ctx->pc = 0x1A9028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9024u;
    // 0x1a9028: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179110u, 0x1A9024u, 0x1A902Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A902Cu;
label_1a902c:
    // 0x1a902c: 0x3c034100  lui         $v1, 0x4100
    ctx->pc = 0x1a902cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16640 << 16));
    // 0x1a9030: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1a9030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1a9034: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1a9034u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a9038: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a9038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a903c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a903cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a9040: 0xc05e2d0  jal         func_178B40
    ctx->pc = 0x1A9040u;
    SET_GPR_U32(ctx, 31, 0x1A9048u);
    ctx->pc = 0x1A9044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9040u;
    // 0x1a9044: 0x24050079  addiu       $a1, $zero, 0x79 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178B40u, 0x1A9040u, 0x1A9048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9048u;
label_1a9048:
    // 0x1a9048: 0x3c023e00  lui         $v0, 0x3E00
    ctx->pc = 0x1a9048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15872 << 16));
    // 0x1a904c: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1a904cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a9050: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1a9050u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1a9054: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a9054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9058: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a9058u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a905c: 0x24050079  addiu       $a1, $zero, 0x79
    ctx->pc = 0x1a905cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x1a9060: 0x3c023d80  lui         $v0, 0x3D80
    ctx->pc = 0x1a9060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15744 << 16));
    // 0x1a9064: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1a9064u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a9068: 0x3c023f34  lui         $v0, 0x3F34
    ctx->pc = 0x1a9068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16180 << 16));
    // 0x1a906c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a906cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a9070: 0x0  nop
    ctx->pc = 0x1a9070u;
    // NOP
    // 0x1a9074: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x1a9074u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x1a9078: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x1a9078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x1a907c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a907cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a9080: 0x0  nop
    ctx->pc = 0x1a9080u;
    // NOP
    // 0x1a9084: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a9084u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a9088: 0x310c2  srl         $v0, $v1, 3
    ctx->pc = 0x1a9088u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
    // 0x1a908c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a908cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a9090: 0x0  nop
    ctx->pc = 0x1a9090u;
    // NOP
    // 0x1a9094: 0x46011b02  mul.s       $f12, $f3, $f1
    ctx->pc = 0x1a9094u;
    ctx->f[12] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1a9098: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a9098u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a909c: 0xc05e3d0  jal         func_178F40
    ctx->pc = 0x1A909Cu;
    SET_GPR_U32(ctx, 31, 0x1A90A4u);
    ctx->pc = 0x1A90A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A909Cu;
    // 0x1a90a0: 0x4600135c  madd.s      $f13, $f2, $f0 (Delay Slot)
    ctx->f[13] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178F40u, 0x1A909Cu, 0x1A90A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A90A4u;
label_1a90a4:
    // 0x1a90a4: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1a90a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a90a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a90a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a90ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a90acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a90b0: 0x24060079  addiu       $a2, $zero, 0x79
    ctx->pc = 0x1a90b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x1a90b4: 0xc05e4bc  jal         func_1792F0
    ctx->pc = 0x1A90B4u;
    SET_GPR_U32(ctx, 31, 0x1A90BCu);
    ctx->pc = 0x1A90B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A90B4u;
    // 0x1a90b8: 0x24472422  addiu       $a3, $v0, 0x2422 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 9250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792F0u, 0x1A90B4u, 0x1A90BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A90BCu;
label_1a90bc:
    // 0x1a90bc: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1a90bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a90c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a90c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a90c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a90c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a90c8: 0x24060079  addiu       $a2, $zero, 0x79
    ctx->pc = 0x1a90c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x1a90cc: 0xc05e4bc  jal         func_1792F0
    ctx->pc = 0x1A90CCu;
    SET_GPR_U32(ctx, 31, 0x1A90D4u);
    ctx->pc = 0x1A90D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A90CCu;
    // 0x1a90d0: 0x24472422  addiu       $a3, $v0, 0x2422 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 9250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1792F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1792F0u, 0x1A90CCu, 0x1A90D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A90D4u;
label_1a90d4:
    // 0x1a90d4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1a90d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1a90d8: 0x24060079  addiu       $a2, $zero, 0x79
    ctx->pc = 0x1a90d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x1a90dc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1a90dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a90e0: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x1a90e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1a90e4: 0xc04f9e0  jal         func_13E780
    ctx->pc = 0x1A90E4u;
    SET_GPR_U32(ctx, 31, 0x1A90ECu);
    ctx->pc = 0x1A90E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A90E4u;
    // 0x1a90e8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E780u, 0x1A90E4u, 0x1A90ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A90ECu;
label_1a90ec:
    // 0x1a90ec: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1a90ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1a90f0: 0x24060079  addiu       $a2, $zero, 0x79
    ctx->pc = 0x1a90f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x1a90f4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x1a90f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1a90f8: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x1a90f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1a90fc: 0xc04f9e0  jal         func_13E780
    ctx->pc = 0x1A90FCu;
    SET_GPR_U32(ctx, 31, 0x1A9104u);
    ctx->pc = 0x1A9100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A90FCu;
    // 0x1a9100: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E780u, 0x1A90FCu, 0x1A9104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9104u;
label_1a9104:
    // 0x1a9104: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a9104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a9108: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a9108u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a910c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a910cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a9110: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a9110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a9114: 0x3e00008  jr          $ra
    ctx->pc = 0x1A9114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A9118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9114u;
        // 0x1a9118: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A911Cu;
    // 0x1a911c: 0x0  nop
    ctx->pc = 0x1a911cu;
    // NOP
    ctx->pc = 0x1a9120u;
}
