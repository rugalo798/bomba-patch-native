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

// Function: sub_0029BAA0
// Address: 0x29baa0 - 0x29bc50
void sub_0029BAA0_0x29baa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029BAA0_0x29baa0");
#endif

    switch (ctx->pc) {
        case 0x29bad0u: goto label_29bad0;
        case 0x29baf8u: goto label_29baf8;
        case 0x29bb00u: goto label_29bb00;
        case 0x29bb08u: goto label_29bb08;
        case 0x29bb14u: goto label_29bb14;
        case 0x29bb1cu: goto label_29bb1c;
        case 0x29bb48u: goto label_29bb48;
        case 0x29bb50u: goto label_29bb50;
        case 0x29bb58u: goto label_29bb58;
        case 0x29bb60u: goto label_29bb60;
        case 0x29bbacu: goto label_29bbac;
        case 0x29bbd4u: goto label_29bbd4;
        case 0x29bbe0u: goto label_29bbe0;
        case 0x29bbfcu: goto label_29bbfc;
        case 0x29bc14u: goto label_29bc14;
        case 0x29bc1cu: goto label_29bc1c;
        case 0x29bc24u: goto label_29bc24;
        case 0x29bc34u: goto label_29bc34;
        default: break;
    }

    ctx->pc = 0x29baa0u;

    // 0x29baa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x29baa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x29baa4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x29baa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x29baa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x29baa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x29baac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x29baacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x29bab0: 0x3c10005c  lui         $s0, 0x5C
    ctx->pc = 0x29bab0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)92 << 16));
    // 0x29bab4: 0x26101730  addiu       $s0, $s0, 0x1730
    ctx->pc = 0x29bab4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5936));
    // 0x29bab8: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x29bab8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C1733u));
    // 0x29babc: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x29BABCu;
    {
        const bool branch_taken_0x29babc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BABCu;
        // 0x29bac0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29babc) {
            ctx->pc = 0x29BB1Cu;
            goto label_29bb1c;
        }
    }
    ctx->pc = 0x29BAC4u;
    // 0x29bac4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x29bac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x29bac8: 0x50440025  beql        $v0, $a0, . + 4 + (0x25 << 2)
    ctx->pc = 0x29BAC8u;
    {
        const bool branch_taken_0x29bac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x29bac8) {
            ctx->pc = 0x29BACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29BAC8u;
            // 0x29bacc: 0x8f8280d8  lw          $v0, -0x7F28($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29BB60u;
            goto label_29bb60;
        }
    }
    ctx->pc = 0x29BAD0u;
label_29bad0:
    // 0x29bad0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29bad0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29bad4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29bad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29bad8: 0x8c6313a0  lw          $v1, 0x13A0($v1)
    ctx->pc = 0x29bad8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x29badc: 0x34630800  ori         $v1, $v1, 0x800
    ctx->pc = 0x29badcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2048);
    // 0x29bae0: 0xac4313a0  sw          $v1, 0x13A0($v0)
    ctx->pc = 0x29bae0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C13A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13A0u, _value); } while (0);
    // 0x29bae4: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x29bae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x29bae8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x29BAE8u;
    {
        const bool branch_taken_0x29bae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29bae8) {
            ctx->pc = 0x29BAECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29BAE8u;
            // 0x29baec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29BB00u;
            goto label_29bb00;
        }
    }
    ctx->pc = 0x29BAF0u;
    // 0x29baf0: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29BAF0u;
    SET_GPR_U32(ctx, 31, 0x29BAF8u);
    ctx->pc = 0x29BAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BAF0u;
    // 0x29baf4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29BAF0u, 0x29BAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BAF8u;
label_29baf8:
    // 0x29baf8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x29BAF8u;
    {
        const bool branch_taken_0x29baf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BAF8u;
        // 0x29bafc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29baf8) {
            ctx->pc = 0x29BB0Cu;
            goto label_29bb0c;
        }
    }
    ctx->pc = 0x29BB00u;
label_29bb00:
    // 0x29bb00: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29BB00u;
    SET_GPR_U32(ctx, 31, 0x29BB08u);
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29BB00u, 0x29BB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BB08u;
label_29bb08:
    // 0x29bb08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29bb08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_29bb0c:
    // 0x29bb0c: 0xc0a6f14  jal         func_29BC50
    ctx->pc = 0x29BB0Cu;
    SET_GPR_U32(ctx, 31, 0x29BB14u);
    ctx->pc = 0x29BC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29BC50u, 0x29BB0Cu, 0x29BB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BB14u;
label_29bb14:
    // 0x29bb14: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x29BB14u;
    {
        const bool branch_taken_0x29bb14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BB14u;
        // 0x29bb18: 0x11102b  sltu        $v0, $zero, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bb14) {
            ctx->pc = 0x29BC34u;
            goto label_29bc34;
        }
    }
    ctx->pc = 0x29BB1Cu;
label_29bb1c:
    // 0x29bb1c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29bb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29bb20: 0x2403f7ff  addiu       $v1, $zero, -0x801
    ctx->pc = 0x29bb20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x29bb24: 0x8c4413a0  lw          $a0, 0x13A0($v0)
    ctx->pc = 0x29bb24u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x29bb28: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29bb28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29bb2c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x29bb2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x29bb30: 0xac4313a0  sw          $v1, 0x13A0($v0)
    ctx->pc = 0x29bb30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5024), GPR_U32(ctx, 3));
    // 0x29bb34: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x29bb34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x29bb38: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x29BB38u;
    {
        const bool branch_taken_0x29bb38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29bb38) {
            ctx->pc = 0x29BB3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29BB38u;
            // 0x29bb3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29BB50u;
            goto label_29bb50;
        }
    }
    ctx->pc = 0x29BB40u;
    // 0x29bb40: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29BB40u;
    SET_GPR_U32(ctx, 31, 0x29BB48u);
    ctx->pc = 0x29BB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BB40u;
    // 0x29bb44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29BB40u, 0x29BB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BB48u;
label_29bb48:
    // 0x29bb48: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x29BB48u;
    {
        const bool branch_taken_0x29bb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29bb48) {
            ctx->pc = 0x29BB14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29bb14;
        }
    }
    ctx->pc = 0x29BB50u;
label_29bb50:
    // 0x29bb50: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29BB50u;
    SET_GPR_U32(ctx, 31, 0x29BB58u);
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29BB50u, 0x29BB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BB58u;
label_29bb58:
    // 0x29bb58: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x29BB58u;
    {
        const bool branch_taken_0x29bb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29bb58) {
            ctx->pc = 0x29BB14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29bb14;
        }
    }
    ctx->pc = 0x29BB60u;
label_29bb60:
    // 0x29bb60: 0xc6020204  lwc1        $f2, 0x204($s0)
    ctx->pc = 0x29bb60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29bb64: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x29bb64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29bb68: 0xc6040200  lwc1        $f4, 0x200($s0)
    ctx->pc = 0x29bb68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x29bb6c: 0xc6000208  lwc1        $f0, 0x208($s0)
    ctx->pc = 0x29bb6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29bb70: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x29bb70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29bb74: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x29bb74u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x29bb78: 0x4603205c  madd.s      $f1, $f4, $f3
    ctx->pc = 0x29bb78u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x29bb7c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29bb7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29bb80: 0x4501ffd3  bc1t        . + 4 + (-0x2D << 2)
    ctx->pc = 0x29BB80u;
    {
        const bool branch_taken_0x29bb80 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29BB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BB80u;
        // 0x29bb84: 0xe6010204  swc1        $f1, 0x204($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 516), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bb80) {
            ctx->pc = 0x29BAD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29bad0;
        }
    }
    ctx->pc = 0x29BB88u;
    // 0x29bb88: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x29bb88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x29bb8c: 0xe6000204  swc1        $f0, 0x204($s0)
    ctx->pc = 0x29bb8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 516), bits); }
    // 0x29bb90: 0x10640020  beq         $v1, $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x29BB90u;
    {
        const bool branch_taken_0x29bb90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x29BB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BB90u;
        // 0x29bb94: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bb90) {
            ctx->pc = 0x29BC14u;
            goto label_29bc14;
        }
    }
    ctx->pc = 0x29BB98u;
    // 0x29bb98: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x29bb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29bb9c: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29BB9Cu;
    {
        const bool branch_taken_0x29bb9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x29bb9c) {
            ctx->pc = 0x29BBA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29BB9Cu;
            // 0x29bba0: 0x92020002  lbu         $v0, 0x2($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29BBACu;
            goto label_29bbac;
        }
    }
    ctx->pc = 0x29BBA4u;
    // 0x29bba4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x29BBA4u;
    {
        const bool branch_taken_0x29bba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BBA4u;
        // 0x29bba8: 0xa2030003  sb          $v1, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bba4) {
            ctx->pc = 0x29BC1Cu;
            goto label_29bc1c;
        }
    }
    ctx->pc = 0x29BBACu;
label_29bbac:
    // 0x29bbac: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x29bbacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x29bbb0: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x29bbb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x29bbb4: 0x14440017  bne         $v0, $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x29BBB4u;
    {
        const bool branch_taken_0x29bbb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x29bbb4) {
            ctx->pc = 0x29BC14u;
            goto label_29bc14;
        }
    }
    ctx->pc = 0x29BBBCu;
    // 0x29bbbc: 0x8e02020c  lw          $v0, 0x20C($s0)
    ctx->pc = 0x29bbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    // 0x29bbc0: 0x24450004  addiu       $a1, $v0, 0x4
    ctx->pc = 0x29bbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x29bbc4: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x29BBC4u;
    {
        const bool branch_taken_0x29bbc4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x29bbc4) {
            ctx->pc = 0x29BC14u;
            goto label_29bc14;
        }
    }
    ctx->pc = 0x29BBCCu;
    // 0x29bbcc: 0xc0a7380  jal         func_29CE00
    ctx->pc = 0x29BBCCu;
    SET_GPR_U32(ctx, 31, 0x29BBD4u);
    ctx->pc = 0x29CE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29CE00u, 0x29BBCCu, 0x29BBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BBD4u;
label_29bbd4:
    // 0x29bbd4: 0x8e02020c  lw          $v0, 0x20C($s0)
    ctx->pc = 0x29bbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    // 0x29bbd8: 0xc067ec4  jal         func_19FB10
    ctx->pc = 0x29BBD8u;
    SET_GPR_U32(ctx, 31, 0x29BBE0u);
    ctx->pc = 0x29BBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BBD8u;
    // 0x29bbdc: 0x24440004  addiu       $a0, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FB10u, 0x29BBD8u, 0x29BBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BBE0u;
label_29bbe0:
    // 0x29bbe0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x29bbe0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29bbe4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29bbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29bbe8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29bbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29bbec: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x29bbecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29bbf0: 0xac401934  sw          $zero, 0x1934($v0)
    ctx->pc = 0x29bbf0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1934u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1934u, _value); } while (0);
    // 0x29bbf4: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x29BBF4u;
    {
        const bool branch_taken_0x29bbf4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29BBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BBF4u;
        // 0x29bbf8: 0xe4601938  swc1        $f0, 0x1938($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 6456), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bbf4) {
            ctx->pc = 0x29BC24u;
            goto label_29bc24;
        }
    }
    ctx->pc = 0x29BBFCu;
label_29bbfc:
    // 0x29bbfc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29bbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29bc00: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29bc00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29bc04: 0x94631730  lhu         $v1, 0x1730($v1)
    ctx->pc = 0x29bc04u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x5C1730u));
    // 0x29bc08: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x29bc08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x29bc0c: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x29BC0Cu;
    {
        const bool branch_taken_0x29bc0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BC0Cu;
        // 0x29bc10: 0xa4431730  sh          $v1, 0x1730($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 5936), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bc0c) {
            ctx->pc = 0x29BAD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29bad0;
        }
    }
    ctx->pc = 0x29BC14u;
label_29bc14:
    // 0x29bc14: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x29BC14u;
    {
        const bool branch_taken_0x29bc14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BC14u;
        // 0x29bc18: 0xae000204  sw          $zero, 0x204($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 516), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bc14) {
            ctx->pc = 0x29BAD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29bad0;
        }
    }
    ctx->pc = 0x29BC1Cu;
label_29bc1c:
    // 0x29bc1c: 0x1000ffac  b           . + 4 + (-0x54 << 2)
    ctx->pc = 0x29BC1Cu;
    {
        const bool branch_taken_0x29bc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BC1Cu;
        // 0x29bc20: 0xa2000004  sb          $zero, 0x4($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bc1c) {
            ctx->pc = 0x29BAD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29bad0;
        }
    }
    ctx->pc = 0x29BC24u;
label_29bc24:
    // 0x29bc24: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x29bc24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x29bc28: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29bc28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29bc2c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x29BC2Cu;
    {
        const bool branch_taken_0x29bc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BC2Cu;
        // 0x29bc30: 0xac431938  sw          $v1, 0x1938($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 6456), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29bc2c) {
            ctx->pc = 0x29BBFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29bbfc;
        }
    }
    ctx->pc = 0x29BC34u;
label_29bc34:
    // 0x29bc34: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x29bc34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29bc38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x29bc38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29bc3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x29bc3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29bc40: 0x3e00008  jr          $ra
    ctx->pc = 0x29BC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BC40u;
        // 0x29bc44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29BC40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29BC48u;
    // 0x29bc48: 0x0  nop
    ctx->pc = 0x29bc48u;
    // NOP
    // 0x29bc4c: 0x0  nop
    ctx->pc = 0x29bc4cu;
    // NOP
    ctx->pc = 0x29bc50u;
}
