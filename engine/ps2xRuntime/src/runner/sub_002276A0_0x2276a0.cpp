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

// Function: sub_002276A0
// Address: 0x2276a0 - 0x227770
void sub_002276A0_0x2276a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002276A0_0x2276a0");
#endif

    switch (ctx->pc) {
        case 0x2276b0u: goto label_2276b0;
        case 0x2276b8u: goto label_2276b8;
        case 0x227700u: goto label_227700;
        case 0x227710u: goto label_227710;
        case 0x227754u: goto label_227754;
        case 0x22775cu: goto label_22775c;
        default: break;
    }

    ctx->pc = 0x2276a0u;

    // 0x2276a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2276a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2276a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2276a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2276a8: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x2276A8u;
    SET_GPR_U32(ctx, 31, 0x2276B0u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x2276A8u, 0x2276B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2276B0u;
label_2276b0:
    // 0x2276b0: 0xc08782c  jal         func_21E0B0
    ctx->pc = 0x2276B0u;
    SET_GPR_U32(ctx, 31, 0x2276B8u);
    ctx->pc = 0x2276B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2276B0u;
    // 0x2276b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21E0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E0B0u, 0x2276B0u, 0x2276B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2276B8u;
label_2276b8:
    // 0x2276b8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2276b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2276bc: 0x90641609  lbu         $a0, 0x1609($v1)
    ctx->pc = 0x2276bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x2276c0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2276c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2276c4: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2276C4u;
    {
        const bool branch_taken_0x2276c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2276C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2276C4u;
        // 0x2276c8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2276c4) {
            ctx->pc = 0x2276F4u;
            goto label_2276f4;
        }
    }
    ctx->pc = 0x2276CCu;
    // 0x2276cc: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x2276ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2276d0: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2276D0u;
    {
        const bool branch_taken_0x2276d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2276d0) {
            ctx->pc = 0x2276F4u;
            goto label_2276f4;
        }
    }
    ctx->pc = 0x2276D8u;
    // 0x2276d8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2276d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2276dc: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2276DCu;
    {
        const bool branch_taken_0x2276dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2276dc) {
            ctx->pc = 0x2276F4u;
            goto label_2276f4;
        }
    }
    ctx->pc = 0x2276E4u;
    // 0x2276e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2276e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2276e8: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2276E8u;
    {
        const bool branch_taken_0x2276e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2276e8) {
            ctx->pc = 0x2276F4u;
            goto label_2276f4;
        }
    }
    ctx->pc = 0x2276F0u;
    // 0x2276f0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2276f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2276f4:
    // 0x2276f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2276f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2276f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2276F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2276FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2276F8u;
        // 0x2276fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2276F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227700u;
label_227700:
    // 0x227700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x227700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x227704: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x227704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x227708: 0xc08782c  jal         func_21E0B0
    ctx->pc = 0x227708u;
    SET_GPR_U32(ctx, 31, 0x227710u);
    ctx->pc = 0x21E0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E0B0u, 0x227708u, 0x227710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227710u;
label_227710:
    // 0x227710: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x227710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x227714: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227718: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x227718u;
    {
        const bool branch_taken_0x227718 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227718) {
            ctx->pc = 0x227760u;
            goto label_227760;
        }
    }
    ctx->pc = 0x227720u;
    // 0x227720: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x227720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x227724: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x227724u;
    {
        const bool branch_taken_0x227724 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227724) {
            ctx->pc = 0x227754u;
            goto label_227754;
        }
    }
    ctx->pc = 0x22772Cu;
    // 0x22772c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x22772cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x227730: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x227730u;
    {
        const bool branch_taken_0x227730 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227730) {
            ctx->pc = 0x227754u;
            goto label_227754;
        }
    }
    ctx->pc = 0x227738u;
    // 0x227738: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x227738u;
    {
        const bool branch_taken_0x227738 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x227738) {
            ctx->pc = 0x227754u;
            goto label_227754;
        }
    }
    ctx->pc = 0x227740u;
    // 0x227740: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x227740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x227744: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x227744u;
    {
        const bool branch_taken_0x227744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227744) {
            ctx->pc = 0x227754u;
            goto label_227754;
        }
    }
    ctx->pc = 0x22774Cu;
    // 0x22774c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22774Cu;
    {
        const bool branch_taken_0x22774c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22774Cu;
        // 0x227750: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22774c) {
            ctx->pc = 0x227760u;
            goto label_227760;
        }
    }
    ctx->pc = 0x227754u;
label_227754:
    // 0x227754: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x227754u;
    {
        const bool branch_taken_0x227754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227754u;
        // 0x227758: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227754) {
            ctx->pc = 0x227760u;
            goto label_227760;
        }
    }
    ctx->pc = 0x22775Cu;
label_22775c:
    // 0x22775c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x22775cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_227760:
    // 0x227760: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x227760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x227764: 0x3e00008  jr          $ra
    ctx->pc = 0x227764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227764u;
        // 0x227768: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22776Cu;
    // 0x22776c: 0x0  nop
    ctx->pc = 0x22776cu;
    // NOP
    ctx->pc = 0x227770u;
}
