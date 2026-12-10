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

// Function: sub_002CC2C0
// Address: 0x2cc2c0 - 0x2cc440
void sub_002CC2C0_0x2cc2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CC2C0_0x2cc2c0");
#endif

    switch (ctx->pc) {
        case 0x2cc318u: goto label_2cc318;
        case 0x2cc320u: goto label_2cc320;
        case 0x2cc330u: goto label_2cc330;
        case 0x2cc33cu: goto label_2cc33c;
        case 0x2cc368u: goto label_2cc368;
        case 0x2cc370u: goto label_2cc370;
        case 0x2cc388u: goto label_2cc388;
        case 0x2cc390u: goto label_2cc390;
        case 0x2cc3a4u: goto label_2cc3a4;
        case 0x2cc3c0u: goto label_2cc3c0;
        case 0x2cc3c8u: goto label_2cc3c8;
        case 0x2cc424u: goto label_2cc424;
        default: break;
    }

    ctx->pc = 0x2cc2c0u;

    // 0x2cc2c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2cc2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2cc2c4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2cc2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2cc2c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2cc2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2cc2cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2cc2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2cc2d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cc2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cc2d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cc2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cc2d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2cc2d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc2dc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2cc2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cc2e0: 0x14600050  bnez        $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x2CC2E0u;
    {
        const bool branch_taken_0x2cc2e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CC2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC2E0u;
        // 0x2cc2e4: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc2e0) {
            ctx->pc = 0x2CC424u;
            goto label_2cc424;
        }
    }
    ctx->pc = 0x2CC2E8u;
    // 0x2cc2e8: 0x1a00004e  blez        $s0, . + 4 + (0x4E << 2)
    ctx->pc = 0x2CC2E8u;
    {
        const bool branch_taken_0x2cc2e8 = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x2cc2e8) {
            ctx->pc = 0x2CC424u;
            goto label_2cc424;
        }
    }
    ctx->pc = 0x2CC2F0u;
    // 0x2cc2f0: 0x2a01001c  slti        $at, $s0, 0x1C
    ctx->pc = 0x2cc2f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x2cc2f4: 0x1020004b  beqz        $at, . + 4 + (0x4B << 2)
    ctx->pc = 0x2CC2F4u;
    {
        const bool branch_taken_0x2cc2f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc2f4) {
            ctx->pc = 0x2CC424u;
            goto label_2cc424;
        }
    }
    ctx->pc = 0x2CC2FCu;
    // 0x2cc2fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2cc2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cc300: 0x10a3002f  beq         $a1, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x2CC300u;
    {
        const bool branch_taken_0x2cc300 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2cc300) {
            ctx->pc = 0x2CC3C0u;
            goto label_2cc3c0;
        }
    }
    ctx->pc = 0x2CC308u;
    // 0x2cc308: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2cc308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cc30c: 0x10a2002c  beq         $a1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2CC30Cu;
    {
        const bool branch_taken_0x2cc30c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2cc30c) {
            ctx->pc = 0x2CC3C0u;
            goto label_2cc3c0;
        }
    }
    ctx->pc = 0x2CC314u;
    // 0x2cc314: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x2cc314u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_2cc318:
    // 0x2cc318: 0xc0791b4  jal         func_1E46D0
    ctx->pc = 0x2CC318u;
    SET_GPR_U32(ctx, 31, 0x2CC320u);
    ctx->pc = 0x2CC31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC318u;
    // 0x2cc31c: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E46D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E46D0u, 0x2CC318u, 0x2CC320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC320u;
label_2cc320:
    // 0x2cc320: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x2cc320u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    // 0x2cc324: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x2cc324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cc328: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x2CC328u;
    SET_GPR_U32(ctx, 31, 0x2CC330u);
    ctx->pc = 0x2CC32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC328u;
    // 0x2cc32c: 0x8e250018  lw          $a1, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x2CC328u, 0x2CC330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC330u;
label_2cc330:
    // 0x2cc330: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x2cc330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cc334: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2CC334u;
    SET_GPR_U32(ctx, 31, 0x2CC33Cu);
    ctx->pc = 0x2CC338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC334u;
    // 0x2cc338: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2CC334u, 0x2CC33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC33Cu;
label_2cc33c:
    // 0x2cc33c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2cc33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cc340: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2CC340u;
    {
        const bool branch_taken_0x2cc340 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2CC344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC340u;
        // 0x2cc344: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc340) {
            ctx->pc = 0x2CC370u;
            goto label_2cc370;
        }
    }
    ctx->pc = 0x2CC348u;
    // 0x2cc348: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2cc348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cc34c: 0x12030008  beq         $s0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CC34Cu;
    {
        const bool branch_taken_0x2cc34c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2cc34c) {
            ctx->pc = 0x2CC370u;
            goto label_2cc370;
        }
    }
    ctx->pc = 0x2CC354u;
    // 0x2cc354: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2cc354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2cc358: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CC358u;
    {
        const bool branch_taken_0x2cc358 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2cc358) {
            ctx->pc = 0x2CC368u;
            goto label_2cc368;
        }
    }
    ctx->pc = 0x2CC360u;
    // 0x2cc360: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CC360u;
    {
        const bool branch_taken_0x2cc360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC360u;
        // 0x2cc364: 0xae240014  sw          $a0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc360) {
            ctx->pc = 0x2CC378u;
            goto label_2cc378;
        }
    }
    ctx->pc = 0x2CC368u;
label_2cc368:
    // 0x2cc368: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2CC368u;
    {
        const bool branch_taken_0x2cc368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC368u;
        // 0x2cc36c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc368) {
            ctx->pc = 0x2CC374u;
            goto label_2cc374;
        }
    }
    ctx->pc = 0x2CC370u;
label_2cc370:
    // 0x2cc370: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2cc370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2cc374:
    // 0x2cc374: 0xae240014  sw          $a0, 0x14($s1)
    ctx->pc = 0x2cc374u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 4));
label_2cc378:
    // 0x2cc378: 0x8e320014  lw          $s2, 0x14($s1)
    ctx->pc = 0x2cc378u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x2cc37c: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x2cc37cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2cc380: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x2CC380u;
    {
        const bool branch_taken_0x2cc380 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC380u;
        // 0x2cc384: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc380) {
            ctx->pc = 0x2CC3C8u;
            goto label_2cc3c8;
        }
    }
    ctx->pc = 0x2CC388u;
label_2cc388:
    // 0x2cc388: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2CC388u;
    SET_GPR_U32(ctx, 31, 0x2CC390u);
    ctx->pc = 0x2CC38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC388u;
    // 0x2cc38c: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2CC388u, 0x2CC390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC390u;
label_2cc390:
    // 0x2cc390: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2cc390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc394: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2cc394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc398: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2cc398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc39c: 0xc0b336c  jal         func_2CCDB0
    ctx->pc = 0x2CC39Cu;
    SET_GPR_U32(ctx, 31, 0x2CC3A4u);
    ctx->pc = 0x2CC3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC39Cu;
    // 0x2cc3a0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CCDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CCDB0u, 0x2CC39Cu, 0x2CC3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC3A4u;
label_2cc3a4:
    // 0x2cc3a4: 0x8e320014  lw          $s2, 0x14($s1)
    ctx->pc = 0x2cc3a4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x2cc3a8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2cc3a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2cc3ac: 0x272102a  slt         $v0, $s3, $s2
    ctx->pc = 0x2cc3acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2cc3b0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2CC3B0u;
    {
        const bool branch_taken_0x2cc3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cc3b0) {
            ctx->pc = 0x2CC388u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cc388;
        }
    }
    ctx->pc = 0x2CC3B8u;
    // 0x2cc3b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2CC3B8u;
    {
        const bool branch_taken_0x2cc3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC3B8u;
        // 0x2cc3bc: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc3b8) {
            ctx->pc = 0x2CC3CCu;
            goto label_2cc3cc;
        }
    }
    ctx->pc = 0x2CC3C0u;
label_2cc3c0:
    // 0x2cc3c0: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x2CC3C0u;
    {
        const bool branch_taken_0x2cc3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC3C0u;
        // 0x2cc3c4: 0xae250018  sw          $a1, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc3c0) {
            ctx->pc = 0x2CC318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cc318;
        }
    }
    ctx->pc = 0x2CC3C8u;
label_2cc3c8:
    // 0x2cc3c8: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x2cc3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_2cc3cc:
    // 0x2cc3cc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2cc3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2cc3d0: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x2cc3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x2cc3d4: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2cc3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2cc3d8: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x2cc3d8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cc3dc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2cc3dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cc3e0: 0x24635380  addiu       $v1, $v1, 0x5380
    ctx->pc = 0x2cc3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21376));
    // 0x2cc3e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2cc3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc3e8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cc3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cc3ec: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x2cc3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2cc3f0: 0x24425384  addiu       $v0, $v0, 0x5384
    ctx->pc = 0x2cc3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21380));
    // 0x2cc3f4: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x2cc3f4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2cc3f8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2cc3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2cc3fc: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x2cc3fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cc400: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2cc400u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2cc404: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x2cc404u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x2cc408: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x2cc408u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cc40c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2cc40cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2cc410: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2cc410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cc414: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2cc414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cc418: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2cc418u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2cc41c: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2CC41Cu;
    SET_GPR_U32(ctx, 31, 0x2CC424u);
    ctx->pc = 0x2CC420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC41Cu;
    // 0x2cc420: 0xe6200010  swc1        $f0, 0x10($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2CC41Cu, 0x2CC424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC424u;
label_2cc424:
    // 0x2cc424: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2cc424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cc428: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2cc428u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cc42c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cc42cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cc430: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cc430u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cc434: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cc434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cc438: 0x3e00008  jr          $ra
    ctx->pc = 0x2CC438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CC43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC438u;
        // 0x2cc43c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CC438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CC440u;
}
