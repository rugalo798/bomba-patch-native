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

// Function: sub_001063D8
// Address: 0x1063d8 - 0x1064a0
void sub_001063D8_0x1063d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001063D8_0x1063d8");
#endif

    switch (ctx->pc) {
        case 0x10640cu: goto label_10640c;
        case 0x106428u: goto label_106428;
        case 0x106440u: goto label_106440;
        case 0x106448u: goto label_106448;
        case 0x10645cu: goto label_10645c;
        case 0x106470u: goto label_106470;
        case 0x106478u: goto label_106478;
        case 0x106480u: goto label_106480;
        case 0x106488u: goto label_106488;
        default: break;
    }

    ctx->pc = 0x1063d8u;

    // 0x1063d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1063d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1063dc: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x1063dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x1063e0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1063e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1063e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1063e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1063e8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1063e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1063ec: 0x40026000  mfc0        $v0, Status
    ctx->pc = 0x1063ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_status);
    // 0x1063f0: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1063f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1063f4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1063f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1063f8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1063F8u;
    {
        const bool branch_taken_0x1063f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1063f8) {
            ctx->pc = 0x1063FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1063F8u;
            // 0x1063fc: 0x3c02003a  lui         $v0, 0x3A (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10640Cu;
            goto label_10640c;
        }
    }
    ctx->pc = 0x106400u;
    // 0x106400: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x106400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x106404: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x106404u;
    {
        const bool branch_taken_0x106404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106404u;
        // 0x106408: 0x34428008  ori         $v0, $v0, 0x8008 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32776);
        ctx->in_delay_slot = false;
        if (branch_taken_0x106404) {
            ctx->pc = 0x10648Cu;
            goto label_10648c;
        }
    }
    ctx->pc = 0x10640Cu;
label_10640c:
    // 0x10640c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x10640cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106410: 0x24426758  addiu       $v0, $v0, 0x6758
    ctx->pc = 0x106410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26456));
    // 0x106414: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x106414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x106418: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x106418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x10641c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10641cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106420: 0xc0414d8  jal         func_105360
    ctx->pc = 0x106420u;
    SET_GPR_U32(ctx, 31, 0x106428u);
    ctx->pc = 0x106424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106420u;
    // 0x106424: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x106420u, 0x106428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106428u;
label_106428:
    // 0x106428: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x106428u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10642c: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10642Cu;
    {
        const bool branch_taken_0x10642c = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x106430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10642Cu;
        // 0x106430: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10642c) {
            ctx->pc = 0x106440u;
            goto label_106440;
        }
    }
    ctx->pc = 0x106434u;
    // 0x106434: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x106434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x106438: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x106438u;
    {
        const bool branch_taken_0x106438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106438u;
        // 0x10643c: 0x34428003  ori         $v0, $v0, 0x8003 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32771);
        ctx->in_delay_slot = false;
        if (branch_taken_0x106438) {
            ctx->pc = 0x10648Cu;
            goto label_10648c;
        }
    }
    ctx->pc = 0x106440u;
label_106440:
    // 0x106440: 0xc0443c0  jal         func_110F00
    ctx->pc = 0x106440u;
    SET_GPR_U32(ctx, 31, 0x106448u);
    ctx->pc = 0x106444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106440u;
    // 0x106444: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110F00u, 0x106440u, 0x106448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106448u;
label_106448:
    // 0x106448: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x106448u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x10644c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x10644cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106450: 0x24a56618  addiu       $a1, $a1, 0x6618
    ctx->pc = 0x106450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26136));
    // 0x106454: 0xc04442c  jal         func_1110B0
    ctx->pc = 0x106454u;
    SET_GPR_U32(ctx, 31, 0x10645Cu);
    ctx->pc = 0x106458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106454u;
    // 0x106458: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1110B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1110B0u, 0x106454u, 0x10645Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10645Cu;
label_10645c:
    // 0x10645c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x10645cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106460: 0x6210005  bgez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x106460u;
    {
        const bool branch_taken_0x106460 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x106460) {
            ctx->pc = 0x106478u;
            goto label_106478;
        }
    }
    ctx->pc = 0x106468u;
    // 0x106468: 0xc0414dc  jal         func_105370
    ctx->pc = 0x106468u;
    SET_GPR_U32(ctx, 31, 0x106470u);
    ctx->pc = 0x10646Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106468u;
    // 0x10646c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x106468u, 0x106470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106470u;
label_106470:
    // 0x106470: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x106470u;
    {
        const bool branch_taken_0x106470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106470u;
        // 0x106474: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106470) {
            ctx->pc = 0x10648Cu;
            goto label_10648c;
        }
    }
    ctx->pc = 0x106478u;
label_106478:
    // 0x106478: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x106478u;
    SET_GPR_U32(ctx, 31, 0x106480u);
    ctx->pc = 0x10647Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106478u;
    // 0x10647c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x106478u, 0x106480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106480u;
label_106480:
    // 0x106480: 0xc0414dc  jal         func_105370
    ctx->pc = 0x106480u;
    SET_GPR_U32(ctx, 31, 0x106488u);
    ctx->pc = 0x106484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106480u;
    // 0x106484: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x106480u, 0x106488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106488u;
label_106488:
    // 0x106488: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x106488u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_10648c:
    // 0x10648c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x10648cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x106490: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x106490u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x106494: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x106494u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x106498: 0x3e00008  jr          $ra
    ctx->pc = 0x106498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106498u;
        // 0x10649c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1064A0u;
}
