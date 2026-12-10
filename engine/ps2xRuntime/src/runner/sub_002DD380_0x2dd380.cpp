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

// Function: sub_002DD380
// Address: 0x2dd380 - 0x2dd480
void sub_002DD380_0x2dd380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DD380_0x2dd380");
#endif

    switch (ctx->pc) {
        case 0x2dd3a8u: goto label_2dd3a8;
        case 0x2dd3b4u: goto label_2dd3b4;
        case 0x2dd3ccu: goto label_2dd3cc;
        case 0x2dd3d8u: goto label_2dd3d8;
        case 0x2dd3f0u: goto label_2dd3f0;
        case 0x2dd3fcu: goto label_2dd3fc;
        case 0x2dd404u: goto label_2dd404;
        case 0x2dd41cu: goto label_2dd41c;
        case 0x2dd424u: goto label_2dd424;
        case 0x2dd430u: goto label_2dd430;
        case 0x2dd450u: goto label_2dd450;
        default: break;
    }

    ctx->pc = 0x2dd380u;

    // 0x2dd380: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2dd380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2dd384: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2dd384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2dd388: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2dd388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2dd38c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2dd38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2dd390: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2dd390u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd394: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2dd394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2dd398: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2dd398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2dd39c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2dd39cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd3a0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2dd3a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd3a4: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x2dd3a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2dd3a8:
    // 0x2dd3a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2dd3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd3ac: 0xc0b6fa4  jal         func_2DBE90
    ctx->pc = 0x2DD3ACu;
    SET_GPR_U32(ctx, 31, 0x2DD3B4u);
    ctx->pc = 0x2DD3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD3ACu;
    // 0x2dd3b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBE90u, 0x2DD3ACu, 0x2DD3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD3B4u;
label_2dd3b4:
    // 0x2dd3b4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2dd3b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2dd3b8: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x2dd3b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2dd3bc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2DD3BCu;
    {
        const bool branch_taken_0x2dd3bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD3BCu;
        // 0x2dd3c0: 0x26520024  addiu       $s2, $s2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd3bc) {
            ctx->pc = 0x2DD3A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dd3a8;
        }
    }
    ctx->pc = 0x2DD3C4u;
    // 0x2dd3c4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2dd3c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd3c8: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x2dd3c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2dd3cc:
    // 0x2dd3cc: 0x26640048  addiu       $a0, $s3, 0x48
    ctx->pc = 0x2dd3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 72));
    // 0x2dd3d0: 0xc0b6fa4  jal         func_2DBE90
    ctx->pc = 0x2DD3D0u;
    SET_GPR_U32(ctx, 31, 0x2DD3D8u);
    ctx->pc = 0x2DD3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD3D0u;
    // 0x2dd3d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBE90u, 0x2DD3D0u, 0x2DD3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD3D8u;
label_2dd3d8:
    // 0x2dd3d8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2dd3d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2dd3dc: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x2dd3dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2dd3e0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2DD3E0u;
    {
        const bool branch_taken_0x2dd3e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD3E0u;
        // 0x2dd3e4: 0x26730024  addiu       $s3, $s3, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd3e0) {
            ctx->pc = 0x2DD3CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dd3cc;
        }
    }
    ctx->pc = 0x2DD3E8u;
    // 0x2dd3e8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2dd3e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd3ec: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x2dd3ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2dd3f0:
    // 0x2dd3f0: 0x26640168  addiu       $a0, $s3, 0x168
    ctx->pc = 0x2dd3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 360));
    // 0x2dd3f4: 0xc0b6fa4  jal         func_2DBE90
    ctx->pc = 0x2DD3F4u;
    SET_GPR_U32(ctx, 31, 0x2DD3FCu);
    ctx->pc = 0x2DD3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD3F4u;
    // 0x2dd3f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBE90u, 0x2DD3F4u, 0x2DD3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD3FCu;
label_2dd3fc:
    // 0x2dd3fc: 0xc0b302c  jal         func_2CC0B0
    ctx->pc = 0x2DD3FCu;
    SET_GPR_U32(ctx, 31, 0x2DD404u);
    ctx->pc = 0x2DD400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD3FCu;
    // 0x2dd400: 0x2664018c  addiu       $a0, $s3, 0x18C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC0B0u, 0x2DD3FCu, 0x2DD404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD404u;
label_2dd404:
    // 0x2dd404: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2dd404u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2dd408: 0x2a42000a  slti        $v0, $s2, 0xA
    ctx->pc = 0x2dd408u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2dd40c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2DD40Cu;
    {
        const bool branch_taken_0x2dd40c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD40Cu;
        // 0x2dd410: 0x2673004c  addiu       $s3, $s3, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd40c) {
            ctx->pc = 0x2DD3F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dd3f0;
        }
    }
    ctx->pc = 0x2DD414u;
    // 0x2dd414: 0xc0b302c  jal         func_2CC0B0
    ctx->pc = 0x2DD414u;
    SET_GPR_U32(ctx, 31, 0x2DD41Cu);
    ctx->pc = 0x2DD418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD414u;
    // 0x2dd418: 0x2624046c  addiu       $a0, $s1, 0x46C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC0B0u, 0x2DD414u, 0x2DD41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD41Cu;
label_2dd41c:
    // 0x2dd41c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2dd41cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd420: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x2dd420u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2dd424:
    // 0x2dd424: 0x8e650464  lw          $a1, 0x464($s3)
    ctx->pc = 0x2dd424u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1124)));
    // 0x2dd428: 0xc07a2a4  jal         func_1E8A90
    ctx->pc = 0x2DD428u;
    SET_GPR_U32(ctx, 31, 0x2DD430u);
    ctx->pc = 0x2DD42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD428u;
    // 0x2dd42c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8A90u, 0x2DD428u, 0x2DD430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD430u;
label_2dd430:
    // 0x2dd430: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2dd430u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2dd434: 0xae600464  sw          $zero, 0x464($s3)
    ctx->pc = 0x2dd434u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1124), GPR_U32(ctx, 0));
    // 0x2dd438: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x2dd438u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2dd43c: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2DD43Cu;
    {
        const bool branch_taken_0x2dd43c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD43Cu;
        // 0x2dd440: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd43c) {
            ctx->pc = 0x2DD424u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dd424;
        }
    }
    ctx->pc = 0x2DD444u;
    // 0x2dd444: 0xa2200493  sb          $zero, 0x493($s1)
    ctx->pc = 0x2dd444u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1171), (uint8_t)GPR_U32(ctx, 0));
    // 0x2dd448: 0xc0b2738  jal         func_2C9CE0
    ctx->pc = 0x2DD448u;
    SET_GPR_U32(ctx, 31, 0x2DD450u);
    ctx->pc = 0x2DD44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DD448u;
    // 0x2dd44c: 0x8e240494  lw          $a0, 0x494($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9CE0u, 0x2DD448u, 0x2DD450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD450u;
label_2dd450:
    // 0x2dd450: 0xae200494  sw          $zero, 0x494($s1)
    ctx->pc = 0x2dd450u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1172), GPR_U32(ctx, 0));
    // 0x2dd454: 0xa2200492  sb          $zero, 0x492($s1)
    ctx->pc = 0x2dd454u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1170), (uint8_t)GPR_U32(ctx, 0));
    // 0x2dd458: 0xa2200491  sb          $zero, 0x491($s1)
    ctx->pc = 0x2dd458u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1169), (uint8_t)GPR_U32(ctx, 0));
    // 0x2dd45c: 0xa2200490  sb          $zero, 0x490($s1)
    ctx->pc = 0x2dd45cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1168), (uint8_t)GPR_U32(ctx, 0));
    // 0x2dd460: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2dd460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2dd464: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2dd464u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2dd468: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2dd468u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2dd46c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2dd46cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2dd470: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2dd470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2dd474: 0x3e00008  jr          $ra
    ctx->pc = 0x2DD474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DD478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD474u;
        // 0x2dd478: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DD474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DD47Cu;
    // 0x2dd47c: 0x0  nop
    ctx->pc = 0x2dd47cu;
    // NOP
    ctx->pc = 0x2dd480u;
}
