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

// Function: sub_0016A738
// Address: 0x16a738 - 0x16a8b0
void sub_0016A738_0x16a738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016A738_0x16a738");
#endif

    switch (ctx->pc) {
        case 0x16a754u: goto label_16a754;
        case 0x16a770u: goto label_16a770;
        case 0x16a778u: goto label_16a778;
        case 0x16a794u: goto label_16a794;
        case 0x16a7c8u: goto label_16a7c8;
        case 0x16a7e8u: goto label_16a7e8;
        case 0x16a808u: goto label_16a808;
        case 0x16a818u: goto label_16a818;
        case 0x16a834u: goto label_16a834;
        case 0x16a854u: goto label_16a854;
        case 0x16a85cu: goto label_16a85c;
        case 0x16a864u: goto label_16a864;
        case 0x16a86cu: goto label_16a86c;
        case 0x16a878u: goto label_16a878;
        case 0x16a890u: goto label_16a890;
        case 0x16a898u: goto label_16a898;
        default: break;
    }

    ctx->pc = 0x16a738u;

    // 0x16a738: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16a738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16a73c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x16a73cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a740: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16A740u;
    {
        const bool branch_taken_0x16a740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A740u;
        // 0x16a744: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a740) {
            ctx->pc = 0x16A760u;
            goto label_16a760;
        }
    }
    ctx->pc = 0x16A748u;
    // 0x16a748: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16a748u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16a74c: 0xc05a770  jal         func_169DC0
    ctx->pc = 0x16A74Cu;
    SET_GPR_U32(ctx, 31, 0x16A754u);
    ctx->pc = 0x16A750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A74Cu;
    // 0x16a750: 0x24a5c838  addiu       $a1, $a1, -0x37C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169DC0u, 0x16A74Cu, 0x16A754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A754u;
label_16a754:
    // 0x16a754: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x16A754u;
    {
        const bool branch_taken_0x16a754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A754u;
        // 0x16a758: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a754) {
            ctx->pc = 0x16A764u;
            goto label_16a764;
        }
    }
    ctx->pc = 0x16A75Cu;
    // 0x16a75c: 0x0  nop
    ctx->pc = 0x16a75cu;
    // NOP
label_16a760:
    // 0x16a760: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x16a760u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_16a764:
    // 0x16a764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16a764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a768: 0x3e00008  jr          $ra
    ctx->pc = 0x16A768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A768u;
        // 0x16a76c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A770u;
label_16a770:
    // 0x16a770: 0x3e00008  jr          $ra
    ctx->pc = 0x16A770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A770u;
        // 0x16a774: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A778u;
label_16a778:
    // 0x16a778: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16a778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16a77c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x16a77cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a780: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x16A780u;
    {
        const bool branch_taken_0x16a780 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A780u;
        // 0x16a784: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a780) {
            ctx->pc = 0x16A7A0u;
            goto label_16a7a0;
        }
    }
    ctx->pc = 0x16A788u;
    // 0x16a788: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16a788u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16a78c: 0xc05a770  jal         func_169DC0
    ctx->pc = 0x16A78Cu;
    SET_GPR_U32(ctx, 31, 0x16A794u);
    ctx->pc = 0x16A790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A78Cu;
    // 0x16a790: 0x24a5c838  addiu       $a1, $a1, -0x37C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169DC0u, 0x16A78Cu, 0x16A794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A794u;
label_16a794:
    // 0x16a794: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x16A794u;
    {
        const bool branch_taken_0x16a794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A794u;
        // 0x16a798: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a794) {
            ctx->pc = 0x16A7B8u;
            goto label_16a7b8;
        }
    }
    ctx->pc = 0x16A79Cu;
    // 0x16a79c: 0x0  nop
    ctx->pc = 0x16a79cu;
    // NOP
label_16a7a0:
    // 0x16a7a0: 0x80a30002  lb          $v1, 0x2($a1)
    ctx->pc = 0x16a7a0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x16a7a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16a7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16a7a8: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16A7A8u;
    {
        const bool branch_taken_0x16a7a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16a7a8) {
            ctx->pc = 0x16A7ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16A7A8u;
            // 0x16a7ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16A7B8u;
            goto label_16a7b8;
        }
    }
    ctx->pc = 0x16A7B0u;
    // 0x16a7b0: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x16a7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x16a7b4: 0x212c0  sll         $v0, $v0, 11
    ctx->pc = 0x16a7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
label_16a7b8:
    // 0x16a7b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16a7b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a7bc: 0x3e00008  jr          $ra
    ctx->pc = 0x16A7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A7BCu;
        // 0x16a7c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A7BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A7C4u;
    // 0x16a7c4: 0x0  nop
    ctx->pc = 0x16a7c4u;
    // NOP
label_16a7c8:
    // 0x16a7c8: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16a7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16a7cc: 0x3e00008  jr          $ra
    ctx->pc = 0x16A7CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A7CCu;
        // 0x16a7d0: 0xac449998  sw          $a0, -0x6668($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294941080), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A7CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A7D4u;
    // 0x16a7d4: 0x0  nop
    ctx->pc = 0x16a7d4u;
    // NOP
    // 0x16a7d8: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16a7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16a7dc: 0x3e00008  jr          $ra
    ctx->pc = 0x16A7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A7DCu;
        // 0x16a7e0: 0x8c629998  lw          $v0, -0x6668($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294941080)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A7DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A7E4u;
    // 0x16a7e4: 0x0  nop
    ctx->pc = 0x16a7e4u;
    // NOP
label_16a7e8:
    // 0x16a7e8: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16a7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16a7ec: 0x2c830002  sltiu       $v1, $a0, 0x2
    ctx->pc = 0x16a7ecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x16a7f0: 0x24428c9c  addiu       $v0, $v0, -0x7364
    ctx->pc = 0x16a7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937756));
    // 0x16a7f4: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x16A7F4u;
    {
        const bool branch_taken_0x16a7f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A7F4u;
        // 0x16a7f8: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a7f4) {
            ctx->pc = 0x16A800u;
            goto label_16a800;
        }
    }
    ctx->pc = 0x16A7FCu;
    // 0x16a7fc: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x16a7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_16a800:
    // 0x16a800: 0x3e00008  jr          $ra
    ctx->pc = 0x16A800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A808u;
label_16a808:
    // 0x16a808: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16a808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16a80c: 0x3e00008  jr          $ra
    ctx->pc = 0x16A80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A80Cu;
        // 0x16a810: 0x8c628c9c  lw          $v0, -0x7364($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294937756)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A814u;
    // 0x16a814: 0x0  nop
    ctx->pc = 0x16a814u;
    // NOP
label_16a818:
    // 0x16a818: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x16a818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x16a81c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x16a81cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a820: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x16a820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x16a824: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x16a824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x16a828: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x16a828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x16a82c: 0xc05ac8e  jal         func_16B238
    ctx->pc = 0x16A82Cu;
    SET_GPR_U32(ctx, 31, 0x16A834u);
    ctx->pc = 0x16A830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A82Cu;
    // 0x16a830: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B238u, 0x16A82Cu, 0x16A834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A834u;
label_16a834:
    // 0x16a834: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x16a834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x16a838: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16a838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16a83c: 0x24719850  addiu       $s1, $v1, -0x67B0
    ctx->pc = 0x16a83cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940752));
    // 0x16a840: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16a840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a844: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x16A844u;
    {
        const bool branch_taken_0x16a844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A844u;
        // 0x16a848: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a844) {
            ctx->pc = 0x16A89Cu;
            goto label_16a89c;
        }
    }
    ctx->pc = 0x16A84Cu;
    // 0x16a84c: 0xc05aa72  jal         func_16A9C8
    ctx->pc = 0x16A84Cu;
    SET_GPR_U32(ctx, 31, 0x16A854u);
    ctx->pc = 0x16A9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A9C8u, 0x16A84Cu, 0x16A854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A854u;
label_16a854:
    // 0x16a854: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16A854u;
    SET_GPR_U32(ctx, 31, 0x16A85Cu);
    ctx->pc = 0x16A858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A854u;
    // 0x16a858: 0x34048400  ori         $a0, $zero, 0x8400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16A854u, 0x16A85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A85Cu;
label_16a85c:
    // 0x16a85c: 0xc044f5e  jal         func_113D78
    ctx->pc = 0x16A85Cu;
    SET_GPR_U32(ctx, 31, 0x16A864u);
    ctx->pc = 0x16A860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A85Cu;
    // 0x16a860: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113D78u, 0x16A85Cu, 0x16A864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A864u;
label_16a864:
    // 0x16a864: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x16A864u;
    SET_GPR_U32(ctx, 31, 0x16A86Cu);
    ctx->pc = 0x16A868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A864u;
    // 0x16a868: 0x34048401  ori         $a0, $zero, 0x8401 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x16A864u, 0x16A86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A86Cu;
label_16a86c:
    // 0x16a86c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16a86cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a870: 0xc05a77c  jal         func_169DF0
    ctx->pc = 0x16A870u;
    SET_GPR_U32(ctx, 31, 0x16A878u);
    ctx->pc = 0x16A874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A870u;
    // 0x16a874: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169DF0u, 0x16A870u, 0x16A878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A878u;
label_16a878:
    // 0x16a878: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16a878u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16a87c: 0x2484c708  addiu       $a0, $a0, -0x38F8
    ctx->pc = 0x16a87cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952712));
    // 0x16a880: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16A880u;
    {
        const bool branch_taken_0x16a880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A880u;
        // 0x16a884: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a880) {
            ctx->pc = 0x16A898u;
            goto label_16a898;
        }
    }
    ctx->pc = 0x16A888u;
    // 0x16a888: 0xc057124  jal         func_15C490
    ctx->pc = 0x16A888u;
    SET_GPR_U32(ctx, 31, 0x16A890u);
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x16A888u, 0x16A890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A890u;
label_16a890:
    // 0x16a890: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x16A890u;
    {
        const bool branch_taken_0x16a890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A890u;
        // 0x16a894: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a890) {
            ctx->pc = 0x16A89Cu;
            goto label_16a89c;
        }
    }
    ctx->pc = 0x16A898u;
label_16a898:
    // 0x16a898: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x16a898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_16a89c:
    // 0x16a89c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x16a89cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16a8a0: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x16a8a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16a8a4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x16a8a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16a8a8: 0x3e00008  jr          $ra
    ctx->pc = 0x16A8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A8A8u;
        // 0x16a8ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A8A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A8B0u;
}
