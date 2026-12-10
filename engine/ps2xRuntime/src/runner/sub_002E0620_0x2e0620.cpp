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

// Function: sub_002E0620
// Address: 0x2e0620 - 0x2e0770
void sub_002E0620_0x2e0620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E0620_0x2e0620");
#endif

    switch (ctx->pc) {
        case 0x2e0640u: goto label_2e0640;
        case 0x2e065cu: goto label_2e065c;
        case 0x2e0664u: goto label_2e0664;
        case 0x2e0670u: goto label_2e0670;
        case 0x2e0678u: goto label_2e0678;
        case 0x2e0688u: goto label_2e0688;
        case 0x2e0690u: goto label_2e0690;
        case 0x2e06a0u: goto label_2e06a0;
        case 0x2e06acu: goto label_2e06ac;
        case 0x2e06c8u: goto label_2e06c8;
        case 0x2e06dcu: goto label_2e06dc;
        case 0x2e06f0u: goto label_2e06f0;
        case 0x2e0700u: goto label_2e0700;
        case 0x2e071cu: goto label_2e071c;
        case 0x2e074cu: goto label_2e074c;
        case 0x2e0754u: goto label_2e0754;
        case 0x2e075cu: goto label_2e075c;
        default: break;
    }

    ctx->pc = 0x2e0620u;

    // 0x2e0620: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e0620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2e0624: 0x240500c8  addiu       $a1, $zero, 0xC8
    ctx->pc = 0x2e0624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x2e0628: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e0628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e062c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e062cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e0630: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e0630u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e0634: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e0634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e0638: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2E0638u;
    SET_GPR_U32(ctx, 31, 0x2E0640u);
    ctx->pc = 0x2E063Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0638u;
    // 0x2e063c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2E0638u, 0x2E0640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0640u;
label_2e0640:
    // 0x2e0640: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x2e0640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e0644: 0x12230043  beq         $s1, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x2E0644u;
    {
        const bool branch_taken_0x2e0644 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x2E0648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0644u;
        // 0x2e0648: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0644) {
            ctx->pc = 0x2E0754u;
            goto label_2e0754;
        }
    }
    ctx->pc = 0x2E064Cu;
    // 0x2e064c: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x2e064cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2e0650: 0x12220040  beq         $s1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x2E0650u;
    {
        const bool branch_taken_0x2e0650 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e0650) {
            ctx->pc = 0x2E0754u;
            goto label_2e0754;
        }
    }
    ctx->pc = 0x2E0658u;
    // 0x2e0658: 0xa2030004  sb          $v1, 0x4($s0)
    ctx->pc = 0x2e0658u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 3));
label_2e065c:
    // 0x2e065c: 0xc0b69d8  jal         func_2DA760
    ctx->pc = 0x2E065Cu;
    SET_GPR_U32(ctx, 31, 0x2E0664u);
    ctx->pc = 0x2E0660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E065Cu;
    // 0x2e0660: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA760u, 0x2E065Cu, 0x2E0664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0664u;
label_2e0664:
    // 0x2e0664: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x2e0664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x2e0668: 0xc0b6898  jal         func_2DA260
    ctx->pc = 0x2E0668u;
    SET_GPR_U32(ctx, 31, 0x2E0670u);
    ctx->pc = 0x2E066Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0668u;
    // 0x2e066c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA260u, 0x2E0668u, 0x2E0670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0670u;
label_2e0670:
    // 0x2e0670: 0xc07a1c0  jal         func_1E8700
    ctx->pc = 0x2E0670u;
    SET_GPR_U32(ctx, 31, 0x2E0678u);
    ctx->pc = 0x2E0674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0670u;
    // 0x2e0674: 0x8e040070  lw          $a0, 0x70($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8700u, 0x2E0670u, 0x2E0678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0678u;
label_2e0678:
    // 0x2e0678: 0xae0200a8  sw          $v0, 0xA8($s0)
    ctx->pc = 0x2e0678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 2));
    // 0x2e067c: 0x8e0400a8  lw          $a0, 0xA8($s0)
    ctx->pc = 0x2e067cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
    // 0x2e0680: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2E0680u;
    SET_GPR_U32(ctx, 31, 0x2E0688u);
    ctx->pc = 0x2E0684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0680u;
    // 0x2e0684: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2E0680u, 0x2E0688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0688u;
label_2e0688:
    // 0x2e0688: 0xc07a278  jal         func_1E89E0
    ctx->pc = 0x2E0688u;
    SET_GPR_U32(ctx, 31, 0x2E0690u);
    ctx->pc = 0x2E068Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0688u;
    // 0x2e068c: 0x8e0400a8  lw          $a0, 0xA8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E89E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E89E0u, 0x2E0688u, 0x2E0690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0690u;
label_2e0690:
    // 0x2e0690: 0xae0200ac  sw          $v0, 0xAC($s0)
    ctx->pc = 0x2e0690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 172), GPR_U32(ctx, 2));
    // 0x2e0694: 0x8e0400ac  lw          $a0, 0xAC($s0)
    ctx->pc = 0x2e0694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
    // 0x2e0698: 0xc07a250  jal         func_1E8940
    ctx->pc = 0x2E0698u;
    SET_GPR_U32(ctx, 31, 0x2E06A0u);
    ctx->pc = 0x2E069Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0698u;
    // 0x2e069c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8940u, 0x2E0698u, 0x2E06A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E06A0u;
label_2e06a0:
    // 0x2e06a0: 0x8e0400ac  lw          $a0, 0xAC($s0)
    ctx->pc = 0x2e06a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
    // 0x2e06a4: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2E06A4u;
    SET_GPR_U32(ctx, 31, 0x2E06ACu);
    ctx->pc = 0x2E06A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E06A4u;
    // 0x2e06a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2E06A4u, 0x2E06ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E06ACu;
label_2e06ac:
    // 0x2e06ac: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2E06ACu;
    {
        const bool branch_taken_0x2e06ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e06ac) {
            ctx->pc = 0x2E0720u;
            goto label_2e0720;
        }
    }
    ctx->pc = 0x2E06B4u;
    // 0x2e06b4: 0x3c024489  lui         $v0, 0x4489
    ctx->pc = 0x2e06b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17545 << 16));
    // 0x2e06b8: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x2e06b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x2e06bc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2e06bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2e06c0: 0xc0b69b0  jal         func_2DA6C0
    ctx->pc = 0x2E06C0u;
    SET_GPR_U32(ctx, 31, 0x2E06C8u);
    ctx->pc = 0x2E06C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E06C0u;
    // 0x2e06c4: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA6C0u, 0x2E06C0u, 0x2E06C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E06C8u;
label_2e06c8:
    // 0x2e06c8: 0x3c024489  lui         $v0, 0x4489
    ctx->pc = 0x2e06c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17545 << 16));
    // 0x2e06cc: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2e06ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x2e06d0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2e06d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2e06d4: 0xc07a8cc  jal         func_1EA330
    ctx->pc = 0x2E06D4u;
    SET_GPR_U32(ctx, 31, 0x2E06DCu);
    ctx->pc = 0x2E06D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E06D4u;
    // 0x2e06d8: 0x8e0400a8  lw          $a0, 0xA8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA330u, 0x2E06D4u, 0x2E06DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E06DCu;
label_2e06dc:
    // 0x2e06dc: 0x8e0400b0  lw          $a0, 0xB0($s0)
    ctx->pc = 0x2e06dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x2e06e0: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x2E06E0u;
    {
        const bool branch_taken_0x2e06e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e06e0) {
            ctx->pc = 0x2E0720u;
            goto label_2e0720;
        }
    }
    ctx->pc = 0x2E06E8u;
    // 0x2e06e8: 0xc06d500  jal         func_1B5400
    ctx->pc = 0x2E06E8u;
    SET_GPR_U32(ctx, 31, 0x2E06F0u);
    ctx->pc = 0x1B5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5400u, 0x2E06E8u, 0x2E06F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E06F0u;
label_2e06f0:
    // 0x2e06f0: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x2e06f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x2e06f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e06f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e06f8: 0xc0b6654  jal         func_2D9950
    ctx->pc = 0x2E06F8u;
    SET_GPR_U32(ctx, 31, 0x2E0700u);
    ctx->pc = 0x2E06FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E06F8u;
    // 0x2e06fc: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9950u, 0x2E06F8u, 0x2E0700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0700u;
label_2e0700:
    // 0x2e0700: 0x3c024489  lui         $v0, 0x4489
    ctx->pc = 0x2e0700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17545 << 16));
    // 0x2e0704: 0x34436000  ori         $v1, $v0, 0x6000
    ctx->pc = 0x2e0704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x2e0708: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x2e0708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x2e070c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x2e070cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2e0710: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x2e0710u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2e0714: 0xc06d510  jal         func_1B5440
    ctx->pc = 0x2E0714u;
    SET_GPR_U32(ctx, 31, 0x2E071Cu);
    ctx->pc = 0x2E0718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0714u;
    // 0x2e0718: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5440u, 0x2E0714u, 0x2E071Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E071Cu;
label_2e071c:
    // 0x2e071c: 0xae0200b0  sw          $v0, 0xB0($s0)
    ctx->pc = 0x2e071cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 2));
label_2e0720:
    // 0x2e0720: 0x3c03c35c  lui         $v1, 0xC35C
    ctx->pc = 0x2e0720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50012 << 16));
    // 0x2e0724: 0x3c02c32a  lui         $v0, 0xC32A
    ctx->pc = 0x2e0724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49962 << 16));
    // 0x2e0728: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x2e0728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x2e072c: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x2e072cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x2e0730: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x2e0730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x2e0734: 0x3c0343dc  lui         $v1, 0x43DC
    ctx->pc = 0x2e0734u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17372 << 16));
    // 0x2e0738: 0x3c0243a0  lui         $v0, 0x43A0
    ctx->pc = 0x2e0738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17312 << 16));
    // 0x2e073c: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x2e073cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x2e0740: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x2e0740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x2e0744: 0xc0b684c  jal         func_2DA130
    ctx->pc = 0x2E0744u;
    SET_GPR_U32(ctx, 31, 0x2E074Cu);
    ctx->pc = 0x2E0748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0744u;
    // 0x2e0748: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA130u, 0x2E0744u, 0x2E074Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E074Cu;
label_2e074c:
    // 0x2e074c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2E074Cu;
    {
        const bool branch_taken_0x2e074c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E074Cu;
        // 0x2e0750: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e074c) {
            ctx->pc = 0x2E075Cu;
            goto label_2e075c;
        }
    }
    ctx->pc = 0x2E0754u;
label_2e0754:
    // 0x2e0754: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x2E0754u;
    {
        const bool branch_taken_0x2e0754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0754u;
        // 0x2e0758: 0xa2110004  sb          $s1, 0x4($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0754) {
            ctx->pc = 0x2E065Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e065c;
        }
    }
    ctx->pc = 0x2E075Cu;
label_2e075c:
    // 0x2e075c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e075cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e0760: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e0760u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e0764: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e0764u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e0768: 0x3e00008  jr          $ra
    ctx->pc = 0x2E0768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E076Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0768u;
        // 0x2e076c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E0770u;
}
