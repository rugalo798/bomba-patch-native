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

// Function: sub_00221370
// Address: 0x221370 - 0x2217b0
void sub_00221370_0x221370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00221370_0x221370");
#endif

    switch (ctx->pc) {
        case 0x22138cu: goto label_22138c;
        case 0x2213bcu: goto label_2213bc;
        case 0x2213c4u: goto label_2213c4;
        case 0x2213d4u: goto label_2213d4;
        case 0x2213f0u: goto label_2213f0;
        case 0x221408u: goto label_221408;
        case 0x221410u: goto label_221410;
        case 0x221418u: goto label_221418;
        case 0x221460u: goto label_221460;
        case 0x221488u: goto label_221488;
        case 0x2214d4u: goto label_2214d4;
        case 0x2214dcu: goto label_2214dc;
        case 0x2214f0u: goto label_2214f0;
        case 0x2214f8u: goto label_2214f8;
        case 0x221500u: goto label_221500;
        case 0x221568u: goto label_221568;
        case 0x221570u: goto label_221570;
        case 0x22159cu: goto label_22159c;
        case 0x2215c0u: goto label_2215c0;
        case 0x2215d0u: goto label_2215d0;
        case 0x2215e4u: goto label_2215e4;
        case 0x2215ecu: goto label_2215ec;
        case 0x2215f4u: goto label_2215f4;
        case 0x221648u: goto label_221648;
        case 0x221650u: goto label_221650;
        case 0x221664u: goto label_221664;
        case 0x22167cu: goto label_22167c;
        case 0x2216c0u: goto label_2216c0;
        case 0x2216c8u: goto label_2216c8;
        case 0x2216dcu: goto label_2216dc;
        case 0x2216f4u: goto label_2216f4;
        case 0x221708u: goto label_221708;
        case 0x221748u: goto label_221748;
        case 0x221750u: goto label_221750;
        case 0x221764u: goto label_221764;
        case 0x22177cu: goto label_22177c;
        default: break;
    }

    ctx->pc = 0x221370u;

label_221370:
    // 0x221370: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x221370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x221374: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x221374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x221378: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x221378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22137c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22137cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x221380: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x221380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x221384: 0xc08a010  jal         func_228040
    ctx->pc = 0x221384u;
    SET_GPR_U32(ctx, 31, 0x22138Cu);
    ctx->pc = 0x221388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221384u;
    // 0x221388: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221384u, 0x22138Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22138Cu;
label_22138c:
    // 0x22138c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22138cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221390: 0x50430042  beql        $v0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x221390u;
    {
        const bool branch_taken_0x221390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x221390) {
            ctx->pc = 0x221394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221390u;
            // 0x221394: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22149Cu;
            goto label_22149c;
        }
    }
    ctx->pc = 0x221398u;
    // 0x221398: 0x3211ffff  andi        $s1, $s0, 0xFFFF
    ctx->pc = 0x221398u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x22139c: 0x2a227060  slti        $v0, $s1, 0x7060
    ctx->pc = 0x22139cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)28768) ? 1 : 0);
    // 0x2213a0: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2213A0u;
    {
        const bool branch_taken_0x2213a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2213a0) {
            ctx->pc = 0x221400u;
            goto label_221400;
        }
    }
    ctx->pc = 0x2213A8u;
    // 0x2213a8: 0x2a2170a0  slti        $at, $s1, 0x70A0
    ctx->pc = 0x2213a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)28832) ? 1 : 0);
    // 0x2213ac: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x2213ACu;
    {
        const bool branch_taken_0x2213ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2213ac) {
            ctx->pc = 0x221400u;
            goto label_221400;
        }
    }
    ctx->pc = 0x2213B4u;
    // 0x2213b4: 0xc087528  jal         func_21D4A0
    ctx->pc = 0x2213B4u;
    SET_GPR_U32(ctx, 31, 0x2213BCu);
    ctx->pc = 0x21D4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D4A0u, 0x2213B4u, 0x2213BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2213BCu;
label_2213bc:
    // 0x2213bc: 0xc08b8b8  jal         func_22E2E0
    ctx->pc = 0x2213BCu;
    SET_GPR_U32(ctx, 31, 0x2213C4u);
    ctx->pc = 0x2213C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2213BCu;
    // 0x2213c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E2E0u, 0x2213BCu, 0x2213C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2213C4u;
label_2213c4:
    // 0x2213c4: 0x50400035  beql        $v0, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x2213C4u;
    {
        const bool branch_taken_0x2213c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2213c4) {
            ctx->pc = 0x2213C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2213C4u;
            // 0x2213c8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22149Cu;
            goto label_22149c;
        }
    }
    ctx->pc = 0x2213CCu;
    // 0x2213cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2213ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2213d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2213d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2213d4:
    // 0x2213d4: 0x94831134  lhu         $v1, 0x1134($a0)
    ctx->pc = 0x2213d4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4404)));
    // 0x2213d8: 0x56230005  bnel        $s1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2213D8u;
    {
        const bool branch_taken_0x2213d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x2213d8) {
            ctx->pc = 0x2213DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2213D8u;
            // 0x2213dc: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2213F0u;
            goto label_2213f0;
        }
    }
    ctx->pc = 0x2213E0u;
    // 0x2213e0: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2213e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2213e4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2213e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2213e8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2213E8u;
    {
        const bool branch_taken_0x2213e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2213ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2213E8u;
        // 0x2213ec: 0x945010f4  lhu         $s0, 0x10F4($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2213e8) {
            ctx->pc = 0x221400u;
            goto label_221400;
        }
    }
    ctx->pc = 0x2213F0u;
label_2213f0:
    // 0x2213f0: 0x28a30020  slti        $v1, $a1, 0x20
    ctx->pc = 0x2213f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2213f4: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2213F4u;
    {
        const bool branch_taken_0x2213f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2213F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2213F4u;
        // 0x2213f8: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2213f4) {
            ctx->pc = 0x2213D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2213d4;
        }
    }
    ctx->pc = 0x2213FCu;
    // 0x2213fc: 0x0  nop
    ctx->pc = 0x2213fcu;
    // NOP
label_221400:
    // 0x221400: 0x3210ffff  andi        $s0, $s0, 0xFFFF
    ctx->pc = 0x221400u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x221404: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x221404u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_221408:
    // 0x221408: 0xc089958  jal         func_226560
    ctx->pc = 0x221408u;
    SET_GPR_U32(ctx, 31, 0x221410u);
    ctx->pc = 0x226560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226560u, 0x221408u, 0x221410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221410u;
label_221410:
    // 0x221410: 0xc08a010  jal         func_228040
    ctx->pc = 0x221410u;
    SET_GPR_U32(ctx, 31, 0x221418u);
    ctx->pc = 0x221414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221410u;
    // 0x221414: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221410u, 0x221418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221418u;
label_221418:
    // 0x221418: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22141c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22141Cu;
    {
        const bool branch_taken_0x22141c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22141c) {
            ctx->pc = 0x221430u;
            goto label_221430;
        }
    }
    ctx->pc = 0x221424u;
    // 0x221424: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x221424u;
    {
        const bool branch_taken_0x221424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221424u;
        // 0x221428: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221424) {
            ctx->pc = 0x221460u;
            goto label_221460;
        }
    }
    ctx->pc = 0x22142Cu;
    // 0x22142c: 0x0  nop
    ctx->pc = 0x22142cu;
    // NOP
label_221430:
    // 0x221430: 0x5240000b  beql        $s2, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x221430u;
    {
        const bool branch_taken_0x221430 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x221430) {
            ctx->pc = 0x221434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221430u;
            // 0x221434: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221460u;
            goto label_221460;
        }
    }
    ctx->pc = 0x221438u;
    // 0x221438: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x221438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22143c: 0x28410025  slti        $at, $v0, 0x25
    ctx->pc = 0x22143cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)37) ? 1 : 0);
    // 0x221440: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x221440u;
    {
        const bool branch_taken_0x221440 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x221440) {
            ctx->pc = 0x221480u;
            goto label_221480;
        }
    }
    ctx->pc = 0x221448u;
    // 0x221448: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x221448u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x22144c: 0x3c010008  lui         $at, 0x8
    ctx->pc = 0x22144cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)8 << 16));
    // 0x221450: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x221450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x221454: 0x3421a174  ori         $at, $at, 0xA174
    ctx->pc = 0x221454u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)41332);
    // 0x221458: 0x411021  addu        $v0, $v0, $at
    ctx->pc = 0x221458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x22145c: 0x0  nop
    ctx->pc = 0x22145cu;
    // NOP
label_221460:
    // 0x221460: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x221460u;
    {
        const bool branch_taken_0x221460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x221460) {
            ctx->pc = 0x221488u;
            goto label_221488;
        }
    }
    ctx->pc = 0x221468u;
    // 0x221468: 0x9442007e  lhu         $v0, 0x7E($v0)
    ctx->pc = 0x221468u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 126)));
    // 0x22146c: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22146Cu;
    {
        const bool branch_taken_0x22146c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x22146c) {
            ctx->pc = 0x221488u;
            goto label_221488;
        }
    }
    ctx->pc = 0x221474u;
    // 0x221474: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x221474u;
    {
        const bool branch_taken_0x221474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221474u;
        // 0x221478: 0x322200ff  andi        $v0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x221474) {
            ctx->pc = 0x22149Cu;
            goto label_22149c;
        }
    }
    ctx->pc = 0x22147Cu;
    // 0x22147c: 0x0  nop
    ctx->pc = 0x22147cu;
    // NOP
label_221480:
    // 0x221480: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x221480u;
    {
        const bool branch_taken_0x221480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221480u;
        // 0x221484: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221480) {
            ctx->pc = 0x221460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_221460;
        }
    }
    ctx->pc = 0x221488u;
label_221488:
    // 0x221488: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x221488u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x22148c: 0x2a220020  slti        $v0, $s1, 0x20
    ctx->pc = 0x22148cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x221490: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x221490u;
    {
        const bool branch_taken_0x221490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x221490) {
            ctx->pc = 0x221408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_221408;
        }
    }
    ctx->pc = 0x221498u;
    // 0x221498: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x221498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_22149c:
    // 0x22149c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22149cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2214a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2214a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2214a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2214a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2214a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2214a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2214ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2214ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2214B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2214ACu;
        // 0x2214b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2214ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2214B4u;
    // 0x2214b4: 0x0  nop
    ctx->pc = 0x2214b4u;
    // NOP
    // 0x2214b8: 0x0  nop
    ctx->pc = 0x2214b8u;
    // NOP
    // 0x2214bc: 0x0  nop
    ctx->pc = 0x2214bcu;
    // NOP
    // 0x2214c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2214c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2214c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2214c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2214c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2214c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2214cc: 0xc0884dc  jal         func_221370
    ctx->pc = 0x2214CCu;
    SET_GPR_U32(ctx, 31, 0x2214D4u);
    ctx->pc = 0x2214D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2214CCu;
    // 0x2214d0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221370u;
    goto label_221370;
    ctx->pc = 0x2214D4u;
label_2214d4:
    // 0x2214d4: 0xc08a010  jal         func_228040
    ctx->pc = 0x2214D4u;
    SET_GPR_U32(ctx, 31, 0x2214DCu);
    ctx->pc = 0x2214D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2214D4u;
    // 0x2214d8: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2214D4u, 0x2214DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2214DCu;
label_2214dc:
    // 0x2214dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2214dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2214e0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2214E0u;
    {
        const bool branch_taken_0x2214e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2214e0) {
            ctx->pc = 0x2214F0u;
            goto label_2214f0;
        }
    }
    ctx->pc = 0x2214E8u;
    // 0x2214e8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2214E8u;
    {
        const bool branch_taken_0x2214e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2214ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2214E8u;
        // 0x2214ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2214e8) {
            ctx->pc = 0x221538u;
            goto label_221538;
        }
    }
    ctx->pc = 0x2214F0u;
label_2214f0:
    // 0x2214f0: 0xc089958  jal         func_226560
    ctx->pc = 0x2214F0u;
    SET_GPR_U32(ctx, 31, 0x2214F8u);
    ctx->pc = 0x226560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226560u, 0x2214F0u, 0x2214F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2214F8u;
label_2214f8:
    // 0x2214f8: 0xc08a010  jal         func_228040
    ctx->pc = 0x2214F8u;
    SET_GPR_U32(ctx, 31, 0x221500u);
    ctx->pc = 0x2214FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2214F8u;
    // 0x2214fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2214F8u, 0x221500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221500u;
label_221500:
    // 0x221500: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221504: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x221504u;
    {
        const bool branch_taken_0x221504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x221504) {
            ctx->pc = 0x221508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221504u;
            // 0x221508: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221538u;
            goto label_221538;
        }
    }
    ctx->pc = 0x22150Cu;
    // 0x22150c: 0x5200000a  beql        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x22150Cu;
    {
        const bool branch_taken_0x22150c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22150c) {
            ctx->pc = 0x221510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22150Cu;
            // 0x221510: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221538u;
            goto label_221538;
        }
    }
    ctx->pc = 0x221514u;
    // 0x221514: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x221514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x221518: 0x28410025  slti        $at, $v0, 0x25
    ctx->pc = 0x221518u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)37) ? 1 : 0);
    // 0x22151c: 0x50200006  beql        $at, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x22151Cu;
    {
        const bool branch_taken_0x22151c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22151c) {
            ctx->pc = 0x221520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22151Cu;
            // 0x221520: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221538u;
            goto label_221538;
        }
    }
    ctx->pc = 0x221524u;
    // 0x221524: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x221524u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x221528: 0x3c010008  lui         $at, 0x8
    ctx->pc = 0x221528u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)8 << 16));
    // 0x22152c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x22152cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x221530: 0x3421a174  ori         $at, $at, 0xA174
    ctx->pc = 0x221530u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)41332);
    // 0x221534: 0x411021  addu        $v0, $v0, $at
    ctx->pc = 0x221534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_221538:
    // 0x221538: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x221538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22153c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22153cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x221540: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x221540u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221544: 0x3e00008  jr          $ra
    ctx->pc = 0x221544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221544u;
        // 0x221548: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22154Cu;
    // 0x22154c: 0x0  nop
    ctx->pc = 0x22154cu;
    // NOP
    // 0x221550: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x221550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x221554: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x221554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x221558: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x221558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22155c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22155cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221560: 0xc089958  jal         func_226560
    ctx->pc = 0x221560u;
    SET_GPR_U32(ctx, 31, 0x221568u);
    ctx->pc = 0x221564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221560u;
    // 0x221564: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226560u, 0x221560u, 0x221568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221568u;
label_221568:
    // 0x221568: 0xc08a010  jal         func_228040
    ctx->pc = 0x221568u;
    SET_GPR_U32(ctx, 31, 0x221570u);
    ctx->pc = 0x22156Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221568u;
    // 0x22156c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221568u, 0x221570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221570u;
label_221570:
    // 0x221570: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221574: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x221574u;
    {
        const bool branch_taken_0x221574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x221574) {
            ctx->pc = 0x221578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221574u;
            // 0x221578: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2215ACu;
            goto label_2215ac;
        }
    }
    ctx->pc = 0x22157Cu;
    // 0x22157c: 0x5200000b  beql        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x22157Cu;
    {
        const bool branch_taken_0x22157c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22157c) {
            ctx->pc = 0x221580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22157Cu;
            // 0x221580: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2215ACu;
            goto label_2215ac;
        }
    }
    ctx->pc = 0x221584u;
    // 0x221584: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x221584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x221588: 0x28620025  slti        $v0, $v1, 0x25
    ctx->pc = 0x221588u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)37) ? 1 : 0);
    // 0x22158c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22158Cu;
    {
        const bool branch_taken_0x22158c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22158c) {
            ctx->pc = 0x221590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22158Cu;
            // 0x221590: 0x311c0  sll         $v0, $v1, 7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22159Cu;
            goto label_22159c;
        }
    }
    ctx->pc = 0x221594u;
    // 0x221594: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x221594u;
    {
        const bool branch_taken_0x221594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221594u;
        // 0x221598: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221594) {
            ctx->pc = 0x2215ACu;
            goto label_2215ac;
        }
    }
    ctx->pc = 0x22159Cu;
label_22159c:
    // 0x22159c: 0x3c010008  lui         $at, 0x8
    ctx->pc = 0x22159cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)8 << 16));
    // 0x2215a0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2215a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2215a4: 0x3421a174  ori         $at, $at, 0xA174
    ctx->pc = 0x2215a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)41332);
    // 0x2215a8: 0x411021  addu        $v0, $v0, $at
    ctx->pc = 0x2215a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_2215ac:
    // 0x2215ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2215acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2215b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2215b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2215b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2215b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2215b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2215B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2215BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2215B8u;
        // 0x2215bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2215B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2215C0u;
label_2215c0:
    // 0x2215c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2215c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2215c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2215c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2215c8: 0xc08a010  jal         func_228040
    ctx->pc = 0x2215C8u;
    SET_GPR_U32(ctx, 31, 0x2215D0u);
    ctx->pc = 0x2215CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2215C8u;
    // 0x2215cc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2215C8u, 0x2215D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2215D0u;
label_2215d0:
    // 0x2215d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2215d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2215d4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2215D4u;
    {
        const bool branch_taken_0x2215d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2215d4) {
            ctx->pc = 0x2215E4u;
            goto label_2215e4;
        }
    }
    ctx->pc = 0x2215DCu;
    // 0x2215dc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2215DCu;
    {
        const bool branch_taken_0x2215dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2215E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2215DCu;
        // 0x2215e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2215dc) {
            ctx->pc = 0x22161Cu;
            goto label_22161c;
        }
    }
    ctx->pc = 0x2215E4u;
label_2215e4:
    // 0x2215e4: 0xc088200  jal         func_220800
    ctx->pc = 0x2215E4u;
    SET_GPR_U32(ctx, 31, 0x2215ECu);
    ctx->pc = 0x220800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220800u, 0x2215E4u, 0x2215ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2215ECu;
label_2215ec:
    // 0x2215ec: 0xc08a010  jal         func_228040
    ctx->pc = 0x2215ECu;
    SET_GPR_U32(ctx, 31, 0x2215F4u);
    ctx->pc = 0x2215F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2215ECu;
    // 0x2215f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2215ECu, 0x2215F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2215F4u;
label_2215f4:
    // 0x2215f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2215f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2215f8: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2215F8u;
    {
        const bool branch_taken_0x2215f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2215f8) {
            ctx->pc = 0x2215FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2215F8u;
            // 0x2215fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221610u;
            goto label_221610;
        }
    }
    ctx->pc = 0x221600u;
    // 0x221600: 0x52000003  beql        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x221600u;
    {
        const bool branch_taken_0x221600 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x221600) {
            ctx->pc = 0x221604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221600u;
            // 0x221604: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221610u;
            goto label_221610;
        }
    }
    ctx->pc = 0x221608u;
    // 0x221608: 0x3401a680  ori         $at, $zero, 0xA680
    ctx->pc = 0x221608u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42624);
    // 0x22160c: 0x2011021  addu        $v0, $s0, $at
    ctx->pc = 0x22160cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
label_221610:
    // 0x221610: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x221610u;
    {
        const bool branch_taken_0x221610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x221610) {
            ctx->pc = 0x221614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221610u;
            // 0x221614: 0x90420003  lbu         $v0, 0x3($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22161Cu;
            goto label_22161c;
        }
    }
    ctx->pc = 0x221618u;
    // 0x221618: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x221618u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22161c:
    // 0x22161c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22161cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x221620: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x221620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221624: 0x3e00008  jr          $ra
    ctx->pc = 0x221624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221624u;
        // 0x221628: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22162Cu;
    // 0x22162c: 0x0  nop
    ctx->pc = 0x22162cu;
    // NOP
    // 0x221630: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x221630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x221634: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x221634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x221638: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x221638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22163c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22163cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221640: 0xc088200  jal         func_220800
    ctx->pc = 0x221640u;
    SET_GPR_U32(ctx, 31, 0x221648u);
    ctx->pc = 0x221644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221640u;
    // 0x221644: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220800u, 0x221640u, 0x221648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221648u;
label_221648:
    // 0x221648: 0xc08a010  jal         func_228040
    ctx->pc = 0x221648u;
    SET_GPR_U32(ctx, 31, 0x221650u);
    ctx->pc = 0x22164Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221648u;
    // 0x22164c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221648u, 0x221650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221650u;
label_221650:
    // 0x221650: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221654: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x221654u;
    {
        const bool branch_taken_0x221654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x221654) {
            ctx->pc = 0x221664u;
            goto label_221664;
        }
    }
    ctx->pc = 0x22165Cu;
    // 0x22165c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22165Cu;
    {
        const bool branch_taken_0x22165c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22165Cu;
        // 0x221660: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22165c) {
            ctx->pc = 0x221674u;
            goto label_221674;
        }
    }
    ctx->pc = 0x221664u;
label_221664:
    // 0x221664: 0x52000003  beql        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x221664u;
    {
        const bool branch_taken_0x221664 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x221664) {
            ctx->pc = 0x221668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221664u;
            // 0x221668: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221674u;
            goto label_221674;
        }
    }
    ctx->pc = 0x22166Cu;
    // 0x22166c: 0x3401a680  ori         $at, $zero, 0xA680
    ctx->pc = 0x22166cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42624);
    // 0x221670: 0x2018021  addu        $s0, $s0, $at
    ctx->pc = 0x221670u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
label_221674:
    // 0x221674: 0xc08a010  jal         func_228040
    ctx->pc = 0x221674u;
    SET_GPR_U32(ctx, 31, 0x22167Cu);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221674u, 0x22167Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22167Cu;
label_22167c:
    // 0x22167c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22167cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221680: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x221680u;
    {
        const bool branch_taken_0x221680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x221680) {
            ctx->pc = 0x221694u;
            goto label_221694;
        }
    }
    ctx->pc = 0x221688u;
    // 0x221688: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x221688u;
    {
        const bool branch_taken_0x221688 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x221688) {
            ctx->pc = 0x221694u;
            goto label_221694;
        }
    }
    ctx->pc = 0x221690u;
    // 0x221690: 0xa2110007  sb          $s1, 0x7($s0)
    ctx->pc = 0x221690u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 17));
label_221694:
    // 0x221694: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x221694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x221698: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x221698u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22169c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22169cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2216a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2216A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2216A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2216A0u;
        // 0x2216a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2216A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2216A8u;
    // 0x2216a8: 0x0  nop
    ctx->pc = 0x2216a8u;
    // NOP
    // 0x2216ac: 0x0  nop
    ctx->pc = 0x2216acu;
    // NOP
    // 0x2216b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2216b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2216b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2216b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2216b8: 0xc088200  jal         func_220800
    ctx->pc = 0x2216B8u;
    SET_GPR_U32(ctx, 31, 0x2216C0u);
    ctx->pc = 0x2216BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2216B8u;
    // 0x2216bc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220800u, 0x2216B8u, 0x2216C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2216C0u;
label_2216c0:
    // 0x2216c0: 0xc08a010  jal         func_228040
    ctx->pc = 0x2216C0u;
    SET_GPR_U32(ctx, 31, 0x2216C8u);
    ctx->pc = 0x2216C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2216C0u;
    // 0x2216c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2216C0u, 0x2216C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2216C8u;
label_2216c8:
    // 0x2216c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2216c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2216cc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2216CCu;
    {
        const bool branch_taken_0x2216cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2216cc) {
            ctx->pc = 0x2216DCu;
            goto label_2216dc;
        }
    }
    ctx->pc = 0x2216D4u;
    // 0x2216d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2216D4u;
    {
        const bool branch_taken_0x2216d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2216D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2216D4u;
        // 0x2216d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2216d4) {
            ctx->pc = 0x2216ECu;
            goto label_2216ec;
        }
    }
    ctx->pc = 0x2216DCu;
label_2216dc:
    // 0x2216dc: 0x52000003  beql        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2216DCu;
    {
        const bool branch_taken_0x2216dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2216dc) {
            ctx->pc = 0x2216E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2216DCu;
            // 0x2216e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2216ECu;
            goto label_2216ec;
        }
    }
    ctx->pc = 0x2216E4u;
    // 0x2216e4: 0x3401a680  ori         $at, $zero, 0xA680
    ctx->pc = 0x2216e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42624);
    // 0x2216e8: 0x2018021  addu        $s0, $s0, $at
    ctx->pc = 0x2216e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
label_2216ec:
    // 0x2216ec: 0xc08a010  jal         func_228040
    ctx->pc = 0x2216ECu;
    SET_GPR_U32(ctx, 31, 0x2216F4u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2216ECu, 0x2216F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2216F4u;
label_2216f4:
    // 0x2216f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2216f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2216f8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2216F8u;
    {
        const bool branch_taken_0x2216f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2216f8) {
            ctx->pc = 0x221708u;
            goto label_221708;
        }
    }
    ctx->pc = 0x221700u;
    // 0x221700: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x221700u;
    {
        const bool branch_taken_0x221700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221700u;
        // 0x221704: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221700) {
            ctx->pc = 0x221714u;
            goto label_221714;
        }
    }
    ctx->pc = 0x221708u;
label_221708:
    // 0x221708: 0x56000002  bnel        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x221708u;
    {
        const bool branch_taken_0x221708 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x221708) {
            ctx->pc = 0x22170Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221708u;
            // 0x22170c: 0x92020007  lbu         $v0, 0x7($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221714u;
            goto label_221714;
        }
    }
    ctx->pc = 0x221710u;
    // 0x221710: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x221710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_221714:
    // 0x221714: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x221714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x221718: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x221718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22171c: 0x3e00008  jr          $ra
    ctx->pc = 0x22171Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22171Cu;
        // 0x221720: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22171Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221724u;
    // 0x221724: 0x0  nop
    ctx->pc = 0x221724u;
    // NOP
    // 0x221728: 0x0  nop
    ctx->pc = 0x221728u;
    // NOP
    // 0x22172c: 0x0  nop
    ctx->pc = 0x22172cu;
    // NOP
    // 0x221730: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x221730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x221734: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x221734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x221738: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x221738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22173c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22173cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221740: 0xc088200  jal         func_220800
    ctx->pc = 0x221740u;
    SET_GPR_U32(ctx, 31, 0x221748u);
    ctx->pc = 0x221744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221740u;
    // 0x221744: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220800u, 0x221740u, 0x221748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221748u;
label_221748:
    // 0x221748: 0xc08a010  jal         func_228040
    ctx->pc = 0x221748u;
    SET_GPR_U32(ctx, 31, 0x221750u);
    ctx->pc = 0x22174Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221748u;
    // 0x22174c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221748u, 0x221750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221750u;
label_221750:
    // 0x221750: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x221750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221754: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x221754u;
    {
        const bool branch_taken_0x221754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x221754) {
            ctx->pc = 0x221764u;
            goto label_221764;
        }
    }
    ctx->pc = 0x22175Cu;
    // 0x22175c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22175Cu;
    {
        const bool branch_taken_0x22175c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22175Cu;
        // 0x221760: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22175c) {
            ctx->pc = 0x221774u;
            goto label_221774;
        }
    }
    ctx->pc = 0x221764u;
label_221764:
    // 0x221764: 0x52000003  beql        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x221764u;
    {
        const bool branch_taken_0x221764 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x221764) {
            ctx->pc = 0x221768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221764u;
            // 0x221768: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221774u;
            goto label_221774;
        }
    }
    ctx->pc = 0x22176Cu;
    // 0x22176c: 0x3401a680  ori         $at, $zero, 0xA680
    ctx->pc = 0x22176cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42624);
    // 0x221770: 0x2018021  addu        $s0, $s0, $at
    ctx->pc = 0x221770u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
label_221774:
    // 0x221774: 0xc08a010  jal         func_228040
    ctx->pc = 0x221774u;
    SET_GPR_U32(ctx, 31, 0x22177Cu);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x221774u, 0x22177Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22177Cu;
label_22177c:
    // 0x22177c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22177cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221780: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x221780u;
    {
        const bool branch_taken_0x221780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x221780) {
            ctx->pc = 0x221794u;
            goto label_221794;
        }
    }
    ctx->pc = 0x221788u;
    // 0x221788: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x221788u;
    {
        const bool branch_taken_0x221788 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x221788) {
            ctx->pc = 0x221794u;
            goto label_221794;
        }
    }
    ctx->pc = 0x221790u;
    // 0x221790: 0xa2110006  sb          $s1, 0x6($s0)
    ctx->pc = 0x221790u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 17));
label_221794:
    // 0x221794: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x221794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x221798: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x221798u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22179c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22179cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2217a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2217A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2217A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2217A0u;
        // 0x2217a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2217A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2217A8u;
    // 0x2217a8: 0x0  nop
    ctx->pc = 0x2217a8u;
    // NOP
    // 0x2217ac: 0x0  nop
    ctx->pc = 0x2217acu;
    // NOP
    ctx->pc = 0x2217b0u;
}
