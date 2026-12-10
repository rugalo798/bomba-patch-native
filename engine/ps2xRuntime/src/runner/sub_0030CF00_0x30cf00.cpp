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

// Function: sub_0030CF00
// Address: 0x30cf00 - 0x30d240
void sub_0030CF00_0x30cf00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030CF00_0x30cf00");
#endif

    switch (ctx->pc) {
        case 0x30cf40u: goto label_30cf40;
        case 0x30cf4cu: goto label_30cf4c;
        case 0x30cf54u: goto label_30cf54;
        case 0x30cf64u: goto label_30cf64;
        case 0x30cf74u: goto label_30cf74;
        case 0x30cf7cu: goto label_30cf7c;
        case 0x30cf8cu: goto label_30cf8c;
        case 0x30cfc0u: goto label_30cfc0;
        case 0x30cfccu: goto label_30cfcc;
        case 0x30cfd4u: goto label_30cfd4;
        case 0x30cfe8u: goto label_30cfe8;
        case 0x30cffcu: goto label_30cffc;
        case 0x30d00cu: goto label_30d00c;
        case 0x30d024u: goto label_30d024;
        case 0x30d03cu: goto label_30d03c;
        case 0x30d054u: goto label_30d054;
        case 0x30d068u: goto label_30d068;
        case 0x30d080u: goto label_30d080;
        case 0x30d098u: goto label_30d098;
        case 0x30d0a4u: goto label_30d0a4;
        case 0x30d0b4u: goto label_30d0b4;
        case 0x30d0c4u: goto label_30d0c4;
        case 0x30d0d8u: goto label_30d0d8;
        case 0x30d0e4u: goto label_30d0e4;
        case 0x30d0f4u: goto label_30d0f4;
        case 0x30d100u: goto label_30d100;
        case 0x30d110u: goto label_30d110;
        case 0x30d11cu: goto label_30d11c;
        case 0x30d12cu: goto label_30d12c;
        case 0x30d134u: goto label_30d134;
        case 0x30d144u: goto label_30d144;
        case 0x30d154u: goto label_30d154;
        case 0x30d16cu: goto label_30d16c;
        case 0x30d17cu: goto label_30d17c;
        case 0x30d18cu: goto label_30d18c;
        case 0x30d19cu: goto label_30d19c;
        case 0x30d1b0u: goto label_30d1b0;
        case 0x30d1b8u: goto label_30d1b8;
        case 0x30d1c0u: goto label_30d1c0;
        case 0x30d1d4u: goto label_30d1d4;
        case 0x30d200u: goto label_30d200;
        case 0x30d20cu: goto label_30d20c;
        default: break;
    }

    ctx->pc = 0x30cf00u;

    // 0x30cf00: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x30cf00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x30cf04: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x30cf04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x30cf08: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x30cf08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x30cf0c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x30cf0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x30cf10: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x30cf10u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30cf14: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x30cf14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x30cf18: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x30cf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x30cf1c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x30cf1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x30cf20: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30cf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x30cf24: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x30cf24u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x30cf28: 0x8c82003c  lw          $v0, 0x3C($a0)
    ctx->pc = 0x30cf28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x30cf2c: 0x90450078  lbu         $a1, 0x78($v0)
    ctx->pc = 0x30cf2cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 120)));
    // 0x30cf30: 0x24540074  addiu       $s4, $v0, 0x74
    ctx->pc = 0x30cf30u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 116));
    // 0x30cf34: 0x245300b4  addiu       $s3, $v0, 0xB4
    ctx->pc = 0x30cf34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
    // 0x30cf38: 0xc0bc9a8  jal         func_2F26A0
    ctx->pc = 0x30CF38u;
    SET_GPR_U32(ctx, 31, 0x30CF40u);
    ctx->pc = 0x30CF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CF38u;
    // 0x30cf3c: 0x27a40098  addiu       $a0, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F26A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F26A0u, 0x30CF38u, 0x30CF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CF40u;
label_30cf40:
    // 0x30cf40: 0x92850004  lbu         $a1, 0x4($s4)
    ctx->pc = 0x30cf40u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x30cf44: 0xc0bc990  jal         func_2F2640
    ctx->pc = 0x30CF44u;
    SET_GPR_U32(ctx, 31, 0x30CF4Cu);
    ctx->pc = 0x30CF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CF44u;
    // 0x30cf48: 0x27a40094  addiu       $a0, $sp, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2640u, 0x30CF44u, 0x30CF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CF4Cu;
label_30cf4c:
    // 0x30cf4c: 0xc0bc8f0  jal         func_2F23C0
    ctx->pc = 0x30CF4Cu;
    SET_GPR_U32(ctx, 31, 0x30CF54u);
    ctx->pc = 0x30CF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CF4Cu;
    // 0x30cf50: 0x92840004  lbu         $a0, 0x4($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F23C0u, 0x30CF4Cu, 0x30CF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CF54u;
label_30cf54:
    // 0x30cf54: 0xc7ac0094  lwc1        $f12, 0x94($sp)
    ctx->pc = 0x30cf54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x30cf58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x30cf58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30cf5c: 0xc0c4794  jal         func_311E50
    ctx->pc = 0x30CF5Cu;
    SET_GPR_U32(ctx, 31, 0x30CF64u);
    ctx->pc = 0x30CF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CF5Cu;
    // 0x30cf60: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311E50u, 0x30CF5Cu, 0x30CF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CF64u;
label_30cf64:
    // 0x30cf64: 0x92900004  lbu         $s0, 0x4($s4)
    ctx->pc = 0x30cf64u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x30cf68: 0xc7b40098  lwc1        $f20, 0x98($sp)
    ctx->pc = 0x30cf68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x30cf6c: 0xc0bcc3c  jal         func_2F30F0
    ctx->pc = 0x30CF6Cu;
    SET_GPR_U32(ctx, 31, 0x30CF74u);
    ctx->pc = 0x30CF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CF6Cu;
    // 0x30cf70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30F0u, 0x30CF6Cu, 0x30CF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CF74u;
label_30cf74:
    // 0x30cf74: 0xc0bcc7c  jal         func_2F31F0
    ctx->pc = 0x30CF74u;
    SET_GPR_U32(ctx, 31, 0x30CF7Cu);
    ctx->pc = 0x30CF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CF74u;
    // 0x30cf78: 0x38440001  xori        $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F31F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F31F0u, 0x30CF74u, 0x30CF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CF7Cu;
label_30cf7c:
    // 0x30cf7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30cf7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30cf80: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x30cf80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30cf84: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x30CF84u;
    SET_GPR_U32(ctx, 31, 0x30CF8Cu);
    ctx->pc = 0x30CF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CF84u;
    // 0x30cf88: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x30CF84u, 0x30CF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CF8Cu;
label_30cf8c:
    // 0x30cf8c: 0x3c024400  lui         $v0, 0x4400
    ctx->pc = 0x30cf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17408 << 16));
    // 0x30cf90: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x30cf90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x30cf94: 0x0  nop
    ctx->pc = 0x30cf94u;
    // NOP
    // 0x30cf98: 0x46140840  add.s       $f1, $f1, $f20
    ctx->pc = 0x30cf98u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x30cf9c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x30cf9cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30cfa0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x30CFA0u;
    {
        const bool branch_taken_0x30cfa0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x30CFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CFA0u;
        // 0x30cfa4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cfa0) {
            ctx->pc = 0x30CFACu;
            goto label_30cfac;
        }
    }
    ctx->pc = 0x30CFA8u;
    // 0x30cfa8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x30cfa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30cfac:
    // 0x30cfac: 0x27b20080  addiu       $s2, $sp, 0x80
    ctx->pc = 0x30cfacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x30cfb0: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x30cfb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x30cfb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30cfb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30cfb8: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x30CFB8u;
    SET_GPR_U32(ctx, 31, 0x30CFC0u);
    ctx->pc = 0x30CFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CFB8u;
    // 0x30cfbc: 0x27a6009c  addiu       $a2, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x30CFB8u, 0x30CFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CFC0u;
label_30cfc0:
    // 0x30cfc0: 0x92850004  lbu         $a1, 0x4($s4)
    ctx->pc = 0x30cfc0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x30cfc4: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x30CFC4u;
    SET_GPR_U32(ctx, 31, 0x30CFCCu);
    ctx->pc = 0x30CFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CFC4u;
    // 0x30cfc8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x30CFC4u, 0x30CFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CFCCu;
label_30cfcc:
    // 0x30cfcc: 0xc0c9210  jal         func_324840
    ctx->pc = 0x30CFCCu;
    SET_GPR_U32(ctx, 31, 0x30CFD4u);
    ctx->pc = 0x30CFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CFCCu;
    // 0x30cfd0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324840u, 0x30CFCCu, 0x30CFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CFD4u;
label_30cfd4:
    // 0x30cfd4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x30cfd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x30cfd8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30cfd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30cfdc: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x30cfdcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30cfe0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30CFE0u;
    SET_GPR_U32(ctx, 31, 0x30CFE8u);
    ctx->pc = 0x30CFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CFE0u;
    // 0x30cfe4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30CFE0u, 0x30CFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CFE8u;
label_30cfe8:
    // 0x30cfe8: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x30cfe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x30cfec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30cfecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30cff0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x30cff0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30cff4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30CFF4u;
    SET_GPR_U32(ctx, 31, 0x30CFFCu);
    ctx->pc = 0x30CFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CFF4u;
    // 0x30cff8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30CFF4u, 0x30CFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CFFCu;
label_30cffc:
    // 0x30cffc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30cffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d000: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30d000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x30d004: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D004u;
    SET_GPR_U32(ctx, 31, 0x30D00Cu);
    ctx->pc = 0x30D008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D004u;
    // 0x30d008: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D004u, 0x30D00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D00Cu;
label_30d00c:
    // 0x30d00c: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x30d00cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x30d010: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30d010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d014: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x30d014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x30d018: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x30d018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x30d01c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D01Cu;
    SET_GPR_U32(ctx, 31, 0x30D024u);
    ctx->pc = 0x30D020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D01Cu;
    // 0x30d020: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D01Cu, 0x30D024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D024u;
label_30d024:
    // 0x30d024: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x30d024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x30d028: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30d028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d02c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x30d02cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x30d030: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x30d030u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x30d034: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D034u;
    SET_GPR_U32(ctx, 31, 0x30D03Cu);
    ctx->pc = 0x30D038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D034u;
    // 0x30d038: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D034u, 0x30D03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D03Cu;
label_30d03c:
    // 0x30d03c: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x30d03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x30d040: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30d040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d044: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x30d044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x30d048: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x30d048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
    // 0x30d04c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D04Cu;
    SET_GPR_U32(ctx, 31, 0x30D054u);
    ctx->pc = 0x30D050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D04Cu;
    // 0x30d050: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D04Cu, 0x30D054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D054u;
label_30d054:
    // 0x30d054: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x30d054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x30d058: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30d058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d05c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x30d05cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x30d060: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D060u;
    SET_GPR_U32(ctx, 31, 0x30D068u);
    ctx->pc = 0x30D064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D060u;
    // 0x30d064: 0x28460003  slti        $a2, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D060u, 0x30D068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D068u;
label_30d068:
    // 0x30d068: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x30d068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x30d06c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30d06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d070: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x30d070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x30d074: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30d074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30d078: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D078u;
    SET_GPR_U32(ctx, 31, 0x30D080u);
    ctx->pc = 0x30D07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D078u;
    // 0x30d07c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D078u, 0x30D080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D080u;
label_30d080:
    // 0x30d080: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x30d080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x30d084: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30d084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d088: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x30d088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x30d08c: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x30d08cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x30d090: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D090u;
    SET_GPR_U32(ctx, 31, 0x30D098u);
    ctx->pc = 0x30D094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D090u;
    // 0x30d094: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D090u, 0x30D098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D098u;
label_30d098:
    // 0x30d098: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30d098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d09c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30D09Cu;
    SET_GPR_U32(ctx, 31, 0x30D0A4u);
    ctx->pc = 0x30D0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D09Cu;
    // 0x30d0a0: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30D09Cu, 0x30D0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D0A4u;
label_30d0a4:
    // 0x30d0a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x30d0a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d0a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30d0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d0ac: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30D0ACu;
    SET_GPR_U32(ctx, 31, 0x30D0B4u);
    ctx->pc = 0x30D0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D0ACu;
    // 0x30d0b0: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30D0ACu, 0x30D0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D0B4u;
label_30d0b4:
    // 0x30d0b4: 0x2223025  or          $a2, $s1, $v0
    ctx->pc = 0x30d0b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x30d0b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30d0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d0bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D0BCu;
    SET_GPR_U32(ctx, 31, 0x30D0C4u);
    ctx->pc = 0x30D0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D0BCu;
    // 0x30d0c0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D0BCu, 0x30D0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D0C4u;
label_30d0c4:
    // 0x30d0c4: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x30d0c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x30d0c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30d0c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d0cc: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x30d0ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30d0d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D0D0u;
    SET_GPR_U32(ctx, 31, 0x30D0D8u);
    ctx->pc = 0x30D0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D0D0u;
    // 0x30d0d4: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D0D0u, 0x30D0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D0D8u;
label_30d0d8:
    // 0x30d0d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30d0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d0dc: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30D0DCu;
    SET_GPR_U32(ctx, 31, 0x30D0E4u);
    ctx->pc = 0x30D0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D0DCu;
    // 0x30d0e0: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30D0DCu, 0x30D0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D0E4u;
label_30d0e4:
    // 0x30d0e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x30d0e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d0e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30d0e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d0ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D0ECu;
    SET_GPR_U32(ctx, 31, 0x30D0F4u);
    ctx->pc = 0x30D0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D0ECu;
    // 0x30d0f0: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D0ECu, 0x30D0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D0F4u;
label_30d0f4:
    // 0x30d0f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30d0f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d0f8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30D0F8u;
    SET_GPR_U32(ctx, 31, 0x30D100u);
    ctx->pc = 0x30D0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D0F8u;
    // 0x30d0fc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30D0F8u, 0x30D100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D100u;
label_30d100:
    // 0x30d100: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x30d100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d104: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30d104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d108: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D108u;
    SET_GPR_U32(ctx, 31, 0x30D110u);
    ctx->pc = 0x30D10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D108u;
    // 0x30d10c: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D108u, 0x30D110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D110u;
label_30d110:
    // 0x30d110: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30d110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d114: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30D114u;
    SET_GPR_U32(ctx, 31, 0x30D11Cu);
    ctx->pc = 0x30D118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D114u;
    // 0x30d118: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30D114u, 0x30D11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D11Cu;
label_30d11c:
    // 0x30d11c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x30d11cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d120: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30d120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d124: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D124u;
    SET_GPR_U32(ctx, 31, 0x30D12Cu);
    ctx->pc = 0x30D128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D124u;
    // 0x30d128: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D124u, 0x30D12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D12Cu;
label_30d12c:
    // 0x30d12c: 0xc0c92b0  jal         func_324AC0
    ctx->pc = 0x30D12Cu;
    SET_GPR_U32(ctx, 31, 0x30D134u);
    ctx->pc = 0x30D130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D12Cu;
    // 0x30d130: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324AC0u, 0x30D12Cu, 0x30D134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D134u;
label_30d134:
    // 0x30d134: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x30d134u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d138: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30d138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d13c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D13Cu;
    SET_GPR_U32(ctx, 31, 0x30D144u);
    ctx->pc = 0x30D140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D13Cu;
    // 0x30d140: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D13Cu, 0x30D144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D144u;
label_30d144:
    // 0x30d144: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x30d144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x30d148: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x30d148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d14c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x30D14Cu;
    SET_GPR_U32(ctx, 31, 0x30D154u);
    ctx->pc = 0x30D150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D14Cu;
    // 0x30d150: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x30D14Cu, 0x30D154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D154u;
label_30d154:
    // 0x30d154: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x30D154u;
    {
        const bool branch_taken_0x30d154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30d154) {
            ctx->pc = 0x30D158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30D154u;
            // 0x30d158: 0xc7ac0098  lwc1        $f12, 0x98($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x30D1B8u;
            goto label_30d1b8;
        }
    }
    ctx->pc = 0x30D15Cu;
    // 0x30d15c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30d15cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30d160: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x30d160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30d164: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x30D164u;
    SET_GPR_U32(ctx, 31, 0x30D16Cu);
    ctx->pc = 0x30D168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D164u;
    // 0x30d168: 0x34440002  ori         $a0, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x30D164u, 0x30D16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D16Cu;
label_30d16c:
    // 0x30d16c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30d16cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30d170: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x30d170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30d174: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x30D174u;
    SET_GPR_U32(ctx, 31, 0x30D17Cu);
    ctx->pc = 0x30D178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D174u;
    // 0x30d178: 0x34440012  ori         $a0, $v0, 0x12 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x30D174u, 0x30D17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D17Cu;
label_30d17c:
    // 0x30d17c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30d17cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30d180: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x30d180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30d184: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x30D184u;
    SET_GPR_U32(ctx, 31, 0x30D18Cu);
    ctx->pc = 0x30D188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D184u;
    // 0x30d188: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x30D184u, 0x30D18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D18Cu;
label_30d18c:
    // 0x30d18c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x30d18cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d190: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30d190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x30d194: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x30D194u;
    SET_GPR_U32(ctx, 31, 0x30D19Cu);
    ctx->pc = 0x30D198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D194u;
    // 0x30d198: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x30D194u, 0x30D19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D19Cu;
label_30d19c:
    // 0x30d19c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x30D19Cu;
    {
        const bool branch_taken_0x30d19c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30d19c) {
            ctx->pc = 0x30D200u;
            goto label_30d200;
        }
    }
    ctx->pc = 0x30D1A4u;
    // 0x30d1a4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30d1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30d1a8: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x30D1A8u;
    SET_GPR_U32(ctx, 31, 0x30D1B0u);
    ctx->pc = 0x30D1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D1A8u;
    // 0x30d1ac: 0x34440016  ori         $a0, $v0, 0x16 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x30D1A8u, 0x30D1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D1B0u;
label_30d1b0:
    // 0x30d1b0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x30D1B0u;
    {
        const bool branch_taken_0x30d1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D1B0u;
        // 0x30d1b4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d1b0) {
            ctx->pc = 0x30D204u;
            goto label_30d204;
        }
    }
    ctx->pc = 0x30D1B8u;
label_30d1b8:
    // 0x30d1b8: 0xc0c9060  jal         func_324180
    ctx->pc = 0x30D1B8u;
    SET_GPR_U32(ctx, 31, 0x30D1C0u);
    ctx->pc = 0x30D1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D1B8u;
    // 0x30d1bc: 0xc7ad0094  lwc1        $f13, 0x94($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x30D1B8u, 0x30D1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D1C0u;
label_30d1c0:
    // 0x30d1c0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x30d1c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x30d1c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30d1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d1c8: 0x38500001  xori        $s0, $v0, 0x1
    ctx->pc = 0x30d1c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30d1cc: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x30D1CCu;
    SET_GPR_U32(ctx, 31, 0x30D1D4u);
    ctx->pc = 0x30D1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D1CCu;
    // 0x30d1d0: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x30D1CCu, 0x30D1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D1D4u;
label_30d1d4:
    // 0x30d1d4: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x30d1d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x30d1d8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x30D1D8u;
    {
        const bool branch_taken_0x30d1d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30d1d8) {
            ctx->pc = 0x30D200u;
            goto label_30d200;
        }
    }
    ctx->pc = 0x30D1E0u;
    // 0x30d1e0: 0x8ea60008  lw          $a2, 0x8($s5)
    ctx->pc = 0x30d1e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x30d1e4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30d1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30d1e8: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x30d1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x30d1ec: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x30d1ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x30d1f0: 0x24a5cda0  addiu       $a1, $a1, -0x3260
    ctx->pc = 0x30d1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954400));
    // 0x30d1f4: 0x34440043  ori         $a0, $v0, 0x43
    ctx->pc = 0x30d1f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)67);
    // 0x30d1f8: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x30D1F8u;
    SET_GPR_U32(ctx, 31, 0x30D200u);
    ctx->pc = 0x30D1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D1F8u;
    // 0x30d1fc: 0x24e72810  addiu       $a3, $a3, 0x2810 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x30D1F8u, 0x30D200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D200u;
label_30d200:
    // 0x30d200: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x30d200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_30d204:
    // 0x30d204: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x30D204u;
    SET_GPR_U32(ctx, 31, 0x30D20Cu);
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x30D204u, 0x30D20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D20Cu;
label_30d20c:
    // 0x30d20c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x30d20cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x30d210: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x30d210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x30d214: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x30d214u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x30d218: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30d218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30d21c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x30d21cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x30d220: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x30d220u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30d224: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x30d224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30d228: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x30d228u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30d22c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30d22cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30d230: 0x3e00008  jr          $ra
    ctx->pc = 0x30D230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30D234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D230u;
        // 0x30d234: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30D238u;
    // 0x30d238: 0x0  nop
    ctx->pc = 0x30d238u;
    // NOP
    // 0x30d23c: 0x0  nop
    ctx->pc = 0x30d23cu;
    // NOP
    ctx->pc = 0x30d240u;
}
