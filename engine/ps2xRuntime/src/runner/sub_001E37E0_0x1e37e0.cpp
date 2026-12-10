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

// Function: sub_001E37E0
// Address: 0x1e37e0 - 0x1e38b0
void sub_001E37E0_0x1e37e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E37E0_0x1e37e0");
#endif

    switch (ctx->pc) {
        case 0x1e380cu: goto label_1e380c;
        default: break;
    }

    ctx->pc = 0x1e37e0u;

    // 0x1e37e0: 0x10800031  beqz        $a0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1E37E0u;
    {
        const bool branch_taken_0x1e37e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e37e0) {
            ctx->pc = 0x1E38A8u;
            goto label_1e38a8;
        }
    }
    ctx->pc = 0x1E37E8u;
    // 0x1e37e8: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1e37e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e37ec: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1e37ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e37f0: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x1E37F0u;
    {
        const bool branch_taken_0x1e37f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E37F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E37F0u;
        // 0x1e37f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e37f0) {
            ctx->pc = 0x1E38A8u;
            goto label_1e38a8;
        }
    }
    ctx->pc = 0x1E37F8u;
    // 0x1e37f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e37f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e37fc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1e37fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3800: 0x240b0080  addiu       $t3, $zero, 0x80
    ctx->pc = 0x1e3800u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e3804: 0x3c093f80  lui         $t1, 0x3F80
    ctx->pc = 0x1e3804u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)16256 << 16));
    // 0x1e3808: 0x240c00ff  addiu       $t4, $zero, 0xFF
    ctx->pc = 0x1e3808u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1e380c:
    // 0x1e380c: 0x8c880030  lw          $t0, 0x30($a0)
    ctx->pc = 0x1e380cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1e3810: 0x1064021  addu        $t0, $t0, $a2
    ctx->pc = 0x1e3810u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x1e3814: 0xa1050003  sb          $a1, 0x3($t0)
    ctx->pc = 0x1e3814u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e3818: 0x8c8a0030  lw          $t2, 0x30($a0)
    ctx->pc = 0x1e3818u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1e381c: 0x8c88002c  lw          $t0, 0x2C($a0)
    ctx->pc = 0x1e381cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1e3820: 0x1465021  addu        $t2, $t2, $a2
    ctx->pc = 0x1e3820u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x1e3824: 0x914a0000  lbu         $t2, 0x0($t2)
    ctx->pc = 0x1e3824u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1e3828: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x1e3828u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1e382c: 0xa10a0000  sb          $t2, 0x0($t0)
    ctx->pc = 0x1e382cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x1e3830: 0x8c8a0030  lw          $t2, 0x30($a0)
    ctx->pc = 0x1e3830u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1e3834: 0x8c88002c  lw          $t0, 0x2C($a0)
    ctx->pc = 0x1e3834u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1e3838: 0x1465021  addu        $t2, $t2, $a2
    ctx->pc = 0x1e3838u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x1e383c: 0x914a0001  lbu         $t2, 0x1($t2)
    ctx->pc = 0x1e383cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x1e3840: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x1e3840u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1e3844: 0xa10a0001  sb          $t2, 0x1($t0)
    ctx->pc = 0x1e3844u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 10));
    // 0x1e3848: 0x8c8a0030  lw          $t2, 0x30($a0)
    ctx->pc = 0x1e3848u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1e384c: 0x8c88002c  lw          $t0, 0x2C($a0)
    ctx->pc = 0x1e384cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1e3850: 0x1465021  addu        $t2, $t2, $a2
    ctx->pc = 0x1e3850u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x1e3854: 0x914a0002  lbu         $t2, 0x2($t2)
    ctx->pc = 0x1e3854u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x1e3858: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x1e3858u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1e385c: 0xa10a0002  sb          $t2, 0x2($t0)
    ctx->pc = 0x1e385cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 10));
    // 0x1e3860: 0x8c880030  lw          $t0, 0x30($a0)
    ctx->pc = 0x1e3860u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1e3864: 0x1064021  addu        $t0, $t0, $a2
    ctx->pc = 0x1e3864u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x1e3868: 0x91080003  lbu         $t0, 0x3($t0)
    ctx->pc = 0x1e3868u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x1e386c: 0x550c0002  bnel        $t0, $t4, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E386Cu;
    {
        const bool branch_taken_0x1e386c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 12));
        if (branch_taken_0x1e386c) {
            ctx->pc = 0x1E3870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E386Cu;
            // 0x1e3870: 0x85043  sra         $t2, $t0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3878u;
            goto label_1e3878;
        }
    }
    ctx->pc = 0x1E3874u;
    // 0x1e3874: 0x160502d  daddu       $t2, $t3, $zero
    ctx->pc = 0x1e3874u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_1e3878:
    // 0x1e3878: 0x8c88002c  lw          $t0, 0x2C($a0)
    ctx->pc = 0x1e3878u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1e387c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1e387cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1e3880: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1e3880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1e3884: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x1e3884u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1e3888: 0xa10a0003  sb          $t2, 0x3($t0)
    ctx->pc = 0x1e3888u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 10));
    // 0x1e388c: 0x8c88002c  lw          $t0, 0x2C($a0)
    ctx->pc = 0x1e388cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1e3890: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x1e3890u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1e3894: 0xad090004  sw          $t1, 0x4($t0)
    ctx->pc = 0x1e3894u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 9));
    // 0x1e3898: 0x8c880008  lw          $t0, 0x8($a0)
    ctx->pc = 0x1e3898u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e389c: 0xe8402a  slt         $t0, $a3, $t0
    ctx->pc = 0x1e389cu;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1e38a0: 0x1500ffda  bnez        $t0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1E38A0u;
    {
        const bool branch_taken_0x1e38a0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E38A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E38A0u;
        // 0x1e38a4: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e38a0) {
            ctx->pc = 0x1E380Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e380c;
        }
    }
    ctx->pc = 0x1E38A8u;
label_1e38a8:
    // 0x1e38a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E38A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E38A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E38B0u;
}
