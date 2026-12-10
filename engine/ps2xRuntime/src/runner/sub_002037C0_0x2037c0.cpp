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

// Function: sub_002037C0
// Address: 0x2037c0 - 0x2039e0
void sub_002037C0_0x2037c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002037C0_0x2037c0");
#endif

    switch (ctx->pc) {
        case 0x203820u: goto label_203820;
        case 0x203830u: goto label_203830;
        case 0x203844u: goto label_203844;
        case 0x20385cu: goto label_20385c;
        case 0x203874u: goto label_203874;
        case 0x20387cu: goto label_20387c;
        case 0x203884u: goto label_203884;
        case 0x203894u: goto label_203894;
        case 0x2038a8u: goto label_2038a8;
        case 0x2038c0u: goto label_2038c0;
        case 0x2038c8u: goto label_2038c8;
        case 0x2038d8u: goto label_2038d8;
        case 0x2038ecu: goto label_2038ec;
        case 0x203904u: goto label_203904;
        case 0x20390cu: goto label_20390c;
        case 0x20391cu: goto label_20391c;
        case 0x203928u: goto label_203928;
        case 0x203940u: goto label_203940;
        case 0x203950u: goto label_203950;
        case 0x203958u: goto label_203958;
        case 0x203964u: goto label_203964;
        case 0x203974u: goto label_203974;
        case 0x20397cu: goto label_20397c;
        case 0x203984u: goto label_203984;
        case 0x20398cu: goto label_20398c;
        case 0x203994u: goto label_203994;
        case 0x20399cu: goto label_20399c;
        case 0x2039a4u: goto label_2039a4;
        case 0x2039acu: goto label_2039ac;
        case 0x2039b4u: goto label_2039b4;
        case 0x2039bcu: goto label_2039bc;
        default: break;
    }

    ctx->pc = 0x2037c0u;

    // 0x2037c0: 0x8080df4  j           func_2037D0
    ctx->pc = 0x2037C0u;
    ctx->pc = 0x2037D0u;
    goto label_2037d0;
    ctx->pc = 0x2037C8u;
    // 0x2037c8: 0x0  nop
    ctx->pc = 0x2037c8u;
    // NOP
    // 0x2037cc: 0x0  nop
    ctx->pc = 0x2037ccu;
    // NOP
label_2037d0:
    // 0x2037d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2037d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2037d4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2037d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2037d8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2037d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2037dc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2037dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2037e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2037e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2037e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2037e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2037e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2037e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2037ec: 0x8c5074e8  lw          $s0, 0x74E8($v0)
    ctx->pc = 0x2037ecu;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x5174E8u));
    // 0x2037f0: 0x12030016  beq         $s0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x2037F0u;
    {
        const bool branch_taken_0x2037f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x2037F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2037F0u;
        // 0x2037f4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2037f0) {
            ctx->pc = 0x20384Cu;
            goto label_20384c;
        }
    }
    ctx->pc = 0x2037F8u;
    // 0x2037f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2037f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2037fc: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2037FCu;
    {
        const bool branch_taken_0x2037fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2037fc) {
            ctx->pc = 0x203848u;
            goto label_203848;
        }
    }
    ctx->pc = 0x203804u;
    // 0x203804: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x203804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203808: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x203808u;
    {
        const bool branch_taken_0x203808 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x203808) {
            ctx->pc = 0x20383Cu;
            goto label_20383c;
        }
    }
    ctx->pc = 0x203810u;
    // 0x203810: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x203810u;
    {
        const bool branch_taken_0x203810 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x203810) {
            ctx->pc = 0x203820u;
            goto label_203820;
        }
    }
    ctx->pc = 0x203818u;
    // 0x203818: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x203818u;
    {
        const bool branch_taken_0x203818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20381Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203818u;
        // 0x20381c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203818) {
            ctx->pc = 0x203864u;
            goto label_203864;
        }
    }
    ctx->pc = 0x203820u;
label_203820:
    // 0x203820: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203824: 0x8c427450  lw          $v0, 0x7450($v0)
    ctx->pc = 0x203824u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517450u));
    // 0x203828: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x203828u;
    {
        const bool branch_taken_0x203828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203828u;
        // 0x20382c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203828) {
            ctx->pc = 0x203874u;
            goto label_203874;
        }
    }
    ctx->pc = 0x203830u;
label_203830:
    // 0x203830: 0x5080000c  beql        $a0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x203830u;
    {
        const bool branch_taken_0x203830 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x203830) {
            ctx->pc = 0x203834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203830u;
            // 0x203834: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x203864u;
            goto label_203864;
        }
    }
    ctx->pc = 0x203838u;
    // 0x203838: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x203838u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20383c:
    // 0x20383c: 0xc080f5c  jal         func_203D70
    ctx->pc = 0x20383Cu;
    SET_GPR_U32(ctx, 31, 0x203844u);
    ctx->pc = 0x203D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203D70u, 0x20383Cu, 0x203844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203844u;
label_203844:
    // 0x203844: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x203844u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_203848:
    // 0x203848: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x203848u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20384c:
    // 0x20384c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20384cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203850: 0x8c4274e4  lw          $v0, 0x74E4($v0)
    ctx->pc = 0x203850u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5174E4u));
    // 0x203854: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x203854u;
    {
        const bool branch_taken_0x203854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x203854) {
            ctx->pc = 0x203894u;
            goto label_203894;
        }
    }
    ctx->pc = 0x20385Cu;
label_20385c:
    // 0x20385c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x20385cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x203860: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x203860u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_203864:
    // 0x203864: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x203864u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x203868: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x203868u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20386c: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x20386Cu;
    {
        const bool branch_taken_0x20386c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20386Cu;
        // 0x203870: 0xac7074e8  sw          $s0, 0x74E8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29928), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20386c) {
            ctx->pc = 0x2039BCu;
            goto label_2039bc;
        }
    }
    ctx->pc = 0x203874u;
label_203874:
    // 0x203874: 0xc081088  jal         func_204220
    ctx->pc = 0x203874u;
    SET_GPR_U32(ctx, 31, 0x20387Cu);
    ctx->pc = 0x203878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203874u;
    // 0x203878: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204220u, 0x203874u, 0x20387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20387Cu;
label_20387c:
    // 0x20387c: 0xc081078  jal         func_2041E0
    ctx->pc = 0x20387Cu;
    SET_GPR_U32(ctx, 31, 0x203884u);
    ctx->pc = 0x2041E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2041E0u, 0x20387Cu, 0x203884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203884u;
label_203884:
    // 0x203884: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x203884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x203888: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x203888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20388c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x20388Cu;
    {
        const bool branch_taken_0x20388c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20388Cu;
        // 0x203890: 0xac627450  sw          $v0, 0x7450($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29776), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20388c) {
            ctx->pc = 0x203830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203830;
        }
    }
    ctx->pc = 0x203894u;
label_203894:
    // 0x203894: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x203894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x203898: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x203898u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20389c: 0x945115b0  lhu         $s1, 0x15B0($v0)
    ctx->pc = 0x20389cu;
    SET_GPR_ZE32(ctx, 17, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x2038a0: 0xc09117c  jal         func_2445F0
    ctx->pc = 0x2038A0u;
    SET_GPR_U32(ctx, 31, 0x2038A8u);
    ctx->pc = 0x2038A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2038A0u;
    // 0x2038a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2445F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2445F0u, 0x2038A0u, 0x2038A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2038A8u;
label_2038a8:
    // 0x2038a8: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x2038A8u;
    {
        const bool branch_taken_0x2038a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2038a8) {
            ctx->pc = 0x203974u;
            goto label_203974;
        }
    }
    ctx->pc = 0x2038B0u;
    // 0x2038b0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2038b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2038b4: 0x1043002f  beq         $v0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x2038B4u;
    {
        const bool branch_taken_0x2038b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2038b4) {
            ctx->pc = 0x203974u;
            goto label_203974;
        }
    }
    ctx->pc = 0x2038BCu;
    // 0x2038bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2038bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2038c0:
    // 0x2038c0: 0x5040002e  beql        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x2038C0u;
    {
        const bool branch_taken_0x2038c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2038c0) {
            ctx->pc = 0x2038C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2038C0u;
            // 0x2038c4: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x20397Cu;
            goto label_20397c;
        }
    }
    ctx->pc = 0x2038C8u;
label_2038c8:
    // 0x2038c8: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2038C8u;
    {
        const bool branch_taken_0x2038c8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2038c8) {
            ctx->pc = 0x2038D8u;
            goto label_2038d8;
        }
    }
    ctx->pc = 0x2038D0u;
    // 0x2038d0: 0xc067608  jal         func_19D820
    ctx->pc = 0x2038D0u;
    SET_GPR_U32(ctx, 31, 0x2038D8u);
    ctx->pc = 0x2038D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2038D0u;
    // 0x2038d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D820u, 0x2038D0u, 0x2038D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2038D8u;
label_2038d8:
    // 0x2038d8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2038d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2038dc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2038dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2038e0: 0x945115b2  lhu         $s1, 0x15B2($v0)
    ctx->pc = 0x2038e0u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x2038e4: 0xc09117c  jal         func_2445F0
    ctx->pc = 0x2038E4u;
    SET_GPR_U32(ctx, 31, 0x2038ECu);
    ctx->pc = 0x2038E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2038E4u;
    // 0x2038e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2445F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2445F0u, 0x2038E4u, 0x2038ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2038ECu;
label_2038ec:
    // 0x2038ec: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2038ECu;
    {
        const bool branch_taken_0x2038ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2038ec) {
            ctx->pc = 0x203994u;
            goto label_203994;
        }
    }
    ctx->pc = 0x2038F4u;
    // 0x2038f4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2038f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2038f8: 0x10430026  beq         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x2038F8u;
    {
        const bool branch_taken_0x2038f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2038f8) {
            ctx->pc = 0x203994u;
            goto label_203994;
        }
    }
    ctx->pc = 0x203900u;
    // 0x203900: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x203900u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_203904:
    // 0x203904: 0x50400025  beql        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x203904u;
    {
        const bool branch_taken_0x203904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x203904) {
            ctx->pc = 0x203908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203904u;
            // 0x203908: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x20399Cu;
            goto label_20399c;
        }
    }
    ctx->pc = 0x20390Cu;
label_20390c:
    // 0x20390c: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x20390Cu;
    {
        const bool branch_taken_0x20390c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x20390c) {
            ctx->pc = 0x20391Cu;
            goto label_20391c;
        }
    }
    ctx->pc = 0x203914u;
    // 0x203914: 0xc067608  jal         func_19D820
    ctx->pc = 0x203914u;
    SET_GPR_U32(ctx, 31, 0x20391Cu);
    ctx->pc = 0x203918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203914u;
    // 0x203918: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D820u, 0x203914u, 0x20391Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20391Cu;
label_20391c:
    // 0x20391c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x20391cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x203920: 0xc09117c  jal         func_2445F0
    ctx->pc = 0x203920u;
    SET_GPR_U32(ctx, 31, 0x203928u);
    ctx->pc = 0x203924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203920u;
    // 0x203924: 0x944415b0  lhu         $a0, 0x15B0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2445F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2445F0u, 0x203920u, 0x203928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203928u;
label_203928:
    // 0x203928: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x203928u;
    {
        const bool branch_taken_0x203928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x203928) {
            ctx->pc = 0x2039B4u;
            goto label_2039b4;
        }
    }
    ctx->pc = 0x203930u;
    // 0x203930: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x203930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x203934: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x203934u;
    {
        const bool branch_taken_0x203934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x203934) {
            ctx->pc = 0x2039B4u;
            goto label_2039b4;
        }
    }
    ctx->pc = 0x20393Cu;
    // 0x20393c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20393cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_203940:
    // 0x203940: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x203940u;
    {
        const bool branch_taken_0x203940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x203940) {
            ctx->pc = 0x203958u;
            goto label_203958;
        }
    }
    ctx->pc = 0x203948u;
    // 0x203948: 0xc067604  jal         func_19D810
    ctx->pc = 0x203948u;
    SET_GPR_U32(ctx, 31, 0x203950u);
    ctx->pc = 0x20394Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203948u;
    // 0x20394c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D810u, 0x203948u, 0x203950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203950u;
label_203950:
    // 0x203950: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x203950u;
    {
        const bool branch_taken_0x203950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203950u;
        // 0x203954: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203950) {
            ctx->pc = 0x203968u;
            goto label_203968;
        }
    }
    ctx->pc = 0x203958u;
label_203958:
    // 0x203958: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20395c: 0xc067604  jal         func_19D810
    ctx->pc = 0x20395Cu;
    SET_GPR_U32(ctx, 31, 0x203964u);
    ctx->pc = 0x203960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20395Cu;
    // 0x203960: 0x8c44745c  lw          $a0, 0x745C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29788)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D810u, 0x20395Cu, 0x203964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203964u;
label_203964:
    // 0x203964: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x203964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_203968:
    // 0x203968: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20396c: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x20396Cu;
    {
        const bool branch_taken_0x20396c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20396Cu;
        // 0x203970: 0xac4374e4  sw          $v1, 0x74E4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 29924), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20396c) {
            ctx->pc = 0x20385Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20385c;
        }
    }
    ctx->pc = 0x203974u;
label_203974:
    // 0x203974: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x203974u;
    {
        const bool branch_taken_0x203974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203974u;
        // 0x203978: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203974) {
            ctx->pc = 0x2038C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2038c0;
        }
    }
    ctx->pc = 0x20397Cu;
label_20397c:
    // 0x20397c: 0xc085dc8  jal         func_217720
    ctx->pc = 0x20397Cu;
    SET_GPR_U32(ctx, 31, 0x203984u);
    ctx->pc = 0x217720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217720u, 0x20397Cu, 0x203984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203984u;
label_203984:
    // 0x203984: 0xc0b16b4  jal         func_2C5AD0
    ctx->pc = 0x203984u;
    SET_GPR_U32(ctx, 31, 0x20398Cu);
    ctx->pc = 0x203988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203984u;
    // 0x203988: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C5AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C5AD0u, 0x203984u, 0x20398Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20398Cu;
label_20398c:
    // 0x20398c: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x20398Cu;
    {
        const bool branch_taken_0x20398c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20398Cu;
        // 0x203990: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20398c) {
            ctx->pc = 0x2038C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2038c8;
        }
    }
    ctx->pc = 0x203994u;
label_203994:
    // 0x203994: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x203994u;
    {
        const bool branch_taken_0x203994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203994u;
        // 0x203998: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203994) {
            ctx->pc = 0x203904u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203904;
        }
    }
    ctx->pc = 0x20399Cu;
label_20399c:
    // 0x20399c: 0xc085dc8  jal         func_217720
    ctx->pc = 0x20399Cu;
    SET_GPR_U32(ctx, 31, 0x2039A4u);
    ctx->pc = 0x217720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217720u, 0x20399Cu, 0x2039A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2039A4u;
label_2039a4:
    // 0x2039a4: 0xc0b16b4  jal         func_2C5AD0
    ctx->pc = 0x2039A4u;
    SET_GPR_U32(ctx, 31, 0x2039ACu);
    ctx->pc = 0x2039A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2039A4u;
    // 0x2039a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C5AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C5AD0u, 0x2039A4u, 0x2039ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2039ACu;
label_2039ac:
    // 0x2039ac: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x2039ACu;
    {
        const bool branch_taken_0x2039ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2039B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2039ACu;
        // 0x2039b0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2039ac) {
            ctx->pc = 0x20390Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20390c;
        }
    }
    ctx->pc = 0x2039B4u;
label_2039b4:
    // 0x2039b4: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x2039B4u;
    {
        const bool branch_taken_0x2039b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2039B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2039B4u;
        // 0x2039b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2039b4) {
            ctx->pc = 0x203940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203940;
        }
    }
    ctx->pc = 0x2039BCu;
label_2039bc:
    // 0x2039bc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2039bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2039c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2039c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2039c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2039c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2039c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2039c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2039cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2039CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2039D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2039CCu;
        // 0x2039d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2039CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2039D4u;
    // 0x2039d4: 0x0  nop
    ctx->pc = 0x2039d4u;
    // NOP
    // 0x2039d8: 0x0  nop
    ctx->pc = 0x2039d8u;
    // NOP
    // 0x2039dc: 0x0  nop
    ctx->pc = 0x2039dcu;
    // NOP
    ctx->pc = 0x2039e0u;
}
