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

// Function: sub_001637A8
// Address: 0x1637a8 - 0x163900
void sub_001637A8_0x1637a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001637A8_0x1637a8");
#endif

    switch (ctx->pc) {
        case 0x1637d8u: goto label_1637d8;
        case 0x1637e0u: goto label_1637e0;
        case 0x1637e8u: goto label_1637e8;
        case 0x163804u: goto label_163804;
        case 0x16382cu: goto label_16382c;
        case 0x16383cu: goto label_16383c;
        case 0x163850u: goto label_163850;
        case 0x163888u: goto label_163888;
        case 0x1638a0u: goto label_1638a0;
        case 0x1638ccu: goto label_1638cc;
        case 0x1638e0u: goto label_1638e0;
        default: break;
    }

    ctx->pc = 0x1637a8u;

    // 0x1637a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1637a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1637ac: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1637acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1637b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1637b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1637b4: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1637b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x1637b8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1637b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1637bc: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1637bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1637c0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1637c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1637c4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1637C4u;
    {
        const bool branch_taken_0x1637c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1637C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1637C4u;
        // 0x1637c8: 0xffbf0038  sd          $ra, 0x38($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1637c4) {
            ctx->pc = 0x1637E0u;
            goto label_1637e0;
        }
    }
    ctx->pc = 0x1637CCu;
    // 0x1637cc: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1637ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1637d0: 0xc055a16  jal         func_156858
    ctx->pc = 0x1637D0u;
    SET_GPR_U32(ctx, 31, 0x1637D8u);
    ctx->pc = 0x1637D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1637D0u;
    // 0x1637d4: 0x2484b190  addiu       $a0, $a0, -0x4E70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x1637D0u, 0x1637D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1637D8u;
label_1637d8:
    // 0x1637d8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1637D8u;
    {
        const bool branch_taken_0x1637d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1637DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1637D8u;
        // 0x1637dc: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1637d8) {
            ctx->pc = 0x16388Cu;
            goto label_16388c;
        }
    }
    ctx->pc = 0x1637E0u;
label_1637e0:
    // 0x1637e0: 0xc058352  jal         func_160D48
    ctx->pc = 0x1637E0u;
    SET_GPR_U32(ctx, 31, 0x1637E8u);
    ctx->pc = 0x160D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160D48u, 0x1637E0u, 0x1637E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1637E8u;
label_1637e8:
    // 0x1637e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1637e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1637ec: 0x8e0600b0  lw          $a2, 0xB0($s0)
    ctx->pc = 0x1637ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x1637f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1637f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1637f4: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1637f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1637f8: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x1637f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1637fc: 0xc0564f6  jal         func_1593D8
    ctx->pc = 0x1637FCu;
    SET_GPR_U32(ctx, 31, 0x163804u);
    ctx->pc = 0x163800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1637FCu;
    // 0x163800: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1593D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1593D8u, 0x1637FCu, 0x163804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163804u;
label_163804:
    // 0x163804: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x163804u;
    {
        const bool branch_taken_0x163804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x163804) {
            ctx->pc = 0x163808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x163804u;
            // 0x163808: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16388Cu;
            goto label_16388c;
        }
    }
    ctx->pc = 0x16380Cu;
    // 0x16380c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x16380cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x163810: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x163810u;
    {
        const bool branch_taken_0x163810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x163810) {
            ctx->pc = 0x163814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x163810u;
            // 0x163814: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x163850u;
            goto label_163850;
        }
    }
    ctx->pc = 0x163818u;
    // 0x163818: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x163818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16381c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x16381cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163820: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x163820u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163824: 0xc055a8a  jal         func_156A28
    ctx->pc = 0x163824u;
    SET_GPR_U32(ctx, 31, 0x16382Cu);
    ctx->pc = 0x163828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163824u;
    // 0x163828: 0x24070010  addiu       $a3, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156A28u, 0x163824u, 0x16382Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16382Cu;
label_16382c:
    // 0x16382c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16382cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x163830: 0x2484b1c0  addiu       $a0, $a0, -0x4E40
    ctx->pc = 0x163830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947264));
    // 0x163834: 0xc055a2c  jal         func_1568B0
    ctx->pc = 0x163834u;
    SET_GPR_U32(ctx, 31, 0x16383Cu);
    ctx->pc = 0x163838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163834u;
    // 0x163838: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1568B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1568B0u, 0x163834u, 0x16383Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16383Cu;
label_16383c:
    // 0x16383c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x16383cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x163840: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x163840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x163844: 0xa6020060  sh          $v0, 0x60($s0)
    ctx->pc = 0x163844u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 96), (uint16_t)GPR_U32(ctx, 2));
    // 0x163848: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x163848u;
    {
        const bool branch_taken_0x163848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16384Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163848u;
        // 0x16384c: 0xa2030001  sb          $v1, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163848) {
            ctx->pc = 0x163888u;
            goto label_163888;
        }
    }
    ctx->pc = 0x163850u;
label_163850:
    // 0x163850: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x163850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x163854: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x163854u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x163858: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x163858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16385c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x16385cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x163860: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x163860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163864: 0x8e0800b0  lw          $t0, 0xB0($s0)
    ctx->pc = 0x163864u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x163868: 0xae0700b8  sw          $a3, 0xB8($s0)
    ctx->pc = 0x163868u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 184), GPR_U32(ctx, 7));
    // 0x16386c: 0xae0800b4  sw          $t0, 0xB4($s0)
    ctx->pc = 0x16386cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 8));
    // 0x163870: 0xae0600bc  sw          $a2, 0xBC($s0)
    ctx->pc = 0x163870u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 6));
    // 0x163874: 0xae0300c0  sw          $v1, 0xC0($s0)
    ctx->pc = 0x163874u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 3));
    // 0x163878: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x163878u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x16387c: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x16387cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x163880: 0xc058bfe  jal         func_162FF8
    ctx->pc = 0x163880u;
    SET_GPR_U32(ctx, 31, 0x163888u);
    ctx->pc = 0x163884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163880u;
    // 0x163884: 0xa20200ac  sb          $v0, 0xAC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 172), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162FF8u, 0x163880u, 0x163888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163888u;
label_163888:
    // 0x163888: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x163888u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_16388c:
    // 0x16388c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x16388cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x163890: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x163890u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x163894: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x163894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x163898: 0x3e00008  jr          $ra
    ctx->pc = 0x163898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16389Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163898u;
        // 0x16389c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1638A0u;
label_1638a0:
    // 0x1638a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1638a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1638a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1638a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1638a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1638a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1638ac: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1638acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1638b0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1638b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1638b4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1638b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1638b8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1638b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1638bc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1638bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1638c0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1638c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1638c4: 0xc0554a6  jal         func_155298
    ctx->pc = 0x1638C4u;
    SET_GPR_U32(ctx, 31, 0x1638CCu);
    ctx->pc = 0x1638C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1638C4u;
    // 0x1638c8: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x1638C4u, 0x1638CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1638CCu;
label_1638cc:
    // 0x1638cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1638ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1638d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1638d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1638d4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1638d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1638d8: 0xc058e40  jal         func_163900
    ctx->pc = 0x1638D8u;
    SET_GPR_U32(ctx, 31, 0x1638E0u);
    ctx->pc = 0x1638DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1638D8u;
    // 0x1638dc: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163900u, 0x1638D8u, 0x1638E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1638E0u;
label_1638e0:
    // 0x1638e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1638e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1638e4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1638e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1638e8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1638e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1638ec: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1638ecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1638f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1638f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1638f4: 0x80554a8  j           func_1552A0
    ctx->pc = 0x1638F4u;
    ctx->pc = 0x1638F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1638F4u;
    // 0x1638f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x1638FCu;
    // 0x1638fc: 0x0  nop
    ctx->pc = 0x1638fcu;
    // NOP
    ctx->pc = 0x163900u;
}
