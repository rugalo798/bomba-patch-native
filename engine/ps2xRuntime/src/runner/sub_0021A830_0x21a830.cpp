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

// Function: sub_0021A830
// Address: 0x21a830 - 0x21aab0
void sub_0021A830_0x21a830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A830_0x21a830");
#endif

    switch (ctx->pc) {
        case 0x21a878u: goto label_21a878;
        case 0x21a88cu: goto label_21a88c;
        case 0x21a894u: goto label_21a894;
        case 0x21a8b4u: goto label_21a8b4;
        case 0x21a8bcu: goto label_21a8bc;
        case 0x21a8dcu: goto label_21a8dc;
        case 0x21a900u: goto label_21a900;
        case 0x21a920u: goto label_21a920;
        case 0x21a944u: goto label_21a944;
        case 0x21a964u: goto label_21a964;
        case 0x21a988u: goto label_21a988;
        case 0x21a9a8u: goto label_21a9a8;
        case 0x21a9ccu: goto label_21a9cc;
        case 0x21aa0cu: goto label_21aa0c;
        case 0x21aa14u: goto label_21aa14;
        case 0x21aa1cu: goto label_21aa1c;
        case 0x21aa3cu: goto label_21aa3c;
        case 0x21aa44u: goto label_21aa44;
        case 0x21aa58u: goto label_21aa58;
        case 0x21aa60u: goto label_21aa60;
        case 0x21aa68u: goto label_21aa68;
        case 0x21aa8cu: goto label_21aa8c;
        default: break;
    }

    ctx->pc = 0x21a830u;

    // 0x21a830: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x21a830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x21a834: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x21a834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x21a838: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21a838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21a83c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21a83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21a840: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x21a840u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a844: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21a844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21a848: 0x3250ffff  andi        $s0, $s2, 0xFFFF
    ctx->pc = 0x21a848u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x21a84c: 0x2a021388  slti        $v0, $s0, 0x1388
    ctx->pc = 0x21a84cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5000) ? 1 : 0);
    // 0x21a850: 0x1440007c  bnez        $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x21A850u;
    {
        const bool branch_taken_0x21a850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A850u;
        // 0x21a854: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a850) {
            ctx->pc = 0x21AA44u;
            goto label_21aa44;
        }
    }
    ctx->pc = 0x21A858u;
    // 0x21a858: 0x2a021770  slti        $v0, $s0, 0x1770
    ctx->pc = 0x21a858u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6000) ? 1 : 0);
    // 0x21a85c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x21A85Cu;
    {
        const bool branch_taken_0x21a85c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a85c) {
            ctx->pc = 0x21A894u;
            goto label_21a894;
        }
    }
    ctx->pc = 0x21A864u;
    // 0x21a864: 0x2a0118f7  slti        $at, $s0, 0x18F7
    ctx->pc = 0x21a864u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6391) ? 1 : 0);
    // 0x21a868: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x21A868u;
    {
        const bool branch_taken_0x21a868 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a868) {
            ctx->pc = 0x21A894u;
            goto label_21a894;
        }
    }
    ctx->pc = 0x21A870u;
    // 0x21a870: 0xc082324  jal         func_208C90
    ctx->pc = 0x21A870u;
    SET_GPR_U32(ctx, 31, 0x21A878u);
    ctx->pc = 0x208C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208C90u, 0x21A870u, 0x21A878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A878u;
label_21a878:
    // 0x21a878: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21a878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a87c: 0x1443006f  bne         $v0, $v1, . + 4 + (0x6F << 2)
    ctx->pc = 0x21A87Cu;
    {
        const bool branch_taken_0x21a87c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21a87c) {
            ctx->pc = 0x21AA3Cu;
            goto label_21aa3c;
        }
    }
    ctx->pc = 0x21A884u;
    // 0x21a884: 0xc2b391c  jal         func_ACE470
    ctx->pc = 0x21A884u;
    SET_GPR_U32(ctx, 31, 0x21A88Cu);
    ctx->pc = 0x21A888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A884u;
    // 0x21a888: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xACE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xACE470u, 0x21A884u, 0x21A88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A88Cu;
label_21a88c:
    // 0x21a88c: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x21A88Cu;
    {
        const bool branch_taken_0x21a88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A88Cu;
        // 0x21a890: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a88c) {
            ctx->pc = 0x21AA3Cu;
            goto label_21aa3c;
        }
    }
    ctx->pc = 0x21A894u;
label_21a894:
    // 0x21a894: 0x2a027000  slti        $v0, $s0, 0x7000
    ctx->pc = 0x21a894u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28672) ? 1 : 0);
    // 0x21a898: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21A898u;
    {
        const bool branch_taken_0x21a898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a898) {
            ctx->pc = 0x21A8BCu;
            goto label_21a8bc;
        }
    }
    ctx->pc = 0x21A8A0u;
    // 0x21a8a0: 0x2a017020  slti        $at, $s0, 0x7020
    ctx->pc = 0x21a8a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28704) ? 1 : 0);
    // 0x21a8a4: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A8A4u;
    {
        const bool branch_taken_0x21a8a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a8a4) {
            ctx->pc = 0x21A8BCu;
            goto label_21a8bc;
        }
    }
    ctx->pc = 0x21A8ACu;
    // 0x21a8ac: 0xc088484  jal         func_221210
    ctx->pc = 0x21A8ACu;
    SET_GPR_U32(ctx, 31, 0x21A8B4u);
    ctx->pc = 0x21A8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A8ACu;
    // 0x21a8b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221210u, 0x21A8ACu, 0x21A8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A8B4u;
label_21a8b4:
    // 0x21a8b4: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x21A8B4u;
    {
        const bool branch_taken_0x21a8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A8B4u;
        // 0x21a8b8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a8b4) {
            ctx->pc = 0x21AA3Cu;
            goto label_21aa3c;
        }
    }
    ctx->pc = 0x21A8BCu;
label_21a8bc:
    // 0x21a8bc: 0x2a027020  slti        $v0, $s0, 0x7020
    ctx->pc = 0x21a8bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28704) ? 1 : 0);
    // 0x21a8c0: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x21A8C0u;
    {
        const bool branch_taken_0x21a8c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a8c0) {
            ctx->pc = 0x21A900u;
            goto label_21a900;
        }
    }
    ctx->pc = 0x21A8C8u;
    // 0x21a8c8: 0x2a017040  slti        $at, $s0, 0x7040
    ctx->pc = 0x21a8c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28736) ? 1 : 0);
    // 0x21a8cc: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x21A8CCu;
    {
        const bool branch_taken_0x21a8cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a8cc) {
            ctx->pc = 0x21A900u;
            goto label_21a900;
        }
    }
    ctx->pc = 0x21A8D4u;
    // 0x21a8d4: 0xc08b8b8  jal         func_22E2E0
    ctx->pc = 0x21A8D4u;
    SET_GPR_U32(ctx, 31, 0x21A8DCu);
    ctx->pc = 0x21A8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A8D4u;
    // 0x21a8d8: 0x24040125  addiu       $a0, $zero, 0x125 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E2E0u, 0x21A8D4u, 0x21A8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A8DCu;
label_21a8dc:
    // 0x21a8dc: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x21a8dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x21a8e0: 0x24638fe0  addiu       $v1, $v1, -0x7020
    ctx->pc = 0x21a8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938592));
    // 0x21a8e4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x21a8e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x21a8e8: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x21a8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x21a8ec: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21a8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a8f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21a8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21a8f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21a8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a8f8: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x21A8F8u;
    {
        const bool branch_taken_0x21a8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A8F8u;
        // 0x21a8fc: 0x24510174  addiu       $s1, $v0, 0x174 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 372));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a8f8) {
            ctx->pc = 0x21AA3Cu;
            goto label_21aa3c;
        }
    }
    ctx->pc = 0x21A900u;
label_21a900:
    // 0x21a900: 0x2a027040  slti        $v0, $s0, 0x7040
    ctx->pc = 0x21a900u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28736) ? 1 : 0);
    // 0x21a904: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x21A904u;
    {
        const bool branch_taken_0x21a904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a904) {
            ctx->pc = 0x21A944u;
            goto label_21a944;
        }
    }
    ctx->pc = 0x21A90Cu;
    // 0x21a90c: 0x2a017060  slti        $at, $s0, 0x7060
    ctx->pc = 0x21a90cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28768) ? 1 : 0);
    // 0x21a910: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x21A910u;
    {
        const bool branch_taken_0x21a910 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a910) {
            ctx->pc = 0x21A944u;
            goto label_21a944;
        }
    }
    ctx->pc = 0x21A918u;
    // 0x21a918: 0xc08b8b8  jal         func_22E2E0
    ctx->pc = 0x21A918u;
    SET_GPR_U32(ctx, 31, 0x21A920u);
    ctx->pc = 0x21A91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A918u;
    // 0x21a91c: 0x24040126  addiu       $a0, $zero, 0x126 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E2E0u, 0x21A918u, 0x21A920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A920u;
label_21a920:
    // 0x21a920: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x21a920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x21a924: 0x24638fc0  addiu       $v1, $v1, -0x7040
    ctx->pc = 0x21a924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938560));
    // 0x21a928: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x21a928u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x21a92c: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x21a92cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x21a930: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21a930u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a934: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21a934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21a938: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21a938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a93c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x21A93Cu;
    {
        const bool branch_taken_0x21a93c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A93Cu;
        // 0x21a940: 0x24510174  addiu       $s1, $v0, 0x174 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 372));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a93c) {
            ctx->pc = 0x21AA3Cu;
            goto label_21aa3c;
        }
    }
    ctx->pc = 0x21A944u;
label_21a944:
    // 0x21a944: 0x2a027060  slti        $v0, $s0, 0x7060
    ctx->pc = 0x21a944u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28768) ? 1 : 0);
    // 0x21a948: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x21A948u;
    {
        const bool branch_taken_0x21a948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a948) {
            ctx->pc = 0x21A988u;
            goto label_21a988;
        }
    }
    ctx->pc = 0x21A950u;
    // 0x21a950: 0x2a017080  slti        $at, $s0, 0x7080
    ctx->pc = 0x21a950u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28800) ? 1 : 0);
    // 0x21a954: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x21A954u;
    {
        const bool branch_taken_0x21a954 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a954) {
            ctx->pc = 0x21A988u;
            goto label_21a988;
        }
    }
    ctx->pc = 0x21A95Cu;
    // 0x21a95c: 0xc08b8b8  jal         func_22E2E0
    ctx->pc = 0x21A95Cu;
    SET_GPR_U32(ctx, 31, 0x21A964u);
    ctx->pc = 0x21A960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A95Cu;
    // 0x21a960: 0x24040125  addiu       $a0, $zero, 0x125 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E2E0u, 0x21A95Cu, 0x21A964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A964u;
label_21a964:
    // 0x21a964: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x21a964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x21a968: 0x24638fa0  addiu       $v1, $v1, -0x7060
    ctx->pc = 0x21a968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938528));
    // 0x21a96c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x21a96cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x21a970: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x21a970u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x21a974: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21a974u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a978: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21a978u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21a97c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21a97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a980: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x21A980u;
    {
        const bool branch_taken_0x21a980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A980u;
        // 0x21a984: 0x24510174  addiu       $s1, $v0, 0x174 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 372));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a980) {
            ctx->pc = 0x21AA3Cu;
            goto label_21aa3c;
        }
    }
    ctx->pc = 0x21A988u;
label_21a988:
    // 0x21a988: 0x2a027080  slti        $v0, $s0, 0x7080
    ctx->pc = 0x21a988u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28800) ? 1 : 0);
    // 0x21a98c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x21A98Cu;
    {
        const bool branch_taken_0x21a98c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a98c) {
            ctx->pc = 0x21A9CCu;
            goto label_21a9cc;
        }
    }
    ctx->pc = 0x21A994u;
    // 0x21a994: 0x2a0170a0  slti        $at, $s0, 0x70A0
    ctx->pc = 0x21a994u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28832) ? 1 : 0);
    // 0x21a998: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x21A998u;
    {
        const bool branch_taken_0x21a998 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a998) {
            ctx->pc = 0x21A9CCu;
            goto label_21a9cc;
        }
    }
    ctx->pc = 0x21A9A0u;
    // 0x21a9a0: 0xc08b8b8  jal         func_22E2E0
    ctx->pc = 0x21A9A0u;
    SET_GPR_U32(ctx, 31, 0x21A9A8u);
    ctx->pc = 0x21A9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A9A0u;
    // 0x21a9a4: 0x24040126  addiu       $a0, $zero, 0x126 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E2E0u, 0x21A9A0u, 0x21A9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A9A8u;
label_21a9a8:
    // 0x21a9a8: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x21a9a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x21a9ac: 0x24638f80  addiu       $v1, $v1, -0x7080
    ctx->pc = 0x21a9acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938496));
    // 0x21a9b0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x21a9b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x21a9b4: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x21a9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x21a9b8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21a9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a9bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21a9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21a9c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21a9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a9c4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x21A9C4u;
    {
        const bool branch_taken_0x21a9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A9C4u;
        // 0x21a9c8: 0x24510174  addiu       $s1, $v0, 0x174 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 372));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a9c4) {
            ctx->pc = 0x21AA3Cu;
            goto label_21aa3c;
        }
    }
    ctx->pc = 0x21A9CCu;
label_21a9cc:
    // 0x21a9cc: 0x24027ff0  addiu       $v0, $zero, 0x7FF0
    ctx->pc = 0x21a9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32752));
    // 0x21a9d0: 0x1202001a  beq         $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x21A9D0u;
    {
        const bool branch_taken_0x21a9d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x21a9d0) {
            ctx->pc = 0x21AA3Cu;
            goto label_21aa3c;
        }
    }
    ctx->pc = 0x21A9D8u;
    // 0x21a9d8: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x21a9d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x21a9dc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x21a9dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x21a9e0: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x21A9E0u;
    {
        const bool branch_taken_0x21a9e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a9e0) {
            ctx->pc = 0x21AA3Cu;
            goto label_21aa3c;
        }
    }
    ctx->pc = 0x21A9E8u;
    // 0x21a9e8: 0x340180b8  ori         $at, $zero, 0x80B8
    ctx->pc = 0x21a9e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32952);
    // 0x21a9ec: 0x201082a  slt         $at, $s0, $at
    ctx->pc = 0x21a9ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x21a9f0: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x21A9F0u;
    {
        const bool branch_taken_0x21a9f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a9f0) {
            ctx->pc = 0x21AA3Cu;
            goto label_21aa3c;
        }
    }
    ctx->pc = 0x21A9F8u;
    // 0x21a9f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a9fc: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A9FCu;
    {
        const bool branch_taken_0x21a9fc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x21a9fc) {
            ctx->pc = 0x21AA14u;
            goto label_21aa14;
        }
    }
    ctx->pc = 0x21AA04u;
    // 0x21aa04: 0xc086e04  jal         func_21B810
    ctx->pc = 0x21AA04u;
    SET_GPR_U32(ctx, 31, 0x21AA0Cu);
    ctx->pc = 0x21B810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B810u, 0x21AA04u, 0x21AA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AA0Cu;
label_21aa0c:
    // 0x21aa0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21AA0Cu;
    {
        const bool branch_taken_0x21aa0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AA0Cu;
        // 0x21aa10: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aa0c) {
            ctx->pc = 0x21AA20u;
            goto label_21aa20;
        }
    }
    ctx->pc = 0x21AA14u;
label_21aa14:
    // 0x21aa14: 0xc086e54  jal         func_21B950
    ctx->pc = 0x21AA14u;
    SET_GPR_U32(ctx, 31, 0x21AA1Cu);
    ctx->pc = 0x21B950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B950u, 0x21AA14u, 0x21AA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AA1Cu;
label_21aa1c:
    // 0x21aa1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x21aa1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21aa20:
    // 0x21aa20: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x21AA20u;
    {
        const bool branch_taken_0x21aa20 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x21aa20) {
            ctx->pc = 0x21AA3Cu;
            goto label_21aa3c;
        }
    }
    ctx->pc = 0x21AA28u;
    // 0x21aa28: 0x26038000  addiu       $v1, $s0, -0x8000
    ctx->pc = 0x21aa28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934528));
    // 0x21aa2c: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x21aa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x21aa30: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x21aa30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21aa34: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21aa34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21aa38: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x21aa38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_21aa3c:
    // 0x21aa3c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x21AA3Cu;
    {
        const bool branch_taken_0x21aa3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AA3Cu;
        // 0x21aa40: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aa3c) {
            ctx->pc = 0x21AA8Cu;
            goto label_21aa8c;
        }
    }
    ctx->pc = 0x21AA44u;
label_21aa44:
    // 0x21aa44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21aa44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21aa48: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21AA48u;
    {
        const bool branch_taken_0x21aa48 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x21aa48) {
            ctx->pc = 0x21AA60u;
            goto label_21aa60;
        }
    }
    ctx->pc = 0x21AA50u;
    // 0x21aa50: 0xc086e08  jal         func_21B820
    ctx->pc = 0x21AA50u;
    SET_GPR_U32(ctx, 31, 0x21AA58u);
    ctx->pc = 0x21B820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B820u, 0x21AA50u, 0x21AA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AA58u;
label_21aa58:
    // 0x21aa58: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21AA58u;
    {
        const bool branch_taken_0x21aa58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AA58u;
        // 0x21aa5c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aa58) {
            ctx->pc = 0x21AA6Cu;
            goto label_21aa6c;
        }
    }
    ctx->pc = 0x21AA60u;
label_21aa60:
    // 0x21aa60: 0xc086e58  jal         func_21B960
    ctx->pc = 0x21AA60u;
    SET_GPR_U32(ctx, 31, 0x21AA68u);
    ctx->pc = 0x21B960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B960u, 0x21AA60u, 0x21AA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AA68u;
label_21aa68:
    // 0x21aa68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x21aa68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21aa6c:
    // 0x21aa6c: 0x1220fff3  beqz        $s1, . + 4 + (-0xD << 2)
    ctx->pc = 0x21AA6Cu;
    {
        const bool branch_taken_0x21aa6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x21aa6c) {
            ctx->pc = 0x21AA3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21aa3c;
        }
    }
    ctx->pc = 0x21AA74u;
    // 0x21aa74: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x21aa74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x21aa78: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x21aa78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x21aa7c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x21aa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21aa80: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21aa80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21aa84: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x21AA84u;
    {
        const bool branch_taken_0x21aa84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AA84u;
        // 0x21aa88: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aa84) {
            ctx->pc = 0x21AA3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21aa3c;
        }
    }
    ctx->pc = 0x21AA8Cu;
label_21aa8c:
    // 0x21aa8c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x21aa8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21aa90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21aa90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21aa94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21aa94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21aa98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21aa98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21aa9c: 0x3e00008  jr          $ra
    ctx->pc = 0x21AA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21AAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AA9Cu;
        // 0x21aaa0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21AA9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21AAA4u;
    // 0x21aaa4: 0x0  nop
    ctx->pc = 0x21aaa4u;
    // NOP
    // 0x21aaa8: 0x0  nop
    ctx->pc = 0x21aaa8u;
    // NOP
    // 0x21aaac: 0x0  nop
    ctx->pc = 0x21aaacu;
    // NOP
    ctx->pc = 0x21aab0u;
}
