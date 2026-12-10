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

// Function: sub_0028ABB0
// Address: 0x28abb0 - 0x28adc0
void sub_0028ABB0_0x28abb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028ABB0_0x28abb0");
#endif

    switch (ctx->pc) {
        case 0x28abe4u: goto label_28abe4;
        case 0x28abf8u: goto label_28abf8;
        case 0x28ac08u: goto label_28ac08;
        case 0x28ac24u: goto label_28ac24;
        case 0x28ac30u: goto label_28ac30;
        case 0x28ac3cu: goto label_28ac3c;
        case 0x28ac60u: goto label_28ac60;
        case 0x28ac70u: goto label_28ac70;
        case 0x28ac80u: goto label_28ac80;
        case 0x28ac88u: goto label_28ac88;
        case 0x28acb8u: goto label_28acb8;
        case 0x28ace4u: goto label_28ace4;
        case 0x28ad0cu: goto label_28ad0c;
        case 0x28ad3cu: goto label_28ad3c;
        case 0x28ad44u: goto label_28ad44;
        case 0x28ad50u: goto label_28ad50;
        case 0x28ad64u: goto label_28ad64;
        case 0x28ad6cu: goto label_28ad6c;
        case 0x28ad7cu: goto label_28ad7c;
        case 0x28ad88u: goto label_28ad88;
        case 0x28ad9cu: goto label_28ad9c;
        default: break;
    }

    ctx->pc = 0x28abb0u;

    // 0x28abb0: 0x27bdfd80  addiu       $sp, $sp, -0x280
    ctx->pc = 0x28abb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966656));
    // 0x28abb4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x28abb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x28abb8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x28abb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x28abbc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x28abbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x28abc0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x28abc0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28abc4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x28abc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x28abc8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x28abc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28abcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28abccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28abd0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x28abd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28abd4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28abd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x28abd8: 0x84840006  lh          $a0, 0x6($a0)
    ctx->pc = 0x28abd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x28abdc: 0xc080014  jal         func_200050
    ctx->pc = 0x28ABDCu;
    SET_GPR_U32(ctx, 31, 0x28ABE4u);
    ctx->pc = 0x28ABE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28ABDCu;
    // 0x28abe0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200050u, 0x28ABDCu, 0x28ABE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28ABE4u;
label_28abe4:
    // 0x28abe4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x28abe4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28abe8: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x28abe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x28abec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x28abecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x28abf0: 0x442001b  bltzl       $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x28ABF0u;
    {
        const bool branch_taken_0x28abf0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x28abf0) {
            ctx->pc = 0x28ABF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28ABF0u;
            // 0x28abf4: 0x92220001  lbu         $v0, 0x1($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28AC60u;
            goto label_28ac60;
        }
    }
    ctx->pc = 0x28ABF8u;
label_28abf8:
    // 0x28abf8: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x28abf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x28abfc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x28abfcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x28ac00: 0x442001b  bltzl       $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x28AC00u;
    {
        const bool branch_taken_0x28ac00 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x28ac00) {
            ctx->pc = 0x28AC04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28AC00u;
            // 0x28ac04: 0x92220002  lbu         $v0, 0x2($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28AC70u;
            goto label_28ac70;
        }
    }
    ctx->pc = 0x28AC08u;
label_28ac08:
    // 0x28ac08: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x28ac08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x28ac0c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x28ac0cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x28ac10: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x28AC10u;
    {
        const bool branch_taken_0x28ac10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28ac10) {
            ctx->pc = 0x28AC14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28AC10u;
            // 0x28ac14: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28AC80u;
            goto label_28ac80;
        }
    }
    ctx->pc = 0x28AC18u;
    // 0x28ac18: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x28ac18u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28ac1c: 0xc04b408  jal         func_12D020
    ctx->pc = 0x28AC1Cu;
    SET_GPR_U32(ctx, 31, 0x28AC24u);
    ctx->pc = 0x28AC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AC1Cu;
    // 0x28ac20: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D020u, 0x28AC1Cu, 0x28AC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AC24u;
label_28ac24:
    // 0x28ac24: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x28ac24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28ac28: 0xc09c144  jal         func_270510
    ctx->pc = 0x28AC28u;
    SET_GPR_U32(ctx, 31, 0x28AC30u);
    ctx->pc = 0x28AC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AC28u;
    // 0x28ac2c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x270510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270510u, 0x28AC28u, 0x28AC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AC30u;
label_28ac30:
    // 0x28ac30: 0x5040004c  beql        $v0, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x28AC30u;
    {
        const bool branch_taken_0x28ac30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28ac30) {
            ctx->pc = 0x28AC34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28AC30u;
            // 0x28ac34: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28AD64u;
            goto label_28ad64;
        }
    }
    ctx->pc = 0x28AC38u;
    // 0x28ac38: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x28ac38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_28ac3c:
    // 0x28ac3c: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x28ac3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x28ac40: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x28ac40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x28ac44: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x28ac44u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
    // 0x28ac48: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x28ac48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x28ac4c: 0x1462004b  bne         $v1, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x28AC4Cu;
    {
        const bool branch_taken_0x28ac4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x28ac4c) {
            ctx->pc = 0x28AD7Cu;
            goto label_28ad7c;
        }
    }
    ctx->pc = 0x28AC54u;
    // 0x28ac54: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x28ac54u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
    // 0x28ac58: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x28AC58u;
    {
        const bool branch_taken_0x28ac58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AC58u;
        // 0x28ac5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ac58) {
            ctx->pc = 0x28AD9Cu;
            goto label_28ad9c;
        }
    }
    ctx->pc = 0x28AC60u;
label_28ac60:
    // 0x28ac60: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x28ac60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x28ac64: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x28ac64u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x28ac68: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x28AC68u;
    {
        const bool branch_taken_0x28ac68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AC68u;
        // 0x28ac6c: 0x139c3f  dsra32      $s3, $s3, 16 (Delay Slot)
        SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ac68) {
            ctx->pc = 0x28ABF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28abf8;
        }
    }
    ctx->pc = 0x28AC70u;
label_28ac70:
    // 0x28ac70: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x28ac70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x28ac74: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x28ac74u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x28ac78: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x28AC78u;
    {
        const bool branch_taken_0x28ac78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AC78u;
        // 0x28ac7c: 0x12943f  dsra32      $s2, $s2, 16 (Delay Slot)
        SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ac78) {
            ctx->pc = 0x28AC08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28ac08;
        }
    }
    ctx->pc = 0x28AC80u;
label_28ac80:
    // 0x28ac80: 0xc09c15c  jal         func_270570
    ctx->pc = 0x28AC80u;
    SET_GPR_U32(ctx, 31, 0x28AC88u);
    ctx->pc = 0x270570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270570u, 0x28AC80u, 0x28AC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AC88u;
label_28ac88:
    // 0x28ac88: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x28AC88u;
    {
        const bool branch_taken_0x28ac88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28ac88) {
            ctx->pc = 0x28ACB8u;
            goto label_28acb8;
        }
    }
    ctx->pc = 0x28AC90u;
    // 0x28ac90: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x28ac90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x28ac94: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x28ac94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x28ac98: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x28ac98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x28ac9c: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x28ac9cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
    // 0x28aca0: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x28aca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x28aca4: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x28ACA4u;
    {
        const bool branch_taken_0x28aca4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x28aca4) {
            ctx->pc = 0x28AD44u;
            goto label_28ad44;
        }
    }
    ctx->pc = 0x28ACACu;
    // 0x28acac: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x28acacu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
    // 0x28acb0: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x28ACB0u;
    {
        const bool branch_taken_0x28acb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28ACB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28ACB0u;
        // 0x28acb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28acb0) {
            ctx->pc = 0x28AD9Cu;
            goto label_28ad9c;
        }
    }
    ctx->pc = 0x28ACB8u;
label_28acb8:
    // 0x28acb8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x28acb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28acbc: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x28acbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x28acc0: 0xafa0007c  sw          $zero, 0x7C($sp)
    ctx->pc = 0x28acc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
    // 0x28acc4: 0xa3a00081  sb          $zero, 0x81($sp)
    ctx->pc = 0x28acc4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 129), (uint8_t)GPR_U32(ctx, 0));
    // 0x28acc8: 0xa3a00080  sb          $zero, 0x80($sp)
    ctx->pc = 0x28acc8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 128), (uint8_t)GPR_U32(ctx, 0));
    // 0x28accc: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x28acccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28acd0: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x28acd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x28acd4: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x28acd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28acd8: 0xc44c0008  lwc1        $f12, 0x8($v0)
    ctx->pc = 0x28acd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x28acdc: 0xc04b404  jal         func_12D010
    ctx->pc = 0x28ACDCu;
    SET_GPR_U32(ctx, 31, 0x28ACE4u);
    ctx->pc = 0x28ACE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28ACDCu;
    // 0x28ace0: 0x27b00082  addiu       $s0, $sp, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D010u, 0x28ACDCu, 0x28ACE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28ACE4u;
label_28ace4:
    // 0x28ace4: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x28ace4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x28ace8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28ace8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28acec: 0x0  nop
    ctx->pc = 0x28acecu;
    // NOP
    // 0x28acf0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x28acf0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28acf4: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x28ACF4u;
    {
        const bool branch_taken_0x28acf4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28acf4) {
            ctx->pc = 0x28ACF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28ACF4u;
            // 0x28acf8: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x28AD0Cu;
            goto label_28ad0c;
        }
    }
    ctx->pc = 0x28ACFCu;
    // 0x28acfc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28acfcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28ad00: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x28ad00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28ad04: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x28AD04u;
    {
        const bool branch_taken_0x28ad04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AD04u;
        // 0x28ad08: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ad04) {
            ctx->pc = 0x28AD24u;
            goto label_28ad24;
        }
    }
    ctx->pc = 0x28AD0Cu;
label_28ad0c:
    // 0x28ad0c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x28ad0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x28ad10: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28ad10u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28ad14: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x28ad14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28ad18: 0x0  nop
    ctx->pc = 0x28ad18u;
    // NOP
    // 0x28ad1c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x28ad1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x28ad20: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x28ad20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_28ad24:
    // 0x28ad24: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x28ad24u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x28ad28: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x28ad28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ad2c: 0x92060000  lbu         $a2, 0x0($s0)
    ctx->pc = 0x28ad2cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28ad30: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x28ad30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x28ad34: 0xc06ba84  jal         func_1AEA10
    ctx->pc = 0x28AD34u;
    SET_GPR_U32(ctx, 31, 0x28AD3Cu);
    ctx->pc = 0x28AD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AD34u;
    // 0x28ad38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AEA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEA10u, 0x28AD34u, 0x28AD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AD3Cu;
label_28ad3c:
    // 0x28ad3c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x28AD3Cu;
    {
        const bool branch_taken_0x28ad3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AD3Cu;
        // 0x28ad40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ad3c) {
            ctx->pc = 0x28AD9Cu;
            goto label_28ad9c;
        }
    }
    ctx->pc = 0x28AD44u;
label_28ad44:
    // 0x28ad44: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x28ad44u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28ad48: 0xc04b408  jal         func_12D020
    ctx->pc = 0x28AD48u;
    SET_GPR_U32(ctx, 31, 0x28AD50u);
    ctx->pc = 0x28AD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AD48u;
    // 0x28ad4c: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D020u, 0x28AD48u, 0x28AD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AD50u;
label_28ad50:
    // 0x28ad50: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x28ad50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28ad54: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x28ad54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x28ad58: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x28ad58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28ad5c: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x28AD5Cu;
    {
        const bool branch_taken_0x28ad5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AD5Cu;
        // 0x28ad60: 0xe4400008  swc1        $f0, 0x8($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ad5c) {
            ctx->pc = 0x28ACB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28acb8;
        }
    }
    ctx->pc = 0x28AD64u;
label_28ad64:
    // 0x28ad64: 0xc09c15c  jal         func_270570
    ctx->pc = 0x28AD64u;
    SET_GPR_U32(ctx, 31, 0x28AD6Cu);
    ctx->pc = 0x270570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270570u, 0x28AD64u, 0x28AD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AD6Cu;
label_28ad6c:
    // 0x28ad6c: 0x1040ffd2  beqz        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x28AD6Cu;
    {
        const bool branch_taken_0x28ad6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28ad6c) {
            ctx->pc = 0x28ACB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28acb8;
        }
    }
    ctx->pc = 0x28AD74u;
    // 0x28ad74: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x28AD74u;
    {
        const bool branch_taken_0x28ad74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AD74u;
        // 0x28ad78: 0x8e830008  lw          $v1, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ad74) {
            ctx->pc = 0x28AC3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28ac3c;
        }
    }
    ctx->pc = 0x28AD7Cu;
label_28ad7c:
    // 0x28ad7c: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x28ad7cu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28ad80: 0xc04b408  jal         func_12D020
    ctx->pc = 0x28AD80u;
    SET_GPR_U32(ctx, 31, 0x28AD88u);
    ctx->pc = 0x28AD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AD80u;
    // 0x28ad84: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D020u, 0x28AD80u, 0x28AD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AD88u;
label_28ad88:
    // 0x28ad88: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x28ad88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x28ad8c: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x28ad8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x28ad90: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x28ad90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28ad94: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x28AD94u;
    {
        const bool branch_taken_0x28ad94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28AD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AD94u;
        // 0x28ad98: 0xe4400008  swc1        $f0, 0x8($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ad94) {
            ctx->pc = 0x28ACB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28acb8;
        }
    }
    ctx->pc = 0x28AD9Cu;
label_28ad9c:
    // 0x28ad9c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x28ad9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28ada0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x28ada0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28ada4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x28ada4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28ada8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x28ada8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28adac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28adacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28adb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x28adb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28adb4: 0x3e00008  jr          $ra
    ctx->pc = 0x28ADB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28ADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28ADB4u;
        // 0x28adb8: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28ADB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28ADBCu;
    // 0x28adbc: 0x0  nop
    ctx->pc = 0x28adbcu;
    // NOP
    ctx->pc = 0x28adc0u;
}
