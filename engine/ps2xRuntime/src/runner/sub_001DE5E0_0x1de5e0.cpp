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

// Function: sub_001DE5E0
// Address: 0x1de5e0 - 0x1de7a0
void sub_001DE5E0_0x1de5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE5E0_0x1de5e0");
#endif

    switch (ctx->pc) {
        case 0x1de630u: goto label_1de630;
        case 0x1de640u: goto label_1de640;
        case 0x1de648u: goto label_1de648;
        case 0x1de680u: goto label_1de680;
        case 0x1de698u: goto label_1de698;
        case 0x1de6a0u: goto label_1de6a0;
        case 0x1de6b8u: goto label_1de6b8;
        case 0x1de6c8u: goto label_1de6c8;
        case 0x1de6d0u: goto label_1de6d0;
        case 0x1de6d8u: goto label_1de6d8;
        case 0x1de6e8u: goto label_1de6e8;
        case 0x1de700u: goto label_1de700;
        case 0x1de708u: goto label_1de708;
        case 0x1de714u: goto label_1de714;
        case 0x1de724u: goto label_1de724;
        case 0x1de730u: goto label_1de730;
        case 0x1de73cu: goto label_1de73c;
        case 0x1de74cu: goto label_1de74c;
        case 0x1de754u: goto label_1de754;
        case 0x1de75cu: goto label_1de75c;
        case 0x1de764u: goto label_1de764;
        case 0x1de76cu: goto label_1de76c;
        case 0x1de774u: goto label_1de774;
        default: break;
    }

    ctx->pc = 0x1de5e0u;

    // 0x1de5e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1de5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1de5e4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1de5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1de5e8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1de5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1de5ec: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1de5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1de5f0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1de5f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de5f4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1de5f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1de5f8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1de5f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de5fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1de5fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1de600: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1de600u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de604: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1de604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1de608: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1de608u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de60c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1de60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1de610: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1de610u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de614: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1de614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1de618: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1de618u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de61c: 0x12a0002a  beqz        $s5, . + 4 + (0x2A << 2)
    ctx->pc = 0x1DE61Cu;
    {
        const bool branch_taken_0x1de61c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE61Cu;
        // 0x1de620: 0x120802d  daddu       $s0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de61c) {
            ctx->pc = 0x1DE6C8u;
            goto label_1de6c8;
        }
    }
    ctx->pc = 0x1DE624u;
    // 0x1de624: 0x622002a  bltzl       $s1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1DE624u;
    {
        const bool branch_taken_0x1de624 = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x1de624) {
            ctx->pc = 0x1DE628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE624u;
            // 0x1de628: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE6D0u;
            goto label_1de6d0;
        }
    }
    ctx->pc = 0x1DE62Cu;
    // 0x1de62c: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x1de62cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
label_1de630:
    // 0x1de630: 0x50400033  beql        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x1DE630u;
    {
        const bool branch_taken_0x1de630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de630) {
            ctx->pc = 0x1DE634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE630u;
            // 0x1de634: 0x8ea20008  lw          $v0, 0x8($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE700u;
            goto label_1de700;
        }
    }
    ctx->pc = 0x1DE638u;
    // 0x1de638: 0x600004a  bltz        $s0, . + 4 + (0x4A << 2)
    ctx->pc = 0x1DE638u;
    {
        const bool branch_taken_0x1de638 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x1de638) {
            ctx->pc = 0x1DE764u;
            goto label_1de764;
        }
    }
    ctx->pc = 0x1DE640u;
label_1de640:
    // 0x1de640: 0xc0772ac  jal         func_1DCAB0
    ctx->pc = 0x1DE640u;
    SET_GPR_U32(ctx, 31, 0x1DE648u);
    ctx->pc = 0x1DE644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE640u;
    // 0x1de644: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCAB0u, 0x1DE640u, 0x1DE648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE648u;
label_1de648:
    // 0x1de648: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1de648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1de64c: 0x50430014  beql        $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1DE64Cu;
    {
        const bool branch_taken_0x1de64c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1de64c) {
            ctx->pc = 0x1DE650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE64Cu;
            // 0x1de650: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE6A0u;
            goto label_1de6a0;
        }
    }
    ctx->pc = 0x1DE654u;
    // 0x1de654: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1de654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1de658: 0x50430009  beql        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DE658u;
    {
        const bool branch_taken_0x1de658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1de658) {
            ctx->pc = 0x1DE65Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE658u;
            // 0x1de65c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE680u;
            goto label_1de680;
        }
    }
    ctx->pc = 0x1DE660u;
    // 0x1de660: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1de660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1de664: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1DE664u;
    {
        const bool branch_taken_0x1de664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1de664) {
            ctx->pc = 0x1DE6BCu;
            goto label_1de6bc;
        }
    }
    ctx->pc = 0x1DE66Cu;
    // 0x1de66c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1de66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1de670: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1DE670u;
    {
        const bool branch_taken_0x1de670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1de670) {
            ctx->pc = 0x1DE6BCu;
            goto label_1de6bc;
        }
    }
    ctx->pc = 0x1DE678u;
    // 0x1de678: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1DE678u;
    {
        const bool branch_taken_0x1de678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE678u;
        // 0x1de67c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de678) {
            ctx->pc = 0x1DE6C0u;
            goto label_1de6c0;
        }
    }
    ctx->pc = 0x1DE680u;
label_1de680:
    // 0x1de680: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1de680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de684: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1de684u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de688: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1de688u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de68c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1de68cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de690: 0xc078194  jal         func_1E0650
    ctx->pc = 0x1DE690u;
    SET_GPR_U32(ctx, 31, 0x1DE698u);
    ctx->pc = 0x1DE694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE690u;
    // 0x1de694: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0650u, 0x1DE690u, 0x1DE698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE698u;
label_1de698:
    // 0x1de698: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DE698u;
    {
        const bool branch_taken_0x1de698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE698u;
        // 0x1de69c: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de698) {
            ctx->pc = 0x1DE6BCu;
            goto label_1de6bc;
        }
    }
    ctx->pc = 0x1DE6A0u;
label_1de6a0:
    // 0x1de6a0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1de6a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de6a4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1de6a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de6a8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1de6a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de6ac: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1de6acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de6b0: 0xc078294  jal         func_1E0A50
    ctx->pc = 0x1DE6B0u;
    SET_GPR_U32(ctx, 31, 0x1DE6B8u);
    ctx->pc = 0x1DE6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE6B0u;
    // 0x1de6b4: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0A50u, 0x1DE6B0u, 0x1DE6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE6B8u;
label_1de6b8:
    // 0x1de6b8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1de6b8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1de6bc:
    // 0x1de6bc: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x1de6bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1de6c0:
    // 0x1de6c0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1DE6C0u;
    {
        const bool branch_taken_0x1de6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE6C0u;
        // 0x1de6c4: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de6c0) {
            ctx->pc = 0x1DE778u;
            goto label_1de778;
        }
    }
    ctx->pc = 0x1DE6C8u;
label_1de6c8:
    // 0x1de6c8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1DE6C8u;
    {
        const bool branch_taken_0x1de6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE6C8u;
        // 0x1de6cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de6c8) {
            ctx->pc = 0x1DE774u;
            goto label_1de774;
        }
    }
    ctx->pc = 0x1DE6D0u;
label_1de6d0:
    // 0x1de6d0: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1DE6D0u;
    SET_GPR_U32(ctx, 31, 0x1DE6D8u);
    ctx->pc = 0x1DE6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE6D0u;
    // 0x1de6d4: 0x26247116  addiu       $a0, $s1, 0x7116 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 28950));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1DE6D0u, 0x1DE6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE6D8u;
label_1de6d8:
    // 0x1de6d8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE6D8u;
    {
        const bool branch_taken_0x1de6d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de6d8) {
            ctx->pc = 0x1DE6DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE6D8u;
            // 0x1de6dc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE6E8u;
            goto label_1de6e8;
        }
    }
    ctx->pc = 0x1DE6E0u;
    // 0x1de6e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DE6E0u;
    {
        const bool branch_taken_0x1de6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE6E0u;
        // 0x1de6e4: 0x26317116  addiu       $s1, $s1, 0x7116 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 28950));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de6e0) {
            ctx->pc = 0x1DE6F8u;
            goto label_1de6f8;
        }
    }
    ctx->pc = 0x1DE6E8u;
label_1de6e8:
    // 0x1de6e8: 0x2a220028  slti        $v0, $s1, 0x28
    ctx->pc = 0x1de6e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x1de6ec: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1DE6ECu;
    {
        const bool branch_taken_0x1de6ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de6ec) {
            ctx->pc = 0x1DE6D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de6d0;
        }
    }
    ctx->pc = 0x1DE6F4u;
    // 0x1de6f4: 0x0  nop
    ctx->pc = 0x1de6f4u;
    // NOP
label_1de6f8:
    // 0x1de6f8: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x1DE6F8u;
    {
        const bool branch_taken_0x1de6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE6F8u;
        // 0x1de6fc: 0x328200ff  andi        $v0, $s4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de6f8) {
            ctx->pc = 0x1DE630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de630;
        }
    }
    ctx->pc = 0x1DE700u;
label_1de700:
    // 0x1de700: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1DE700u;
    SET_GPR_U32(ctx, 31, 0x1DE708u);
    ctx->pc = 0x1DE704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE700u;
    // 0x1de704: 0x8c50000c  lw          $s0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1DE700u, 0x1DE708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE708u;
label_1de708:
    // 0x1de708: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1de708u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de70c: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1DE70Cu;
    SET_GPR_U32(ctx, 31, 0x1DE714u);
    ctx->pc = 0x1DE710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE70Cu;
    // 0x1de710: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1DE70Cu, 0x1DE714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE714u;
label_1de714:
    // 0x1de714: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1DE714u;
    {
        const bool branch_taken_0x1de714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de714) {
            ctx->pc = 0x1DE754u;
            goto label_1de754;
        }
    }
    ctx->pc = 0x1DE71Cu;
    // 0x1de71c: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1DE71Cu;
    SET_GPR_U32(ctx, 31, 0x1DE724u);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1DE71Cu, 0x1DE724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE724u;
label_1de724:
    // 0x1de724: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1de724u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de728: 0xc053d2c  jal         func_14F4B0
    ctx->pc = 0x1DE728u;
    SET_GPR_U32(ctx, 31, 0x1DE730u);
    ctx->pc = 0x1DE72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE728u;
    // 0x1de72c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4B0u, 0x1DE728u, 0x1DE730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE730u;
label_1de730:
    // 0x1de730: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1de730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de734: 0xc0518d8  jal         func_146360
    ctx->pc = 0x1DE734u;
    SET_GPR_U32(ctx, 31, 0x1DE73Cu);
    ctx->pc = 0x1DE738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE734u;
    // 0x1de738: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146360u, 0x1DE734u, 0x1DE73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE73Cu;
label_1de73c:
    // 0x1de73c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE73Cu;
    {
        const bool branch_taken_0x1de73c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de73c) {
            ctx->pc = 0x1DE74Cu;
            goto label_1de74c;
        }
    }
    ctx->pc = 0x1DE744u;
    // 0x1de744: 0xc077478  jal         func_1DD1E0
    ctx->pc = 0x1DE744u;
    SET_GPR_U32(ctx, 31, 0x1DE74Cu);
    ctx->pc = 0x1DE748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE744u;
    // 0x1de748: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD1E0u, 0x1DE744u, 0x1DE74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE74Cu;
label_1de74c:
    // 0x1de74c: 0xc053d2c  jal         func_14F4B0
    ctx->pc = 0x1DE74Cu;
    SET_GPR_U32(ctx, 31, 0x1DE754u);
    ctx->pc = 0x1DE750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE74Cu;
    // 0x1de750: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4B0u, 0x1DE74Cu, 0x1DE754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE754u;
label_1de754:
    // 0x1de754: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1DE754u;
    SET_GPR_U32(ctx, 31, 0x1DE75Cu);
    ctx->pc = 0x1DE758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE754u;
    // 0x1de758: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1DE754u, 0x1DE75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE75Cu;
label_1de75c:
    // 0x1de75c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DE75Cu;
    {
        const bool branch_taken_0x1de75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de75c) {
            ctx->pc = 0x1DE774u;
            goto label_1de774;
        }
    }
    ctx->pc = 0x1DE764u;
label_1de764:
    // 0x1de764: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1DE764u;
    SET_GPR_U32(ctx, 31, 0x1DE76Cu);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1DE764u, 0x1DE76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE76Cu;
label_1de76c:
    // 0x1de76c: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x1DE76Cu;
    {
        const bool branch_taken_0x1de76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE76Cu;
        // 0x1de770: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de76c) {
            ctx->pc = 0x1DE640u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de640;
        }
    }
    ctx->pc = 0x1DE774u;
label_1de774:
    // 0x1de774: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1de774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1de778:
    // 0x1de778: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1de778u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1de77c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1de77cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1de780: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1de780u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1de784: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1de784u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1de788: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1de788u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1de78c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1de78cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de790: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1de790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de794: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE794u;
        // 0x1de798: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE79Cu;
    // 0x1de79c: 0x0  nop
    ctx->pc = 0x1de79cu;
    // NOP
    ctx->pc = 0x1de7a0u;
}
