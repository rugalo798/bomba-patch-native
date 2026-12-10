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

// Function: sub_001BB350
// Address: 0x1bb350 - 0x1bb5d0
void sub_001BB350_0x1bb350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB350_0x1bb350");
#endif

    switch (ctx->pc) {
        case 0x1bb388u: goto label_1bb388;
        case 0x1bb39cu: goto label_1bb39c;
        case 0x1bb3a4u: goto label_1bb3a4;
        case 0x1bb3b4u: goto label_1bb3b4;
        case 0x1bb3c0u: goto label_1bb3c0;
        case 0x1bb3ccu: goto label_1bb3cc;
        case 0x1bb3d8u: goto label_1bb3d8;
        case 0x1bb3ecu: goto label_1bb3ec;
        case 0x1bb3f8u: goto label_1bb3f8;
        case 0x1bb43cu: goto label_1bb43c;
        case 0x1bb448u: goto label_1bb448;
        case 0x1bb468u: goto label_1bb468;
        case 0x1bb46cu: goto label_1bb46c;
        case 0x1bb474u: goto label_1bb474;
        case 0x1bb47cu: goto label_1bb47c;
        case 0x1bb484u: goto label_1bb484;
        case 0x1bb48cu: goto label_1bb48c;
        case 0x1bb500u: goto label_1bb500;
        case 0x1bb510u: goto label_1bb510;
        case 0x1bb51cu: goto label_1bb51c;
        case 0x1bb530u: goto label_1bb530;
        case 0x1bb53cu: goto label_1bb53c;
        case 0x1bb544u: goto label_1bb544;
        case 0x1bb560u: goto label_1bb560;
        case 0x1bb570u: goto label_1bb570;
        case 0x1bb57cu: goto label_1bb57c;
        case 0x1bb590u: goto label_1bb590;
        case 0x1bb59cu: goto label_1bb59c;
        case 0x1bb5a4u: goto label_1bb5a4;
        default: break;
    }

    ctx->pc = 0x1bb350u;

    // 0x1bb350: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1bb350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1bb354: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1bb354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1bb358: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1bb358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1bb35c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1bb35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1bb360: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1bb360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1bb364: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1bb364u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb368: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1bb368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1bb36c: 0x3444002c  ori         $a0, $v0, 0x2C
    ctx->pc = 0x1bb36cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)44);
    // 0x1bb370: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1bb370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1bb374: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1bb374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1bb378: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1bb378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1bb37c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1bb37cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1bb380: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x1BB380u;
    SET_GPR_U32(ctx, 31, 0x1BB388u);
    ctx->pc = 0x1BB384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB380u;
    // 0x1bb384: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x1BB380u, 0x1BB388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB388u;
label_1bb388:
    // 0x1bb388: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x1bb388u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x1bb38c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1bb38cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb390: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1bb390u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb394: 0x2631adb0  addiu       $s1, $s1, -0x5250
    ctx->pc = 0x1bb394u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294946224));
    // 0x1bb398: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x1bb398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1bb39c:
    // 0x1bb39c: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x1BB39Cu;
    SET_GPR_U32(ctx, 31, 0x1BB3A4u);
    ctx->pc = 0x1BB3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB39Cu;
    // 0x1bb3a0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x1BB39Cu, 0x1BB3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB3A4u;
label_1bb3a4:
    // 0x1bb3a4: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x1bb3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1bb3a8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1bb3a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb3ac: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x1BB3ACu;
    SET_GPR_U32(ctx, 31, 0x1BB3B4u);
    ctx->pc = 0x1BB3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB3ACu;
    // 0x1bb3b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x1BB3ACu, 0x1BB3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB3B4u;
label_1bb3b4:
    // 0x1bb3b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1bb3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb3b8: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x1BB3B8u;
    SET_GPR_U32(ctx, 31, 0x1BB3C0u);
    ctx->pc = 0x1BB3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB3B8u;
    // 0x1bb3bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x1BB3B8u, 0x1BB3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB3C0u;
label_1bb3c0:
    // 0x1bb3c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1bb3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb3c4: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1BB3C4u;
    SET_GPR_U32(ctx, 31, 0x1BB3CCu);
    ctx->pc = 0x1BB3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB3C4u;
    // 0x1bb3c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1BB3C4u, 0x1BB3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB3CCu;
label_1bb3cc:
    // 0x1bb3cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1bb3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb3d0: 0xc073820  jal         func_1CE080
    ctx->pc = 0x1BB3D0u;
    SET_GPR_U32(ctx, 31, 0x1BB3D8u);
    ctx->pc = 0x1BB3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB3D0u;
    // 0x1bb3d4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x1BB3D0u, 0x1BB3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB3D8u;
label_1bb3d8:
    // 0x1bb3d8: 0x3c02c77f  lui         $v0, 0xC77F
    ctx->pc = 0x1bb3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51071 << 16));
    // 0x1bb3dc: 0x3442ff00  ori         $v0, $v0, 0xFF00
    ctx->pc = 0x1bb3dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65280);
    // 0x1bb3e0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1bb3e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bb3e4: 0xc073738  jal         func_1CDCE0
    ctx->pc = 0x1BB3E4u;
    SET_GPR_U32(ctx, 31, 0x1BB3ECu);
    ctx->pc = 0x1BB3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB3E4u;
    // 0x1bb3e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCE0u, 0x1BB3E4u, 0x1BB3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB3ECu;
label_1bb3ec:
    // 0x1bb3ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1bb3ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb3f0: 0xc073728  jal         func_1CDCA0
    ctx->pc = 0x1BB3F0u;
    SET_GPR_U32(ctx, 31, 0x1BB3F8u);
    ctx->pc = 0x1BB3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB3F0u;
    // 0x1bb3f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCA0u, 0x1BB3F0u, 0x1BB3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB3F8u;
label_1bb3f8:
    // 0x1bb3f8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1bb3f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1bb3fc: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x1bb3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x1bb400: 0x2e620004  sltiu       $v0, $s3, 0x4
    ctx->pc = 0x1bb400u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1bb404: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x1bb404u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1bb408: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1BB408u;
    {
        const bool branch_taken_0x1bb408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB408u;
        // 0x1bb40c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb408) {
            ctx->pc = 0x1BB39Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb39c;
        }
    }
    ctx->pc = 0x1BB410u;
    // 0x1bb410: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1bb410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1bb414: 0x3442002c  ori         $v0, $v0, 0x2C
    ctx->pc = 0x1bb414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)44);
    // 0x1bb418: 0xaea20004  sw          $v0, 0x4($s5)
    ctx->pc = 0x1bb418u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 2));
    // 0x1bb41c: 0xaea00020  sw          $zero, 0x20($s5)
    ctx->pc = 0x1bb41cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 0));
    // 0x1bb420: 0xa2a00024  sb          $zero, 0x24($s5)
    ctx->pc = 0x1bb420u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bb424: 0x8ea20028  lw          $v0, 0x28($s5)
    ctx->pc = 0x1bb424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
    // 0x1bb428: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x1BB428u;
    {
        const bool branch_taken_0x1bb428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb428) {
            ctx->pc = 0x1BB42Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BB428u;
            // 0x1bb42c: 0x8ea40008  lw          $a0, 0x8($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BB484u;
            goto label_1bb484;
        }
    }
    ctx->pc = 0x1BB430u;
    // 0x1bb430: 0x8ea4000c  lw          $a0, 0xC($s5)
    ctx->pc = 0x1bb430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x1bb434: 0xc073820  jal         func_1CE080
    ctx->pc = 0x1BB434u;
    SET_GPR_U32(ctx, 31, 0x1BB43Cu);
    ctx->pc = 0x1BB438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB434u;
    // 0x1bb438: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x1BB434u, 0x1BB43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB43Cu;
label_1bb43c:
    // 0x1bb43c: 0x8ea4000c  lw          $a0, 0xC($s5)
    ctx->pc = 0x1bb43cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x1bb440: 0xc0736c4  jal         func_1CDB10
    ctx->pc = 0x1BB440u;
    SET_GPR_U32(ctx, 31, 0x1BB448u);
    ctx->pc = 0x1BB444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB440u;
    // 0x1bb444: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB10u, 0x1BB440u, 0x1BB448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB448u;
label_1bb448:
    // 0x1bb448: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1bb448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1bb44c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bb44cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb450: 0x8c42add0  lw          $v0, -0x5230($v0)
    ctx->pc = 0x1bb450u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x37ADD0u));
    // 0x1bb454: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BB454u;
    {
        const bool branch_taken_0x1bb454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bb454) {
            ctx->pc = 0x1BB468u;
            goto label_1bb468;
        }
    }
    ctx->pc = 0x1BB45Cu;
    // 0x1bb45c: 0x8ea4000c  lw          $a0, 0xC($s5)
    ctx->pc = 0x1bb45cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x1bb460: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1BB460u;
    SET_GPR_U32(ctx, 31, 0x1BB468u);
    ctx->pc = 0x1BB464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB460u;
    // 0x1bb464: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1BB460u, 0x1BB468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB468u;
label_1bb468:
    // 0x1bb468: 0x8ea40010  lw          $a0, 0x10($s5)
    ctx->pc = 0x1bb468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
label_1bb46c:
    // 0x1bb46c: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1BB46Cu;
    SET_GPR_U32(ctx, 31, 0x1BB474u);
    ctx->pc = 0x1BB470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB46Cu;
    // 0x1bb470: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1BB46Cu, 0x1BB474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB474u;
label_1bb474:
    // 0x1bb474: 0xc0d48f8  jal         func_3523E0
    ctx->pc = 0x1BB474u;
    SET_GPR_U32(ctx, 31, 0x1BB47Cu);
    ctx->pc = 0x3523E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3523E0u, 0x1BB474u, 0x1BB47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB47Cu;
label_1bb47c:
    // 0x1bb47c: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x1BB47Cu;
    {
        const bool branch_taken_0x1bb47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB47Cu;
        // 0x1bb480: 0xaea00028  sw          $zero, 0x28($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb47c) {
            ctx->pc = 0x1BB5A4u;
            goto label_1bb5a4;
        }
    }
    ctx->pc = 0x1BB484u;
label_1bb484:
    // 0x1bb484: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1BB484u;
    SET_GPR_U32(ctx, 31, 0x1BB48Cu);
    ctx->pc = 0x1BB488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB484u;
    // 0x1bb488: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1BB484u, 0x1BB48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB48Cu;
label_1bb48c:
    // 0x1bb48c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1bb48cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1bb490: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1bb490u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1bb494: 0xc455ae60  lwc1        $f21, -0x51A0($v0)
    ctx->pc = 0x1bb494u;
    { uint32_t bits = FAST_READ32(0x37AE60u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1bb498: 0xc474ae64  lwc1        $f20, -0x519C($v1)
    ctx->pc = 0x1bb498u;
    { uint32_t bits = FAST_READ32(0x37AE64u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1bb49c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1bb49cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1bb4a0: 0x8447ae70  lh          $a3, -0x5190($v0)
    ctx->pc = 0x1bb4a0u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x37AE70u));
    // 0x1bb4a4: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1bb4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1bb4a8: 0x8466ae72  lh          $a2, -0x518E($v1)
    ctx->pc = 0x1bb4a8u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x37AE72u));
    // 0x1bb4ac: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1bb4acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1bb4b0: 0xa7a70098  sh          $a3, 0x98($sp)
    ctx->pc = 0x1bb4b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 152), (uint16_t)GPR_U32(ctx, 7));
    // 0x1bb4b4: 0x8445ae74  lh          $a1, -0x518C($v0)
    ctx->pc = 0x1bb4b4u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x37AE74u));
    // 0x1bb4b8: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1bb4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1bb4bc: 0x8464ae76  lh          $a0, -0x518A($v1)
    ctx->pc = 0x1bb4bcu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x37AE76u));
    // 0x1bb4c0: 0xa7a6009a  sh          $a2, 0x9A($sp)
    ctx->pc = 0x1bb4c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 154), (uint16_t)GPR_U32(ctx, 6));
    // 0x1bb4c4: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1bb4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1bb4c8: 0xa7a5009c  sh          $a1, 0x9C($sp)
    ctx->pc = 0x1bb4c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 156), (uint16_t)GPR_U32(ctx, 5));
    // 0x1bb4cc: 0xc443ae80  lwc1        $f3, -0x5180($v0)
    ctx->pc = 0x1bb4ccu;
    { uint32_t bits = FAST_READ32(0x37AE80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1bb4d0: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1bb4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1bb4d4: 0xc462ae84  lwc1        $f2, -0x517C($v1)
    ctx->pc = 0x1bb4d4u;
    { uint32_t bits = FAST_READ32(0x37AE84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1bb4d8: 0xa7a4009e  sh          $a0, 0x9E($sp)
    ctx->pc = 0x1bb4d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 158), (uint16_t)GPR_U32(ctx, 4));
    // 0x1bb4dc: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1bb4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1bb4e0: 0xc441ae88  lwc1        $f1, -0x5178($v0)
    ctx->pc = 0x1bb4e0u;
    { uint32_t bits = FAST_READ32(0x37AE88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bb4e4: 0xe7a30080  swc1        $f3, 0x80($sp)
    ctx->pc = 0x1bb4e4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1bb4e8: 0xe7a20084  swc1        $f2, 0x84($sp)
    ctx->pc = 0x1bb4e8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1bb4ec: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1bb4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1bb4f0: 0xc440ae8c  lwc1        $f0, -0x5174($v0)
    ctx->pc = 0x1bb4f0u;
    { uint32_t bits = FAST_READ32(0x37AE8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bb4f4: 0xe7a10088  swc1        $f1, 0x88($sp)
    ctx->pc = 0x1bb4f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1bb4f8: 0xc0791b4  jal         func_1E46D0
    ctx->pc = 0x1BB4F8u;
    SET_GPR_U32(ctx, 31, 0x1BB500u);
    ctx->pc = 0x1BB4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB4F8u;
    // 0x1bb4fc: 0xe7a0008c  swc1        $f0, 0x8C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E46D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E46D0u, 0x1BB4F8u, 0x1BB500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB500u;
label_1bb500:
    // 0x1bb500: 0xaea20030  sw          $v0, 0x30($s5)
    ctx->pc = 0x1bb500u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 48), GPR_U32(ctx, 2));
    // 0x1bb504: 0x8ea40030  lw          $a0, 0x30($s5)
    ctx->pc = 0x1bb504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x1bb508: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x1BB508u;
    SET_GPR_U32(ctx, 31, 0x1BB510u);
    ctx->pc = 0x1BB50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB508u;
    // 0x1bb50c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x1BB508u, 0x1BB510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB510u;
label_1bb510:
    // 0x1bb510: 0x8ea40030  lw          $a0, 0x30($s5)
    ctx->pc = 0x1bb510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x1bb514: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x1BB514u;
    SET_GPR_U32(ctx, 31, 0x1BB51Cu);
    ctx->pc = 0x1BB518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB514u;
    // 0x1bb518: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x1BB514u, 0x1BB51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB51Cu;
label_1bb51c:
    // 0x1bb51c: 0x3c02c77f  lui         $v0, 0xC77F
    ctx->pc = 0x1bb51cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51071 << 16));
    // 0x1bb520: 0x3442ff00  ori         $v0, $v0, 0xFF00
    ctx->pc = 0x1bb520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65280);
    // 0x1bb524: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1bb524u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bb528: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x1BB528u;
    SET_GPR_U32(ctx, 31, 0x1BB530u);
    ctx->pc = 0x1BB52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB528u;
    // 0x1bb52c: 0x8ea40030  lw          $a0, 0x30($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x1BB528u, 0x1BB530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB530u;
label_1bb530:
    // 0x1bb530: 0x8ea40030  lw          $a0, 0x30($s5)
    ctx->pc = 0x1bb530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x1bb534: 0xc078f90  jal         func_1E3E40
    ctx->pc = 0x1BB534u;
    SET_GPR_U32(ctx, 31, 0x1BB53Cu);
    ctx->pc = 0x1BB538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB534u;
    // 0x1bb538: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E40u, 0x1BB534u, 0x1BB53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB53Cu;
label_1bb53c:
    // 0x1bb53c: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1BB53Cu;
    SET_GPR_U32(ctx, 31, 0x1BB544u);
    ctx->pc = 0x1BB540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB53Cu;
    // 0x1bb540: 0x24044e22  addiu       $a0, $zero, 0x4E22 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20002));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1BB53Cu, 0x1BB544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB544u;
label_1bb544:
    // 0x1bb544: 0x8ea60030  lw          $a2, 0x30($s5)
    ctx->pc = 0x1bb544u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x1bb548: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1bb548u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1bb54c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x1bb54cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x1bb550: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1bb550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1bb554: 0x27a50098  addiu       $a1, $sp, 0x98
    ctx->pc = 0x1bb554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1bb558: 0xc06c310  jal         func_1B0C40
    ctx->pc = 0x1BB558u;
    SET_GPR_U32(ctx, 31, 0x1BB560u);
    ctx->pc = 0x1BB55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB558u;
    // 0x1bb55c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0C40u, 0x1BB558u, 0x1BB560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB560u;
label_1bb560:
    // 0x1bb560: 0xaea20034  sw          $v0, 0x34($s5)
    ctx->pc = 0x1bb560u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 52), GPR_U32(ctx, 2));
    // 0x1bb564: 0x8ea40034  lw          $a0, 0x34($s5)
    ctx->pc = 0x1bb564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x1bb568: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x1BB568u;
    SET_GPR_U32(ctx, 31, 0x1BB570u);
    ctx->pc = 0x1BB56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB568u;
    // 0x1bb56c: 0x240500c0  addiu       $a1, $zero, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x1BB568u, 0x1BB570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB570u;
label_1bb570:
    // 0x1bb570: 0x8ea40034  lw          $a0, 0x34($s5)
    ctx->pc = 0x1bb570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x1bb574: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x1BB574u;
    SET_GPR_U32(ctx, 31, 0x1BB57Cu);
    ctx->pc = 0x1BB578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB574u;
    // 0x1bb578: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x1BB574u, 0x1BB57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB57Cu;
label_1bb57c:
    // 0x1bb57c: 0x3c02c77f  lui         $v0, 0xC77F
    ctx->pc = 0x1bb57cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51071 << 16));
    // 0x1bb580: 0x3442ff00  ori         $v0, $v0, 0xFF00
    ctx->pc = 0x1bb580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65280);
    // 0x1bb584: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1bb584u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bb588: 0xc06c200  jal         func_1B0800
    ctx->pc = 0x1BB588u;
    SET_GPR_U32(ctx, 31, 0x1BB590u);
    ctx->pc = 0x1BB58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB588u;
    // 0x1bb58c: 0x8ea40034  lw          $a0, 0x34($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0800u, 0x1BB588u, 0x1BB590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB590u;
label_1bb590:
    // 0x1bb590: 0x8ea4000c  lw          $a0, 0xC($s5)
    ctx->pc = 0x1bb590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x1bb594: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1BB594u;
    SET_GPR_U32(ctx, 31, 0x1BB59Cu);
    ctx->pc = 0x1BB598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB594u;
    // 0x1bb598: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1BB594u, 0x1BB59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB59Cu;
label_1bb59c:
    // 0x1bb59c: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x1BB59Cu;
    {
        const bool branch_taken_0x1bb59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB59Cu;
        // 0x1bb5a0: 0x8ea40010  lw          $a0, 0x10($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb59c) {
            ctx->pc = 0x1BB46Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb46c;
        }
    }
    ctx->pc = 0x1BB5A4u;
label_1bb5a4:
    // 0x1bb5a4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1bb5a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1bb5a8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1bb5a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1bb5ac: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1bb5acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1bb5b0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1bb5b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1bb5b4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1bb5b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bb5b8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1bb5b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bb5bc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1bb5bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bb5c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1bb5c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bb5c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1bb5c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bb5c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB5C8u;
        // 0x1bb5cc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB5C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB5D0u;
}
