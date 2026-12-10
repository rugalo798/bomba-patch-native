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

// Function: sub_0015F098
// Address: 0x15f098 - 0x15f278
void sub_0015F098_0x15f098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F098_0x15f098");
#endif

    switch (ctx->pc) {
        case 0x15f100u: goto label_15f100;
        case 0x15f110u: goto label_15f110;
        case 0x15f128u: goto label_15f128;
        case 0x15f144u: goto label_15f144;
        case 0x15f15cu: goto label_15f15c;
        case 0x15f170u: goto label_15f170;
        case 0x15f180u: goto label_15f180;
        case 0x15f188u: goto label_15f188;
        case 0x15f1a0u: goto label_15f1a0;
        case 0x15f1b4u: goto label_15f1b4;
        case 0x15f214u: goto label_15f214;
        case 0x15f228u: goto label_15f228;
        case 0x15f260u: goto label_15f260;
        default: break;
    }

    ctx->pc = 0x15f098u;

    // 0x15f098: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15f09c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f09cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15f0a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15f0a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f0a4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15f0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15f0a8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15f0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15f0ac: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15f0acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15f0b0: 0x82020002  lb          $v0, 0x2($s0)
    ctx->pc = 0x15f0b0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x15f0b4: 0x54400061  bnel        $v0, $zero, . + 4 + (0x61 << 2)
    ctx->pc = 0x15F0B4u;
    {
        const bool branch_taken_0x15f0b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15f0b4) {
            ctx->pc = 0x15F0B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15F0B4u;
            // 0x15f0b8: 0x82030001  lb          $v1, 0x1($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15F23Cu;
            goto label_15f23c;
        }
    }
    ctx->pc = 0x15F0BCu;
    // 0x15f0bc: 0x82030048  lb          $v1, 0x48($s0)
    ctx->pc = 0x15f0bcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x15f0c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15f0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15f0c4: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x15F0C4u;
    {
        const bool branch_taken_0x15f0c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15f0c4) {
            ctx->pc = 0x15F0C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15F0C4u;
            // 0x15f0c8: 0x82030046  lb          $v1, 0x46($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 70)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15F0E4u;
            goto label_15f0e4;
        }
    }
    ctx->pc = 0x15F0CCu;
    // 0x15f0cc: 0x82020047  lb          $v0, 0x47($s0)
    ctx->pc = 0x15f0ccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 71)));
    // 0x15f0d0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x15F0D0u;
    {
        const bool branch_taken_0x15f0d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15F0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F0D0u;
        // 0x15f0d4: 0xa2000048  sb          $zero, 0x48($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 72), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f0d0) {
            ctx->pc = 0x15F0DCu;
            goto label_15f0dc;
        }
    }
    ctx->pc = 0x15F0D8u;
    // 0x15f0d8: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x15f0d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_15f0dc:
    // 0x15f0dc: 0x82030046  lb          $v1, 0x46($s0)
    ctx->pc = 0x15f0dcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 70)));
    // 0x15f0e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15f0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15f0e4:
    // 0x15f0e4: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x15F0E4u;
    {
        const bool branch_taken_0x15f0e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15f0e4) {
            ctx->pc = 0x15F108u;
            goto label_15f108;
        }
    }
    ctx->pc = 0x15F0ECu;
    // 0x15f0ec: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x15f0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x15f0f0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x15F0F0u;
    {
        const bool branch_taken_0x15f0f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f0f0) {
            ctx->pc = 0x15F0F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15F0F0u;
            // 0x15f0f4: 0xa2000046  sb          $zero, 0x46($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 70), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15F104u;
            goto label_15f104;
        }
    }
    ctx->pc = 0x15F0F8u;
    // 0x15f0f8: 0xc0598ec  jal         func_1663B0
    ctx->pc = 0x15F0F8u;
    SET_GPR_U32(ctx, 31, 0x15F100u);
    ctx->pc = 0x15F0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F0F8u;
    // 0x15f0fc: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1663B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1663B0u, 0x15F0F8u, 0x15F100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F100u;
label_15f100:
    // 0x15f100: 0xa2000046  sb          $zero, 0x46($s0)
    ctx->pc = 0x15f100u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 70), (uint8_t)GPR_U32(ctx, 0));
label_15f104:
    // 0x15f104: 0xa2000049  sb          $zero, 0x49($s0)
    ctx->pc = 0x15f104u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 73), (uint8_t)GPR_U32(ctx, 0));
label_15f108:
    // 0x15f108: 0xc057836  jal         func_15E0D8
    ctx->pc = 0x15F108u;
    SET_GPR_U32(ctx, 31, 0x15F110u);
    ctx->pc = 0x15E0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E0D8u, 0x15F108u, 0x15F110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F110u;
label_15f110:
    // 0x15f110: 0x82030045  lb          $v1, 0x45($s0)
    ctx->pc = 0x15f110u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 69)));
    // 0x15f114: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15f114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15f118: 0x14620041  bne         $v1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x15F118u;
    {
        const bool branch_taken_0x15f118 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15f118) {
            ctx->pc = 0x15F220u;
            goto label_15f220;
        }
    }
    ctx->pc = 0x15F120u;
    // 0x15f120: 0xc05783c  jal         func_15E0F0
    ctx->pc = 0x15F120u;
    SET_GPR_U32(ctx, 31, 0x15F128u);
    ctx->pc = 0x15F124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F120u;
    // 0x15f124: 0xa2030049  sb          $v1, 0x49($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 73), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E0F0u, 0x15F120u, 0x15F128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F128u;
label_15f128:
    // 0x15f128: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x15f128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x15f12c: 0x5440003f  bnel        $v0, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x15F12Cu;
    {
        const bool branch_taken_0x15f12c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15f12c) {
            ctx->pc = 0x15F130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15F12Cu;
            // 0x15f130: 0x82030047  lb          $v1, 0x47($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 71)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15F22Cu;
            goto label_15f22c;
        }
    }
    ctx->pc = 0x15F134u;
    // 0x15f134: 0x8e040050  lw          $a0, 0x50($s0)
    ctx->pc = 0x15f134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x15f138: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x15f138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f13c: 0xc059818  jal         func_166060
    ctx->pc = 0x15F13Cu;
    SET_GPR_U32(ctx, 31, 0x15F144u);
    ctx->pc = 0x15F140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F13Cu;
    // 0x15f140: 0x8e050054  lw          $a1, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166060u, 0x15F13Cu, 0x15F144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F144u;
label_15f144:
    // 0x15f144: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x15F144u;
    {
        const bool branch_taken_0x15f144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15F148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F144u;
        // 0x15f148: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f144) {
            ctx->pc = 0x15F170u;
            goto label_15f170;
        }
    }
    ctx->pc = 0x15F14Cu;
    // 0x15f14c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x15f14cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x15f150: 0x8e050050  lw          $a1, 0x50($s0)
    ctx->pc = 0x15f150u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x15f154: 0xc055a2c  jal         func_1568B0
    ctx->pc = 0x15F154u;
    SET_GPR_U32(ctx, 31, 0x15F15Cu);
    ctx->pc = 0x15F158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F154u;
    // 0x15f158: 0x2484a948  addiu       $a0, $a0, -0x56B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1568B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1568B0u, 0x15F154u, 0x15F15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F15Cu;
label_15f15c:
    // 0x15f15c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x15f15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x15f160: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x15f160u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x15f164: 0xa2000045  sb          $zero, 0x45($s0)
    ctx->pc = 0x15f164u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 69), (uint8_t)GPR_U32(ctx, 0));
    // 0x15f168: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x15F168u;
    {
        const bool branch_taken_0x15f168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15F16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F168u;
        // 0x15f16c: 0xa2000049  sb          $zero, 0x49($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 73), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f168) {
            ctx->pc = 0x15F260u;
            goto label_15f260;
        }
    }
    ctx->pc = 0x15F170u;
label_15f170:
    // 0x15f170: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15f170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f174: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15f174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f178: 0xc059924  jal         func_166490
    ctx->pc = 0x15F178u;
    SET_GPR_U32(ctx, 31, 0x15F180u);
    ctx->pc = 0x15F17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F178u;
    // 0x15f17c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166490u, 0x15F178u, 0x15F180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F180u;
label_15f180:
    // 0x15f180: 0xc05990a  jal         func_166428
    ctx->pc = 0x15F180u;
    SET_GPR_U32(ctx, 31, 0x15F188u);
    ctx->pc = 0x15F184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F180u;
    // 0x15f184: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166428u, 0x15F180u, 0x15F188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F188u;
label_15f188:
    // 0x15f188: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x15f188u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f18c: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x15f18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x15f190: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15F190u;
    {
        const bool branch_taken_0x15f190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15F194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F190u;
        // 0x15f194: 0x1192c0  sll         $s2, $s1, 11 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f190) {
            ctx->pc = 0x15F1A4u;
            goto label_15f1a4;
        }
    }
    ctx->pc = 0x15F198u;
    // 0x15f198: 0xc0599ba  jal         func_1666E8
    ctx->pc = 0x15F198u;
    SET_GPR_U32(ctx, 31, 0x15F1A0u);
    ctx->pc = 0x15F19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F198u;
    // 0x15f19c: 0x8e040050  lw          $a0, 0x50($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666E8u, 0x15F198u, 0x15F1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F1A0u;
label_15f1a0:
    // 0x15f1a0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x15f1a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15f1a4:
    // 0x15f1a4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x15f1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x15f1a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15f1a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f1ac: 0xc059924  jal         func_166490
    ctx->pc = 0x15F1ACu;
    SET_GPR_U32(ctx, 31, 0x15F1B4u);
    ctx->pc = 0x15F1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F1ACu;
    // 0x15f1b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166490u, 0x15F1ACu, 0x15F1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F1B4u;
label_15f1b4:
    // 0x15f1b4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x15f1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x15f1b8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x15f1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x15f1bc: 0x3442f800  ori         $v0, $v0, 0xF800
    ctx->pc = 0x15f1bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63488);
    // 0x15f1c0: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15F1C0u;
    {
        const bool branch_taken_0x15f1c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15f1c0) {
            ctx->pc = 0x15F1C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15F1C0u;
            // 0x15f1c4: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15F1D4u;
            goto label_15f1d4;
        }
    }
    ctx->pc = 0x15F1C8u;
    // 0x15f1c8: 0xae120010  sw          $s2, 0x10($s0)
    ctx->pc = 0x15f1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 18));
    // 0x15f1cc: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x15f1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
    // 0x15f1d0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x15f1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_15f1d4:
    // 0x15f1d4: 0x223102a  slt         $v0, $s1, $v1
    ctx->pc = 0x15f1d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x15f1d8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x15F1D8u;
    {
        const bool branch_taken_0x15f1d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f1d8) {
            ctx->pc = 0x15F1DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15F1D8u;
            // 0x15f1dc: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15F1ECu;
            goto label_15f1ec;
        }
    }
    ctx->pc = 0x15F1E0u;
    // 0x15f1e0: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x15f1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
    // 0x15f1e4: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x15f1e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f1e8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x15f1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_15f1ec:
    // 0x15f1ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15f1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15f1f0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x15f1f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x15f1f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15F1F4u;
    {
        const bool branch_taken_0x15f1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15F1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F1F4u;
        // 0x15f1f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f1f4) {
            ctx->pc = 0x15F20Cu;
            goto label_15f20c;
        }
    }
    ctx->pc = 0x15F1FCu;
    // 0x15f1fc: 0x2231023  subu        $v0, $s1, $v1
    ctx->pc = 0x15f1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x15f200: 0x21ac0  sll         $v1, $v0, 11
    ctx->pc = 0x15f200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
    // 0x15f204: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x15f204u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x15f208: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x15f208u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
label_15f20c:
    // 0x15f20c: 0xc057a24  jal         func_15E890
    ctx->pc = 0x15F20Cu;
    SET_GPR_U32(ctx, 31, 0x15F214u);
    ctx->pc = 0x15F210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F20Cu;
    // 0x15f210: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E890u, 0x15F20Cu, 0x15F214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F214u;
label_15f214:
    // 0x15f214: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x15F214u;
    {
        const bool branch_taken_0x15f214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15F218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F214u;
        // 0x15f218: 0xa2000045  sb          $zero, 0x45($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 69), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f214) {
            ctx->pc = 0x15F228u;
            goto label_15f228;
        }
    }
    ctx->pc = 0x15F21Cu;
    // 0x15f21c: 0x0  nop
    ctx->pc = 0x15f21cu;
    // NOP
label_15f220:
    // 0x15f220: 0xc05783c  jal         func_15E0F0
    ctx->pc = 0x15F220u;
    SET_GPR_U32(ctx, 31, 0x15F228u);
    ctx->pc = 0x15E0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E0F0u, 0x15F220u, 0x15F228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F228u;
label_15f228:
    // 0x15f228: 0x82030047  lb          $v1, 0x47($s0)
    ctx->pc = 0x15f228u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 71)));
label_15f22c:
    // 0x15f22c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15f22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15f230: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x15F230u;
    {
        const bool branch_taken_0x15f230 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x15f230) {
            ctx->pc = 0x15F234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15F230u;
            // 0x15f234: 0xa2000047  sb          $zero, 0x47($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 71), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15F238u;
            goto label_15f238;
        }
    }
    ctx->pc = 0x15F238u;
label_15f238:
    // 0x15f238: 0x82030001  lb          $v1, 0x1($s0)
    ctx->pc = 0x15f238u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_15f23c:
    // 0x15f23c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x15f23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15f240: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x15F240u;
    {
        const bool branch_taken_0x15f240 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15f240) {
            ctx->pc = 0x15F244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15F240u;
            // 0x15f244: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15F264u;
            goto label_15f264;
        }
    }
    ctx->pc = 0x15F248u;
    // 0x15f248: 0x82030049  lb          $v1, 0x49($s0)
    ctx->pc = 0x15f248u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 73)));
    // 0x15f24c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15f24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15f250: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15F250u;
    {
        const bool branch_taken_0x15f250 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15f250) {
            ctx->pc = 0x15F254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15F250u;
            // 0x15f254: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15F264u;
            goto label_15f264;
        }
    }
    ctx->pc = 0x15F258u;
    // 0x15f258: 0xc057b1c  jal         func_15EC70
    ctx->pc = 0x15F258u;
    SET_GPR_U32(ctx, 31, 0x15F260u);
    ctx->pc = 0x15F25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F258u;
    // 0x15f25c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EC70u, 0x15F258u, 0x15F260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F260u;
label_15f260:
    // 0x15f260: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15f260u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15f264:
    // 0x15f264: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15f264u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15f268: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15f268u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f26c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15f26cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15f270: 0x3e00008  jr          $ra
    ctx->pc = 0x15F270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F270u;
        // 0x15f274: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F278u;
}
