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

// Function: sub_0032BED0
// Address: 0x32bed0 - 0x32c250
void sub_0032BED0_0x32bed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032BED0_0x32bed0");
#endif

    switch (ctx->pc) {
        case 0x32bf00u: goto label_32bf00;
        case 0x32bf10u: goto label_32bf10;
        case 0x32bf18u: goto label_32bf18;
        case 0x32bf20u: goto label_32bf20;
        case 0x32bf44u: goto label_32bf44;
        case 0x32bf50u: goto label_32bf50;
        case 0x32bf5cu: goto label_32bf5c;
        case 0x32bf64u: goto label_32bf64;
        case 0x32bf6cu: goto label_32bf6c;
        case 0x32bf78u: goto label_32bf78;
        case 0x32bf90u: goto label_32bf90;
        case 0x32bfa8u: goto label_32bfa8;
        case 0x32bfbcu: goto label_32bfbc;
        case 0x32bfd0u: goto label_32bfd0;
        case 0x32bfe0u: goto label_32bfe0;
        case 0x32bff0u: goto label_32bff0;
        case 0x32c008u: goto label_32c008;
        case 0x32c010u: goto label_32c010;
        case 0x32c020u: goto label_32c020;
        case 0x32c02cu: goto label_32c02c;
        case 0x32c038u: goto label_32c038;
        case 0x32c050u: goto label_32c050;
        case 0x32c058u: goto label_32c058;
        case 0x32c070u: goto label_32c070;
        case 0x32c084u: goto label_32c084;
        case 0x32c0a8u: goto label_32c0a8;
        case 0x32c0c0u: goto label_32c0c0;
        case 0x32c0d0u: goto label_32c0d0;
        case 0x32c138u: goto label_32c138;
        case 0x32c148u: goto label_32c148;
        case 0x32c154u: goto label_32c154;
        case 0x32c164u: goto label_32c164;
        case 0x32c16cu: goto label_32c16c;
        case 0x32c178u: goto label_32c178;
        case 0x32c190u: goto label_32c190;
        case 0x32c198u: goto label_32c198;
        case 0x32c1a4u: goto label_32c1a4;
        case 0x32c1b8u: goto label_32c1b8;
        case 0x32c1c0u: goto label_32c1c0;
        case 0x32c1d4u: goto label_32c1d4;
        case 0x32c1dcu: goto label_32c1dc;
        case 0x32c1e4u: goto label_32c1e4;
        case 0x32c214u: goto label_32c214;
        case 0x32c220u: goto label_32c220;
        default: break;
    }

    ctx->pc = 0x32bed0u;

    // 0x32bed0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x32bed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x32bed4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x32bed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x32bed8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x32bed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x32bedc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x32bedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x32bee0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x32bee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x32bee4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x32bee4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bee8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x32bee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x32beec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x32beecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x32bef0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32bef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x32bef4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x32bef4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x32bef8: 0xc0bcf2c  jal         func_2F3CB0
    ctx->pc = 0x32BEF8u;
    SET_GPR_U32(ctx, 31, 0x32BF00u);
    ctx->pc = 0x32BEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BEF8u;
    // 0x32befc: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3CB0u, 0x32BEF8u, 0x32BF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BF00u;
label_32bf00:
    // 0x32bf00: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x32BF00u;
    {
        const bool branch_taken_0x32bf00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32bf00) {
            ctx->pc = 0x32BF04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32BF00u;
            // 0x32bf04: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32BF10u;
            goto label_32bf10;
        }
    }
    ctx->pc = 0x32BF08u;
    // 0x32bf08: 0x100000c5  b           . + 4 + (0xC5 << 2)
    ctx->pc = 0x32BF08u;
    {
        const bool branch_taken_0x32bf08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BF08u;
        // 0x32bf0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bf08) {
            ctx->pc = 0x32C220u;
            goto label_32c220;
        }
    }
    ctx->pc = 0x32BF10u;
label_32bf10:
    // 0x32bf10: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x32BF10u;
    SET_GPR_U32(ctx, 31, 0x32BF18u);
    ctx->pc = 0x32BF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BF10u;
    // 0x32bf14: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x32BF10u, 0x32BF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BF18u;
label_32bf18:
    // 0x32bf18: 0xc2e91bc  jal         func_BA46F0
    ctx->pc = 0x32BF18u;
    SET_GPR_U32(ctx, 31, 0x32BF20u);
    ctx->pc = 0xBA46F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA46F0u, 0x32BF18u, 0x32BF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BF20u;
label_32bf20:
    // 0x32bf20: 0x14400095  bnez        $v0, . + 4 + (0x95 << 2)
    ctx->pc = 0x32BF20u;
    {
        const bool branch_taken_0x32bf20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32bf20) {
            ctx->pc = 0x32C178u;
            goto label_32c178;
        }
    }
    ctx->pc = 0x32BF28u;
    // 0x32bf28: 0x8e95003c  lw          $s5, 0x3C($s4)
    ctx->pc = 0x32bf28u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
    // 0x32bf2c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x32bf2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x32bf30: 0x8e93004c  lw          $s3, 0x4C($s4)
    ctx->pc = 0x32bf30u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
    // 0x32bf34: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x32bf34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32bf38: 0x8e920050  lw          $s2, 0x50($s4)
    ctx->pc = 0x32bf38u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 80)));
    // 0x32bf3c: 0xc0bff80  jal         func_2FFE00
    ctx->pc = 0x32BF3Cu;
    SET_GPR_U32(ctx, 31, 0x32BF44u);
    ctx->pc = 0x32BF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BF3Cu;
    // 0x32bf40: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FFE00u, 0x32BF3Cu, 0x32BF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BF44u;
label_32bf44:
    // 0x32bf44: 0x26640015  addiu       $a0, $s3, 0x15
    ctx->pc = 0x32bf44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 21));
    // 0x32bf48: 0xc0bd500  jal         func_2F5400
    ctx->pc = 0x32BF48u;
    SET_GPR_U32(ctx, 31, 0x32BF50u);
    ctx->pc = 0x32BF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BF48u;
    // 0x32bf4c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5400u, 0x32BF48u, 0x32BF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BF50u;
label_32bf50:
    // 0x32bf50: 0x26640016  addiu       $a0, $s3, 0x16
    ctx->pc = 0x32bf50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 22));
    // 0x32bf54: 0xc0bd500  jal         func_2F5400
    ctx->pc = 0x32BF54u;
    SET_GPR_U32(ctx, 31, 0x32BF5Cu);
    ctx->pc = 0x32BF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BF54u;
    // 0x32bf58: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5400u, 0x32BF54u, 0x32BF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BF5Cu;
label_32bf5c:
    // 0x32bf5c: 0xc0bce00  jal         func_2F3800
    ctx->pc = 0x32BF5Cu;
    SET_GPR_U32(ctx, 31, 0x32BF64u);
    ctx->pc = 0x32BF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BF5Cu;
    // 0x32bf60: 0x27a40088  addiu       $a0, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3800u, 0x32BF5Cu, 0x32BF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BF64u;
label_32bf64:
    // 0x32bf64: 0xc0c6424  jal         func_319090
    ctx->pc = 0x32BF64u;
    SET_GPR_U32(ctx, 31, 0x32BF6Cu);
    ctx->pc = 0x32BF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BF64u;
    // 0x32bf68: 0x92700015  lbu         $s0, 0x15($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x32BF64u, 0x32BF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BF6Cu;
label_32bf6c:
    // 0x32bf6c: 0xa0501030  sb          $s0, 0x1030($v0)
    ctx->pc = 0x32bf6cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4144), (uint8_t)GPR_U32(ctx, 16));
    // 0x32bf70: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x32BF70u;
    SET_GPR_U32(ctx, 31, 0x32BF78u);
    ctx->pc = 0x32BF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BF70u;
    // 0x32bf74: 0x92640015  lbu         $a0, 0x15($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x32BF70u, 0x32BF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BF78u;
label_32bf78:
    // 0x32bf78: 0xa2620013  sb          $v0, 0x13($s3)
    ctx->pc = 0x32bf78u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 19), (uint8_t)GPR_U32(ctx, 2));
    // 0x32bf7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32bf7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bf80: 0x92660013  lbu         $a2, 0x13($s3)
    ctx->pc = 0x32bf80u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 19)));
    // 0x32bf84: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x32bf84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x32bf88: 0xc0c7460  jal         func_31D180
    ctx->pc = 0x32BF88u;
    SET_GPR_U32(ctx, 31, 0x32BF90u);
    ctx->pc = 0x32BF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BF88u;
    // 0x32bf8c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D180u, 0x32BF88u, 0x32BF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BF90u;
label_32bf90:
    // 0x32bf90: 0x92620013  lbu         $v0, 0x13($s3)
    ctx->pc = 0x32bf90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 19)));
    // 0x32bf94: 0x26640014  addiu       $a0, $s3, 0x14
    ctx->pc = 0x32bf94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    // 0x32bf98: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x32bf98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x32bf9c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32bf9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32bfa0: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x32BFA0u;
    SET_GPR_U32(ctx, 31, 0x32BFA8u);
    ctx->pc = 0x32BFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BFA0u;
    // 0x32bfa4: 0x304600ff  andi        $a2, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x32BFA0u, 0x32BFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BFA8u;
label_32bfa8:
    // 0x32bfa8: 0x92700015  lbu         $s0, 0x15($s3)
    ctx->pc = 0x32bfa8u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 21)));
    // 0x32bfac: 0xc7ac0090  lwc1        $f12, 0x90($sp)
    ctx->pc = 0x32bfacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x32bfb0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x32bfb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32bfb4: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x32BFB4u;
    SET_GPR_U32(ctx, 31, 0x32BFBCu);
    ctx->pc = 0x32BFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BFB4u;
    // 0x32bfb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x32BFB4u, 0x32BFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BFBCu;
label_32bfbc:
    // 0x32bfbc: 0x92640015  lbu         $a0, 0x15($s3)
    ctx->pc = 0x32bfbcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 21)));
    // 0x32bfc0: 0xc7ac0088  lwc1        $f12, 0x88($sp)
    ctx->pc = 0x32bfc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x32bfc4: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x32bfc4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x32bfc8: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x32BFC8u;
    SET_GPR_U32(ctx, 31, 0x32BFD0u);
    ctx->pc = 0x32BFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BFC8u;
    // 0x32bfcc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x32BFC8u, 0x32BFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BFD0u;
label_32bfd0:
    // 0x32bfd0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x32bfd0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x32bfd4: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x32bfd4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x32bfd8: 0xc0c8fa0  jal         func_323E80
    ctx->pc = 0x32BFD8u;
    SET_GPR_U32(ctx, 31, 0x32BFE0u);
    ctx->pc = 0x32BFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BFD8u;
    // 0x32bfdc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x323E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323E80u, 0x32BFD8u, 0x32BFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BFE0u;
label_32bfe0:
    // 0x32bfe0: 0x5040006d  beql        $v0, $zero, . + 4 + (0x6D << 2)
    ctx->pc = 0x32BFE0u;
    {
        const bool branch_taken_0x32bfe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32bfe0) {
            ctx->pc = 0x32BFE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32BFE0u;
            // 0x32bfe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C198u;
            goto label_32c198;
        }
    }
    ctx->pc = 0x32BFE8u;
    // 0x32bfe8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x32bfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32bfec: 0xae620028  sw          $v0, 0x28($s3)
    ctx->pc = 0x32bfecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
label_32bff0:
    // 0x32bff0: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x32bff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x32bff4: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x32bff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x32bff8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x32bff8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32bffc: 0xa2620017  sb          $v0, 0x17($s3)
    ctx->pc = 0x32bffcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 23), (uint8_t)GPR_U32(ctx, 2));
    // 0x32c000: 0xc0bd114  jal         func_2F4450
    ctx->pc = 0x32C000u;
    SET_GPR_U32(ctx, 31, 0x32C008u);
    ctx->pc = 0x32C004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C000u;
    // 0x32c004: 0x92640016  lbu         $a0, 0x16($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4450u, 0x32C000u, 0x32C008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C008u;
label_32c008:
    // 0x32c008: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x32c008u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x32c00c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x32c00cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32c010:
    // 0x32c010: 0x27a4009c  addiu       $a0, $sp, 0x9C
    ctx->pc = 0x32c010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x32c014: 0x27a50098  addiu       $a1, $sp, 0x98
    ctx->pc = 0x32c014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x32c018: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x32C018u;
    SET_GPR_U32(ctx, 31, 0x32C020u);
    ctx->pc = 0x32C01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C018u;
    // 0x32c01c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x32C018u, 0x32C020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C020u;
label_32c020:
    // 0x32c020: 0xc7ad0098  lwc1        $f13, 0x98($sp)
    ctx->pc = 0x32c020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x32c024: 0xc0c9060  jal         func_324180
    ctx->pc = 0x32C024u;
    SET_GPR_U32(ctx, 31, 0x32C02Cu);
    ctx->pc = 0x32C028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C024u;
    // 0x32c028: 0xc7ac009c  lwc1        $f12, 0x9C($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x32C024u, 0x32C02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C02Cu;
label_32c02c:
    // 0x32c02c: 0x5440006b  bnel        $v0, $zero, . + 4 + (0x6B << 2)
    ctx->pc = 0x32C02Cu;
    {
        const bool branch_taken_0x32c02c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32c02c) {
            ctx->pc = 0x32C030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C02Cu;
            // 0x32c030: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C1DCu;
            goto label_32c1dc;
        }
    }
    ctx->pc = 0x32C034u;
    // 0x32c034: 0x0  nop
    ctx->pc = 0x32c034u;
    // NOP
label_32c038:
    // 0x32c038: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x32c038u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x32c03c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x32c03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x32c040: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x32c040u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x32c044: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x32C044u;
    {
        const bool branch_taken_0x32c044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32C048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C044u;
        // 0x32c048: 0x307000ff  andi        $s0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c044) {
            ctx->pc = 0x32C010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32c010;
        }
    }
    ctx->pc = 0x32C04Cu;
    // 0x32c04c: 0xa2600008  sb          $zero, 0x8($s3)
    ctx->pc = 0x32c04cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 8), (uint8_t)GPR_U32(ctx, 0));
label_32c050:
    // 0x32c050: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x32C050u;
    SET_GPR_U32(ctx, 31, 0x32C058u);
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x32C050u, 0x32C058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C058u;
label_32c058:
    // 0x32c058: 0x92630013  lbu         $v1, 0x13($s3)
    ctx->pc = 0x32c058u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 19)));
    // 0x32c05c: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x32c05cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x32c060: 0xa0620005  sb          $v0, 0x5($v1)
    ctx->pc = 0x32c060u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x32c064: 0x8eb10010  lw          $s1, 0x10($s5)
    ctx->pc = 0x32c064u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x32c068: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x32C068u;
    SET_GPR_U32(ctx, 31, 0x32C070u);
    ctx->pc = 0x32C06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C068u;
    // 0x32c06c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x32C068u, 0x32C070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C070u;
label_32c070:
    // 0x32c070: 0x2228023  subu        $s0, $s1, $v0
    ctx->pc = 0x32c070u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x32c074: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x32c074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x32c078: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x32c078u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x32c07c: 0xc0c9160  jal         func_324580
    ctx->pc = 0x32C07Cu;
    SET_GPR_U32(ctx, 31, 0x32C084u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x32C07Cu, 0x32C084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C084u;
label_32c084:
    // 0x32c084: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x32c084u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x32c088: 0x10200062  beqz        $at, . + 4 + (0x62 << 2)
    ctx->pc = 0x32C088u;
    {
        const bool branch_taken_0x32c088 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c088) {
            ctx->pc = 0x32C214u;
            goto label_32c214;
        }
    }
    ctx->pc = 0x32C090u;
    // 0x32c090: 0x12200060  beqz        $s1, . + 4 + (0x60 << 2)
    ctx->pc = 0x32C090u;
    {
        const bool branch_taken_0x32c090 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c090) {
            ctx->pc = 0x32C214u;
            goto label_32c214;
        }
    }
    ctx->pc = 0x32C098u;
    // 0x32c098: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x32c098u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x32c09c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32c09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32c0a0: 0x24a59200  addiu       $a1, $a1, -0x6E00
    ctx->pc = 0x32c0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939136));
    // 0x32c0a4: 0xa382a1b4  sb          $v0, -0x5E4C($gp)
    ctx->pc = 0x32c0a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943156), (uint8_t)GPR_U32(ctx, 2));
label_32c0a8:
    // 0x32c0a8: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x32c0a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x32c0ac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x32c0acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x32c0b0: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x32c0b0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x32c0b4: 0x34440029  ori         $a0, $v0, 0x29
    ctx->pc = 0x32c0b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41);
    // 0x32c0b8: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x32C0B8u;
    SET_GPR_U32(ctx, 31, 0x32C0C0u);
    ctx->pc = 0x32C0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C0B8u;
    // 0x32c0bc: 0x24e76aa0  addiu       $a3, $a3, 0x6AA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x32C0B8u, 0x32C0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C0C0u;
label_32c0c0:
    // 0x32c0c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32c0c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c0c4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x32c0c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c0c8: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x32C0C8u;
    SET_GPR_U32(ctx, 31, 0x32C0D0u);
    ctx->pc = 0x32C0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C0C8u;
    // 0x32c0cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x32C0C8u, 0x32C0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C0D0u;
label_32c0d0:
    // 0x32c0d0: 0x92630016  lbu         $v1, 0x16($s3)
    ctx->pc = 0x32c0d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 22)));
    // 0x32c0d4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x32c0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x32c0d8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32C0D8u;
    {
        const bool branch_taken_0x32c0d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32c0d8) {
            ctx->pc = 0x32C0DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C0D8u;
            // 0x32c0dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C0ECu;
            goto label_32c0ec;
        }
    }
    ctx->pc = 0x32C0E0u;
    // 0x32c0e0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x32c0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x32c0e4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x32c0e4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32c0e8: 0x2810  mfhi        $a1
    ctx->pc = 0x32c0e8u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_32c0ec:
    // 0x32c0ec: 0x92630015  lbu         $v1, 0x15($s3)
    ctx->pc = 0x32c0ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 21)));
    // 0x32c0f0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x32c0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x32c0f4: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32C0F4u;
    {
        const bool branch_taken_0x32c0f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32c0f4) {
            ctx->pc = 0x32C0F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C0F4u;
            // 0x32c0f8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C108u;
            goto label_32c108;
        }
    }
    ctx->pc = 0x32C0FCu;
    // 0x32c0fc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x32c0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x32c100: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x32c100u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x32c104: 0x1810  mfhi        $v1
    ctx->pc = 0x32c104u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_32c108:
    // 0x32c108: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x32c108u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x32c10c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x32c10cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c110: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x32c110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x32c114: 0x22180  sll         $a0, $v0, 6
    ctx->pc = 0x32c114u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x32c118: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x32c118u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x32c11c: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x32c11cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x32c120: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x32c120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x32c124: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x32c124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x32c128: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x32c128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x32c12c: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x32c12cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x32c130: 0xc0ca584  jal         func_329610
    ctx->pc = 0x32C130u;
    SET_GPR_U32(ctx, 31, 0x32C138u);
    ctx->pc = 0x32C134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C130u;
    // 0x32c134: 0x622821  addu        $a1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329610u, 0x32C130u, 0x32C138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C138u;
label_32c138:
    // 0x32c138: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32c138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c13c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32c13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c140: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x32C140u;
    SET_GPR_U32(ctx, 31, 0x32C148u);
    ctx->pc = 0x32C144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C140u;
    // 0x32c144: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x32C140u, 0x32C148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C148u;
label_32c148:
    // 0x32c148: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32c148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c14c: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x32C14Cu;
    SET_GPR_U32(ctx, 31, 0x32C154u);
    ctx->pc = 0x32C150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C14Cu;
    // 0x32c150: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x32C14Cu, 0x32C154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C154u;
label_32c154:
    // 0x32c154: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x32c154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c158: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32c158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c15c: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x32C15Cu;
    SET_GPR_U32(ctx, 31, 0x32C164u);
    ctx->pc = 0x32C160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C15Cu;
    // 0x32c160: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x32C15Cu, 0x32C164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C164u;
label_32c164:
    // 0x32c164: 0xc0caf60  jal         func_32BD80
    ctx->pc = 0x32C164u;
    SET_GPR_U32(ctx, 31, 0x32C16Cu);
    ctx->pc = 0x32C168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C164u;
    // 0x32c168: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BD80u, 0x32C164u, 0x32C16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C16Cu;
label_32c16c:
    // 0x32c16c: 0x2664002c  addiu       $a0, $s3, 0x2C
    ctx->pc = 0x32c16cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
    // 0x32c170: 0xc0caa2c  jal         func_32A8B0
    ctx->pc = 0x32C170u;
    SET_GPR_U32(ctx, 31, 0x32C178u);
    ctx->pc = 0x32C174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C170u;
    // 0x32c174: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A8B0u, 0x32C170u, 0x32C178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C178u;
label_32c178:
    // 0x32c178: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32c178u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32c17c: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x32c17cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x32c180: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x32c180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c184: 0x24a5ba30  addiu       $a1, $a1, -0x45D0
    ctx->pc = 0x32c184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949424));
    // 0x32c188: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x32C188u;
    SET_GPR_U32(ctx, 31, 0x32C190u);
    ctx->pc = 0x32C18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C188u;
    // 0x32c18c: 0x24c66aa0  addiu       $a2, $a2, 0x6AA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x32C188u, 0x32C190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C190u;
label_32c190:
    // 0x32c190: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x32C190u;
    {
        const bool branch_taken_0x32c190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C190u;
        // 0x32c194: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c190) {
            ctx->pc = 0x32C220u;
            goto label_32c220;
        }
    }
    ctx->pc = 0x32C198u;
label_32c198:
    // 0x32c198: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x32c198u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x32c19c: 0xc0c902c  jal         func_3240B0
    ctx->pc = 0x32C19Cu;
    SET_GPR_U32(ctx, 31, 0x32C1A4u);
    ctx->pc = 0x32C1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C19Cu;
    // 0x32c1a0: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3240B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3240B0u, 0x32C19Cu, 0x32C1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C1A4u;
label_32c1a4:
    // 0x32c1a4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x32C1A4u;
    {
        const bool branch_taken_0x32c1a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c1a4) {
            ctx->pc = 0x32C1A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C1A4u;
            // 0x32c1a8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
            ctx->f[12] = FPU_MOV_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C1B8u;
            goto label_32c1b8;
        }
    }
    ctx->pc = 0x32C1ACu;
    // 0x32c1ac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x32c1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32c1b0: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x32C1B0u;
    {
        const bool branch_taken_0x32c1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C1B0u;
        // 0x32c1b4: 0xae620028  sw          $v0, 0x28($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c1b0) {
            ctx->pc = 0x32BFF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32bff0;
        }
    }
    ctx->pc = 0x32C1B8u;
label_32c1b8:
    // 0x32c1b8: 0xc0c90cc  jal         func_324330
    ctx->pc = 0x32C1B8u;
    SET_GPR_U32(ctx, 31, 0x32C1C0u);
    ctx->pc = 0x32C1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C1B8u;
    // 0x32c1bc: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x324330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324330u, 0x32C1B8u, 0x32C1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C1C0u;
label_32c1c0:
    // 0x32c1c0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x32C1C0u;
    {
        const bool branch_taken_0x32c1c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c1c0) {
            ctx->pc = 0x32C1C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C1C0u;
            // 0x32c1c4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C1D4u;
            goto label_32c1d4;
        }
    }
    ctx->pc = 0x32C1C8u;
    // 0x32c1c8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x32c1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x32c1cc: 0x1000ff88  b           . + 4 + (-0x78 << 2)
    ctx->pc = 0x32C1CCu;
    {
        const bool branch_taken_0x32c1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C1CCu;
        // 0x32c1d0: 0xae620028  sw          $v0, 0x28($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c1cc) {
            ctx->pc = 0x32BFF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32bff0;
        }
    }
    ctx->pc = 0x32C1D4u;
label_32c1d4:
    // 0x32c1d4: 0x1000ff86  b           . + 4 + (-0x7A << 2)
    ctx->pc = 0x32C1D4u;
    {
        const bool branch_taken_0x32c1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C1D4u;
        // 0x32c1d8: 0xae620028  sw          $v0, 0x28($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c1d4) {
            ctx->pc = 0x32BFF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32bff0;
        }
    }
    ctx->pc = 0x32C1DCu;
label_32c1dc:
    // 0x32c1dc: 0xc0bd558  jal         func_2F5560
    ctx->pc = 0x32C1DCu;
    SET_GPR_U32(ctx, 31, 0x32C1E4u);
    ctx->pc = 0x2F5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5560u, 0x32C1DCu, 0x32C1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C1E4u;
label_32c1e4:
    // 0x32c1e4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x32c1e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x32c1e8: 0x0  nop
    ctx->pc = 0x32c1e8u;
    // NOP
    // 0x32c1ec: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x32c1ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x32c1f0: 0x3c024a44  lui         $v0, 0x4A44
    ctx->pc = 0x32c1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19012 << 16));
    // 0x32c1f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x32c1f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32c1f8: 0x0  nop
    ctx->pc = 0x32c1f8u;
    // NOP
    // 0x32c1fc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x32c1fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32c200: 0x4500ff8d  bc1f        . + 4 + (-0x73 << 2)
    ctx->pc = 0x32C200u;
    {
        const bool branch_taken_0x32c200 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x32c200) {
            ctx->pc = 0x32C038u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32c038;
        }
    }
    ctx->pc = 0x32C208u;
    // 0x32c208: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32c208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32c20c: 0x1000ff90  b           . + 4 + (-0x70 << 2)
    ctx->pc = 0x32C20Cu;
    {
        const bool branch_taken_0x32c20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C20Cu;
        // 0x32c210: 0xa2620008  sb          $v0, 0x8($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c20c) {
            ctx->pc = 0x32C050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32c050;
        }
    }
    ctx->pc = 0x32C214u;
label_32c214:
    // 0x32c214: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32c214u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32c218: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x32C218u;
    {
        const bool branch_taken_0x32c218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C218u;
        // 0x32c21c: 0x24a5ac40  addiu       $a1, $a1, -0x53C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c218) {
            ctx->pc = 0x32C0A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32c0a8;
        }
    }
    ctx->pc = 0x32C220u;
label_32c220:
    // 0x32c220: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x32c220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x32c224: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x32c224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x32c228: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x32c228u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32c22c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x32c22cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x32c230: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x32c230u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32c234: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x32c234u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32c238: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x32c238u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32c23c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x32c23cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32c240: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32c240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32c244: 0x3e00008  jr          $ra
    ctx->pc = 0x32C244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C244u;
        // 0x32c248: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C24Cu;
    // 0x32c24c: 0x0  nop
    ctx->pc = 0x32c24cu;
    // NOP
    ctx->pc = 0x32c250u;
}
