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

// Function: sub_002C3630
// Address: 0x2c3630 - 0x2c37c0
void sub_002C3630_0x2c3630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C3630_0x2c3630");
#endif

    switch (ctx->pc) {
        case 0x2c3640u: goto label_2c3640;
        case 0x2c3684u: goto label_2c3684;
        case 0x2c3694u: goto label_2c3694;
        case 0x2c36b8u: goto label_2c36b8;
        case 0x2c36ccu: goto label_2c36cc;
        case 0x2c36d8u: goto label_2c36d8;
        case 0x2c36f0u: goto label_2c36f0;
        case 0x2c36f8u: goto label_2c36f8;
        case 0x2c3700u: goto label_2c3700;
        case 0x2c3748u: goto label_2c3748;
        case 0x2c3758u: goto label_2c3758;
        case 0x2c377cu: goto label_2c377c;
        case 0x2c378cu: goto label_2c378c;
        case 0x2c3798u: goto label_2c3798;
        case 0x2c37a0u: goto label_2c37a0;
        case 0x2c37a8u: goto label_2c37a8;
        case 0x2c37b0u: goto label_2c37b0;
        default: break;
    }

    ctx->pc = 0x2c3630u;

    // 0x2c3630: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c3630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c3634: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c3634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c3638: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x2C3638u;
    SET_GPR_U32(ctx, 31, 0x2C3640u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x2C3638u, 0x2C3640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3640u;
label_2c3640:
    // 0x2c3640: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2c3640u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2c3644: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c3644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c3648: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x2c3648u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x2c364c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2c364cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2c3650: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2C3650u;
    {
        const bool branch_taken_0x2c3650 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c3650) {
            ctx->pc = 0x2C3684u;
            goto label_2c3684;
        }
    }
    ctx->pc = 0x2C3658u;
    // 0x2c3658: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2c3658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c365c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C365Cu;
    {
        const bool branch_taken_0x2c365c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c365c) {
            ctx->pc = 0x2C3684u;
            goto label_2c3684;
        }
    }
    ctx->pc = 0x2C3664u;
    // 0x2c3664: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c3664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c3668: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C3668u;
    {
        const bool branch_taken_0x2c3668 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c3668) {
            ctx->pc = 0x2C3684u;
            goto label_2c3684;
        }
    }
    ctx->pc = 0x2C3670u;
    // 0x2c3670: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c3670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c3674: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C3674u;
    {
        const bool branch_taken_0x2c3674 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c3674) {
            ctx->pc = 0x2C3684u;
            goto label_2c3684;
        }
    }
    ctx->pc = 0x2C367Cu;
    // 0x2c367c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2C367Cu;
    {
        const bool branch_taken_0x2c367c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C367Cu;
        // 0x2c3680: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c367c) {
            ctx->pc = 0x2C36F0u;
            goto label_2c36f0;
        }
    }
    ctx->pc = 0x2C3684u;
label_2c3684:
    // 0x2c3684: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2c3684u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2c3688: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c3688u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c368c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c368cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3690: 0x24a54510  addiu       $a1, $a1, 0x4510
    ctx->pc = 0x2c3690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17680));
label_2c3694:
    // 0x2c3694: 0x84a30000  lh          $v1, 0x0($a1)
    ctx->pc = 0x2c3694u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2c3698: 0x54830007  bnel        $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C3698u;
    {
        const bool branch_taken_0x2c3698 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c3698) {
            ctx->pc = 0x2C369Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C3698u;
            // 0x2c369c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C36B8u;
            goto label_2c36b8;
        }
    }
    ctx->pc = 0x2C36A0u;
    // 0x2c36a0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2c36a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2c36a4: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2c36a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2c36a8: 0x24424512  addiu       $v0, $v0, 0x4512
    ctx->pc = 0x2c36a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17682));
    // 0x2c36ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2c36acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c36b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C36B0u;
    {
        const bool branch_taken_0x2c36b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C36B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C36B0u;
        // 0x2c36b4: 0x84420000  lh          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c36b0) {
            ctx->pc = 0x2C36C8u;
            goto label_2c36c8;
        }
    }
    ctx->pc = 0x2C36B8u;
label_2c36b8:
    // 0x2c36b8: 0x28c3003a  slti        $v1, $a2, 0x3A
    ctx->pc = 0x2c36b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x2c36bc: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x2C36BCu;
    {
        const bool branch_taken_0x2c36bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C36C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C36BCu;
        // 0x2c36c0: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c36bc) {
            ctx->pc = 0x2C3694u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c3694;
        }
    }
    ctx->pc = 0x2C36C4u;
    // 0x2c36c4: 0x0  nop
    ctx->pc = 0x2c36c4u;
    // NOP
label_2c36c8:
    // 0x2c36c8: 0x8f848210  lw          $a0, -0x7DF0($gp)
    ctx->pc = 0x2c36c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935056)));
label_2c36cc:
    // 0x2c36cc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2c36ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2c36d0: 0x54830009  bnel        $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C36D0u;
    {
        const bool branch_taken_0x2c36d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c36d0) {
            ctx->pc = 0x2C36D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C36D0u;
            // 0x2c36d4: 0xaf838210  sw          $v1, -0x7DF0($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294935056), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C36F8u;
            goto label_2c36f8;
        }
    }
    ctx->pc = 0x2C36D8u;
label_2c36d8:
    // 0x2c36d8: 0x28430010  slti        $v1, $v0, 0x10
    ctx->pc = 0x2c36d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2c36dc: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C36DCu;
    {
        const bool branch_taken_0x2c36dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C36E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C36DCu;
        // 0x2c36e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c36dc) {
            ctx->pc = 0x2C36E8u;
            goto label_2c36e8;
        }
    }
    ctx->pc = 0x2C36E4u;
    // 0x2c36e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c36e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c36e8:
    // 0x2c36e8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C36E8u;
    {
        const bool branch_taken_0x2c36e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C36ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C36E8u;
        // 0x2c36ec: 0xaf84a05c  sw          $a0, -0x5FA4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942812), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c36e8) {
            ctx->pc = 0x2C3700u;
            goto label_2c3700;
        }
    }
    ctx->pc = 0x2C36F0u;
label_2c36f0:
    // 0x2c36f0: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x2C36F0u;
    {
        const bool branch_taken_0x2c36f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C36F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C36F0u;
        // 0x2c36f4: 0x8f848210  lw          $a0, -0x7DF0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935056)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c36f0) {
            ctx->pc = 0x2C36CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c36cc;
        }
    }
    ctx->pc = 0x2C36F8u;
label_2c36f8:
    // 0x2c36f8: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2C36F8u;
    {
        const bool branch_taken_0x2c36f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C36FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C36F8u;
        // 0x2c36fc: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c36f8) {
            ctx->pc = 0x2C36D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c36d8;
        }
    }
    ctx->pc = 0x2C3700u;
label_2c3700:
    // 0x2c3700: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c3700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c3704: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3704u;
        // 0x2c3708: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C370Cu;
    // 0x2c370c: 0x0  nop
    ctx->pc = 0x2c370cu;
    // NOP
    // 0x2c3710: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2c3710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2c3714: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2C3714u;
    {
        const bool branch_taken_0x2c3714 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c3714) {
            ctx->pc = 0x2C3748u;
            goto label_2c3748;
        }
    }
    ctx->pc = 0x2C371Cu;
    // 0x2c371c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2c371cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c3720: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C3720u;
    {
        const bool branch_taken_0x2c3720 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c3720) {
            ctx->pc = 0x2C3748u;
            goto label_2c3748;
        }
    }
    ctx->pc = 0x2C3728u;
    // 0x2c3728: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c3728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c372c: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C372Cu;
    {
        const bool branch_taken_0x2c372c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c372c) {
            ctx->pc = 0x2C3748u;
            goto label_2c3748;
        }
    }
    ctx->pc = 0x2C3734u;
    // 0x2c3734: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c3734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c3738: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C3738u;
    {
        const bool branch_taken_0x2c3738 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c3738) {
            ctx->pc = 0x2C3748u;
            goto label_2c3748;
        }
    }
    ctx->pc = 0x2C3740u;
    // 0x2c3740: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2C3740u;
    {
        const bool branch_taken_0x2c3740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3740u;
        // 0x2c3744: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3740) {
            ctx->pc = 0x2C37A0u;
            goto label_2c37a0;
        }
    }
    ctx->pc = 0x2C3748u;
label_2c3748:
    // 0x2c3748: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2c3748u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2c374c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c374cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3750: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c3750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3754: 0x24844510  addiu       $a0, $a0, 0x4510
    ctx->pc = 0x2c3754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17680));
label_2c3758:
    // 0x2c3758: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x2c3758u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c375c: 0x54a30007  bnel        $a1, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C375Cu;
    {
        const bool branch_taken_0x2c375c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c375c) {
            ctx->pc = 0x2C3760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C375Cu;
            // 0x2c3760: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C377Cu;
            goto label_2c377c;
        }
    }
    ctx->pc = 0x2C3764u;
    // 0x2c3764: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2c3764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2c3768: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2c3768u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2c376c: 0x24424512  addiu       $v0, $v0, 0x4512
    ctx->pc = 0x2c376cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17682));
    // 0x2c3770: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2c3770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c3774: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C3774u;
    {
        const bool branch_taken_0x2c3774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3774u;
        // 0x2c3778: 0x84420000  lh          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3774) {
            ctx->pc = 0x2C3788u;
            goto label_2c3788;
        }
    }
    ctx->pc = 0x2C377Cu;
label_2c377c:
    // 0x2c377c: 0x28c3003a  slti        $v1, $a2, 0x3A
    ctx->pc = 0x2c377cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x2c3780: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x2C3780u;
    {
        const bool branch_taken_0x2c3780 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C3784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3780u;
        // 0x2c3784: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3780) {
            ctx->pc = 0x2C3758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c3758;
        }
    }
    ctx->pc = 0x2C3788u;
label_2c3788:
    // 0x2c3788: 0x8f848210  lw          $a0, -0x7DF0($gp)
    ctx->pc = 0x2c3788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935056)));
label_2c378c:
    // 0x2c378c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2c378cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2c3790: 0x54830005  bnel        $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C3790u;
    {
        const bool branch_taken_0x2c3790 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c3790) {
            ctx->pc = 0x2C3794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C3790u;
            // 0x2c3794: 0xaf838210  sw          $v1, -0x7DF0($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294935056), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C37A8u;
            goto label_2c37a8;
        }
    }
    ctx->pc = 0x2C3798u;
label_2c3798:
    // 0x2c3798: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C3798u;
    {
        const bool branch_taken_0x2c3798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3798) {
            ctx->pc = 0x2C37B0u;
            goto label_2c37b0;
        }
    }
    ctx->pc = 0x2C37A0u;
label_2c37a0:
    // 0x2c37a0: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C37A0u;
    {
        const bool branch_taken_0x2c37a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C37A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C37A0u;
        // 0x2c37a4: 0x8f848210  lw          $a0, -0x7DF0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935056)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c37a0) {
            ctx->pc = 0x2C378Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c378c;
        }
    }
    ctx->pc = 0x2C37A8u;
label_2c37a8:
    // 0x2c37a8: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2C37A8u;
    {
        const bool branch_taken_0x2c37a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C37ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C37A8u;
        // 0x2c37ac: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c37a8) {
            ctx->pc = 0x2C3798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c3798;
        }
    }
    ctx->pc = 0x2C37B0u;
label_2c37b0:
    // 0x2c37b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C37B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C37B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C37B8u;
    // 0x2c37b8: 0x0  nop
    ctx->pc = 0x2c37b8u;
    // NOP
    // 0x2c37bc: 0x0  nop
    ctx->pc = 0x2c37bcu;
    // NOP
    ctx->pc = 0x2c37c0u;
}
