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

// Function: sub_001C36F8
// Address: 0x1c36f8 - 0x1c38b8
void sub_001C36F8_0x1c36f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C36F8_0x1c36f8");
#endif

    switch (ctx->pc) {
        case 0x1c378cu: goto label_1c378c;
        case 0x1c37b8u: goto label_1c37b8;
        case 0x1c3804u: goto label_1c3804;
        case 0x1c382cu: goto label_1c382c;
        case 0x1c3850u: goto label_1c3850;
        default: break;
    }

    ctx->pc = 0x1c36f8u;

    // 0x1c36f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c36f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c36fc: 0x24020066  addiu       $v0, $zero, 0x66
    ctx->pc = 0x1c36fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x1c3700: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1c3700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1c3704: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x1c3704u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3708: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1c3708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1c370c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x1c370cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3710: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1c3710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1c3714: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1c3714u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3718: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1c3718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1c371c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1c371cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3720: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1c3720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1c3724: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x1c3724u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c3728: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1c3728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1c372c: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x1c372cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3730: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1c3730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x1c3734: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1c3734u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3738: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x1c3738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x1c373c: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x1c373cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3740: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1c3740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1c3744: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x1c3744u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3748: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C3748u;
    {
        const bool branch_taken_0x1c3748 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3748u;
        // 0x1c374c: 0xffbf0058  sd          $ra, 0x58($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3748) {
            ctx->pc = 0x1C376Cu;
            goto label_1c376c;
        }
    }
    ctx->pc = 0x1C3750u;
    // 0x1c3750: 0x24020065  addiu       $v0, $zero, 0x65
    ctx->pc = 0x1c3750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x1c3754: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3754u;
    {
        const bool branch_taken_0x1c3754 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C3758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3754u;
        // 0x1c3758: 0x24020045  addiu       $v0, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3754) {
            ctx->pc = 0x1C3764u;
            goto label_1c3764;
        }
    }
    ctx->pc = 0x1C375Cu;
    // 0x1c375c: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C375Cu;
    {
        const bool branch_taken_0x1c375c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C3760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C375Cu;
        // 0x1c3760: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c375c) {
            ctx->pc = 0x1C376Cu;
            goto label_1c376c;
        }
    }
    ctx->pc = 0x1C3764u;
label_1c3764:
    // 0x1c3764: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1c3764u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1c3768: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x1c3768u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c376c:
    // 0x1c376c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1c376cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3770: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1c3770u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1c3774: 0x4430008  bgezl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C3774u;
    {
        const bool branch_taken_0x1c3774 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1c3774) {
            ctx->pc = 0x1C3778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3774u;
            // 0x1c3778: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3798u;
            goto label_1c3798;
        }
    }
    ctx->pc = 0x1C377Cu;
    // 0x1c377c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c377cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3780: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c3780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3784: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1C3784u;
    SET_GPR_U32(ctx, 31, 0x1C378Cu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1C3784u, 0x1C378Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C378Cu;
label_1c378c:
    // 0x1c378c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1c378cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3790: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x1c3790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x1c3794: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1c3794u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_1c3798:
    // 0x1c3798: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1c3798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c379c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c379cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c37a0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c37a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c37a4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1c37a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c37a8: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1c37a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c37ac: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x1c37acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c37b0: 0xc06efd0  jal         func_1BBF40
    ctx->pc = 0x1C37B0u;
    SET_GPR_U32(ctx, 31, 0x1C37B8u);
    ctx->pc = 0x1C37B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C37B0u;
    // 0x1c37b4: 0x27aa0004  addiu       $t2, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBF40u, 0x1C37B0u, 0x1C37B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C37B8u;
label_1c37b8:
    // 0x1c37b8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1c37b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c37bc: 0x24020067  addiu       $v0, $zero, 0x67
    ctx->pc = 0x1c37bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x1c37c0: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C37C0u;
    {
        const bool branch_taken_0x1c37c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C37C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C37C0u;
        // 0x1c37c4: 0x24020047  addiu       $v0, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c37c0) {
            ctx->pc = 0x1C37D0u;
            goto label_1c37d0;
        }
    }
    ctx->pc = 0x1C37C8u;
    // 0x1c37c8: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C37C8u;
    {
        const bool branch_taken_0x1c37c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C37CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C37C8u;
        // 0x1c37cc: 0x24020066  addiu       $v0, $zero, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c37c8) {
            ctx->pc = 0x1C37DCu;
            goto label_1c37dc;
        }
    }
    ctx->pc = 0x1C37D0u;
label_1c37d0:
    // 0x1c37d0: 0x32e20001  andi        $v0, $s7, 0x1
    ctx->pc = 0x1c37d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
    // 0x1c37d4: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1C37D4u;
    {
        const bool branch_taken_0x1c37d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C37D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C37D4u;
        // 0x1c37d8: 0x24020066  addiu       $v0, $zero, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c37d4) {
            ctx->pc = 0x1C3878u;
            goto label_1c3878;
        }
    }
    ctx->pc = 0x1C37DCu;
label_1c37dc:
    // 0x1c37dc: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1C37DCu;
    {
        const bool branch_taken_0x1c37dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C37E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C37DCu;
        // 0x1c37e0: 0x2938021  addu        $s0, $s4, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c37dc) {
            ctx->pc = 0x1C381Cu;
            goto label_1c381c;
        }
    }
    ctx->pc = 0x1C37E4u;
    // 0x1c37e4: 0x82830000  lb          $v1, 0x0($s4)
    ctx->pc = 0x1c37e4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c37e8: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x1c37e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1c37ec: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C37ECu;
    {
        const bool branch_taken_0x1c37ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c37ec) {
            ctx->pc = 0x1C37F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C37ECu;
            // 0x1c37f0: 0x8ea20000  lw          $v0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3818u;
            goto label_1c3818;
        }
    }
    ctx->pc = 0x1C37F4u;
    // 0x1c37f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c37f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c37f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c37f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c37fc: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x1C37FCu;
    SET_GPR_U32(ctx, 31, 0x1C3804u);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x1C37FCu, 0x1C3804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3804u;
label_1c3804:
    // 0x1c3804: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3804u;
    {
        const bool branch_taken_0x1c3804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3804u;
        // 0x1c3808: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3804) {
            ctx->pc = 0x1C3814u;
            goto label_1c3814;
        }
    }
    ctx->pc = 0x1C380Cu;
    // 0x1c380c: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x1c380cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1c3810: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x1c3810u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_1c3814:
    // 0x1c3814: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1c3814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_1c3818:
    // 0x1c3818: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x1c3818u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_1c381c:
    // 0x1c381c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c381cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3820: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c3820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3824: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x1C3824u;
    SET_GPR_U32(ctx, 31, 0x1C382Cu);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x1C3824u, 0x1C382Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C382Cu;
label_1c382c:
    // 0x1c382c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1c382cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1c3830: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x1c3830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x1c3834: 0x202180a  movz        $v1, $s0, $v0
    ctx->pc = 0x1c3834u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
    // 0x1c3838: 0x70102b  sltu        $v0, $v1, $s0
    ctx->pc = 0x1c3838u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1c383c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1c383cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1c3840: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1C3840u;
    {
        const bool branch_taken_0x1c3840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3840u;
        // 0x1c3844: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3840) {
            ctx->pc = 0x1C387Cu;
            goto label_1c387c;
        }
    }
    ctx->pc = 0x1C3848u;
    // 0x1c3848: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1c3848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1c384c: 0x0  nop
    ctx->pc = 0x1c384cu;
    // NOP
label_1c3850:
    // 0x1c3850: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x1c3850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1c3854: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x1c3854u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c3858: 0x70102b  sltu        $v0, $v1, $s0
    ctx->pc = 0x1c3858u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1c385c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1c385cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1c3860: 0x0  nop
    ctx->pc = 0x1c3860u;
    // NOP
    // 0x1c3864: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C3864u;
    {
        const bool branch_taken_0x1c3864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3864u;
        // 0x1c3868: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3864) {
            ctx->pc = 0x1C3850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3850;
        }
    }
    ctx->pc = 0x1C386Cu;
    // 0x1c386c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1C386Cu;
    {
        const bool branch_taken_0x1c386c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C386Cu;
        // 0x1c3870: 0x741823  subu        $v1, $v1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c386c) {
            ctx->pc = 0x1C3880u;
            goto label_1c3880;
        }
    }
    ctx->pc = 0x1C3874u;
    // 0x1c3874: 0x0  nop
    ctx->pc = 0x1c3874u;
    // NOP
label_1c3878:
    // 0x1c3878: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1c3878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1c387c:
    // 0x1c387c: 0x741823  subu        $v1, $v1, $s4
    ctx->pc = 0x1c387cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_1c3880:
    // 0x1c3880: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x1c3880u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3884: 0xafc30000  sw          $v1, 0x0($fp)
    ctx->pc = 0x1c3884u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 3));
    // 0x1c3888: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1c3888u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c388c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1c388cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c3890: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1c3890u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c3894: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1c3894u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c3898: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1c3898u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c389c: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1c389cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c38a0: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1c38a0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c38a4: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1c38a4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c38a8: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c38a8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c38ac: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c38acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c38b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C38B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C38B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C38B0u;
        // 0x1c38b4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C38B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C38B8u;
}
