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

// Function: sub_00239F10
// Address: 0x239f10 - 0x23a170
void sub_00239F10_0x239f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239F10_0x239f10");
#endif

    switch (ctx->pc) {
        case 0x239f44u: goto label_239f44;
        case 0x239f4cu: goto label_239f4c;
        case 0x239f64u: goto label_239f64;
        case 0x239f8cu: goto label_239f8c;
        case 0x239f94u: goto label_239f94;
        case 0x239facu: goto label_239fac;
        case 0x239fc4u: goto label_239fc4;
        case 0x239fd4u: goto label_239fd4;
        case 0x239ff4u: goto label_239ff4;
        case 0x23a004u: goto label_23a004;
        case 0x23a028u: goto label_23a028;
        case 0x23a040u: goto label_23a040;
        case 0x23a058u: goto label_23a058;
        case 0x23a068u: goto label_23a068;
        case 0x23a088u: goto label_23a088;
        case 0x23a098u: goto label_23a098;
        case 0x23a0bcu: goto label_23a0bc;
        case 0x23a0d4u: goto label_23a0d4;
        case 0x23a0e0u: goto label_23a0e0;
        case 0x23a0f0u: goto label_23a0f0;
        case 0x23a124u: goto label_23a124;
        case 0x23a140u: goto label_23a140;
        case 0x23a14cu: goto label_23a14c;
        case 0x23a158u: goto label_23a158;
        default: break;
    }

    ctx->pc = 0x239f10u;

    // 0x239f10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x239f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x239f14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x239f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x239f18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x239f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x239f1c: 0x9382a0f4  lbu         $v0, -0x5F0C($gp)
    ctx->pc = 0x239f1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942964)));
    // 0x239f20: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x239f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x239f24: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x239F24u;
    {
        const bool branch_taken_0x239f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x239f24) {
            ctx->pc = 0x239F4Cu;
            goto label_239f4c;
        }
    }
    ctx->pc = 0x239F2Cu;
    // 0x239f2c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x239f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x239f30: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x239f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x239f34: 0x944515b0  lhu         $a1, 0x15B0($v0)
    ctx->pc = 0x239f34u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x239f38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x239f38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239f3c: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x239F3Cu;
    SET_GPR_U32(ctx, 31, 0x239F44u);
    ctx->pc = 0x239F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239F3Cu;
    // 0x239f40: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x239F3Cu, 0x239F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239F44u;
label_239f44:
    // 0x239f44: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x239F44u;
    {
        const bool branch_taken_0x239f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239F44u;
        // 0x239f48: 0x9382a0f5  lbu         $v0, -0x5F0B($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942965)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239f44) {
            ctx->pc = 0x239F68u;
            goto label_239f68;
        }
    }
    ctx->pc = 0x239F4Cu;
label_239f4c:
    // 0x239f4c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x239f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x239f50: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x239f50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x239f54: 0x944515b0  lhu         $a1, 0x15B0($v0)
    ctx->pc = 0x239f54u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x239f58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x239f58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239f5c: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x239F5Cu;
    SET_GPR_U32(ctx, 31, 0x239F64u);
    ctx->pc = 0x239F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239F5Cu;
    // 0x239f60: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x239F5Cu, 0x239F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239F64u;
label_239f64:
    // 0x239f64: 0x9382a0f5  lbu         $v0, -0x5F0B($gp)
    ctx->pc = 0x239f64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942965)));
label_239f68:
    // 0x239f68: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x239f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x239f6c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x239F6Cu;
    {
        const bool branch_taken_0x239f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x239f6c) {
            ctx->pc = 0x239F94u;
            goto label_239f94;
        }
    }
    ctx->pc = 0x239F74u;
    // 0x239f74: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x239f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x239f78: 0x27a40038  addiu       $a0, $sp, 0x38
    ctx->pc = 0x239f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x239f7c: 0x944515b2  lhu         $a1, 0x15B2($v0)
    ctx->pc = 0x239f7cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x239f80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x239f80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239f84: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x239F84u;
    SET_GPR_U32(ctx, 31, 0x239F8Cu);
    ctx->pc = 0x239F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239F84u;
    // 0x239f88: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x239F84u, 0x239F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239F8Cu;
label_239f8c:
    // 0x239f8c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x239F8Cu;
    {
        const bool branch_taken_0x239f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x239f8c) {
            ctx->pc = 0x239FACu;
            goto label_239fac;
        }
    }
    ctx->pc = 0x239F94u;
label_239f94:
    // 0x239f94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x239f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x239f98: 0x27a40038  addiu       $a0, $sp, 0x38
    ctx->pc = 0x239f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x239f9c: 0x944515b2  lhu         $a1, 0x15B2($v0)
    ctx->pc = 0x239f9cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x239fa0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x239fa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239fa4: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x239FA4u;
    SET_GPR_U32(ctx, 31, 0x239FACu);
    ctx->pc = 0x239FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239FA4u;
    // 0x239fa8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x239FA4u, 0x239FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239FACu;
label_239fac:
    // 0x239fac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x239facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x239fb0: 0x27a40034  addiu       $a0, $sp, 0x34
    ctx->pc = 0x239fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x239fb4: 0x944515b0  lhu         $a1, 0x15B0($v0)
    ctx->pc = 0x239fb4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x239fb8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x239fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x239fbc: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x239FBCu;
    SET_GPR_U32(ctx, 31, 0x239FC4u);
    ctx->pc = 0x239FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239FBCu;
    // 0x239fc0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x239FBCu, 0x239FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239FC4u;
label_239fc4:
    // 0x239fc4: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x239fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x239fc8: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x239fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x239fcc: 0xc08e660  jal         func_239980
    ctx->pc = 0x239FCCu;
    SET_GPR_U32(ctx, 31, 0x239FD4u);
    ctx->pc = 0x239FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239FCCu;
    // 0x239fd0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x239FCCu, 0x239FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239FD4u;
label_239fd4:
    // 0x239fd4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x239fd4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x239fd8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x239fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x239fdc: 0x944515b0  lhu         $a1, 0x15B0($v0)
    ctx->pc = 0x239fdcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x239fe0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x239fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x239fe4: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x239fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x239fe8: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x239fe8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x239fec: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x239FECu;
    SET_GPR_U32(ctx, 31, 0x239FF4u);
    ctx->pc = 0x239FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239FECu;
    // 0x239ff0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x239FECu, 0x239FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239FF4u;
label_239ff4:
    // 0x239ff4: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x239ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x239ff8: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x239ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x239ffc: 0xc08e660  jal         func_239980
    ctx->pc = 0x239FFCu;
    SET_GPR_U32(ctx, 31, 0x23A004u);
    ctx->pc = 0x23A000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239FFCu;
    // 0x23a000: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x239FFCu, 0x23A004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A004u;
label_23a004:
    // 0x23a004: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x23a004u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x23a008: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x23a008u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x23a00c: 0x0  nop
    ctx->pc = 0x23a00cu;
    // NOP
    // 0x23a010: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x23a010u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x23a014: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23A014u;
    {
        const bool branch_taken_0x23a014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23a014) {
            ctx->pc = 0x23A028u;
            goto label_23a028;
        }
    }
    ctx->pc = 0x23A01Cu;
    // 0x23a01c: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23a01cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23a020: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23A020u;
    {
        const bool branch_taken_0x23a020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A020u;
        // 0x23a024: 0xac40bdb4  sw          $zero, -0x424C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294950324), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a020) {
            ctx->pc = 0x23A034u;
            goto label_23a034;
        }
    }
    ctx->pc = 0x23A028u;
label_23a028:
    // 0x23a028: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x23a028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x23a02c: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23a02cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23a030: 0xac43bdb4  sw          $v1, -0x424C($v0)
    ctx->pc = 0x23a030u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x51BDB4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x51BDB4u, _value); } while (0);
label_23a034:
    // 0x23a034: 0x2a010014  slti        $at, $s0, 0x14
    ctx->pc = 0x23a034u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x23a038: 0x10200041  beqz        $at, . + 4 + (0x41 << 2)
    ctx->pc = 0x23A038u;
    {
        const bool branch_taken_0x23a038 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a038) {
            ctx->pc = 0x23A140u;
            goto label_23a140;
        }
    }
    ctx->pc = 0x23A040u;
label_23a040:
    // 0x23a040: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23a040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23a044: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x23a044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x23a048: 0x944515b2  lhu         $a1, 0x15B2($v0)
    ctx->pc = 0x23a048u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x23a04c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x23a04cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23a050: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x23A050u;
    SET_GPR_U32(ctx, 31, 0x23A058u);
    ctx->pc = 0x23A054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A050u;
    // 0x23a054: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x23A050u, 0x23A058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A058u;
label_23a058:
    // 0x23a058: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x23a058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x23a05c: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x23a05cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x23a060: 0xc08e660  jal         func_239980
    ctx->pc = 0x23A060u;
    SET_GPR_U32(ctx, 31, 0x23A068u);
    ctx->pc = 0x23A064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A060u;
    // 0x23a064: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x23A060u, 0x23A068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A068u;
label_23a068:
    // 0x23a068: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x23a068u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x23a06c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23a06cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23a070: 0x944515b2  lhu         $a1, 0x15B2($v0)
    ctx->pc = 0x23a070u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x23a074: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x23a074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x23a078: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x23a078u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23a07c: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x23a07cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x23a080: 0xc08dda8  jal         func_2376A0
    ctx->pc = 0x23A080u;
    SET_GPR_U32(ctx, 31, 0x23A088u);
    ctx->pc = 0x23A084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A080u;
    // 0x23a084: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2376A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2376A0u, 0x23A080u, 0x23A088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A088u;
label_23a088:
    // 0x23a088: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x23a088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23a08c: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x23a08cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x23a090: 0xc08e660  jal         func_239980
    ctx->pc = 0x23A090u;
    SET_GPR_U32(ctx, 31, 0x23A098u);
    ctx->pc = 0x23A094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A090u;
    // 0x23a094: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239980u, 0x23A090u, 0x23A098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A098u;
label_23a098:
    // 0x23a098: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x23a098u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x23a09c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x23a09cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x23a0a0: 0x0  nop
    ctx->pc = 0x23a0a0u;
    // NOP
    // 0x23a0a4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x23a0a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x23a0a8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23A0A8u;
    {
        const bool branch_taken_0x23a0a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23a0a8) {
            ctx->pc = 0x23A0BCu;
            goto label_23a0bc;
        }
    }
    ctx->pc = 0x23A0B0u;
    // 0x23a0b0: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23a0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23a0b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23A0B4u;
    {
        const bool branch_taken_0x23a0b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A0B4u;
        // 0x23a0b8: 0xac40bdbc  sw          $zero, -0x4244($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294950332), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a0b4) {
            ctx->pc = 0x23A0C8u;
            goto label_23a0c8;
        }
    }
    ctx->pc = 0x23A0BCu;
label_23a0bc:
    // 0x23a0bc: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x23a0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x23a0c0: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23a0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23a0c4: 0xac43bdbc  sw          $v1, -0x4244($v0)
    ctx->pc = 0x23a0c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x51BDBCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x51BDBCu, _value); } while (0);
label_23a0c8:
    // 0x23a0c8: 0x2a010014  slti        $at, $s0, 0x14
    ctx->pc = 0x23a0c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x23a0cc: 0x1020001f  beqz        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x23A0CCu;
    {
        const bool branch_taken_0x23a0cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a0cc) {
            ctx->pc = 0x23A14Cu;
            goto label_23a14c;
        }
    }
    ctx->pc = 0x23A0D4u;
label_23a0d4:
    // 0x23a0d4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23a0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23a0d8: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x23A0D8u;
    SET_GPR_U32(ctx, 31, 0x23A0E0u);
    ctx->pc = 0x23A0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A0D8u;
    // 0x23a0dc: 0x944415b0  lhu         $a0, 0x15B0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x23A0D8u, 0x23A0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A0E0u;
label_23a0e0:
    // 0x23a0e0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x23a0e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23a0e4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23a0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23a0e8: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x23A0E8u;
    SET_GPR_U32(ctx, 31, 0x23A0F0u);
    ctx->pc = 0x23A0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A0E8u;
    // 0x23a0ec: 0x944415b2  lhu         $a0, 0x15B2($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5554)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x23A0E8u, 0x23A0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A0F0u;
label_23a0f0:
    // 0x23a0f0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x23a0f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23a0f4: 0x16030018  bne         $s0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x23A0F4u;
    {
        const bool branch_taken_0x23a0f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x23a0f4) {
            ctx->pc = 0x23A158u;
            goto label_23a158;
        }
    }
    ctx->pc = 0x23A0FCu;
    // 0x23a0fc: 0x9383a0f4  lbu         $v1, -0x5F0C($gp)
    ctx->pc = 0x23a0fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942964)));
    // 0x23a100: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x23a100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x23a104: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x23A104u;
    {
        const bool branch_taken_0x23a104 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23a104) {
            ctx->pc = 0x23A124u;
            goto label_23a124;
        }
    }
    ctx->pc = 0x23A10Cu;
    // 0x23a10c: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x23a10cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x23a110: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x23a110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x23a114: 0xac60bdb4  sw          $zero, -0x424C($v1)
    ctx->pc = 0x23a114u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x51BDB4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x51BDB4u, _value); } while (0);
    // 0x23a118: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x23a118u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x23a11c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x23A11Cu;
    {
        const bool branch_taken_0x23a11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A11Cu;
        // 0x23a120: 0xac64bdbc  sw          $a0, -0x4244($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294950332), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a11c) {
            ctx->pc = 0x23A138u;
            goto label_23a138;
        }
    }
    ctx->pc = 0x23A124u;
label_23a124:
    // 0x23a124: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x23a124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x23a128: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x23a128u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x23a12c: 0xac64bdb4  sw          $a0, -0x424C($v1)
    ctx->pc = 0x23a12cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x51BDB4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x51BDB4u, _value); } while (0);
    // 0x23a130: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x23a130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x23a134: 0xac60bdbc  sw          $zero, -0x4244($v1)
    ctx->pc = 0x23a134u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x51BDBCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x51BDBCu, _value); } while (0);
label_23a138:
    // 0x23a138: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x23A138u;
    {
        const bool branch_taken_0x23a138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A138u;
        // 0x23a13c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a138) {
            ctx->pc = 0x23A15Cu;
            goto label_23a15c;
        }
    }
    ctx->pc = 0x23A140u;
label_23a140:
    // 0x23a140: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23a140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23a144: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x23A144u;
    {
        const bool branch_taken_0x23a144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A144u;
        // 0x23a148: 0xac40bdb4  sw          $zero, -0x424C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294950324), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a144) {
            ctx->pc = 0x23A040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a040;
        }
    }
    ctx->pc = 0x23A14Cu;
label_23a14c:
    // 0x23a14c: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23a14cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23a150: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x23A150u;
    {
        const bool branch_taken_0x23a150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A150u;
        // 0x23a154: 0xac40bdbc  sw          $zero, -0x4244($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294950332), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a150) {
            ctx->pc = 0x23A0D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a0d4;
        }
    }
    ctx->pc = 0x23A158u;
label_23a158:
    // 0x23a158: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23a158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23a15c:
    // 0x23a15c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23a15cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a160: 0x3e00008  jr          $ra
    ctx->pc = 0x23A160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A160u;
        // 0x23a164: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A168u;
    // 0x23a168: 0x0  nop
    ctx->pc = 0x23a168u;
    // NOP
    // 0x23a16c: 0x0  nop
    ctx->pc = 0x23a16cu;
    // NOP
    ctx->pc = 0x23a170u;
}
