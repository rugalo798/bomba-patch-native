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

// Function: sub_00243370
// Address: 0x243370 - 0x243490
void sub_00243370_0x243370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243370_0x243370");
#endif

    switch (ctx->pc) {
        case 0x243380u: goto label_243380;
        case 0x2433a4u: goto label_2433a4;
        case 0x2433acu: goto label_2433ac;
        case 0x2433b4u: goto label_2433b4;
        case 0x2433bcu: goto label_2433bc;
        case 0x2433c4u: goto label_2433c4;
        case 0x2433d4u: goto label_2433d4;
        case 0x2433dcu: goto label_2433dc;
        case 0x2433f0u: goto label_2433f0;
        case 0x2433f8u: goto label_2433f8;
        case 0x243400u: goto label_243400;
        case 0x243414u: goto label_243414;
        case 0x243420u: goto label_243420;
        case 0x243428u: goto label_243428;
        case 0x243470u: goto label_243470;
        default: break;
    }

    ctx->pc = 0x243370u;

    // 0x243370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x243370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x243374: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x243374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x243378: 0xc090ff0  jal         func_243FC0
    ctx->pc = 0x243378u;
    SET_GPR_U32(ctx, 31, 0x243380u);
    ctx->pc = 0x24337Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243378u;
    // 0x24337c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243FC0u, 0x243378u, 0x243380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243380u;
label_243380:
    // 0x243380: 0x8f839e24  lw          $v1, -0x61DC($gp)
    ctx->pc = 0x243380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942244)));
    // 0x243384: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x243384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243388: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x243388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24338c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x24338Cu;
    {
        const bool branch_taken_0x24338c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24338c) {
            ctx->pc = 0x2433D4u;
            goto label_2433d4;
        }
    }
    ctx->pc = 0x243394u;
    // 0x243394: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x243394u;
    {
        const bool branch_taken_0x243394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x243394) {
            ctx->pc = 0x243398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243394u;
            // 0x243398: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2433A4u;
            goto label_2433a4;
        }
    }
    ctx->pc = 0x24339Cu;
    // 0x24339c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x24339Cu;
    {
        const bool branch_taken_0x24339c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2433A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24339Cu;
        // 0x2433a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24339c) {
            ctx->pc = 0x243418u;
            goto label_243418;
        }
    }
    ctx->pc = 0x2433A4u;
label_2433a4:
    // 0x2433a4: 0xc0b4cd8  jal         func_2D3360
    ctx->pc = 0x2433A4u;
    SET_GPR_U32(ctx, 31, 0x2433ACu);
    ctx->pc = 0x2433A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2433A4u;
    // 0x2433a8: 0x24040044  addiu       $a0, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3360u, 0x2433A4u, 0x2433ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2433ACu;
label_2433ac:
    // 0x2433ac: 0xc0b4de0  jal         func_2D3780
    ctx->pc = 0x2433ACu;
    SET_GPR_U32(ctx, 31, 0x2433B4u);
    ctx->pc = 0x2433B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2433ACu;
    // 0x2433b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3780u, 0x2433ACu, 0x2433B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2433B4u;
label_2433b4:
    // 0x2433b4: 0xc08d05c  jal         func_234170
    ctx->pc = 0x2433B4u;
    SET_GPR_U32(ctx, 31, 0x2433BCu);
    ctx->pc = 0x2433B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2433B4u;
    // 0x2433b8: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234170u, 0x2433B4u, 0x2433BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2433BCu;
label_2433bc:
    // 0x2433bc: 0xc0d1760  jal         func_345D80
    ctx->pc = 0x2433BCu;
    SET_GPR_U32(ctx, 31, 0x2433C4u);
    ctx->pc = 0x345D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345D80u, 0x2433BCu, 0x2433C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2433C4u;
label_2433c4:
    // 0x2433c4: 0x8f829e24  lw          $v0, -0x61DC($gp)
    ctx->pc = 0x2433c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942244)));
    // 0x2433c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2433c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2433cc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2433CCu;
    {
        const bool branch_taken_0x2433cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2433D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2433CCu;
        // 0x2433d0: 0xaf829e24  sw          $v0, -0x61DC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2433cc) {
            ctx->pc = 0x243414u;
            goto label_243414;
        }
    }
    ctx->pc = 0x2433D4u;
label_2433d4:
    // 0x2433d4: 0xc0b4cc4  jal         func_2D3310
    ctx->pc = 0x2433D4u;
    SET_GPR_U32(ctx, 31, 0x2433DCu);
    ctx->pc = 0x2D3310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3310u, 0x2433D4u, 0x2433DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2433DCu;
label_2433dc:
    // 0x2433dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2433dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2433e0: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2433E0u;
    {
        const bool branch_taken_0x2433e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2433e0) {
            ctx->pc = 0x243414u;
            goto label_243414;
        }
    }
    ctx->pc = 0x2433E8u;
    // 0x2433e8: 0xc0d177c  jal         func_345DF0
    ctx->pc = 0x2433E8u;
    SET_GPR_U32(ctx, 31, 0x2433F0u);
    ctx->pc = 0x2433ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2433E8u;
    // 0x2433ec: 0xaf809e24  sw          $zero, -0x61DC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942244), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345DF0u, 0x2433E8u, 0x2433F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2433F0u;
label_2433f0:
    // 0x2433f0: 0xc0905b8  jal         func_2416E0
    ctx->pc = 0x2433F0u;
    SET_GPR_U32(ctx, 31, 0x2433F8u);
    ctx->pc = 0x2416E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2416E0u, 0x2433F0u, 0x2433F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2433F8u;
label_2433f8:
    // 0x2433f8: 0xc0b4df0  jal         func_2D37C0
    ctx->pc = 0x2433F8u;
    SET_GPR_U32(ctx, 31, 0x243400u);
    ctx->pc = 0x2D37C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D37C0u, 0x2433F8u, 0x243400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243400u;
label_243400:
    // 0x243400: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x243400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243404: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x243404u;
    {
        const bool branch_taken_0x243404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x243404) {
            ctx->pc = 0x243420u;
            goto label_243420;
        }
    }
    ctx->pc = 0x24340Cu;
    // 0x24340c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x24340Cu;
    {
        const bool branch_taken_0x24340c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24340Cu;
        // 0x243410: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24340c) {
            ctx->pc = 0x243474u;
            goto label_243474;
        }
    }
    ctx->pc = 0x243414u;
label_243414:
    // 0x243414: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x243414u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_243418:
    // 0x243418: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x243418u;
    {
        const bool branch_taken_0x243418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243418u;
        // 0x24341c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243418) {
            ctx->pc = 0x243478u;
            goto label_243478;
        }
    }
    ctx->pc = 0x243420u;
label_243420:
    // 0x243420: 0xc090d24  jal         func_243490
    ctx->pc = 0x243420u;
    SET_GPR_U32(ctx, 31, 0x243428u);
    ctx->pc = 0x243490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243490u, 0x243420u, 0x243428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243428u;
label_243428:
    // 0x243428: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x243428u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x24342c: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x24342cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x243430: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x243430u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x243434: 0x2463c530  addiu       $v1, $v1, -0x3AD0
    ctx->pc = 0x243434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952240));
    // 0x243438: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x243438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24343c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x24343cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x243440: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x243440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x243444: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x243444u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x243448: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x243448u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24344c: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x24344cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x243450: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x243450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x243454: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x243454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x243458: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x243458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x24345c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24345cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x243460: 0x2442c910  addiu       $v0, $v0, -0x36F0
    ctx->pc = 0x243460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953232));
    // 0x243464: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x243464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x243468: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x243468u;
    SET_GPR_U32(ctx, 31, 0x243470u);
    ctx->pc = 0x24346Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243468u;
    // 0x24346c: 0xa0460000  sb          $a2, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x243468u, 0x243470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243470u;
label_243470:
    // 0x243470: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x243470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_243474:
    // 0x243474: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x243474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_243478:
    // 0x243478: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x243478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24347c: 0x3e00008  jr          $ra
    ctx->pc = 0x24347Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24347Cu;
        // 0x243480: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24347Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243484u;
    // 0x243484: 0x0  nop
    ctx->pc = 0x243484u;
    // NOP
    // 0x243488: 0x0  nop
    ctx->pc = 0x243488u;
    // NOP
    // 0x24348c: 0x0  nop
    ctx->pc = 0x24348cu;
    // NOP
    ctx->pc = 0x243490u;
}
