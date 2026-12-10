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

// Function: sub_003045C0
// Address: 0x3045c0 - 0x304750
void sub_003045C0_0x3045c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003045C0_0x3045c0");
#endif

    switch (ctx->pc) {
        case 0x3045e0u: goto label_3045e0;
        case 0x3045e8u: goto label_3045e8;
        case 0x304604u: goto label_304604;
        case 0x30460cu: goto label_30460c;
        case 0x304620u: goto label_304620;
        case 0x30462cu: goto label_30462c;
        case 0x304640u: goto label_304640;
        case 0x304648u: goto label_304648;
        case 0x304660u: goto label_304660;
        case 0x304668u: goto label_304668;
        case 0x30467cu: goto label_30467c;
        case 0x30469cu: goto label_30469c;
        case 0x3046a8u: goto label_3046a8;
        case 0x3046c4u: goto label_3046c4;
        case 0x3046d0u: goto label_3046d0;
        case 0x3046e8u: goto label_3046e8;
        case 0x3046f0u: goto label_3046f0;
        case 0x3046f8u: goto label_3046f8;
        case 0x304704u: goto label_304704;
        case 0x30470cu: goto label_30470c;
        case 0x30472cu: goto label_30472c;
        case 0x304734u: goto label_304734;
        default: break;
    }

    ctx->pc = 0x3045c0u;

    // 0x3045c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3045c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3045c4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3045c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3045c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3045c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3045cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3045ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3045d0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3045d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3045d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3045d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3045d8: 0xc0bce2c  jal         func_2F38B0
    ctx->pc = 0x3045D8u;
    SET_GPR_U32(ctx, 31, 0x3045E0u);
    ctx->pc = 0x3045DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3045D8u;
    // 0x3045dc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F38B0u, 0x3045D8u, 0x3045E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3045E0u;
label_3045e0:
    // 0x3045e0: 0xc0bce1c  jal         func_2F3870
    ctx->pc = 0x3045E0u;
    SET_GPR_U32(ctx, 31, 0x3045E8u);
    ctx->pc = 0x3045E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3045E0u;
    // 0x3045e4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3870u, 0x3045E0u, 0x3045E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3045E8u;
label_3045e8:
    // 0x3045e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3045e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3045ec: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3045ECu;
    {
        const bool branch_taken_0x3045ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x3045ec) {
            ctx->pc = 0x304604u;
            goto label_304604;
        }
    }
    ctx->pc = 0x3045F4u;
    // 0x3045f4: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3045F4u;
    {
        const bool branch_taken_0x3045f4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x3045f4) {
            ctx->pc = 0x304604u;
            goto label_304604;
        }
    }
    ctx->pc = 0x3045FCu;
    // 0x3045fc: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x3045FCu;
    {
        const bool branch_taken_0x3045fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x304600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3045FCu;
        // 0x304600: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3045fc) {
            ctx->pc = 0x304734u;
            goto label_304734;
        }
    }
    ctx->pc = 0x304604u;
label_304604:
    // 0x304604: 0x5640003a  bnel        $s2, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x304604u;
    {
        const bool branch_taken_0x304604 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x304604) {
            ctx->pc = 0x304608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304604u;
            // 0x304608: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3046F0u;
            goto label_3046f0;
        }
    }
    ctx->pc = 0x30460Cu;
label_30460c:
    // 0x30460c: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x30460Cu;
    {
        const bool branch_taken_0x30460c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x30460c) {
            ctx->pc = 0x30462Cu;
            goto label_30462c;
        }
    }
    ctx->pc = 0x304614u;
    // 0x304614: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x304614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x304618: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x304618u;
    SET_GPR_U32(ctx, 31, 0x304620u);
    ctx->pc = 0x30461Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304618u;
    // 0x30461c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x304618u, 0x304620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304620u;
label_304620:
    // 0x304620: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x304620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x304624: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x304624u;
    SET_GPR_U32(ctx, 31, 0x30462Cu);
    ctx->pc = 0x304628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304624u;
    // 0x304628: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x304624u, 0x30462Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30462Cu;
label_30462c:
    // 0x30462c: 0x8e65003c  lw          $a1, 0x3C($s3)
    ctx->pc = 0x30462cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x304630: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x304630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x304634: 0x8e700040  lw          $s0, 0x40($s3)
    ctx->pc = 0x304634u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x304638: 0xc0bff80  jal         func_2FFE00
    ctx->pc = 0x304638u;
    SET_GPR_U32(ctx, 31, 0x304640u);
    ctx->pc = 0x30463Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304638u;
    // 0x30463c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FFE00u, 0x304638u, 0x304640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304640u;
label_304640:
    // 0x304640: 0xc0bd4d8  jal         func_2F5360
    ctx->pc = 0x304640u;
    SET_GPR_U32(ctx, 31, 0x304648u);
    ctx->pc = 0x2F5360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5360u, 0x304640u, 0x304648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304648u;
label_304648:
    // 0x304648: 0x16200030  bnez        $s1, . + 4 + (0x30 << 2)
    ctx->pc = 0x304648u;
    {
        const bool branch_taken_0x304648 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x30464Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304648u;
        // 0x30464c: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x304648) {
            ctx->pc = 0x30470Cu;
            goto label_30470c;
        }
    }
    ctx->pc = 0x304650u;
    // 0x304650: 0x1240001f  beqz        $s2, . + 4 + (0x1F << 2)
    ctx->pc = 0x304650u;
    {
        const bool branch_taken_0x304650 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x304650) {
            ctx->pc = 0x3046D0u;
            goto label_3046d0;
        }
    }
    ctx->pc = 0x304658u;
    // 0x304658: 0xc0bcc4c  jal         func_2F3130
    ctx->pc = 0x304658u;
    SET_GPR_U32(ctx, 31, 0x304660u);
    ctx->pc = 0x2F3130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3130u, 0x304658u, 0x304660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304660u;
label_304660:
    // 0x304660: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x304660u;
    SET_GPR_U32(ctx, 31, 0x304668u);
    ctx->pc = 0x304664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304660u;
    // 0x304664: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x304660u, 0x304668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304668u;
label_304668:
    // 0x304668: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x304668u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x30466c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30466cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304670: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x304670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x304674: 0xc0c7460  jal         func_31D180
    ctx->pc = 0x304674u;
    SET_GPR_U32(ctx, 31, 0x30467Cu);
    ctx->pc = 0x304678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304674u;
    // 0x304678: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D180u, 0x304674u, 0x30467Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30467Cu;
label_30467c:
    // 0x30467c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30467cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x304680: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x304680u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x304684: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x304684u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x304688: 0x24a538f0  addiu       $a1, $a1, 0x38F0
    ctx->pc = 0x304688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14576));
    // 0x30468c: 0x34440020  ori         $a0, $v0, 0x20
    ctx->pc = 0x30468cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x304690: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x304690u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x304694: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x304694u;
    SET_GPR_U32(ctx, 31, 0x30469Cu);
    ctx->pc = 0x304698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304694u;
    // 0x304698: 0x24e72628  addiu       $a3, $a3, 0x2628 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x304694u, 0x30469Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30469Cu;
label_30469c:
    // 0x30469c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x30469cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3046a0: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x3046A0u;
    SET_GPR_U32(ctx, 31, 0x3046A8u);
    ctx->pc = 0x3046A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3046A0u;
    // 0x3046a4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x3046A0u, 0x3046A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3046A8u;
label_3046a8:
    // 0x3046a8: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x3046a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3046ac: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x3046acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x3046b0: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3046b0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x3046b4: 0x24040026  addiu       $a0, $zero, 0x26
    ctx->pc = 0x3046b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x3046b8: 0x24a54360  addiu       $a1, $a1, 0x4360
    ctx->pc = 0x3046b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17248));
    // 0x3046bc: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x3046BCu;
    SET_GPR_U32(ctx, 31, 0x3046C4u);
    ctx->pc = 0x3046C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3046BCu;
    // 0x3046c0: 0x24e72628  addiu       $a3, $a3, 0x2628 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x3046BCu, 0x3046C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3046C4u;
label_3046c4:
    // 0x3046c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3046c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3046c8: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x3046C8u;
    SET_GPR_U32(ctx, 31, 0x3046D0u);
    ctx->pc = 0x3046CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3046C8u;
    // 0x3046cc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x3046C8u, 0x3046D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3046D0u;
label_3046d0:
    // 0x3046d0: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x3046d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x3046d4: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x3046d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x3046d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3046d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3046dc: 0x24a544a0  addiu       $a1, $a1, 0x44A0
    ctx->pc = 0x3046dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17568));
    // 0x3046e0: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x3046E0u;
    SET_GPR_U32(ctx, 31, 0x3046E8u);
    ctx->pc = 0x3046E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3046E0u;
    // 0x3046e4: 0x24c62628  addiu       $a2, $a2, 0x2628 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x3046E0u, 0x3046E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3046E8u;
label_3046e8:
    // 0x3046e8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x3046E8u;
    {
        const bool branch_taken_0x3046e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3046ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3046E8u;
        // 0x3046ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3046e8) {
            ctx->pc = 0x304734u;
            goto label_304734;
        }
    }
    ctx->pc = 0x3046F0u;
label_3046f0:
    // 0x3046f0: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x3046F0u;
    SET_GPR_U32(ctx, 31, 0x3046F8u);
    ctx->pc = 0x3046F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3046F0u;
    // 0x3046f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x3046F0u, 0x3046F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3046F8u;
label_3046f8:
    // 0x3046f8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x3046f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3046fc: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x3046FCu;
    SET_GPR_U32(ctx, 31, 0x304704u);
    ctx->pc = 0x304700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3046FCu;
    // 0x304700: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x3046FCu, 0x304704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304704u;
label_304704:
    // 0x304704: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x304704u;
    {
        const bool branch_taken_0x304704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x304704) {
            ctx->pc = 0x30460Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30460c;
        }
    }
    ctx->pc = 0x30470Cu;
label_30470c:
    // 0x30470c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30470cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x304710: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x304710u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x304714: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x304714u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x304718: 0x24a53d00  addiu       $a1, $a1, 0x3D00
    ctx->pc = 0x304718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15616));
    // 0x30471c: 0x3444001f  ori         $a0, $v0, 0x1F
    ctx->pc = 0x30471cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
    // 0x304720: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x304720u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x304724: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x304724u;
    SET_GPR_U32(ctx, 31, 0x30472Cu);
    ctx->pc = 0x304728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304724u;
    // 0x304728: 0x24e72628  addiu       $a3, $a3, 0x2628 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x304724u, 0x30472Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30472Cu;
label_30472c:
    // 0x30472c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x30472Cu;
    {
        const bool branch_taken_0x30472c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x30472c) {
            ctx->pc = 0x3046D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3046d0;
        }
    }
    ctx->pc = 0x304734u;
label_304734:
    // 0x304734: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x304734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x304738: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x304738u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30473c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30473cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x304740: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x304740u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x304744: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x304744u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x304748: 0x3e00008  jr          $ra
    ctx->pc = 0x304748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30474Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304748u;
        // 0x30474c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x304750u;
}
