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

// Function: sub_00129620
// Address: 0x129620 - 0x129830
void sub_00129620_0x129620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129620_0x129620");
#endif

    switch (ctx->pc) {
        case 0x12965cu: goto label_12965c;
        case 0x12966cu: goto label_12966c;
        case 0x129680u: goto label_129680;
        case 0x12969cu: goto label_12969c;
        case 0x1296a8u: goto label_1296a8;
        case 0x1296b0u: goto label_1296b0;
        case 0x1296b8u: goto label_1296b8;
        case 0x1296c4u: goto label_1296c4;
        case 0x1296d0u: goto label_1296d0;
        case 0x1296d8u: goto label_1296d8;
        case 0x1296e0u: goto label_1296e0;
        case 0x1296f0u: goto label_1296f0;
        case 0x12970cu: goto label_12970c;
        case 0x129718u: goto label_129718;
        case 0x12972cu: goto label_12972c;
        case 0x129748u: goto label_129748;
        case 0x12975cu: goto label_12975c;
        case 0x129778u: goto label_129778;
        case 0x129788u: goto label_129788;
        case 0x12979cu: goto label_12979c;
        case 0x1297a0u: goto label_1297a0;
        case 0x1297b0u: goto label_1297b0;
        case 0x1297c0u: goto label_1297c0;
        case 0x1297f4u: goto label_1297f4;
        case 0x129800u: goto label_129800;
        default: break;
    }

    ctx->pc = 0x129620u;

    // 0x129620: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x129620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x129624: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x129624u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x129628: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x129628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x12962c: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12962cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x129630: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x129630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x129634: 0x2484b000  addiu       $a0, $a0, -0x5000
    ctx->pc = 0x129634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946816));
    // 0x129638: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x129638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x12963c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12963cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x129640: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x129640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x129644: 0x3c13003e  lui         $s3, 0x3E
    ctx->pc = 0x129644u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)62 << 16));
    // 0x129648: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x129648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12964c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12964cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x129650: 0x8c50b088  lw          $s0, -0x4F78($v0)
    ctx->pc = 0x129650u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x3DB088u));
    // 0x129654: 0xc04a694  jal         func_129A50
    ctx->pc = 0x129654u;
    SET_GPR_U32(ctx, 31, 0x12965Cu);
    ctx->pc = 0x129658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129654u;
    // 0x129658: 0x2673b08c  addiu       $s3, $s3, -0x4F74 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294946956));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129A50u, 0x129654u, 0x12965Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12965Cu;
label_12965c:
    // 0x12965c: 0x14400068  bnez        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x12965Cu;
    {
        const bool branch_taken_0x12965c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12965c) {
            ctx->pc = 0x129800u;
            goto label_129800;
        }
    }
    ctx->pc = 0x129664u;
    // 0x129664: 0xc04a648  jal         func_129920
    ctx->pc = 0x129664u;
    SET_GPR_U32(ctx, 31, 0x12966Cu);
    ctx->pc = 0x129668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129664u;
    // 0x129668: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129920u, 0x129664u, 0x12966Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12966Cu;
label_12966c:
    // 0x12966c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12966cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129670: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x129670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129674: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x129674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x129678: 0xc04a4d0  jal         func_129340
    ctx->pc = 0x129678u;
    SET_GPR_U32(ctx, 31, 0x129680u);
    ctx->pc = 0x12967Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129678u;
    // 0x12967c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129340u, 0x129678u, 0x129680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129680u;
label_129680:
    // 0x129680: 0x3c08003e  lui         $t0, 0x3E
    ctx->pc = 0x129680u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)62 << 16));
    // 0x129684: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x129684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129688: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x129688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12968c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x12968cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x129690: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x129690u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x129694: 0xc04a498  jal         func_129260
    ctx->pc = 0x129694u;
    SET_GPR_U32(ctx, 31, 0x12969Cu);
    ctx->pc = 0x129698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129694u;
    // 0x129698: 0x2508b000  addiu       $t0, $t0, -0x5000 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294946816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129260u, 0x129694u, 0x12969Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12969Cu;
label_12969c:
    // 0x12969c: 0x10182a  slt         $v1, $zero, $s0
    ctx->pc = 0x12969cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1296a0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1296A0u;
    {
        const bool branch_taken_0x1296a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1296A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1296A0u;
        // 0x1296a4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1296a0) {
            ctx->pc = 0x1296B0u;
            goto label_1296b0;
        }
    }
    ctx->pc = 0x1296A8u;
label_1296a8:
    // 0x1296a8: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x1296A8u;
    {
        const bool branch_taken_0x1296a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1296a8) {
            ctx->pc = 0x129800u;
            goto label_129800;
        }
    }
    ctx->pc = 0x1296B0u;
label_1296b0:
    // 0x1296b0: 0x3c11003e  lui         $s1, 0x3E
    ctx->pc = 0x1296b0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)62 << 16));
    // 0x1296b4: 0x2631b000  addiu       $s1, $s1, -0x5000
    ctx->pc = 0x1296b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294946816));
label_1296b8:
    // 0x1296b8: 0x8e720008  lw          $s2, 0x8($s3)
    ctx->pc = 0x1296b8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1296bc: 0xc04a754  jal         func_129D50
    ctx->pc = 0x1296BCu;
    SET_GPR_U32(ctx, 31, 0x1296C4u);
    ctx->pc = 0x1296C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1296BCu;
    // 0x1296c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129D50u, 0x1296BCu, 0x1296C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1296C4u;
label_1296c4:
    // 0x1296c4: 0x4420011  bltzl       $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1296C4u;
    {
        const bool branch_taken_0x1296c4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1296c4) {
            ctx->pc = 0x1296C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1296C4u;
            // 0x1296c8: 0x305500ff  andi        $s5, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x12970Cu;
            goto label_12970c;
        }
    }
    ctx->pc = 0x1296CCu;
    // 0x1296cc: 0x0  nop
    ctx->pc = 0x1296ccu;
    // NOP
label_1296d0:
    // 0x1296d0: 0xc04a71c  jal         func_129C70
    ctx->pc = 0x1296D0u;
    SET_GPR_U32(ctx, 31, 0x1296D8u);
    ctx->pc = 0x1296D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1296D0u;
    // 0x1296d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129C70u, 0x1296D0u, 0x1296D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1296D8u;
label_1296d8:
    // 0x1296d8: 0x4400017  bltz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1296D8u;
    {
        const bool branch_taken_0x1296d8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1296d8) {
            ctx->pc = 0x129738u;
            goto label_129738;
        }
    }
    ctx->pc = 0x1296E0u;
label_1296e0:
    // 0x1296e0: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x1296e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1296e4: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1296E4u;
    {
        const bool branch_taken_0x1296e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1296e4) {
            ctx->pc = 0x129768u;
            goto label_129768;
        }
    }
    ctx->pc = 0x1296ECu;
    // 0x1296ec: 0x0  nop
    ctx->pc = 0x1296ecu;
    // NOP
label_1296f0:
    // 0x1296f0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1296f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1296f4: 0x290182a  slt         $v1, $s4, $s0
    ctx->pc = 0x1296f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1296f8: 0x2673000c  addiu       $s3, $s3, 0xC
    ctx->pc = 0x1296f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x1296fc: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1296FCu;
    {
        const bool branch_taken_0x1296fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x129700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1296FCu;
        // 0x129700: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1296fc) {
            ctx->pc = 0x1296B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1296b8;
        }
    }
    ctx->pc = 0x129704u;
    // 0x129704: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x129704u;
    {
        const bool branch_taken_0x129704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x129704) {
            ctx->pc = 0x1296A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1296a8;
        }
    }
    ctx->pc = 0x12970Cu;
label_12970c:
    // 0x12970c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x12970cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129710: 0xc04a628  jal         func_1298A0
    ctx->pc = 0x129710u;
    SET_GPR_U32(ctx, 31, 0x129718u);
    ctx->pc = 0x129714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129710u;
    // 0x129714: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298A0u, 0x129710u, 0x129718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129718u;
label_129718:
    // 0x129718: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x129718u;
    {
        const bool branch_taken_0x129718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x129718) {
            ctx->pc = 0x1296D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1296d0;
        }
    }
    ctx->pc = 0x129720u;
    // 0x129720: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x129720u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129724: 0xc04a72c  jal         func_129CB0
    ctx->pc = 0x129724u;
    SET_GPR_U32(ctx, 31, 0x12972Cu);
    ctx->pc = 0x129728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129724u;
    // 0x129728: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129CB0u, 0x129724u, 0x12972Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12972Cu;
label_12972c:
    // 0x12972c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x12972Cu;
    {
        const bool branch_taken_0x12972c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12972c) {
            ctx->pc = 0x1296D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1296d0;
        }
    }
    ctx->pc = 0x129734u;
    // 0x129734: 0x0  nop
    ctx->pc = 0x129734u;
    // NOP
label_129738:
    // 0x129738: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x129738u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x12973c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x12973cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129740: 0xc04a60c  jal         func_129830
    ctx->pc = 0x129740u;
    SET_GPR_U32(ctx, 31, 0x129748u);
    ctx->pc = 0x129744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129740u;
    // 0x129744: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129830u, 0x129740u, 0x129748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129748u;
label_129748:
    // 0x129748: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x129748u;
    {
        const bool branch_taken_0x129748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x129748) {
            ctx->pc = 0x1296E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1296e0;
        }
    }
    ctx->pc = 0x129750u;
    // 0x129750: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x129750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129754: 0xc04a6f4  jal         func_129BD0
    ctx->pc = 0x129754u;
    SET_GPR_U32(ctx, 31, 0x12975Cu);
    ctx->pc = 0x129758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129754u;
    // 0x129758: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129BD0u, 0x129754u, 0x12975Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12975Cu;
label_12975c:
    // 0x12975c: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x12975Cu;
    {
        const bool branch_taken_0x12975c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12975c) {
            ctx->pc = 0x1296E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1296e0;
        }
    }
    ctx->pc = 0x129764u;
    // 0x129764: 0x0  nop
    ctx->pc = 0x129764u;
    // NOP
label_129768:
    // 0x129768: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x129768u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x12976c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x12976cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129770: 0xc04a65c  jal         func_129970
    ctx->pc = 0x129770u;
    SET_GPR_U32(ctx, 31, 0x129778u);
    ctx->pc = 0x129774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129770u;
    // 0x129774: 0x24a5af80  addiu       $a1, $a1, -0x5080 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129970u, 0x129770u, 0x129778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129778u;
label_129778:
    // 0x129778: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x129778u;
    {
        const bool branch_taken_0x129778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x129778) {
            ctx->pc = 0x1296F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1296f0;
        }
    }
    ctx->pc = 0x129780u;
    // 0x129780: 0xc04a648  jal         func_129920
    ctx->pc = 0x129780u;
    SET_GPR_U32(ctx, 31, 0x129788u);
    ctx->pc = 0x129784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129780u;
    // 0x129784: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129920u, 0x129780u, 0x129788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129788u;
label_129788:
    // 0x129788: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x129788u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x12978c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12978cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129790: 0x24a5af80  addiu       $a1, $a1, -0x5080
    ctx->pc = 0x129790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946688));
    // 0x129794: 0xc04a7c4  jal         func_129F10
    ctx->pc = 0x129794u;
    SET_GPR_U32(ctx, 31, 0x12979Cu);
    ctx->pc = 0x129798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129794u;
    // 0x129798: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129F10u, 0x129794u, 0x12979Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12979Cu;
label_12979c:
    // 0x12979c: 0x0  nop
    ctx->pc = 0x12979cu;
    // NOP
label_1297a0:
    // 0x1297a0: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x1297a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x1297a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1297a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1297a8: 0xc04a678  jal         func_1299E0
    ctx->pc = 0x1297A8u;
    SET_GPR_U32(ctx, 31, 0x1297B0u);
    ctx->pc = 0x1297ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1297A8u;
    // 0x1297ac: 0x24a5af00  addiu       $a1, $a1, -0x5100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1299E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1299E0u, 0x1297A8u, 0x1297B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1297B0u;
label_1297b0:
    // 0x1297b0: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x1297B0u;
    {
        const bool branch_taken_0x1297b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1297b0) {
            ctx->pc = 0x1296F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1296f0;
        }
    }
    ctx->pc = 0x1297B8u;
    // 0x1297b8: 0xc04a648  jal         func_129920
    ctx->pc = 0x1297B8u;
    SET_GPR_U32(ctx, 31, 0x1297C0u);
    ctx->pc = 0x1297BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1297B8u;
    // 0x1297bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129920u, 0x1297B8u, 0x1297C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1297C0u;
label_1297c0:
    // 0x1297c0: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1297c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1297c4: 0x8063af01  lb          $v1, -0x50FF($v1)
    ctx->pc = 0x1297c4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x3DAF01u));
    // 0x1297c8: 0x1060ffc9  beqz        $v1, . + 4 + (-0x37 << 2)
    ctx->pc = 0x1297C8u;
    {
        const bool branch_taken_0x1297c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1297c8) {
            ctx->pc = 0x1296F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1296f0;
        }
    }
    ctx->pc = 0x1297D0u;
    // 0x1297d0: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1297d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1297d4: 0x3c07003e  lui         $a3, 0x3E
    ctx->pc = 0x1297d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)62 << 16));
    // 0x1297d8: 0x9045af00  lbu         $a1, -0x5100($v0)
    ctx->pc = 0x1297d8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x3DAF00u));
    // 0x1297dc: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x1297dcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1297e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1297e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1297e4: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1297e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1297e8: 0x9046af02  lbu         $a2, -0x50FE($v0)
    ctx->pc = 0x1297e8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x3DAF02u));
    // 0x1297ec: 0xc04a764  jal         func_129D90
    ctx->pc = 0x1297ECu;
    SET_GPR_U32(ctx, 31, 0x1297F4u);
    ctx->pc = 0x1297F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1297ECu;
    // 0x1297f0: 0x24e7af04  addiu       $a3, $a3, -0x50FC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294946564));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129D90u, 0x1297ECu, 0x1297F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1297F4u;
label_1297f4:
    // 0x1297f4: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1297f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1297f8: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1297F8u;
    {
        const bool branch_taken_0x1297f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1297FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1297F8u;
        // 0x1297fc: 0xa040af01  sb          $zero, -0x50FF($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294946561), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1297f8) {
            ctx->pc = 0x1297A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1297a0;
        }
    }
    ctx->pc = 0x129800u;
label_129800:
    // 0x129800: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x129800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x129804: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x129804u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x129808: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x129808u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12980c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12980cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x129810: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x129810u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x129814: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x129814u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x129818: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x129818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12981c: 0x3e00008  jr          $ra
    ctx->pc = 0x12981Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12981Cu;
        // 0x129820: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12981Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129824u;
    // 0x129824: 0x0  nop
    ctx->pc = 0x129824u;
    // NOP
    // 0x129828: 0x0  nop
    ctx->pc = 0x129828u;
    // NOP
    // 0x12982c: 0x0  nop
    ctx->pc = 0x12982cu;
    // NOP
    ctx->pc = 0x129830u;
}
