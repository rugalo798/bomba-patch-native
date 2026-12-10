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

// Function: sub_001205E0
// Address: 0x1205e0 - 0x1206c0
void sub_001205E0_0x1205e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001205E0_0x1205e0");
#endif

    switch (ctx->pc) {
        case 0x1205f0u: goto label_1205f0;
        case 0x120620u: goto label_120620;
        case 0x120628u: goto label_120628;
        case 0x120640u: goto label_120640;
        case 0x120648u: goto label_120648;
        case 0x120668u: goto label_120668;
        case 0x120670u: goto label_120670;
        case 0x120678u: goto label_120678;
        case 0x120680u: goto label_120680;
        case 0x1206a0u: goto label_1206a0;
        case 0x1206a8u: goto label_1206a8;
        default: break;
    }

    ctx->pc = 0x1205e0u;

    // 0x1205e0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x1205e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x1205e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1205e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1205e8: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x1205E8u;
    SET_GPR_U32(ctx, 31, 0x1205F0u);
    ctx->pc = 0x1205ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1205E8u;
    // 0x1205ec: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x1205E8u, 0x1205F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1205F0u;
label_1205f0:
    // 0x1205f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1205f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1205f4: 0x54430002  bnel        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1205F4u;
    {
        const bool branch_taken_0x1205f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1205f4) {
            ctx->pc = 0x1205F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1205F4u;
            // 0x1205f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x120600u;
            goto label_120600;
        }
    }
    ctx->pc = 0x1205FCu;
    // 0x1205fc: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x1205fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_120600:
    // 0x120600: 0x8f868010  lw          $a2, -0x7FF0($gp)
    ctx->pc = 0x120600u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934544)));
    // 0x120604: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x120604u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x120608: 0x3c07003b  lui         $a3, 0x3B
    ctx->pc = 0x120608u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
    // 0x12060c: 0x34500100  ori         $s0, $v0, 0x100
    ctx->pc = 0x12060cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x120610: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x120610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x120614: 0x24a58318  addiu       $a1, $a1, -0x7CE8
    ctx->pc = 0x120614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935320));
    // 0x120618: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x120618u;
    SET_GPR_U32(ctx, 31, 0x120620u);
    ctx->pc = 0x12061Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120618u;
    // 0x12061c: 0x24e78320  addiu       $a3, $a3, -0x7CE0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294935328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x120618u, 0x120620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120620u;
label_120620:
    // 0x120620: 0xc043aa4  jal         func_10EA90
    ctx->pc = 0x120620u;
    SET_GPR_U32(ctx, 31, 0x120628u);
    ctx->pc = 0x120624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120620u;
    // 0x120624: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EA90u, 0x120620u, 0x120628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120628u;
label_120628:
    // 0x120628: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x120628u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x12062c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x12062cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x120630: 0x0  nop
    ctx->pc = 0x120630u;
    // NOP
    // 0x120634: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x120634u;
    {
        const bool branch_taken_0x120634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x120634) {
            ctx->pc = 0x120620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120620;
        }
    }
    ctx->pc = 0x12063Cu;
    // 0x12063c: 0x0  nop
    ctx->pc = 0x12063cu;
    // NOP
label_120640:
    // 0x120640: 0xc043a90  jal         func_10EA40
    ctx->pc = 0x120640u;
    SET_GPR_U32(ctx, 31, 0x120648u);
    ctx->pc = 0x10EA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EA40u, 0x120640u, 0x120648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120648u;
label_120648:
    // 0x120648: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x120648u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x12064c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x12064cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x120650: 0x0  nop
    ctx->pc = 0x120650u;
    // NOP
    // 0x120654: 0x0  nop
    ctx->pc = 0x120654u;
    // NOP
    // 0x120658: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x120658u;
    {
        const bool branch_taken_0x120658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x120658) {
            ctx->pc = 0x120640u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120640;
        }
    }
    ctx->pc = 0x120660u;
    // 0x120660: 0xc049968  jal         func_1265A0
    ctx->pc = 0x120660u;
    SET_GPR_U32(ctx, 31, 0x120668u);
    ctx->pc = 0x120664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120660u;
    // 0x120664: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1265A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1265A0u, 0x120660u, 0x120668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120668u;
label_120668:
    // 0x120668: 0xc042248  jal         func_108920
    ctx->pc = 0x120668u;
    SET_GPR_U32(ctx, 31, 0x120670u);
    ctx->pc = 0x12066Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120668u;
    // 0x12066c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108920u, 0x120668u, 0x120670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120670u;
label_120670:
    // 0x120670: 0xc043584  jal         func_10D610
    ctx->pc = 0x120670u;
    SET_GPR_U32(ctx, 31, 0x120678u);
    ctx->pc = 0x10D610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D610u, 0x120670u, 0x120678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120678u;
label_120678:
    // 0x120678: 0xc04373c  jal         func_10DCF0
    ctx->pc = 0x120678u;
    SET_GPR_U32(ctx, 31, 0x120680u);
    ctx->pc = 0x10DCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10DCF0u, 0x120678u, 0x120680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120680u;
label_120680:
    // 0x120680: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x120680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x120684: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x120684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x120688: 0x8c4272a0  lw          $v0, 0x72A0($v0)
    ctx->pc = 0x120688u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3D72A0u));
    // 0x12068c: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x12068Cu;
    {
        const bool branch_taken_0x12068c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x12068c) {
            ctx->pc = 0x120698u;
            goto label_120698;
        }
    }
    ctx->pc = 0x120694u;
    // 0x120694: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x120694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_120698:
    // 0x120698: 0xc0483ec  jal         func_120FB0
    ctx->pc = 0x120698u;
    SET_GPR_U32(ctx, 31, 0x1206A0u);
    ctx->pc = 0x12069Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120698u;
    // 0x12069c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120FB0u, 0x120698u, 0x1206A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1206A0u;
label_1206a0:
    // 0x1206a0: 0xc042920  jal         func_10A480
    ctx->pc = 0x1206A0u;
    SET_GPR_U32(ctx, 31, 0x1206A8u);
    ctx->pc = 0x10A480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A480u, 0x1206A0u, 0x1206A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1206A8u;
label_1206a8:
    // 0x1206a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1206a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1206ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1206acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1206b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1206B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1206B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1206B0u;
        // 0x1206b4: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1206B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1206B8u;
    // 0x1206b8: 0x0  nop
    ctx->pc = 0x1206b8u;
    // NOP
    // 0x1206bc: 0x0  nop
    ctx->pc = 0x1206bcu;
    // NOP
    ctx->pc = 0x1206c0u;
}
