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

// Function: sub_00329000
// Address: 0x329000 - 0x3291f0
void sub_00329000_0x329000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00329000_0x329000");
#endif

    switch (ctx->pc) {
        case 0x329034u: goto label_329034;
        case 0x329058u: goto label_329058;
        case 0x329068u: goto label_329068;
        case 0x32907cu: goto label_32907c;
        case 0x329098u: goto label_329098;
        case 0x3290a4u: goto label_3290a4;
        case 0x3290bcu: goto label_3290bc;
        case 0x3290dcu: goto label_3290dc;
        case 0x3290f0u: goto label_3290f0;
        case 0x329108u: goto label_329108;
        case 0x329134u: goto label_329134;
        case 0x32914cu: goto label_32914c;
        case 0x32918cu: goto label_32918c;
        case 0x3291a8u: goto label_3291a8;
        case 0x3291b8u: goto label_3291b8;
        case 0x3291c0u: goto label_3291c0;
        default: break;
    }

    ctx->pc = 0x329000u;

    // 0x329000: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x329000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x329004: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x329004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x329008: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x329008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x32900c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x32900cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x329010: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x329010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x329014: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x329014u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329018: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x329018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x32901c: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x32901cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x329020: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x329020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x329024: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x329024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x329028: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x329028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x32902c: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x32902Cu;
    SET_GPR_U32(ctx, 31, 0x329034u);
    ctx->pc = 0x329030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32902Cu;
    // 0x329030: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x32902Cu, 0x329034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329034u;
label_329034:
    // 0x329034: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x329034u;
    {
        const bool branch_taken_0x329034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x329034) {
            ctx->pc = 0x3291B8u;
            goto label_3291b8;
        }
    }
    ctx->pc = 0x32903Cu;
    // 0x32903c: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x32903cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x329040: 0x8eb30040  lw          $s3, 0x40($s5)
    ctx->pc = 0x329040u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
    // 0x329044: 0x9050fbd9  lbu         $s0, -0x427($v0)
    ctx->pc = 0x329044u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0xC7FBD9u));
    // 0x329048: 0x8eb20048  lw          $s2, 0x48($s5)
    ctx->pc = 0x329048u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 72)));
    // 0x32904c: 0x8eb10050  lw          $s1, 0x50($s5)
    ctx->pc = 0x32904cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
    // 0x329050: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x329050u;
    SET_GPR_U32(ctx, 31, 0x329058u);
    ctx->pc = 0x329054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329050u;
    // 0x329054: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x329050u, 0x329058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329058u;
label_329058:
    // 0x329058: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x329058u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32905c: 0x27a400ac  addiu       $a0, $sp, 0xAC
    ctx->pc = 0x32905cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x329060: 0xc0bc9a8  jal         func_2F26A0
    ctx->pc = 0x329060u;
    SET_GPR_U32(ctx, 31, 0x329068u);
    ctx->pc = 0x329064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329060u;
    // 0x329064: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F26A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F26A0u, 0x329060u, 0x329068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329068u;
label_329068:
    // 0x329068: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x329068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x32906c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32906cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329070: 0xc44cfbdc  lwc1        $f12, -0x424($v0)
    ctx->pc = 0x329070u;
    { uint32_t bits = FAST_READ32(0xC7FBDCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x329074: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x329074u;
    SET_GPR_U32(ctx, 31, 0x32907Cu);
    ctx->pc = 0x329078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329074u;
    // 0x329078: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x329074u, 0x32907Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32907Cu;
label_32907c:
    // 0x32907c: 0xc7a100ac  lwc1        $f1, 0xAC($sp)
    ctx->pc = 0x32907cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x329080: 0x27b40090  addiu       $s4, $sp, 0x90
    ctx->pc = 0x329080u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x329084: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x329084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329088: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x329088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x32908c: 0x27a600a8  addiu       $a2, $sp, 0xA8
    ctx->pc = 0x32908cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x329090: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x329090u;
    SET_GPR_U32(ctx, 31, 0x329098u);
    ctx->pc = 0x329094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329090u;
    // 0x329094: 0x46010501  sub.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x329090u, 0x329098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329098u;
label_329098:
    // 0x329098: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x329098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32909c: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x32909Cu;
    SET_GPR_U32(ctx, 31, 0x3290A4u);
    ctx->pc = 0x3290A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32909Cu;
    // 0x3290a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x32909Cu, 0x3290A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3290A4u;
label_3290a4:
    // 0x3290a4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3290a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3290a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3290a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3290ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3290acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3290b0: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x3290b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x3290b4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3290B4u;
    SET_GPR_U32(ctx, 31, 0x3290BCu);
    ctx->pc = 0x3290B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3290B4u;
    // 0x3290b8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3290B4u, 0x3290BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3290BCu;
label_3290bc:
    // 0x3290bc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3290bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3290c0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3290c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3290c4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3290c4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3290c8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x3290C8u;
    {
        const bool branch_taken_0x3290c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3290c8) {
            ctx->pc = 0x3290E4u;
            goto label_3290e4;
        }
    }
    ctx->pc = 0x3290D0u;
    // 0x3290d0: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x3290d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x3290d4: 0xc0c2818  jal         func_30A060
    ctx->pc = 0x3290D4u;
    SET_GPR_U32(ctx, 31, 0x3290DCu);
    ctx->pc = 0x3290D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3290D4u;
    // 0x3290d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A060u, 0x3290D4u, 0x3290DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3290DCu;
label_3290dc:
    // 0x3290dc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3290dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3290e0: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3290e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_3290e4:
    // 0x3290e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3290e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3290e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3290E8u;
    SET_GPR_U32(ctx, 31, 0x3290F0u);
    ctx->pc = 0x3290ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3290E8u;
    // 0x3290ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3290E8u, 0x3290F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3290F0u;
label_3290f0:
    // 0x3290f0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3290f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3290f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3290f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3290f8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3290f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3290fc: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x3290fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x329100: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329100u;
    SET_GPR_U32(ctx, 31, 0x329108u);
    ctx->pc = 0x329104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329100u;
    // 0x329104: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329100u, 0x329108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329108u;
label_329108:
    // 0x329108: 0x4600a045  abs.s       $f1, $f20
    ctx->pc = 0x329108u;
    ctx->f[1] = FPU_ABS_S(ctx->f[20]);
    // 0x32910c: 0x3c024480  lui         $v0, 0x4480
    ctx->pc = 0x32910cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17536 << 16));
    // 0x329110: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x329110u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x329114: 0x0  nop
    ctx->pc = 0x329114u;
    // NOP
    // 0x329118: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x329118u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32911c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x32911Cu;
    {
        const bool branch_taken_0x32911c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x329120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32911Cu;
        // 0x329120: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32911c) {
            ctx->pc = 0x329128u;
            goto label_329128;
        }
    }
    ctx->pc = 0x329124u;
    // 0x329124: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x329124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_329128:
    // 0x329128: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x329128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32912c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32912Cu;
    SET_GPR_U32(ctx, 31, 0x329134u);
    ctx->pc = 0x329130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32912Cu;
    // 0x329130: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32912Cu, 0x329134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329134u;
label_329134:
    // 0x329134: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x329134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x329138: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x329138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32913c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x32913cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x329140: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x329140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x329144: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x329144u;
    SET_GPR_U32(ctx, 31, 0x32914Cu);
    ctx->pc = 0x329148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329144u;
    // 0x329148: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x329144u, 0x32914Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32914Cu;
label_32914c:
    // 0x32914c: 0xc7a100ac  lwc1        $f1, 0xAC($sp)
    ctx->pc = 0x32914cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x329150: 0x3c02463c  lui         $v0, 0x463C
    ctx->pc = 0x329150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17980 << 16));
    // 0x329154: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x329154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x329158: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x329158u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32915c: 0x0  nop
    ctx->pc = 0x32915cu;
    // NOP
    // 0x329160: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x329160u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x329164: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x329164u;
    {
        const bool branch_taken_0x329164 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x329168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329164u;
        // 0x329168: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329164) {
            ctx->pc = 0x329170u;
            goto label_329170;
        }
    }
    ctx->pc = 0x32916Cu;
    // 0x32916c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32916cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_329170:
    // 0x329170: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x329170u;
    {
        const bool branch_taken_0x329170 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x329170) {
            ctx->pc = 0x32919Cu;
            goto label_32919c;
        }
    }
    ctx->pc = 0x329178u;
    // 0x329178: 0x3c024013  lui         $v0, 0x4013
    ctx->pc = 0x329178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16403 << 16));
    // 0x32917c: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x32917cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x329180: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x329180u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x329184: 0xc0c9160  jal         func_324580
    ctx->pc = 0x329184u;
    SET_GPR_U32(ctx, 31, 0x32918Cu);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x329184u, 0x32918Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32918Cu;
label_32918c:
    // 0x32918c: 0x1618c0  sll         $v1, $s6, 3
    ctx->pc = 0x32918cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
    // 0x329190: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x329190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x329194: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x329194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x329198: 0x62302a  slt         $a2, $v1, $v0
    ctx->pc = 0x329198u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_32919c:
    // 0x32919c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32919cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3291a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3291A0u;
    SET_GPR_U32(ctx, 31, 0x3291A8u);
    ctx->pc = 0x3291A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3291A0u;
    // 0x3291a4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3291A0u, 0x3291A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3291A8u;
label_3291a8:
    // 0x3291a8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3291a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3291ac: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x3291acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x3291b0: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x3291B0u;
    SET_GPR_U32(ctx, 31, 0x3291B8u);
    ctx->pc = 0x3291B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3291B0u;
    // 0x3291b4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x3291B0u, 0x3291B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3291B8u;
label_3291b8:
    // 0x3291b8: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x3291B8u;
    SET_GPR_U32(ctx, 31, 0x3291C0u);
    ctx->pc = 0x3291BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3291B8u;
    // 0x3291bc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x3291B8u, 0x3291C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3291C0u;
label_3291c0:
    // 0x3291c0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x3291c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3291c4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x3291c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x3291c8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x3291c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3291cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3291ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3291d0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x3291d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3291d4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x3291d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3291d8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3291d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3291dc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3291dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3291e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3291e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3291e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3291e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3291e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3291E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3291ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3291E8u;
        // 0x3291ec: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3291E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3291F0u;
}
