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

// Function: sub_001B7640
// Address: 0x1b7640 - 0x1b7780
void sub_001B7640_0x1b7640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7640_0x1b7640");
#endif

    switch (ctx->pc) {
        case 0x1b7640u: goto label_1b7640;
        case 0x1b7644u: goto label_1b7644;
        case 0x1b7648u: goto label_1b7648;
        case 0x1b764cu: goto label_1b764c;
        case 0x1b7650u: goto label_1b7650;
        case 0x1b7654u: goto label_1b7654;
        case 0x1b7658u: goto label_1b7658;
        case 0x1b765cu: goto label_1b765c;
        case 0x1b7660u: goto label_1b7660;
        case 0x1b7664u: goto label_1b7664;
        case 0x1b7668u: goto label_1b7668;
        case 0x1b766cu: goto label_1b766c;
        case 0x1b7670u: goto label_1b7670;
        case 0x1b7674u: goto label_1b7674;
        case 0x1b7678u: goto label_1b7678;
        case 0x1b767cu: goto label_1b767c;
        case 0x1b7680u: goto label_1b7680;
        case 0x1b7684u: goto label_1b7684;
        case 0x1b7688u: goto label_1b7688;
        case 0x1b768cu: goto label_1b768c;
        case 0x1b7690u: goto label_1b7690;
        case 0x1b7694u: goto label_1b7694;
        case 0x1b7698u: goto label_1b7698;
        case 0x1b769cu: goto label_1b769c;
        case 0x1b76a0u: goto label_1b76a0;
        case 0x1b76a4u: goto label_1b76a4;
        case 0x1b76a8u: goto label_1b76a8;
        case 0x1b76acu: goto label_1b76ac;
        case 0x1b76b0u: goto label_1b76b0;
        case 0x1b76b4u: goto label_1b76b4;
        case 0x1b76b8u: goto label_1b76b8;
        case 0x1b76bcu: goto label_1b76bc;
        case 0x1b76c0u: goto label_1b76c0;
        case 0x1b76c4u: goto label_1b76c4;
        case 0x1b76c8u: goto label_1b76c8;
        case 0x1b76ccu: goto label_1b76cc;
        case 0x1b76d0u: goto label_1b76d0;
        case 0x1b76d4u: goto label_1b76d4;
        case 0x1b76d8u: goto label_1b76d8;
        case 0x1b76dcu: goto label_1b76dc;
        case 0x1b76e0u: goto label_1b76e0;
        case 0x1b76e4u: goto label_1b76e4;
        case 0x1b76e8u: goto label_1b76e8;
        case 0x1b76ecu: goto label_1b76ec;
        case 0x1b76f0u: goto label_1b76f0;
        case 0x1b76f4u: goto label_1b76f4;
        case 0x1b76f8u: goto label_1b76f8;
        case 0x1b76fcu: goto label_1b76fc;
        case 0x1b7700u: goto label_1b7700;
        case 0x1b7704u: goto label_1b7704;
        case 0x1b7708u: goto label_1b7708;
        case 0x1b770cu: goto label_1b770c;
        case 0x1b7710u: goto label_1b7710;
        case 0x1b7714u: goto label_1b7714;
        case 0x1b7718u: goto label_1b7718;
        case 0x1b771cu: goto label_1b771c;
        case 0x1b7720u: goto label_1b7720;
        case 0x1b7724u: goto label_1b7724;
        case 0x1b7728u: goto label_1b7728;
        case 0x1b772cu: goto label_1b772c;
        case 0x1b7730u: goto label_1b7730;
        case 0x1b7734u: goto label_1b7734;
        case 0x1b7738u: goto label_1b7738;
        case 0x1b773cu: goto label_1b773c;
        case 0x1b7740u: goto label_1b7740;
        case 0x1b7744u: goto label_1b7744;
        case 0x1b7748u: goto label_1b7748;
        case 0x1b774cu: goto label_1b774c;
        case 0x1b7750u: goto label_1b7750;
        case 0x1b7754u: goto label_1b7754;
        case 0x1b7758u: goto label_1b7758;
        case 0x1b775cu: goto label_1b775c;
        case 0x1b7760u: goto label_1b7760;
        case 0x1b7764u: goto label_1b7764;
        case 0x1b7768u: goto label_1b7768;
        case 0x1b776cu: goto label_1b776c;
        case 0x1b7770u: goto label_1b7770;
        case 0x1b7774u: goto label_1b7774;
        case 0x1b7778u: goto label_1b7778;
        case 0x1b777cu: goto label_1b777c;
        default: break;
    }

    ctx->pc = 0x1b7640u;

label_1b7640:
    // 0x1b7640: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b7640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1b7644:
    // 0x1b7644: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b7644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1b7648:
    // 0x1b7648: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b7648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1b764c:
    // 0x1b764c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b764cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1b7650:
    // 0x1b7650: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b7650u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b7654:
    // 0x1b7654: 0x12000044  beqz        $s0, . + 4 + (0x44 << 2)
label_1b7658:
    if (ctx->pc == 0x1B7658u) {
        ctx->pc = 0x1B7658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7654u;
        // 0x1b7658: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B765Cu;
        goto label_1b765c;
    }
    ctx->pc = 0x1B7654u;
    {
        const bool branch_taken_0x1b7654 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7654u;
        // 0x1b7658: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7654) {
            ctx->pc = 0x1B7768u;
            goto label_1b7768;
        }
    }
    ctx->pc = 0x1B765Cu;
label_1b765c:
    // 0x1b765c: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x1b765cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_1b7660:
    // 0x1b7660: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b7660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1b7664:
    // 0x1b7664: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
label_1b7668:
    if (ctx->pc == 0x1B7668u) {
        ctx->pc = 0x1B7668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7664u;
        // 0x1b7668: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B766Cu;
        goto label_1b766c;
    }
    ctx->pc = 0x1B7664u;
    {
        const bool branch_taken_0x1b7664 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B7668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7664u;
        // 0x1b7668: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7664) {
            ctx->pc = 0x1B76BCu;
            goto label_1b76bc;
        }
    }
    ctx->pc = 0x1B766Cu;
label_1b766c:
    // 0x1b766c: 0x5082000d  beql        $a0, $v0, . + 4 + (0xD << 2)
label_1b7670:
    if (ctx->pc == 0x1B7670u) {
        ctx->pc = 0x1B7670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B766Cu;
        // 0x1b7670: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7674u;
        goto label_1b7674;
    }
    ctx->pc = 0x1B766Cu;
    {
        const bool branch_taken_0x1b766c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b766c) {
            ctx->pc = 0x1B7670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B766Cu;
            // 0x1b7670: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B76A4u;
            goto label_1b76a4;
        }
    }
    ctx->pc = 0x1B7674u;
label_1b7674:
    // 0x1b7674: 0x50800003  beql        $a0, $zero, . + 4 + (0x3 << 2)
label_1b7678:
    if (ctx->pc == 0x1B7678u) {
        ctx->pc = 0x1B7678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7674u;
        // 0x1b7678: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B767Cu;
        goto label_1b767c;
    }
    ctx->pc = 0x1B7674u;
    {
        const bool branch_taken_0x1b7674 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7674) {
            ctx->pc = 0x1B7678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B7674u;
            // 0x1b7678: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B7684u;
            goto label_1b7684;
        }
    }
    ctx->pc = 0x1B767Cu;
label_1b767c:
    // 0x1b767c: 0x10000015  b           . + 4 + (0x15 << 2)
label_1b7680:
    if (ctx->pc == 0x1B7680u) {
        ctx->pc = 0x1B7680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B767Cu;
        // 0x1b7680: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7684u;
        goto label_1b7684;
    }
    ctx->pc = 0x1B767Cu;
    {
        const bool branch_taken_0x1b767c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B767Cu;
        // 0x1b7680: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b767c) {
            ctx->pc = 0x1B76D4u;
            goto label_1b76d4;
        }
    }
    ctx->pc = 0x1B7684u;
label_1b7684:
    // 0x1b7684: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
label_1b7688:
    if (ctx->pc == 0x1B7688u) {
        ctx->pc = 0x1B768Cu;
        goto label_1b768c;
    }
    ctx->pc = 0x1B7684u;
    {
        const bool branch_taken_0x1b7684 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7684) {
            ctx->pc = 0x1B76D0u;
            goto label_1b76d0;
        }
    }
    ctx->pc = 0x1B768Cu;
label_1b768c:
    // 0x1b768c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x1b768cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1b7690:
    // 0x1b7690: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x1b7690u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1b7694:
    // 0x1b7694: 0x60f809  jalr        $v1
label_1b7698:
    if (ctx->pc == 0x1B7698u) {
        ctx->pc = 0x1B7698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7694u;
        // 0x1b7698: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B769Cu;
        goto label_1b769c;
    }
    ctx->pc = 0x1B7694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1B769Cu);
        ctx->pc = 0x1B7698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7694u;
        // 0x1b7698: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7694u, 0x1B769Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B769Cu;
label_1b769c:
    // 0x1b769c: 0x1000000c  b           . + 4 + (0xC << 2)
label_1b76a0:
    if (ctx->pc == 0x1B76A0u) {
        ctx->pc = 0x1B76A4u;
        goto label_1b76a4;
    }
    ctx->pc = 0x1B769Cu;
    {
        const bool branch_taken_0x1b769c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b769c) {
            ctx->pc = 0x1B76D0u;
            goto label_1b76d0;
        }
    }
    ctx->pc = 0x1B76A4u;
label_1b76a4:
    // 0x1b76a4: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_1b76a8:
    if (ctx->pc == 0x1B76A8u) {
        ctx->pc = 0x1B76ACu;
        goto label_1b76ac;
    }
    ctx->pc = 0x1B76A4u;
    {
        const bool branch_taken_0x1b76a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b76a4) {
            ctx->pc = 0x1B76D0u;
            goto label_1b76d0;
        }
    }
    ctx->pc = 0x1B76ACu;
label_1b76ac:
    // 0x1b76ac: 0x60f809  jalr        $v1
label_1b76b0:
    if (ctx->pc == 0x1B76B0u) {
        ctx->pc = 0x1B76B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B76ACu;
        // 0x1b76b0: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B76B4u;
        goto label_1b76b4;
    }
    ctx->pc = 0x1B76ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1B76B4u);
        ctx->pc = 0x1B76B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B76ACu;
        // 0x1b76b0: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B76ACu, 0x1B76B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B76B4u;
label_1b76b4:
    // 0x1b76b4: 0x10000006  b           . + 4 + (0x6 << 2)
label_1b76b8:
    if (ctx->pc == 0x1B76B8u) {
        ctx->pc = 0x1B76BCu;
        goto label_1b76bc;
    }
    ctx->pc = 0x1B76B4u;
    {
        const bool branch_taken_0x1b76b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b76b4) {
            ctx->pc = 0x1B76D0u;
            goto label_1b76d0;
        }
    }
    ctx->pc = 0x1B76BCu;
label_1b76bc:
    // 0x1b76bc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x1b76bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1b76c0:
    // 0x1b76c0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_1b76c4:
    if (ctx->pc == 0x1B76C4u) {
        ctx->pc = 0x1B76C8u;
        goto label_1b76c8;
    }
    ctx->pc = 0x1B76C0u;
    {
        const bool branch_taken_0x1b76c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b76c0) {
            ctx->pc = 0x1B76D0u;
            goto label_1b76d0;
        }
    }
    ctx->pc = 0x1B76C8u;
label_1b76c8:
    // 0x1b76c8: 0x60f809  jalr        $v1
label_1b76cc:
    if (ctx->pc == 0x1B76CCu) {
        ctx->pc = 0x1B76CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B76C8u;
        // 0x1b76cc: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B76D0u;
        goto label_1b76d0;
    }
    ctx->pc = 0x1B76C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1B76D0u);
        ctx->pc = 0x1B76CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B76C8u;
        // 0x1b76cc: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B76C8u, 0x1B76D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B76D0u;
label_1b76d0:
    // 0x1b76d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b76d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b76d4:
    // 0x1b76d4: 0x5043001b  beql        $v0, $v1, . + 4 + (0x1B << 2)
label_1b76d8:
    if (ctx->pc == 0x1B76D8u) {
        ctx->pc = 0x1B76D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B76D4u;
        // 0x1b76d8: 0x86020000  lh          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B76DCu;
        goto label_1b76dc;
    }
    ctx->pc = 0x1B76D4u;
    {
        const bool branch_taken_0x1b76d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b76d4) {
            ctx->pc = 0x1B76D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B76D4u;
            // 0x1b76d8: 0x86020000  lh          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B7744u;
            goto label_1b7744;
        }
    }
    ctx->pc = 0x1B76DCu;
label_1b76dc:
    // 0x1b76dc: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_1b76e0:
    if (ctx->pc == 0x1B76E0u) {
        ctx->pc = 0x1B76E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B76DCu;
        // 0x1b76e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B76E4u;
        goto label_1b76e4;
    }
    ctx->pc = 0x1B76DCu;
    {
        const bool branch_taken_0x1b76dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B76E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B76DCu;
        // 0x1b76e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b76dc) {
            ctx->pc = 0x1B76F4u;
            goto label_1b76f4;
        }
    }
    ctx->pc = 0x1B76E4u;
label_1b76e4:
    // 0x1b76e4: 0xc06db04  jal         func_1B6C10
label_1b76e8:
    if (ctx->pc == 0x1B76E8u) {
        ctx->pc = 0x1B76E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B76E4u;
        // 0x1b76e8: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B76ECu;
        goto label_1b76ec;
    }
    ctx->pc = 0x1B76E4u;
    SET_GPR_U32(ctx, 31, 0x1B76ECu);
    ctx->pc = 0x1B76E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B76E4u;
    // 0x1b76e8: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C10u, 0x1B76E4u, 0x1B76ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B76ECu;
label_1b76ec:
    // 0x1b76ec: 0xc06dae8  jal         func_1B6BA0
label_1b76f0:
    if (ctx->pc == 0x1B76F0u) {
        ctx->pc = 0x1B76F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B76ECu;
        // 0x1b76f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B76F4u;
        goto label_1b76f4;
    }
    ctx->pc = 0x1B76ECu;
    SET_GPR_U32(ctx, 31, 0x1B76F4u);
    ctx->pc = 0x1B76F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B76ECu;
    // 0x1b76f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6BA0u, 0x1B76ECu, 0x1B76F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B76F4u;
label_1b76f4:
    // 0x1b76f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b76f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b76f8:
    // 0x1b76f8: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x1b76f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_1b76fc:
    // 0x1b76fc: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x1b76fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_1b7700:
    // 0x1b7700: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_1b7704:
    if (ctx->pc == 0x1B7704u) {
        ctx->pc = 0x1B7708u;
        goto label_1b7708;
    }
    ctx->pc = 0x1B7700u;
    {
        const bool branch_taken_0x1b7700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b7700) {
            ctx->pc = 0x1B7768u;
            goto label_1b7768;
        }
    }
    ctx->pc = 0x1B7708u;
label_1b7708:
    // 0x1b7708: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_1b770c:
    if (ctx->pc == 0x1B770Cu) {
        ctx->pc = 0x1B7710u;
        goto label_1b7710;
    }
    ctx->pc = 0x1B7708u;
    {
        const bool branch_taken_0x1b7708 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7708) {
            ctx->pc = 0x1B7718u;
            goto label_1b7718;
        }
    }
    ctx->pc = 0x1B7710u;
label_1b7710:
    // 0x1b7710: 0xc06da18  jal         func_1B6860
label_1b7714:
    if (ctx->pc == 0x1B7714u) {
        ctx->pc = 0x1B7714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7710u;
        // 0x1b7714: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7718u;
        goto label_1b7718;
    }
    ctx->pc = 0x1B7710u;
    SET_GPR_U32(ctx, 31, 0x1B7718u);
    ctx->pc = 0x1B7714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7710u;
    // 0x1b7714: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6860u, 0x1B7710u, 0x1B7718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7718u;
label_1b7718:
    // 0x1b7718: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
label_1b771c:
    if (ctx->pc == 0x1B771Cu) {
        ctx->pc = 0x1B7720u;
        goto label_1b7720;
    }
    ctx->pc = 0x1B7718u;
    {
        const bool branch_taken_0x1b7718 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7718) {
            ctx->pc = 0x1B7768u;
            goto label_1b7768;
        }
    }
    ctx->pc = 0x1B7720u;
label_1b7720:
    // 0x1b7720: 0xc06db18  jal         func_1B6C60
label_1b7724:
    if (ctx->pc == 0x1B7724u) {
        ctx->pc = 0x1B7724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7720u;
        // 0x1b7724: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7728u;
        goto label_1b7728;
    }
    ctx->pc = 0x1B7720u;
    SET_GPR_U32(ctx, 31, 0x1B7728u);
    ctx->pc = 0x1B7724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7720u;
    // 0x1b7724: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C60u, 0x1B7720u, 0x1B7728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7728u;
label_1b7728:
    // 0x1b7728: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_1b772c:
    if (ctx->pc == 0x1B772Cu) {
        ctx->pc = 0x1B772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7728u;
        // 0x1b772c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7730u;
        goto label_1b7730;
    }
    ctx->pc = 0x1B7728u;
    {
        const bool branch_taken_0x1b7728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7728) {
            ctx->pc = 0x1B772Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B7728u;
            // 0x1b772c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B7750u;
            goto label_1b7750;
        }
    }
    ctx->pc = 0x1B7730u;
label_1b7730:
    // 0x1b7730: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1b7730u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1b7734:
    // 0x1b7734: 0xc05083c  jal         func_1420F0
label_1b7738:
    if (ctx->pc == 0x1B7738u) {
        ctx->pc = 0x1B7738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7734u;
        // 0x1b7738: 0x24843c60  addiu       $a0, $a0, 0x3C60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15456));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B773Cu;
        goto label_1b773c;
    }
    ctx->pc = 0x1B7734u;
    SET_GPR_U32(ctx, 31, 0x1B773Cu);
    ctx->pc = 0x1B7738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7734u;
    // 0x1b7738: 0x24843c60  addiu       $a0, $a0, 0x3C60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x1B7734u, 0x1B773Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B773Cu;
label_1b773c:
    // 0x1b773c: 0x1000000b  b           . + 4 + (0xB << 2)
label_1b7740:
    if (ctx->pc == 0x1B7740u) {
        ctx->pc = 0x1B7740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B773Cu;
        // 0x1b7740: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7744u;
        goto label_1b7744;
    }
    ctx->pc = 0x1B773Cu;
    {
        const bool branch_taken_0x1b773c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B773Cu;
        // 0x1b7740: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b773c) {
            ctx->pc = 0x1B776Cu;
            goto label_1b776c;
        }
    }
    ctx->pc = 0x1B7744u;
label_1b7744:
    // 0x1b7744: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b7744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1b7748:
    // 0x1b7748: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_1b774c:
    if (ctx->pc == 0x1B774Cu) {
        ctx->pc = 0x1B774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7748u;
        // 0x1b774c: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7750u;
        goto label_1b7750;
    }
    ctx->pc = 0x1B7748u;
    {
        const bool branch_taken_0x1b7748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7748u;
        // 0x1b774c: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7748) {
            ctx->pc = 0x1B76DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b76dc;
        }
    }
    ctx->pc = 0x1B7750u;
label_1b7750:
    // 0x1b7750: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_1b7754:
    if (ctx->pc == 0x1B7754u) {
        ctx->pc = 0x1B7758u;
        goto label_1b7758;
    }
    ctx->pc = 0x1B7750u;
    {
        const bool branch_taken_0x1b7750 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7750) {
            ctx->pc = 0x1B7760u;
            goto label_1b7760;
        }
    }
    ctx->pc = 0x1B7758u;
label_1b7758:
    // 0x1b7758: 0xc053cf8  jal         func_14F3E0
label_1b775c:
    if (ctx->pc == 0x1B775Cu) {
        ctx->pc = 0x1B7760u;
        goto label_1b7760;
    }
    ctx->pc = 0x1B7758u;
    SET_GPR_U32(ctx, 31, 0x1B7760u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1B7758u, 0x1B7760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7760u;
label_1b7760:
    // 0x1b7760: 0xc053cf8  jal         func_14F3E0
label_1b7764:
    if (ctx->pc == 0x1B7764u) {
        ctx->pc = 0x1B7764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7760u;
        // 0x1b7764: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7768u;
        goto label_1b7768;
    }
    ctx->pc = 0x1B7760u;
    SET_GPR_U32(ctx, 31, 0x1B7768u);
    ctx->pc = 0x1B7764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7760u;
    // 0x1b7764: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1B7760u, 0x1B7768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7768u;
label_1b7768:
    // 0x1b7768: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1b7768u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b776c:
    // 0x1b776c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b776cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1b7770:
    // 0x1b7770: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b7770u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1b7774:
    // 0x1b7774: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b7774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1b7778:
    // 0x1b7778: 0x3e00008  jr          $ra
label_1b777c:
    if (ctx->pc == 0x1B777Cu) {
        ctx->pc = 0x1B777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7778u;
        // 0x1b777c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7780u;
        goto label_fallthrough_0x1b7778;
    }
    ctx->pc = 0x1B7778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7778u;
        // 0x1b777c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1b7778:
    ctx->pc = 0x1B7780u;
}
