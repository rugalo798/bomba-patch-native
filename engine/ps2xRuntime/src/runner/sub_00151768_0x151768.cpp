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

// Function: sub_00151768
// Address: 0x151768 - 0x1517f8
void sub_00151768_0x151768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151768_0x151768");
#endif

    switch (ctx->pc) {
        case 0x151788u: goto label_151788;
        case 0x151790u: goto label_151790;
        case 0x1517b8u: goto label_1517b8;
        case 0x1517ccu: goto label_1517cc;
        case 0x1517f0u: goto label_1517f0;
        default: break;
    }

    ctx->pc = 0x151768u;

label_151768:
    // 0x151768: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x151768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15176c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x15176cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x151770: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x151770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x151774: 0x80830001  lb          $v1, 0x1($a0)
    ctx->pc = 0x151774u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x151778: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x151778u;
    {
        const bool branch_taken_0x151778 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x15177Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151778u;
        // 0x15177c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151778) {
            ctx->pc = 0x151788u;
            goto label_151788;
        }
    }
    ctx->pc = 0x151780u;
    // 0x151780: 0x8054536  j           func_1514D8
    ctx->pc = 0x151780u;
    ctx->pc = 0x151784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151780u;
    // 0x151784: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1514D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1514D8u, 0x151780u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x151788u;
label_151788:
    // 0x151788: 0x3e00008  jr          $ra
    ctx->pc = 0x151788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15178Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151788u;
        // 0x15178c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151790u;
label_151790:
    // 0x151790: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x151790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x151794: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x151794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x151798: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x151798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15179c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15179cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1517a0: 0x24509218  addiu       $s0, $v0, -0x6DE8
    ctx->pc = 0x1517a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939160));
    // 0x1517a4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1517a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1517a8: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x1517a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1517ac: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1517acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1517b0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1517b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1517b4: 0x0  nop
    ctx->pc = 0x1517b4u;
    // NOP
label_1517b8:
    // 0x1517b8: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x1517b8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1517bc: 0x54520004  bnel        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1517BCu;
    {
        const bool branch_taken_0x1517bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x1517bc) {
            ctx->pc = 0x1517C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1517BCu;
            // 0x1517c0: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1517D0u;
            goto label_1517d0;
        }
    }
    ctx->pc = 0x1517C4u;
    // 0x1517c4: 0xc0545da  jal         func_151768
    ctx->pc = 0x1517C4u;
    SET_GPR_U32(ctx, 31, 0x1517CCu);
    ctx->pc = 0x1517C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1517C4u;
    // 0x1517c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151768u;
    goto label_151768;
    ctx->pc = 0x1517CCu;
label_1517cc:
    // 0x1517cc: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1517ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_1517d0:
    // 0x1517d0: 0x621fff9  bgez        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1517D0u;
    {
        const bool branch_taken_0x1517d0 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x1517D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1517D0u;
        // 0x1517d4: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1517d0) {
            ctx->pc = 0x1517B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1517b8;
        }
    }
    ctx->pc = 0x1517D8u;
    // 0x1517d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1517d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1517dc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1517dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1517e0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1517e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1517e4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1517e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1517e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1517E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1517ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1517E8u;
        // 0x1517ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1517E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1517F0u;
label_1517f0:
    // 0x1517f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1517F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1517F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1517F0u;
        // 0x1517f4: 0x8c820014  lw          $v0, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1517F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1517F8u;
}
