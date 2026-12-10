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

// Function: sub_001AC340
// Address: 0x1ac340 - 0x1ac430
void sub_001AC340_0x1ac340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AC340_0x1ac340");
#endif

    switch (ctx->pc) {
        case 0x1ac358u: goto label_1ac358;
        case 0x1ac3e8u: goto label_1ac3e8;
        default: break;
    }

    ctx->pc = 0x1ac340u;

    // 0x1ac340: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ac340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ac344: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ac344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ac348: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ac348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ac34c: 0x8f909ba0  lw          $s0, -0x6460($gp)
    ctx->pc = 0x1ac34cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941600)));
    // 0x1ac350: 0x12000033  beqz        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1AC350u;
    {
        const bool branch_taken_0x1ac350 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac350) {
            ctx->pc = 0x1AC420u;
            goto label_1ac420;
        }
    }
    ctx->pc = 0x1AC358u;
label_1ac358:
    // 0x1ac358: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x1ac358u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1ac35c: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x1AC35Cu;
    {
        const bool branch_taken_0x1ac35c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac35c) {
            ctx->pc = 0x1AC410u;
            goto label_1ac410;
        }
    }
    ctx->pc = 0x1AC364u;
    // 0x1ac364: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1ac364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1ac368: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AC368u;
    {
        const bool branch_taken_0x1ac368 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac368) {
            ctx->pc = 0x1AC380u;
            goto label_1ac380;
        }
    }
    ctx->pc = 0x1AC370u;
    // 0x1ac370: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ac370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ac374: 0x14830026  bne         $a0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x1AC374u;
    {
        const bool branch_taken_0x1ac374 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ac374) {
            ctx->pc = 0x1AC410u;
            goto label_1ac410;
        }
    }
    ctx->pc = 0x1AC37Cu;
    // 0x1ac37c: 0x0  nop
    ctx->pc = 0x1ac37cu;
    // NOP
label_1ac380:
    // 0x1ac380: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x1ac380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1ac384: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1AC384u;
    {
        const bool branch_taken_0x1ac384 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac384) {
            ctx->pc = 0x1AC410u;
            goto label_1ac410;
        }
    }
    ctx->pc = 0x1AC38Cu;
    // 0x1ac38c: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x1ac38cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ac390: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1ac390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1ac394: 0x24421dd0  addiu       $v0, $v0, 0x1DD0
    ctx->pc = 0x1ac394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7632));
    // 0x1ac398: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1ac398u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1ac39c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ac39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ac3a0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1ac3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ac3a4: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1AC3A4u;
    {
        const bool branch_taken_0x1ac3a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac3a4) {
            ctx->pc = 0x1AC3E0u;
            goto label_1ac3e0;
        }
    }
    ctx->pc = 0x1AC3ACu;
    // 0x1ac3ac: 0x28810017  slti        $at, $a0, 0x17
    ctx->pc = 0x1ac3acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1ac3b0: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1AC3B0u;
    {
        const bool branch_taken_0x1ac3b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac3b0) {
            ctx->pc = 0x1AC3E0u;
            goto label_1ac3e0;
        }
    }
    ctx->pc = 0x1AC3B8u;
    // 0x1ac3b8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AC3B8u;
    {
        const bool branch_taken_0x1ac3b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac3b8) {
            ctx->pc = 0x1AC3E0u;
            goto label_1ac3e0;
        }
    }
    ctx->pc = 0x1AC3C0u;
    // 0x1ac3c0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1ac3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1ac3c4: 0x90620065  lbu         $v0, 0x65($v1)
    ctx->pc = 0x1ac3c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 101)));
    // 0x1ac3c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ac3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ac3cc: 0xa0620065  sb          $v0, 0x65($v1)
    ctx->pc = 0x1ac3ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 101), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ac3d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ac3d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ac3d4: 0x1c400002  bgtz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AC3D4u;
    {
        const bool branch_taken_0x1ac3d4 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1ac3d4) {
            ctx->pc = 0x1AC3E0u;
            goto label_1ac3e0;
        }
    }
    ctx->pc = 0x1AC3DCu;
    // 0x1ac3dc: 0xa0600065  sb          $zero, 0x65($v1)
    ctx->pc = 0x1ac3dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 101), (uint8_t)GPR_U32(ctx, 0));
label_1ac3e0:
    // 0x1ac3e0: 0xc06b13c  jal         func_1AC4F0
    ctx->pc = 0x1AC3E0u;
    SET_GPR_U32(ctx, 31, 0x1AC3E8u);
    ctx->pc = 0x1AC3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC3E0u;
    // 0x1ac3e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC4F0u, 0x1AC3E0u, 0x1AC3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC3E8u;
label_1ac3e8:
    // 0x1ac3e8: 0x90440065  lbu         $a0, 0x65($v0)
    ctx->pc = 0x1ac3e8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 101)));
    // 0x1ac3ec: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1ac3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1ac3f0: 0x24631dd0  addiu       $v1, $v1, 0x1DD0
    ctx->pc = 0x1ac3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7632));
    // 0x1ac3f4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1ac3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1ac3f8: 0xa0440065  sb          $a0, 0x65($v0)
    ctx->pc = 0x1ac3f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ac3fc: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x1ac3fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ac400: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1ac400u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1ac404: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ac404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ac408: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1ac408u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1ac40c: 0x0  nop
    ctx->pc = 0x1ac40cu;
    // NOP
label_1ac410:
    // 0x1ac410: 0x8e100024  lw          $s0, 0x24($s0)
    ctx->pc = 0x1ac410u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1ac414: 0x1600ffd0  bnez        $s0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x1AC414u;
    {
        const bool branch_taken_0x1ac414 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ac414) {
            ctx->pc = 0x1AC358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac358;
        }
    }
    ctx->pc = 0x1AC41Cu;
    // 0x1ac41c: 0x0  nop
    ctx->pc = 0x1ac41cu;
    // NOP
label_1ac420:
    // 0x1ac420: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ac420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ac424: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ac424u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ac428: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC428u;
        // 0x1ac42c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC430u;
}
