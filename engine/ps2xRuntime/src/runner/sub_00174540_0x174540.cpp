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

// Function: sub_00174540
// Address: 0x174540 - 0x1746d8
void sub_00174540_0x174540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174540_0x174540");
#endif

    switch (ctx->pc) {
        case 0x174590u: goto label_174590;
        case 0x174598u: goto label_174598;
        case 0x1745c0u: goto label_1745c0;
        case 0x1745d4u: goto label_1745d4;
        case 0x1745d8u: goto label_1745d8;
        case 0x174628u: goto label_174628;
        case 0x17463cu: goto label_17463c;
        case 0x174640u: goto label_174640;
        case 0x174678u: goto label_174678;
        case 0x17468cu: goto label_17468c;
        case 0x1746a4u: goto label_1746a4;
        default: break;
    }

    ctx->pc = 0x174540u;

    // 0x174540: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x174540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x174544: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x174544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x174548: 0x3c150038  lui         $s5, 0x38
    ctx->pc = 0x174548u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)56 << 16));
    // 0x17454c: 0x8ea289dc  lw          $v0, -0x7624($s5)
    ctx->pc = 0x17454cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3789DCu));
    // 0x174550: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x174550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x174554: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x174554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x174558: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x174558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x17455c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x17455cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x174560: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x174560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x174564: 0x1440004f  bnez        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x174564u;
    {
        const bool branch_taken_0x174564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x174568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174564u;
        // 0x174568: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174564) {
            ctx->pc = 0x1746A4u;
            goto label_1746a4;
        }
    }
    ctx->pc = 0x17456Cu;
    // 0x17456c: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x17456cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x174570: 0x3c140038  lui         $s4, 0x38
    ctx->pc = 0x174570u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)56 << 16));
    // 0x174574: 0x26108c78  addiu       $s0, $s0, -0x7388
    ctx->pc = 0x174574u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937720));
    // 0x174578: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x174578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17457c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17457cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174580: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x174580u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x174584: 0x240608d0  addiu       $a2, $zero, 0x8D0
    ctx->pc = 0x174584u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2256));
    // 0x174588: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x174588u;
    SET_GPR_U32(ctx, 31, 0x174590u);
    ctx->pc = 0x17458Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174588u;
    // 0x17458c: 0x269389e4  addiu       $s3, $s4, -0x761C (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 4294937060));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x174588u, 0x174590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174590u;
label_174590:
    // 0x174590: 0xc05a6b0  jal         func_169AC0
    ctx->pc = 0x174590u;
    SET_GPR_U32(ctx, 31, 0x174598u);
    ctx->pc = 0x174594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174590u;
    // 0x174594: 0x3c120038  lui         $s2, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169AC0u, 0x174590u, 0x174598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174598u;
label_174598:
    // 0x174598: 0x2402ffc0  addiu       $v0, $zero, -0x40
    ctx->pc = 0x174598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x17459c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x17459cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1745a0: 0x24040880  addiu       $a0, $zero, 0x880
    ctx->pc = 0x1745a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2176));
    // 0x1745a4: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x1745a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x1745a8: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x1745a8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x1745ac: 0xae448c74  sw          $a0, -0x738C($s2)
    ctx->pc = 0x1745acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294937716), GPR_U32(ctx, 4));
    // 0x1745b0: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1745B0u;
    {
        const bool branch_taken_0x1745b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1745B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1745B0u;
        // 0x1745b4: 0xae3089e0  sw          $s0, -0x7620($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4294937056), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1745b0) {
            ctx->pc = 0x1745F8u;
            goto label_1745f8;
        }
    }
    ctx->pc = 0x1745B8u;
    // 0x1745b8: 0xc0435a6  jal         func_10D698
    ctx->pc = 0x1745B8u;
    SET_GPR_U32(ctx, 31, 0x1745C0u);
    ctx->pc = 0x1745BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1745B8u;
    // 0x1745bc: 0x240408d0  addiu       $a0, $zero, 0x8D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D698u, 0x1745B8u, 0x1745C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1745C0u;
label_1745c0:
    // 0x1745c0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1745C0u;
    {
        const bool branch_taken_0x1745c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1745C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1745C0u;
        // 0x1745c4: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1745c0) {
            ctx->pc = 0x1745F8u;
            goto label_1745f8;
        }
    }
    ctx->pc = 0x1745C8u;
    // 0x1745c8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1745c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1745cc: 0xc057124  jal         func_15C490
    ctx->pc = 0x1745CCu;
    SET_GPR_U32(ctx, 31, 0x1745D4u);
    ctx->pc = 0x1745D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1745CCu;
    // 0x1745d0: 0x2484e758  addiu       $a0, $a0, -0x18A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x1745CCu, 0x1745D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1745D4u;
label_1745d4:
    // 0x1745d4: 0x0  nop
    ctx->pc = 0x1745d4u;
    // NOP
label_1745d8:
    // 0x1745d8: 0x0  nop
    ctx->pc = 0x1745d8u;
    // NOP
    // 0x1745dc: 0x0  nop
    ctx->pc = 0x1745dcu;
    // NOP
    // 0x1745e0: 0x0  nop
    ctx->pc = 0x1745e0u;
    // NOP
    // 0x1745e4: 0x0  nop
    ctx->pc = 0x1745e4u;
    // NOP
    // 0x1745e8: 0x0  nop
    ctx->pc = 0x1745e8u;
    // NOP
    // 0x1745ec: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1745ECu;
    {
        const bool branch_taken_0x1745ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1745ec) {
            ctx->pc = 0x1745D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1745d8;
        }
    }
    ctx->pc = 0x1745F4u;
    // 0x1745f4: 0x0  nop
    ctx->pc = 0x1745f4u;
    // NOP
label_1745f8:
    // 0x1745f8: 0x8e8289e4  lw          $v0, -0x761C($s4)
    ctx->pc = 0x1745f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294937060)));
    // 0x1745fc: 0x2403ffc0  addiu       $v1, $zero, -0x40
    ctx->pc = 0x1745fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x174600: 0x8e2589e0  lw          $a1, -0x7620($s1)
    ctx->pc = 0x174600u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294937056)));
    // 0x174604: 0x3c080038  lui         $t0, 0x38
    ctx->pc = 0x174604u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)56 << 16));
    // 0x174608: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x174608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x17460c: 0x8e478c74  lw          $a3, -0x738C($s2)
    ctx->pc = 0x17460cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294937716)));
    // 0x174610: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x174610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x174614: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x174614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174618: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x174618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17461c: 0xad0289e8  sw          $v0, -0x7618($t0)
    ctx->pc = 0x17461cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4294937064), GPR_U32(ctx, 2));
    // 0x174620: 0xc05a5cc  jal         func_169730
    ctx->pc = 0x174620u;
    SET_GPR_U32(ctx, 31, 0x174628u);
    ctx->pc = 0x174624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174620u;
    // 0x174624: 0x3c100038  lui         $s0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169730u, 0x174620u, 0x174628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174628u;
label_174628:
    // 0x174628: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x174628u;
    {
        const bool branch_taken_0x174628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174628u;
        // 0x17462c: 0xae028c70  sw          $v0, -0x7390($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294937712), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174628) {
            ctx->pc = 0x174660u;
            goto label_174660;
        }
    }
    ctx->pc = 0x174630u;
    // 0x174630: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x174630u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x174634: 0xc057124  jal         func_15C490
    ctx->pc = 0x174634u;
    SET_GPR_U32(ctx, 31, 0x17463Cu);
    ctx->pc = 0x174638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174634u;
    // 0x174638: 0x2484e788  addiu       $a0, $a0, -0x1878 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x174634u, 0x17463Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17463Cu;
label_17463c:
    // 0x17463c: 0x0  nop
    ctx->pc = 0x17463cu;
    // NOP
label_174640:
    // 0x174640: 0x0  nop
    ctx->pc = 0x174640u;
    // NOP
    // 0x174644: 0x0  nop
    ctx->pc = 0x174644u;
    // NOP
    // 0x174648: 0x0  nop
    ctx->pc = 0x174648u;
    // NOP
    // 0x17464c: 0x0  nop
    ctx->pc = 0x17464cu;
    // NOP
    // 0x174650: 0x0  nop
    ctx->pc = 0x174650u;
    // NOP
    // 0x174654: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x174654u;
    {
        const bool branch_taken_0x174654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x174654) {
            ctx->pc = 0x174640u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174640;
        }
    }
    ctx->pc = 0x17465Cu;
    // 0x17465c: 0x0  nop
    ctx->pc = 0x17465cu;
    // NOP
label_174660:
    // 0x174660: 0x26108c70  addiu       $s0, $s0, -0x7390
    ctx->pc = 0x174660u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937712));
    // 0x174664: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x174664u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x174668: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x174668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x17466c: 0x24a54378  addiu       $a1, $a1, 0x4378
    ctx->pc = 0x17466cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17272));
    // 0x174670: 0xc05a64c  jal         func_169930
    ctx->pc = 0x174670u;
    SET_GPR_U32(ctx, 31, 0x174678u);
    ctx->pc = 0x174674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174670u;
    // 0x174674: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169930u, 0x174670u, 0x174678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174678u;
label_174678:
    // 0x174678: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x174678u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x17467c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x17467cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x174680: 0x24a54418  addiu       $a1, $a1, 0x4418
    ctx->pc = 0x174680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17432));
    // 0x174684: 0xc05a650  jal         func_169940
    ctx->pc = 0x174684u;
    SET_GPR_U32(ctx, 31, 0x17468Cu);
    ctx->pc = 0x174688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174684u;
    // 0x174688: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169940u, 0x174684u, 0x17468Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17468Cu;
label_17468c:
    // 0x17468c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x17468cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x174690: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x174690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174694: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x174694u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174698: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x174698u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17469c: 0xc05a70a  jal         func_169C28
    ctx->pc = 0x17469Cu;
    SET_GPR_U32(ctx, 31, 0x1746A4u);
    ctx->pc = 0x1746A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17469Cu;
    // 0x1746a0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169C28u, 0x17469Cu, 0x1746A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1746A4u;
label_1746a4:
    // 0x1746a4: 0x26a389dc  addiu       $v1, $s5, -0x7624
    ctx->pc = 0x1746a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294937052));
    // 0x1746a8: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1746a8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1746ac: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1746acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1746b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1746b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1746b4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1746b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1746b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1746b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1746bc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1746bcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1746c0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1746c0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1746c4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1746c4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1746c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1746c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1746cc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1746ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1746d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1746D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1746D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1746D0u;
        // 0x1746d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1746D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1746D8u;
}
