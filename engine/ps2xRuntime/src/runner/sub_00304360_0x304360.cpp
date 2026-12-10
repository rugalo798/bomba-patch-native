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

// Function: sub_00304360
// Address: 0x304360 - 0x3044a0
void sub_00304360_0x304360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00304360_0x304360");
#endif

    switch (ctx->pc) {
        case 0x30437cu: goto label_30437c;
        case 0x30438cu: goto label_30438c;
        case 0x304398u: goto label_304398;
        case 0x3043a8u: goto label_3043a8;
        case 0x3043d0u: goto label_3043d0;
        case 0x3043dcu: goto label_3043dc;
        case 0x3043ecu: goto label_3043ec;
        case 0x3043f8u: goto label_3043f8;
        case 0x30442cu: goto label_30442c;
        case 0x304438u: goto label_304438;
        case 0x304440u: goto label_304440;
        case 0x304448u: goto label_304448;
        case 0x304450u: goto label_304450;
        case 0x304460u: goto label_304460;
        case 0x304468u: goto label_304468;
        case 0x304470u: goto label_304470;
        case 0x304484u: goto label_304484;
        default: break;
    }

    ctx->pc = 0x304360u;

    // 0x304360: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x304360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x304364: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x304364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304368: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x304368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x30436c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30436cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x304370: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x304370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x304374: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x304374u;
    SET_GPR_U32(ctx, 31, 0x30437Cu);
    ctx->pc = 0x304378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304374u;
    // 0x304378: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x304374u, 0x30437Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30437Cu;
label_30437c:
    // 0x30437c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x30437Cu;
    {
        const bool branch_taken_0x30437c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30437c) {
            ctx->pc = 0x3043ECu;
            goto label_3043ec;
        }
    }
    ctx->pc = 0x304384u;
    // 0x304384: 0xc2e9290  jal         func_BA4A40
    ctx->pc = 0x304384u;
    SET_GPR_U32(ctx, 31, 0x30438Cu);
    ctx->pc = 0xBA4A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4A40u, 0x304384u, 0x30438Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30438Cu;
label_30438c:
    // 0x30438c: 0x5040002e  beql        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x30438Cu;
    {
        const bool branch_taken_0x30438c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30438c) {
            ctx->pc = 0x304390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30438Cu;
            // 0x304390: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304448u;
            goto label_304448;
        }
    }
    ctx->pc = 0x304394u;
    // 0x304394: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x304394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_304398:
    // 0x304398: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x304398u;
    {
        const bool branch_taken_0x304398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x304398) {
            ctx->pc = 0x3043ECu;
            goto label_3043ec;
        }
    }
    ctx->pc = 0x3043A0u;
    // 0x3043a0: 0xc0c5afc  jal         func_316BF0
    ctx->pc = 0x3043A0u;
    SET_GPR_U32(ctx, 31, 0x3043A8u);
    ctx->pc = 0x316BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316BF0u, 0x3043A0u, 0x3043A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3043A8u;
label_3043a8:
    // 0x3043a8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3043A8u;
    {
        const bool branch_taken_0x3043a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3043a8) {
            ctx->pc = 0x3043ECu;
            goto label_3043ec;
        }
    }
    ctx->pc = 0x3043B0u;
    // 0x3043b0: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x3043b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3043b4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x3043b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x3043b8: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x3043b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x3043bc: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3043bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x3043c0: 0x24a53570  addiu       $a1, $a1, 0x3570
    ctx->pc = 0x3043c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13680));
    // 0x3043c4: 0x34440021  ori         $a0, $v0, 0x21
    ctx->pc = 0x3043c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33);
    // 0x3043c8: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x3043C8u;
    SET_GPR_U32(ctx, 31, 0x3043D0u);
    ctx->pc = 0x3043CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3043C8u;
    // 0x3043cc: 0x24e72628  addiu       $a3, $a3, 0x2628 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x3043C8u, 0x3043D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3043D0u;
label_3043d0:
    // 0x3043d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3043d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3043d4: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x3043D4u;
    SET_GPR_U32(ctx, 31, 0x3043DCu);
    ctx->pc = 0x3043D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3043D4u;
    // 0x3043d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x3043D4u, 0x3043DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3043DCu;
label_3043dc:
    // 0x3043dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3043dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3043e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3043e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3043e4: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x3043E4u;
    SET_GPR_U32(ctx, 31, 0x3043ECu);
    ctx->pc = 0x3043E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3043E4u;
    // 0x3043e8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x3043E4u, 0x3043ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3043ECu;
label_3043ec:
    // 0x3043ec: 0x8e11003c  lw          $s1, 0x3C($s0)
    ctx->pc = 0x3043ecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x3043f0: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x3043F0u;
    SET_GPR_U32(ctx, 31, 0x3043F8u);
    ctx->pc = 0x3043F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3043F0u;
    // 0x3043f4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x3043F0u, 0x3043F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3043F8u;
label_3043f8:
    // 0x3043f8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3043F8u;
    {
        const bool branch_taken_0x3043f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3043f8) {
            ctx->pc = 0x304440u;
            goto label_304440;
        }
    }
    ctx->pc = 0x304400u;
    // 0x304400: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x304400u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x304404: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x304404u;
    {
        const bool branch_taken_0x304404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x304404) {
            ctx->pc = 0x304440u;
            goto label_304440;
        }
    }
    ctx->pc = 0x30440Cu;
    // 0x30440c: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x30440cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x304410: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x304410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x304414: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x304414u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x304418: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x304418u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x30441c: 0x24a53140  addiu       $a1, $a1, 0x3140
    ctx->pc = 0x30441cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12608));
    // 0x304420: 0x34440022  ori         $a0, $v0, 0x22
    ctx->pc = 0x304420u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34);
    // 0x304424: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x304424u;
    SET_GPR_U32(ctx, 31, 0x30442Cu);
    ctx->pc = 0x304428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304424u;
    // 0x304428: 0x24e72628  addiu       $a3, $a3, 0x2628 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x304424u, 0x30442Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30442Cu;
label_30442c:
    // 0x30442c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x30442cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304430: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x304430u;
    SET_GPR_U32(ctx, 31, 0x304438u);
    ctx->pc = 0x304434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304430u;
    // 0x304434: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x304430u, 0x304438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304438u;
label_304438:
    // 0x304438: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x304438u;
    SET_GPR_U32(ctx, 31, 0x304440u);
    ctx->pc = 0x30443Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304438u;
    // 0x30443c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x304438u, 0x304440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304440u;
label_304440:
    // 0x304440: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x304440u;
    {
        const bool branch_taken_0x304440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x304444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304440u;
        // 0x304444: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304440) {
            ctx->pc = 0x304484u;
            goto label_304484;
        }
    }
    ctx->pc = 0x304448u;
label_304448:
    // 0x304448: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x304448u;
    SET_GPR_U32(ctx, 31, 0x304450u);
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x304448u, 0x304450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304450u;
label_304450:
    // 0x304450: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x304450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x304454: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x304454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x304458: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x304458u;
    {
        const bool branch_taken_0x304458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x304458) {
            ctx->pc = 0x304468u;
            goto label_304468;
        }
    }
    ctx->pc = 0x304460u;
label_304460:
    // 0x304460: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x304460u;
    {
        const bool branch_taken_0x304460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x304464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304460u;
        // 0x304464: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304460) {
            ctx->pc = 0x304398u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_304398;
        }
    }
    ctx->pc = 0x304468u;
label_304468:
    // 0x304468: 0xc2f0128  jal         func_BC04A0
    ctx->pc = 0x304468u;
    SET_GPR_U32(ctx, 31, 0x304470u);
    ctx->pc = 0xBC04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC04A0u, 0x304468u, 0x304470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304470u;
label_304470:
    // 0x304470: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x304470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x304474: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x304474u;
    {
        const bool branch_taken_0x304474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x304474) {
            ctx->pc = 0x304460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_304460;
        }
    }
    ctx->pc = 0x30447Cu;
    // 0x30447c: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x30447Cu;
    {
        const bool branch_taken_0x30447c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x304480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30447Cu;
        // 0x304480: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30447c) {
            ctx->pc = 0x304398u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_304398;
        }
    }
    ctx->pc = 0x304484u;
label_304484:
    // 0x304484: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x304484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x304488: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x304488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30448c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30448cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x304490: 0x3e00008  jr          $ra
    ctx->pc = 0x304490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x304494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304490u;
        // 0x304494: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x304498u;
    // 0x304498: 0x0  nop
    ctx->pc = 0x304498u;
    // NOP
    // 0x30449c: 0x0  nop
    ctx->pc = 0x30449cu;
    // NOP
    ctx->pc = 0x3044a0u;
}
