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

// Function: sub_002AD850
// Address: 0x2ad850 - 0x2ae1e0
void sub_002AD850_0x2ad850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AD850_0x2ad850");
#endif

    switch (ctx->pc) {
        case 0x2ad86cu: goto label_2ad86c;
        case 0x2ad87cu: goto label_2ad87c;
        case 0x2ad884u: goto label_2ad884;
        case 0x2ad88cu: goto label_2ad88c;
        case 0x2ad8a4u: goto label_2ad8a4;
        case 0x2ad8b8u: goto label_2ad8b8;
        case 0x2ad8ccu: goto label_2ad8cc;
        case 0x2ad8e0u: goto label_2ad8e0;
        case 0x2ad900u: goto label_2ad900;
        case 0x2ad914u: goto label_2ad914;
        case 0x2ad91cu: goto label_2ad91c;
        case 0x2ad924u: goto label_2ad924;
        case 0x2ad938u: goto label_2ad938;
        case 0x2ad948u: goto label_2ad948;
        case 0x2ad960u: goto label_2ad960;
        case 0x2ad980u: goto label_2ad980;
        case 0x2ad994u: goto label_2ad994;
        case 0x2ad99cu: goto label_2ad99c;
        case 0x2ad9a4u: goto label_2ad9a4;
        case 0x2ad9b8u: goto label_2ad9b8;
        case 0x2ad9c8u: goto label_2ad9c8;
        case 0x2ad9e0u: goto label_2ad9e0;
        case 0x2ad9fcu: goto label_2ad9fc;
        case 0x2ada0cu: goto label_2ada0c;
        case 0x2ada14u: goto label_2ada14;
        case 0x2ada1cu: goto label_2ada1c;
        case 0x2ada30u: goto label_2ada30;
        case 0x2ada6cu: goto label_2ada6c;
        case 0x2ada80u: goto label_2ada80;
        case 0x2ada88u: goto label_2ada88;
        case 0x2ada90u: goto label_2ada90;
        case 0x2adaa4u: goto label_2adaa4;
        case 0x2adadcu: goto label_2adadc;
        case 0x2adaf8u: goto label_2adaf8;
        case 0x2adb10u: goto label_2adb10;
        case 0x2adb18u: goto label_2adb18;
        case 0x2adb20u: goto label_2adb20;
        case 0x2adb34u: goto label_2adb34;
        case 0x2adb6cu: goto label_2adb6c;
        case 0x2adb88u: goto label_2adb88;
        case 0x2adba0u: goto label_2adba0;
        case 0x2adba8u: goto label_2adba8;
        case 0x2adbb0u: goto label_2adbb0;
        case 0x2adbc4u: goto label_2adbc4;
        case 0x2adbfcu: goto label_2adbfc;
        case 0x2adc18u: goto label_2adc18;
        case 0x2adc30u: goto label_2adc30;
        case 0x2adc38u: goto label_2adc38;
        case 0x2adc40u: goto label_2adc40;
        case 0x2add18u: goto label_2add18;
        case 0x2add4cu: goto label_2add4c;
        case 0x2add68u: goto label_2add68;
        case 0x2add80u: goto label_2add80;
        case 0x2add88u: goto label_2add88;
        case 0x2add90u: goto label_2add90;
        case 0x2adda0u: goto label_2adda0;
        case 0x2adddcu: goto label_2adddc;
        case 0x2addf8u: goto label_2addf8;
        case 0x2ade10u: goto label_2ade10;
        case 0x2ade18u: goto label_2ade18;
        case 0x2ade20u: goto label_2ade20;
        case 0x2adef4u: goto label_2adef4;
        case 0x2adf2cu: goto label_2adf2c;
        case 0x2adf48u: goto label_2adf48;
        case 0x2adf60u: goto label_2adf60;
        case 0x2adf68u: goto label_2adf68;
        case 0x2adf70u: goto label_2adf70;
        case 0x2adfa4u: goto label_2adfa4;
        case 0x2adfdcu: goto label_2adfdc;
        case 0x2adff8u: goto label_2adff8;
        case 0x2ae010u: goto label_2ae010;
        case 0x2ae018u: goto label_2ae018;
        case 0x2ae020u: goto label_2ae020;
        case 0x2ae054u: goto label_2ae054;
        case 0x2ae08cu: goto label_2ae08c;
        case 0x2ae0a8u: goto label_2ae0a8;
        case 0x2ae0c0u: goto label_2ae0c0;
        case 0x2ae0c8u: goto label_2ae0c8;
        case 0x2ae0d0u: goto label_2ae0d0;
        case 0x2ae0f8u: goto label_2ae0f8;
        case 0x2ae12cu: goto label_2ae12c;
        case 0x2ae148u: goto label_2ae148;
        case 0x2ae160u: goto label_2ae160;
        case 0x2ae168u: goto label_2ae168;
        case 0x2ae170u: goto label_2ae170;
        case 0x2ae17cu: goto label_2ae17c;
        case 0x2ae190u: goto label_2ae190;
        case 0x2ae1a4u: goto label_2ae1a4;
        case 0x2ae1c0u: goto label_2ae1c0;
        default: break;
    }

    ctx->pc = 0x2ad850u;

    // 0x2ad850: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ad850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ad854: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ad854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ad858: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ad858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ad85c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ad85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ad860: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ad860u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad864: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AD864u;
    SET_GPR_U32(ctx, 31, 0x2AD86Cu);
    ctx->pc = 0x2AD868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD864u;
    // 0x2ad868: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AD864u, 0x2AD86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD86Cu;
label_2ad86c:
    // 0x2ad86c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ad86cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ad870: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ad870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ad874: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AD874u;
    {
        const bool branch_taken_0x2ad874 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ad874) {
            ctx->pc = 0x2AD878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AD874u;
            // 0x2ad878: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AD884u;
            goto label_2ad884;
        }
    }
    ctx->pc = 0x2AD87Cu;
label_2ad87c:
    // 0x2ad87c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2AD87Cu;
    {
        const bool branch_taken_0x2ad87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD87Cu;
        // 0x2ad880: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad87c) {
            ctx->pc = 0x2AD8CCu;
            goto label_2ad8cc;
        }
    }
    ctx->pc = 0x2AD884u;
label_2ad884:
    // 0x2ad884: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AD884u;
    SET_GPR_U32(ctx, 31, 0x2AD88Cu);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AD884u, 0x2AD88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD88Cu;
label_2ad88c:
    // 0x2ad88c: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x2ad88cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2ad890: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2ad890u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2ad894: 0x1462fff9  bne         $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2AD894u;
    {
        const bool branch_taken_0x2ad894 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ad894) {
            ctx->pc = 0x2AD87Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad87c;
        }
    }
    ctx->pc = 0x2AD89Cu;
    // 0x2ad89c: 0xc0ad0b0  jal         func_2B42C0
    ctx->pc = 0x2AD89Cu;
    SET_GPR_U32(ctx, 31, 0x2AD8A4u);
    ctx->pc = 0x2AD8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD89Cu;
    // 0x2ad8a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B42C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B42C0u, 0x2AD89Cu, 0x2AD8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD8A4u;
label_2ad8a4:
    // 0x2ad8a4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2ad8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ad8a8: 0x1043fff4  beq         $v0, $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x2AD8A8u;
    {
        const bool branch_taken_0x2ad8a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ad8a8) {
            ctx->pc = 0x2AD87Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad87c;
        }
    }
    ctx->pc = 0x2AD8B0u;
    // 0x2ad8b0: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AD8B0u;
    SET_GPR_U32(ctx, 31, 0x2AD8B8u);
    ctx->pc = 0x2AD8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD8B0u;
    // 0x2ad8b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AD8B0u, 0x2AD8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD8B8u;
label_2ad8b8:
    // 0x2ad8b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ad8b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ad8bc: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2ad8bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2ad8c0: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2ad8c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ad8c4: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x2AD8C4u;
    {
        const bool branch_taken_0x2ad8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD8C4u;
        // 0x2ad8c8: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad8c4) {
            ctx->pc = 0x2AD87Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad87c;
        }
    }
    ctx->pc = 0x2AD8CCu;
label_2ad8cc:
    // 0x2ad8cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ad8ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ad8d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ad8d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ad8d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ad8d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad8d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD8D8u;
        // 0x2ad8dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD8E0u;
label_2ad8e0:
    // 0x2ad8e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ad8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ad8e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ad8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ad8e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ad8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ad8ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ad8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ad8f0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2ad8f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad8f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ad8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ad8f8: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AD8F8u;
    SET_GPR_U32(ctx, 31, 0x2AD900u);
    ctx->pc = 0x2AD8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD8F8u;
    // 0x2ad8fc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AD8F8u, 0x2AD900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD900u;
label_2ad900:
    // 0x2ad900: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ad900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ad904: 0x2442fff9  addiu       $v0, $v0, -0x7
    ctx->pc = 0x2ad904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967289));
    // 0x2ad908: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2ad908u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ad90c: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AD90Cu;
    {
        const bool branch_taken_0x2ad90c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ad90c) {
            ctx->pc = 0x2AD910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AD90Cu;
            // 0x2ad910: 0x9391a010  lbu         $s1, -0x5FF0($gp) (Delay Slot)
            SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AD91Cu;
            goto label_2ad91c;
        }
    }
    ctx->pc = 0x2AD914u;
label_2ad914:
    // 0x2ad914: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2AD914u;
    {
        const bool branch_taken_0x2ad914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD914u;
        // 0x2ad918: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad914) {
            ctx->pc = 0x2AD948u;
            goto label_2ad948;
        }
    }
    ctx->pc = 0x2AD91Cu;
label_2ad91c:
    // 0x2ad91c: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AD91Cu;
    SET_GPR_U32(ctx, 31, 0x2AD924u);
    ctx->pc = 0x2AD920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD91Cu;
    // 0x2ad920: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AD91Cu, 0x2AD924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD924u;
label_2ad924:
    // 0x2ad924: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ad924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ad928: 0x1622fffa  bne         $s1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2AD928u;
    {
        const bool branch_taken_0x2ad928 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ad928) {
            ctx->pc = 0x2AD914u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad914;
        }
    }
    ctx->pc = 0x2AD930u;
    // 0x2ad930: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AD930u;
    SET_GPR_U32(ctx, 31, 0x2AD938u);
    ctx->pc = 0x2AD934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD930u;
    // 0x2ad934: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AD930u, 0x2AD938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD938u;
label_2ad938:
    // 0x2ad938: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x2ad938u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2ad93c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2ad93cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x2ad940: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2AD940u;
    {
        const bool branch_taken_0x2ad940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD940u;
        // 0x2ad944: 0x2902b  sltu        $s2, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad940) {
            ctx->pc = 0x2AD914u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad914;
        }
    }
    ctx->pc = 0x2AD948u;
label_2ad948:
    // 0x2ad948: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ad948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ad94c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ad94cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ad950: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ad950u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ad954: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ad954u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad958: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD958u;
        // 0x2ad95c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD960u;
label_2ad960:
    // 0x2ad960: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ad960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ad964: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ad964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ad968: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ad968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ad96c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ad96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ad970: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2ad970u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad974: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ad974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ad978: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AD978u;
    SET_GPR_U32(ctx, 31, 0x2AD980u);
    ctx->pc = 0x2AD97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD978u;
    // 0x2ad97c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AD978u, 0x2AD980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD980u;
label_2ad980:
    // 0x2ad980: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ad980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ad984: 0x2442fff9  addiu       $v0, $v0, -0x7
    ctx->pc = 0x2ad984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967289));
    // 0x2ad988: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2ad988u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ad98c: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AD98Cu;
    {
        const bool branch_taken_0x2ad98c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ad98c) {
            ctx->pc = 0x2AD990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AD98Cu;
            // 0x2ad990: 0x9391a010  lbu         $s1, -0x5FF0($gp) (Delay Slot)
            SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AD99Cu;
            goto label_2ad99c;
        }
    }
    ctx->pc = 0x2AD994u;
label_2ad994:
    // 0x2ad994: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2AD994u;
    {
        const bool branch_taken_0x2ad994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD994u;
        // 0x2ad998: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad994) {
            ctx->pc = 0x2AD9C8u;
            goto label_2ad9c8;
        }
    }
    ctx->pc = 0x2AD99Cu;
label_2ad99c:
    // 0x2ad99c: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AD99Cu;
    SET_GPR_U32(ctx, 31, 0x2AD9A4u);
    ctx->pc = 0x2AD9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD99Cu;
    // 0x2ad9a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AD99Cu, 0x2AD9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD9A4u;
label_2ad9a4:
    // 0x2ad9a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ad9a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ad9a8: 0x1622fffa  bne         $s1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2AD9A8u;
    {
        const bool branch_taken_0x2ad9a8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ad9a8) {
            ctx->pc = 0x2AD994u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad994;
        }
    }
    ctx->pc = 0x2AD9B0u;
    // 0x2ad9b0: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AD9B0u;
    SET_GPR_U32(ctx, 31, 0x2AD9B8u);
    ctx->pc = 0x2AD9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD9B0u;
    // 0x2ad9b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AD9B0u, 0x2AD9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD9B8u;
label_2ad9b8:
    // 0x2ad9b8: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x2ad9b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2ad9bc: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x2ad9bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x2ad9c0: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2AD9C0u;
    {
        const bool branch_taken_0x2ad9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD9C0u;
        // 0x2ad9c4: 0x2902b  sltu        $s2, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad9c0) {
            ctx->pc = 0x2AD994u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad994;
        }
    }
    ctx->pc = 0x2AD9C8u;
label_2ad9c8:
    // 0x2ad9c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ad9c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ad9cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ad9ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ad9d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ad9d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ad9d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ad9d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD9D8u;
        // 0x2ad9dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD9E0u;
label_2ad9e0:
    // 0x2ad9e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ad9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ad9e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ad9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ad9e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ad9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ad9ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ad9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ad9f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ad9f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad9f4: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AD9F4u;
    SET_GPR_U32(ctx, 31, 0x2AD9FCu);
    ctx->pc = 0x2AD9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD9F4u;
    // 0x2ad9f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AD9F4u, 0x2AD9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD9FCu;
label_2ad9fc:
    // 0x2ad9fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ad9fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ada00: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2ada00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2ada04: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ADA04u;
    {
        const bool branch_taken_0x2ada04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ada04) {
            ctx->pc = 0x2ADA08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ADA04u;
            // 0x2ada08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ADA14u;
            goto label_2ada14;
        }
    }
    ctx->pc = 0x2ADA0Cu;
label_2ada0c:
    // 0x2ada0c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2ADA0Cu;
    {
        const bool branch_taken_0x2ada0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADA0Cu;
        // 0x2ada10: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ada0c) {
            ctx->pc = 0x2ADA30u;
            goto label_2ada30;
        }
    }
    ctx->pc = 0x2ADA14u;
label_2ada14:
    // 0x2ada14: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2ADA14u;
    SET_GPR_U32(ctx, 31, 0x2ADA1Cu);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2ADA14u, 0x2ADA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADA1Cu;
label_2ada1c:
    // 0x2ada1c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ada1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ada20: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2ada20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2ada24: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2ada24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ada28: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2ADA28u;
    {
        const bool branch_taken_0x2ada28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADA28u;
        // 0x2ada2c: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ada28) {
            ctx->pc = 0x2ADA0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ada0c;
        }
    }
    ctx->pc = 0x2ADA30u;
label_2ada30:
    // 0x2ada30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ada30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ada34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ada34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ada38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ada38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ada3c: 0x3e00008  jr          $ra
    ctx->pc = 0x2ADA3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ADA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADA3Cu;
        // 0x2ada40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ADA3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ADA44u;
    // 0x2ada44: 0x0  nop
    ctx->pc = 0x2ada44u;
    // NOP
    // 0x2ada48: 0x0  nop
    ctx->pc = 0x2ada48u;
    // NOP
    // 0x2ada4c: 0x0  nop
    ctx->pc = 0x2ada4cu;
    // NOP
    // 0x2ada50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ada50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ada54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ada54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ada58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ada58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ada5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ada5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ada60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ada60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ada64: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2ADA64u;
    SET_GPR_U32(ctx, 31, 0x2ADA6Cu);
    ctx->pc = 0x2ADA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADA64u;
    // 0x2ada68: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2ADA64u, 0x2ADA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADA6Cu;
label_2ada6c:
    // 0x2ada6c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ada6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ada70: 0x2442fffa  addiu       $v0, $v0, -0x6
    ctx->pc = 0x2ada70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967290));
    // 0x2ada74: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2ada74u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ada78: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ADA78u;
    {
        const bool branch_taken_0x2ada78 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ada78) {
            ctx->pc = 0x2ADA7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ADA78u;
            // 0x2ada7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ADA88u;
            goto label_2ada88;
        }
    }
    ctx->pc = 0x2ADA80u;
label_2ada80:
    // 0x2ada80: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2ADA80u;
    {
        const bool branch_taken_0x2ada80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADA80u;
        // 0x2ada84: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ada80) {
            ctx->pc = 0x2ADAA4u;
            goto label_2adaa4;
        }
    }
    ctx->pc = 0x2ADA88u;
label_2ada88:
    // 0x2ada88: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2ADA88u;
    SET_GPR_U32(ctx, 31, 0x2ADA90u);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2ADA88u, 0x2ADA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADA90u;
label_2ada90:
    // 0x2ada90: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ada90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ada94: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2ada94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2ada98: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2ada98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ada9c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2ADA9Cu;
    {
        const bool branch_taken_0x2ada9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADA9Cu;
        // 0x2adaa0: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ada9c) {
            ctx->pc = 0x2ADA80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ada80;
        }
    }
    ctx->pc = 0x2ADAA4u;
label_2adaa4:
    // 0x2adaa4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2adaa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2adaa8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2adaa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2adaac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2adaacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2adab0: 0x3e00008  jr          $ra
    ctx->pc = 0x2ADAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ADAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADAB0u;
        // 0x2adab4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ADAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ADAB8u;
    // 0x2adab8: 0x0  nop
    ctx->pc = 0x2adab8u;
    // NOP
    // 0x2adabc: 0x0  nop
    ctx->pc = 0x2adabcu;
    // NOP
    // 0x2adac0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2adac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2adac4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2adac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2adac8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2adac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2adacc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2adaccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2adad0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2adad0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adad4: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2ADAD4u;
    SET_GPR_U32(ctx, 31, 0x2ADADCu);
    ctx->pc = 0x2ADAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADAD4u;
    // 0x2adad8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2ADAD4u, 0x2ADADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADADCu;
label_2adadc:
    // 0x2adadc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2adadcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2adae0: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x2adae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x2adae4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2adae4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2adae8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2ADAE8u;
    {
        const bool branch_taken_0x2adae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2adae8) {
            ctx->pc = 0x2ADB08u;
            goto label_2adb08;
        }
    }
    ctx->pc = 0x2ADAF0u;
    // 0x2adaf0: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2ADAF0u;
    SET_GPR_U32(ctx, 31, 0x2ADAF8u);
    ctx->pc = 0x2ADAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADAF0u;
    // 0x2adaf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2ADAF0u, 0x2ADAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADAF8u;
label_2adaf8:
    // 0x2adaf8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2adaf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2adafc: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2adafcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2adb00: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x2adb00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2adb04: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2adb04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2adb08:
    // 0x2adb08: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ADB08u;
    {
        const bool branch_taken_0x2adb08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2adb08) {
            ctx->pc = 0x2ADB0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ADB08u;
            // 0x2adb0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ADB18u;
            goto label_2adb18;
        }
    }
    ctx->pc = 0x2ADB10u;
label_2adb10:
    // 0x2adb10: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2ADB10u;
    {
        const bool branch_taken_0x2adb10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADB10u;
        // 0x2adb14: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adb10) {
            ctx->pc = 0x2ADB34u;
            goto label_2adb34;
        }
    }
    ctx->pc = 0x2ADB18u;
label_2adb18:
    // 0x2adb18: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2ADB18u;
    SET_GPR_U32(ctx, 31, 0x2ADB20u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2ADB18u, 0x2ADB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADB20u;
label_2adb20:
    // 0x2adb20: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x2adb20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2adb24: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x2adb24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x2adb28: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2adb28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x2adb2c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2ADB2Cu;
    {
        const bool branch_taken_0x2adb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADB2Cu;
        // 0x2adb30: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adb2c) {
            ctx->pc = 0x2ADB10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2adb10;
        }
    }
    ctx->pc = 0x2ADB34u;
label_2adb34:
    // 0x2adb34: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2adb34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2adb38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2adb38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2adb3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2adb3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2adb40: 0x3e00008  jr          $ra
    ctx->pc = 0x2ADB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ADB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADB40u;
        // 0x2adb44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ADB40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ADB48u;
    // 0x2adb48: 0x0  nop
    ctx->pc = 0x2adb48u;
    // NOP
    // 0x2adb4c: 0x0  nop
    ctx->pc = 0x2adb4cu;
    // NOP
    // 0x2adb50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2adb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2adb54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2adb54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2adb58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2adb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2adb5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2adb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2adb60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2adb60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adb64: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2ADB64u;
    SET_GPR_U32(ctx, 31, 0x2ADB6Cu);
    ctx->pc = 0x2ADB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADB64u;
    // 0x2adb68: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2ADB64u, 0x2ADB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADB6Cu;
label_2adb6c:
    // 0x2adb6c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2adb6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2adb70: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x2adb70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x2adb74: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2adb74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2adb78: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2ADB78u;
    {
        const bool branch_taken_0x2adb78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2adb78) {
            ctx->pc = 0x2ADB98u;
            goto label_2adb98;
        }
    }
    ctx->pc = 0x2ADB80u;
    // 0x2adb80: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2ADB80u;
    SET_GPR_U32(ctx, 31, 0x2ADB88u);
    ctx->pc = 0x2ADB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADB80u;
    // 0x2adb84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2ADB80u, 0x2ADB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADB88u;
label_2adb88:
    // 0x2adb88: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2adb88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2adb8c: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2adb8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2adb90: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x2adb90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2adb94: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2adb94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2adb98:
    // 0x2adb98: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ADB98u;
    {
        const bool branch_taken_0x2adb98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2adb98) {
            ctx->pc = 0x2ADB9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ADB98u;
            // 0x2adb9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ADBA8u;
            goto label_2adba8;
        }
    }
    ctx->pc = 0x2ADBA0u;
label_2adba0:
    // 0x2adba0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2ADBA0u;
    {
        const bool branch_taken_0x2adba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADBA0u;
        // 0x2adba4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adba0) {
            ctx->pc = 0x2ADBC4u;
            goto label_2adbc4;
        }
    }
    ctx->pc = 0x2ADBA8u;
label_2adba8:
    // 0x2adba8: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2ADBA8u;
    SET_GPR_U32(ctx, 31, 0x2ADBB0u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2ADBA8u, 0x2ADBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADBB0u;
label_2adbb0:
    // 0x2adbb0: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x2adbb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2adbb4: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x2adbb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x2adbb8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2adbb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2adbbc: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2ADBBCu;
    {
        const bool branch_taken_0x2adbbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADBBCu;
        // 0x2adbc0: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adbbc) {
            ctx->pc = 0x2ADBA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2adba0;
        }
    }
    ctx->pc = 0x2ADBC4u;
label_2adbc4:
    // 0x2adbc4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2adbc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2adbc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2adbc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2adbcc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2adbccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2adbd0: 0x3e00008  jr          $ra
    ctx->pc = 0x2ADBD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ADBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADBD0u;
        // 0x2adbd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ADBD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ADBD8u;
    // 0x2adbd8: 0x0  nop
    ctx->pc = 0x2adbd8u;
    // NOP
    // 0x2adbdc: 0x0  nop
    ctx->pc = 0x2adbdcu;
    // NOP
    // 0x2adbe0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2adbe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2adbe4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2adbe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2adbe8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2adbe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2adbec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2adbecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2adbf0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2adbf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adbf4: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2ADBF4u;
    SET_GPR_U32(ctx, 31, 0x2ADBFCu);
    ctx->pc = 0x2ADBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADBF4u;
    // 0x2adbf8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2ADBF4u, 0x2ADBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADBFCu;
label_2adbfc:
    // 0x2adbfc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2adbfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2adc00: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x2adc00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x2adc04: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2adc04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2adc08: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2ADC08u;
    {
        const bool branch_taken_0x2adc08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2adc08) {
            ctx->pc = 0x2ADC28u;
            goto label_2adc28;
        }
    }
    ctx->pc = 0x2ADC10u;
    // 0x2adc10: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2ADC10u;
    SET_GPR_U32(ctx, 31, 0x2ADC18u);
    ctx->pc = 0x2ADC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADC10u;
    // 0x2adc14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2ADC10u, 0x2ADC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADC18u;
label_2adc18:
    // 0x2adc18: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2adc18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2adc1c: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2adc1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2adc20: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x2adc20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2adc24: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2adc24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2adc28:
    // 0x2adc28: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ADC28u;
    {
        const bool branch_taken_0x2adc28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2adc28) {
            ctx->pc = 0x2ADC2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ADC28u;
            // 0x2adc2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ADC38u;
            goto label_2adc38;
        }
    }
    ctx->pc = 0x2ADC30u;
label_2adc30:
    // 0x2adc30: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x2ADC30u;
    {
        const bool branch_taken_0x2adc30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADC30u;
        // 0x2adc34: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adc30) {
            ctx->pc = 0x2ADD18u;
            goto label_2add18;
        }
    }
    ctx->pc = 0x2ADC38u;
label_2adc38:
    // 0x2adc38: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2ADC38u;
    SET_GPR_U32(ctx, 31, 0x2ADC40u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2ADC38u, 0x2ADC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADC40u;
label_2adc40:
    // 0x2adc40: 0x94470002  lhu         $a3, 0x2($v0)
    ctx->pc = 0x2adc40u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2adc44: 0x24030138  addiu       $v1, $zero, 0x138
    ctx->pc = 0x2adc44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
    // 0x2adc48: 0xe3001a  div         $zero, $a3, $v1
    ctx->pc = 0x2adc48u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2adc4c: 0x2810  mfhi        $a1
    ctx->pc = 0x2adc4cu;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x2adc50: 0x3c0342ad  lui         $v1, 0x42AD
    ctx->pc = 0x2adc50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17069 << 16));
    // 0x2adc54: 0x34642eeb  ori         $a0, $v1, 0x2EEB
    ctx->pc = 0x2adc54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12011);
    // 0x2adc58: 0x3c034652  lui         $v1, 0x4652
    ctx->pc = 0x2adc58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18002 << 16));
    // 0x2adc5c: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x2adc5cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2adc60: 0x34636400  ori         $v1, $v1, 0x6400
    ctx->pc = 0x2adc60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
    // 0x2adc64: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x2adc64u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2adc68: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2adc68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2adc6c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2adc6cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2adc70: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2adc70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2adc74: 0x0  nop
    ctx->pc = 0x2adc74u;
    // NOP
    // 0x2adc78: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2adc78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2adc7c: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x2adc7cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x2adc80: 0x3c034610  lui         $v1, 0x4610
    ctx->pc = 0x2adc80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17936 << 16));
    // 0x2adc84: 0x34636400  ori         $v1, $v1, 0x6400
    ctx->pc = 0x2adc84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
    // 0x2adc88: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2adc88u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2adc8c: 0x0  nop
    ctx->pc = 0x2adc8cu;
    // NOP
    // 0x2adc90: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2adc90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2adc94: 0x4501ffe6  bc1t        . + 4 + (-0x1A << 2)
    ctx->pc = 0x2ADC94u;
    {
        const bool branch_taken_0x2adc94 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2adc94) {
            ctx->pc = 0x2ADC30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2adc30;
        }
    }
    ctx->pc = 0x2ADC9Cu;
    // 0x2adc9c: 0x3c03d20d  lui         $v1, 0xD20D
    ctx->pc = 0x2adc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53773 << 16));
    // 0x2adca0: 0x346320d3  ori         $v1, $v1, 0x20D3
    ctx->pc = 0x2adca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8403);
    // 0x2adca4: 0x670018  mult        $zero, $v1, $a3
    ctx->pc = 0x2adca4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2adca8: 0x737c2  srl         $a2, $a3, 31
    ctx->pc = 0x2adca8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x2adcac: 0x0  nop
    ctx->pc = 0x2adcacu;
    // NOP
    // 0x2adcb0: 0x2810  mfhi        $a1
    ctx->pc = 0x2adcb0u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x2adcb4: 0x3c0342a7  lui         $v1, 0x42A7
    ctx->pc = 0x2adcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17063 << 16));
    // 0x2adcb8: 0x34640fec  ori         $a0, $v1, 0xFEC
    ctx->pc = 0x2adcb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4076);
    // 0x2adcbc: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x2adcbcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2adcc0: 0x3c034608  lui         $v1, 0x4608
    ctx->pc = 0x2adcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17928 << 16));
    // 0x2adcc4: 0x34636400  ori         $v1, $v1, 0x6400
    ctx->pc = 0x2adcc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
    // 0x2adcc8: 0xa72021  addu        $a0, $a1, $a3
    ctx->pc = 0x2adcc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x2adccc: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x2adcccu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    // 0x2adcd0: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x2adcd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2adcd4: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2adcd4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2adcd8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2adcd8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2adcdc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2adcdcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2adce0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2adce0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2adce4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2adce4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2adce8: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x2adce8u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x2adcec: 0x3c0345a1  lui         $v1, 0x45A1
    ctx->pc = 0x2adcecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17825 << 16));
    // 0x2adcf0: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x2adcf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x2adcf4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2adcf4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2adcf8: 0x0  nop
    ctx->pc = 0x2adcf8u;
    // NOP
    // 0x2adcfc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2adcfcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2add00: 0x4500ffcb  bc1f        . + 4 + (-0x35 << 2)
    ctx->pc = 0x2ADD00u;
    {
        const bool branch_taken_0x2add00 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2add00) {
            ctx->pc = 0x2ADC30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2adc30;
        }
    }
    ctx->pc = 0x2ADD08u;
    // 0x2add08: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x2add08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2add0c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2add0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x2add10: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x2ADD10u;
    {
        const bool branch_taken_0x2add10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADD10u;
        // 0x2add14: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2add10) {
            ctx->pc = 0x2ADC30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2adc30;
        }
    }
    ctx->pc = 0x2ADD18u;
label_2add18:
    // 0x2add18: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2add18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2add1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2add1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2add20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2add20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2add24: 0x3e00008  jr          $ra
    ctx->pc = 0x2ADD24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ADD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADD24u;
        // 0x2add28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ADD24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ADD2Cu;
    // 0x2add2c: 0x0  nop
    ctx->pc = 0x2add2cu;
    // NOP
    // 0x2add30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2add30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2add34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2add34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2add38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2add38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2add3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2add3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2add40: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2add40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2add44: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2ADD44u;
    SET_GPR_U32(ctx, 31, 0x2ADD4Cu);
    ctx->pc = 0x2ADD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADD44u;
    // 0x2add48: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2ADD44u, 0x2ADD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADD4Cu;
label_2add4c:
    // 0x2add4c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2add4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2add50: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x2add50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x2add54: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2add54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2add58: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2ADD58u;
    {
        const bool branch_taken_0x2add58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2add58) {
            ctx->pc = 0x2ADD78u;
            goto label_2add78;
        }
    }
    ctx->pc = 0x2ADD60u;
    // 0x2add60: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2ADD60u;
    SET_GPR_U32(ctx, 31, 0x2ADD68u);
    ctx->pc = 0x2ADD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADD60u;
    // 0x2add64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2ADD60u, 0x2ADD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADD68u;
label_2add68:
    // 0x2add68: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2add68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2add6c: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2add6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2add70: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x2add70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2add74: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2add74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2add78:
    // 0x2add78: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ADD78u;
    {
        const bool branch_taken_0x2add78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2add78) {
            ctx->pc = 0x2ADD7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ADD78u;
            // 0x2add7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ADD88u;
            goto label_2add88;
        }
    }
    ctx->pc = 0x2ADD80u;
label_2add80:
    // 0x2add80: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2ADD80u;
    {
        const bool branch_taken_0x2add80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADD80u;
        // 0x2add84: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2add80) {
            ctx->pc = 0x2ADDA0u;
            goto label_2adda0;
        }
    }
    ctx->pc = 0x2ADD88u;
label_2add88:
    // 0x2add88: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2ADD88u;
    SET_GPR_U32(ctx, 31, 0x2ADD90u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2ADD88u, 0x2ADD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADD90u;
label_2add90:
    // 0x2add90: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x2add90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2add94: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2add94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x2add98: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2ADD98u;
    {
        const bool branch_taken_0x2add98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADD98u;
        // 0x2add9c: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2add98) {
            ctx->pc = 0x2ADD80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2add80;
        }
    }
    ctx->pc = 0x2ADDA0u;
label_2adda0:
    // 0x2adda0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2adda0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2adda4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2adda4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2adda8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2adda8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2addac: 0x3e00008  jr          $ra
    ctx->pc = 0x2ADDACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ADDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADDACu;
        // 0x2addb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ADDACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ADDB4u;
    // 0x2addb4: 0x0  nop
    ctx->pc = 0x2addb4u;
    // NOP
    // 0x2addb8: 0x0  nop
    ctx->pc = 0x2addb8u;
    // NOP
    // 0x2addbc: 0x0  nop
    ctx->pc = 0x2addbcu;
    // NOP
    // 0x2addc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2addc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2addc4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2addc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2addc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2addc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2addcc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2addccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2addd0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2addd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2addd4: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2ADDD4u;
    SET_GPR_U32(ctx, 31, 0x2ADDDCu);
    ctx->pc = 0x2ADDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADDD4u;
    // 0x2addd8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2ADDD4u, 0x2ADDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADDDCu;
label_2adddc:
    // 0x2adddc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2adddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2adde0: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x2adde0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x2adde4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2adde4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2adde8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2ADDE8u;
    {
        const bool branch_taken_0x2adde8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2adde8) {
            ctx->pc = 0x2ADE08u;
            goto label_2ade08;
        }
    }
    ctx->pc = 0x2ADDF0u;
    // 0x2addf0: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2ADDF0u;
    SET_GPR_U32(ctx, 31, 0x2ADDF8u);
    ctx->pc = 0x2ADDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADDF0u;
    // 0x2addf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2ADDF0u, 0x2ADDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADDF8u;
label_2addf8:
    // 0x2addf8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2addf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2addfc: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2addfcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2ade00: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x2ade00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ade04: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2ade04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2ade08:
    // 0x2ade08: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ADE08u;
    {
        const bool branch_taken_0x2ade08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ade08) {
            ctx->pc = 0x2ADE18u;
            goto label_2ade18;
        }
    }
    ctx->pc = 0x2ADE10u;
label_2ade10:
    // 0x2ade10: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x2ADE10u;
    {
        const bool branch_taken_0x2ade10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADE10u;
        // 0x2ade14: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ade10) {
            ctx->pc = 0x2ADEF4u;
            goto label_2adef4;
        }
    }
    ctx->pc = 0x2ADE18u;
label_2ade18:
    // 0x2ade18: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2ADE18u;
    SET_GPR_U32(ctx, 31, 0x2ADE20u);
    ctx->pc = 0x2ADE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADE18u;
    // 0x2ade1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2ADE18u, 0x2ADE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADE20u;
label_2ade20:
    // 0x2ade20: 0x94460002  lhu         $a2, 0x2($v0)
    ctx->pc = 0x2ade20u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2ade24: 0x24020138  addiu       $v0, $zero, 0x138
    ctx->pc = 0x2ade24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
    // 0x2ade28: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x2ade28u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ade2c: 0x2010  mfhi        $a0
    ctx->pc = 0x2ade2cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2ade30: 0x3c0242ad  lui         $v0, 0x42AD
    ctx->pc = 0x2ade30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17069 << 16));
    // 0x2ade34: 0x34432eeb  ori         $v1, $v0, 0x2EEB
    ctx->pc = 0x2ade34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12011);
    // 0x2ade38: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x2ade38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x2ade3c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2ade3cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2ade40: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2ade40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2ade44: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2ade44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2ade48: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2ade48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2ade4c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2ade4cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2ade50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ade50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ade54: 0x0  nop
    ctx->pc = 0x2ade54u;
    // NOP
    // 0x2ade58: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2ade58u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2ade5c: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x2ade5cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x2ade60: 0x3c024610  lui         $v0, 0x4610
    ctx->pc = 0x2ade60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17936 << 16));
    // 0x2ade64: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2ade64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2ade68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ade68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ade6c: 0x0  nop
    ctx->pc = 0x2ade6cu;
    // NOP
    // 0x2ade70: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2ade70u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2ade74: 0x4501ffe6  bc1t        . + 4 + (-0x1A << 2)
    ctx->pc = 0x2ADE74u;
    {
        const bool branch_taken_0x2ade74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2ade74) {
            ctx->pc = 0x2ADE10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ade10;
        }
    }
    ctx->pc = 0x2ADE7Cu;
    // 0x2ade7c: 0x3c02d20d  lui         $v0, 0xD20D
    ctx->pc = 0x2ade7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53773 << 16));
    // 0x2ade80: 0x344220d3  ori         $v0, $v0, 0x20D3
    ctx->pc = 0x2ade80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8403);
    // 0x2ade84: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x2ade84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2ade88: 0x62fc2  srl         $a1, $a2, 31
    ctx->pc = 0x2ade88u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x2ade8c: 0x0  nop
    ctx->pc = 0x2ade8cu;
    // NOP
    // 0x2ade90: 0x2010  mfhi        $a0
    ctx->pc = 0x2ade90u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2ade94: 0x3c0242a7  lui         $v0, 0x42A7
    ctx->pc = 0x2ade94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17063 << 16));
    // 0x2ade98: 0x34430fec  ori         $v1, $v0, 0xFEC
    ctx->pc = 0x2ade98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4076);
    // 0x2ade9c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2ade9cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2adea0: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x2adea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x2adea4: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2adea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2adea8: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x2adea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2adeac: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x2adeacu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x2adeb0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2adeb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2adeb4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2adeb4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2adeb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2adeb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2adebc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2adebcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2adec0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2adec0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2adec4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2adec4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2adec8: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x2adec8u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x2adecc: 0x3c0245a1  lui         $v0, 0x45A1
    ctx->pc = 0x2adeccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17825 << 16));
    // 0x2aded0: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2aded0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x2aded4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2aded4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2aded8: 0x0  nop
    ctx->pc = 0x2aded8u;
    // NOP
    // 0x2adedc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2adedcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2adee0: 0x4501ffcb  bc1t        . + 4 + (-0x35 << 2)
    ctx->pc = 0x2ADEE0u;
    {
        const bool branch_taken_0x2adee0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2ADEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADEE0u;
        // 0x2adee4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adee0) {
            ctx->pc = 0x2ADE10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ade10;
        }
    }
    ctx->pc = 0x2ADEE8u;
    // 0x2adee8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2adee8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adeec: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x2ADEECu;
    {
        const bool branch_taken_0x2adeec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2adeec) {
            ctx->pc = 0x2ADE10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ade10;
        }
    }
    ctx->pc = 0x2ADEF4u;
label_2adef4:
    // 0x2adef4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2adef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2adef8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2adef8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2adefc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2adefcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2adf00: 0x3e00008  jr          $ra
    ctx->pc = 0x2ADF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ADF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADF00u;
        // 0x2adf04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ADF00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ADF08u;
    // 0x2adf08: 0x0  nop
    ctx->pc = 0x2adf08u;
    // NOP
    // 0x2adf0c: 0x0  nop
    ctx->pc = 0x2adf0cu;
    // NOP
    // 0x2adf10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2adf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2adf14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2adf14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2adf18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2adf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2adf1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2adf1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2adf20: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2adf20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adf24: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2ADF24u;
    SET_GPR_U32(ctx, 31, 0x2ADF2Cu);
    ctx->pc = 0x2ADF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADF24u;
    // 0x2adf28: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2ADF24u, 0x2ADF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADF2Cu;
label_2adf2c:
    // 0x2adf2c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2adf2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2adf30: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x2adf30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x2adf34: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2adf34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2adf38: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2ADF38u;
    {
        const bool branch_taken_0x2adf38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2adf38) {
            ctx->pc = 0x2ADF58u;
            goto label_2adf58;
        }
    }
    ctx->pc = 0x2ADF40u;
    // 0x2adf40: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2ADF40u;
    SET_GPR_U32(ctx, 31, 0x2ADF48u);
    ctx->pc = 0x2ADF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADF40u;
    // 0x2adf44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2ADF40u, 0x2ADF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADF48u;
label_2adf48:
    // 0x2adf48: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2adf48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2adf4c: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2adf4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2adf50: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x2adf50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2adf54: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2adf54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2adf58:
    // 0x2adf58: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ADF58u;
    {
        const bool branch_taken_0x2adf58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2adf58) {
            ctx->pc = 0x2ADF68u;
            goto label_2adf68;
        }
    }
    ctx->pc = 0x2ADF60u;
label_2adf60:
    // 0x2adf60: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2ADF60u;
    {
        const bool branch_taken_0x2adf60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADF60u;
        // 0x2adf64: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adf60) {
            ctx->pc = 0x2ADFA4u;
            goto label_2adfa4;
        }
    }
    ctx->pc = 0x2ADF68u;
label_2adf68:
    // 0x2adf68: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2ADF68u;
    SET_GPR_U32(ctx, 31, 0x2ADF70u);
    ctx->pc = 0x2ADF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADF68u;
    // 0x2adf6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2ADF68u, 0x2ADF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADF70u;
label_2adf70:
    // 0x2adf70: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x2adf70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2adf74: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2adf74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x2adf78: 0x2c41000b  sltiu       $at, $v0, 0xB
    ctx->pc = 0x2adf78u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2adf7c: 0x1020fff8  beqz        $at, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2ADF7Cu;
    {
        const bool branch_taken_0x2adf7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADF7Cu;
        // 0x2adf80: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adf7c) {
            ctx->pc = 0x2ADF60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2adf60;
        }
    }
    ctx->pc = 0x2ADF84u;
    // 0x2adf84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2adf84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2adf88: 0x431004  sllv        $v0, $v1, $v0
    ctx->pc = 0x2adf88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x2adf8c: 0x30420405  andi        $v0, $v0, 0x405
    ctx->pc = 0x2adf8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1029);
    // 0x2adf90: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x2ADF90u;
    {
        const bool branch_taken_0x2adf90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2adf90) {
            ctx->pc = 0x2ADF60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2adf60;
        }
    }
    ctx->pc = 0x2ADF98u;
    // 0x2adf98: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x2adf98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adf9c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2ADF9Cu;
    {
        const bool branch_taken_0x2adf9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2adf9c) {
            ctx->pc = 0x2ADF60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2adf60;
        }
    }
    ctx->pc = 0x2ADFA4u;
label_2adfa4:
    // 0x2adfa4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2adfa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2adfa8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2adfa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2adfac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2adfacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2adfb0: 0x3e00008  jr          $ra
    ctx->pc = 0x2ADFB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ADFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADFB0u;
        // 0x2adfb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ADFB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ADFB8u;
    // 0x2adfb8: 0x0  nop
    ctx->pc = 0x2adfb8u;
    // NOP
    // 0x2adfbc: 0x0  nop
    ctx->pc = 0x2adfbcu;
    // NOP
    // 0x2adfc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2adfc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2adfc4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2adfc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2adfc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2adfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2adfcc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2adfccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2adfd0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2adfd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adfd4: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2ADFD4u;
    SET_GPR_U32(ctx, 31, 0x2ADFDCu);
    ctx->pc = 0x2ADFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADFD4u;
    // 0x2adfd8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2ADFD4u, 0x2ADFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADFDCu;
label_2adfdc:
    // 0x2adfdc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2adfdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2adfe0: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x2adfe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x2adfe4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2adfe4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2adfe8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2ADFE8u;
    {
        const bool branch_taken_0x2adfe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2adfe8) {
            ctx->pc = 0x2AE008u;
            goto label_2ae008;
        }
    }
    ctx->pc = 0x2ADFF0u;
    // 0x2adff0: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2ADFF0u;
    SET_GPR_U32(ctx, 31, 0x2ADFF8u);
    ctx->pc = 0x2ADFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADFF0u;
    // 0x2adff4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2ADFF0u, 0x2ADFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADFF8u;
label_2adff8:
    // 0x2adff8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2adff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2adffc: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2adffcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2ae000: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x2ae000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ae004: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2ae004u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2ae008:
    // 0x2ae008: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AE008u;
    {
        const bool branch_taken_0x2ae008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ae008) {
            ctx->pc = 0x2AE018u;
            goto label_2ae018;
        }
    }
    ctx->pc = 0x2AE010u;
label_2ae010:
    // 0x2ae010: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2AE010u;
    {
        const bool branch_taken_0x2ae010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE010u;
        // 0x2ae014: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae010) {
            ctx->pc = 0x2AE054u;
            goto label_2ae054;
        }
    }
    ctx->pc = 0x2AE018u;
label_2ae018:
    // 0x2ae018: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AE018u;
    SET_GPR_U32(ctx, 31, 0x2AE020u);
    ctx->pc = 0x2AE01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE018u;
    // 0x2ae01c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AE018u, 0x2AE020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE020u;
label_2ae020:
    // 0x2ae020: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x2ae020u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ae024: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x2ae024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x2ae028: 0x2c41000b  sltiu       $at, $v0, 0xB
    ctx->pc = 0x2ae028u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2ae02c: 0x1020fff8  beqz        $at, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2AE02Cu;
    {
        const bool branch_taken_0x2ae02c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE02Cu;
        // 0x2ae030: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae02c) {
            ctx->pc = 0x2AE010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae010;
        }
    }
    ctx->pc = 0x2AE034u;
    // 0x2ae034: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ae034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ae038: 0x431004  sllv        $v0, $v1, $v0
    ctx->pc = 0x2ae038u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x2ae03c: 0x30420405  andi        $v0, $v0, 0x405
    ctx->pc = 0x2ae03cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1029);
    // 0x2ae040: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x2AE040u;
    {
        const bool branch_taken_0x2ae040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ae040) {
            ctx->pc = 0x2AE010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae010;
        }
    }
    ctx->pc = 0x2AE048u;
    // 0x2ae048: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x2ae048u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae04c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2AE04Cu;
    {
        const bool branch_taken_0x2ae04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ae04c) {
            ctx->pc = 0x2AE010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae010;
        }
    }
    ctx->pc = 0x2AE054u;
label_2ae054:
    // 0x2ae054: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ae054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ae058: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ae058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ae05c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ae05cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ae060: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE060u;
        // 0x2ae064: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE068u;
    // 0x2ae068: 0x0  nop
    ctx->pc = 0x2ae068u;
    // NOP
    // 0x2ae06c: 0x0  nop
    ctx->pc = 0x2ae06cu;
    // NOP
    // 0x2ae070: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ae070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ae074: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ae074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ae078: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ae078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ae07c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ae07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ae080: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ae080u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae084: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AE084u;
    SET_GPR_U32(ctx, 31, 0x2AE08Cu);
    ctx->pc = 0x2AE088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE084u;
    // 0x2ae088: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AE084u, 0x2AE08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE08Cu;
label_2ae08c:
    // 0x2ae08c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ae08cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae090: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x2ae090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x2ae094: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2ae094u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2ae098: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AE098u;
    {
        const bool branch_taken_0x2ae098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ae098) {
            ctx->pc = 0x2AE0B8u;
            goto label_2ae0b8;
        }
    }
    ctx->pc = 0x2AE0A0u;
    // 0x2ae0a0: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AE0A0u;
    SET_GPR_U32(ctx, 31, 0x2AE0A8u);
    ctx->pc = 0x2AE0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE0A0u;
    // 0x2ae0a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AE0A0u, 0x2AE0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE0A8u;
label_2ae0a8:
    // 0x2ae0a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ae0a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae0ac: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2ae0acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2ae0b0: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x2ae0b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ae0b4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2ae0b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2ae0b8:
    // 0x2ae0b8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AE0B8u;
    {
        const bool branch_taken_0x2ae0b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ae0b8) {
            ctx->pc = 0x2AE0C8u;
            goto label_2ae0c8;
        }
    }
    ctx->pc = 0x2AE0C0u;
label_2ae0c0:
    // 0x2ae0c0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2AE0C0u;
    {
        const bool branch_taken_0x2ae0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE0C0u;
        // 0x2ae0c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae0c0) {
            ctx->pc = 0x2AE0F8u;
            goto label_2ae0f8;
        }
    }
    ctx->pc = 0x2AE0C8u;
label_2ae0c8:
    // 0x2ae0c8: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AE0C8u;
    SET_GPR_U32(ctx, 31, 0x2AE0D0u);
    ctx->pc = 0x2AE0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE0C8u;
    // 0x2ae0cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AE0C8u, 0x2AE0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE0D0u;
label_2ae0d0:
    // 0x2ae0d0: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x2ae0d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2ae0d4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2ae0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2ae0d8: 0x1062fff9  beq         $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2AE0D8u;
    {
        const bool branch_taken_0x2ae0d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AE0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE0D8u;
        // 0x2ae0dc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae0d8) {
            ctx->pc = 0x2AE0C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae0c0;
        }
    }
    ctx->pc = 0x2AE0E0u;
    // 0x2ae0e0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2ae0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2ae0e4: 0x1062fff6  beq         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2AE0E4u;
    {
        const bool branch_taken_0x2ae0e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ae0e4) {
            ctx->pc = 0x2AE0C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae0c0;
        }
    }
    ctx->pc = 0x2AE0ECu;
    // 0x2ae0ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2ae0ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae0f0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2AE0F0u;
    {
        const bool branch_taken_0x2ae0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ae0f0) {
            ctx->pc = 0x2AE0C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae0c0;
        }
    }
    ctx->pc = 0x2AE0F8u;
label_2ae0f8:
    // 0x2ae0f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ae0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ae0fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ae0fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ae100: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ae100u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ae104: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE104u;
        // 0x2ae108: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE10Cu;
    // 0x2ae10c: 0x0  nop
    ctx->pc = 0x2ae10cu;
    // NOP
    // 0x2ae110: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ae110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ae114: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ae114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ae118: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ae118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ae11c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ae11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ae120: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ae120u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae124: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AE124u;
    SET_GPR_U32(ctx, 31, 0x2AE12Cu);
    ctx->pc = 0x2AE128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE124u;
    // 0x2ae128: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AE124u, 0x2AE12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE12Cu;
label_2ae12c:
    // 0x2ae12c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ae12cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae130: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x2ae130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x2ae134: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2ae134u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2ae138: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AE138u;
    {
        const bool branch_taken_0x2ae138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ae138) {
            ctx->pc = 0x2AE158u;
            goto label_2ae158;
        }
    }
    ctx->pc = 0x2AE140u;
    // 0x2ae140: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AE140u;
    SET_GPR_U32(ctx, 31, 0x2AE148u);
    ctx->pc = 0x2AE144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE140u;
    // 0x2ae144: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AE140u, 0x2AE148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE148u;
label_2ae148:
    // 0x2ae148: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ae148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae14c: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2ae14cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2ae150: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x2ae150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ae154: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2ae154u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2ae158:
    // 0x2ae158: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AE158u;
    {
        const bool branch_taken_0x2ae158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ae158) {
            ctx->pc = 0x2AE15Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AE158u;
            // 0x2ae15c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AE168u;
            goto label_2ae168;
        }
    }
    ctx->pc = 0x2AE160u;
label_2ae160:
    // 0x2ae160: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2AE160u;
    {
        const bool branch_taken_0x2ae160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE160u;
        // 0x2ae164: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae160) {
            ctx->pc = 0x2AE17Cu;
            goto label_2ae17c;
        }
    }
    ctx->pc = 0x2AE168u;
label_2ae168:
    // 0x2ae168: 0xc0ad05c  jal         func_2B4170
    ctx->pc = 0x2AE168u;
    SET_GPR_U32(ctx, 31, 0x2AE170u);
    ctx->pc = 0x2B4170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4170u, 0x2AE168u, 0x2AE170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE170u;
label_2ae170:
    // 0x2ae170: 0x401027  not         $v0, $v0
    ctx->pc = 0x2ae170u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 0)));
    // 0x2ae174: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2AE174u;
    {
        const bool branch_taken_0x2ae174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE174u;
        // 0x2ae178: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae174) {
            ctx->pc = 0x2AE160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae160;
        }
    }
    ctx->pc = 0x2AE17Cu;
label_2ae17c:
    // 0x2ae17c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ae17cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ae180: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ae180u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ae184: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ae184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ae188: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE188u;
        // 0x2ae18c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE190u;
label_2ae190:
    // 0x2ae190: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ae190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ae194: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ae194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ae198: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ae198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ae19c: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AE19Cu;
    SET_GPR_U32(ctx, 31, 0x2AE1A4u);
    ctx->pc = 0x2AE1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE19Cu;
    // 0x2ae1a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AE19Cu, 0x2AE1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE1A4u;
label_2ae1a4:
    // 0x2ae1a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ae1a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae1a8: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x2ae1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x2ae1ac: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2ae1acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2ae1b0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AE1B0u;
    {
        const bool branch_taken_0x2ae1b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ae1b0) {
            ctx->pc = 0x2AE1D0u;
            goto label_2ae1d0;
        }
    }
    ctx->pc = 0x2AE1B8u;
    // 0x2ae1b8: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AE1B8u;
    SET_GPR_U32(ctx, 31, 0x2AE1C0u);
    ctx->pc = 0x2AE1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE1B8u;
    // 0x2ae1bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AE1B8u, 0x2AE1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE1C0u;
label_2ae1c0:
    // 0x2ae1c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ae1c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae1c4: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2ae1c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2ae1c8: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x2ae1c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ae1cc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2ae1ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2ae1d0:
    // 0x2ae1d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ae1d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ae1d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ae1d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ae1d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE1D8u;
        // 0x2ae1dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE1D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE1E0u;
}
