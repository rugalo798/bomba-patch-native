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

// Function: sub_001592C0
// Address: 0x1592c0 - 0x1593b0
void sub_001592C0_0x1592c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001592C0_0x1592c0");
#endif

    switch (ctx->pc) {
        case 0x1592e0u: goto label_1592e0;
        case 0x159300u: goto label_159300;
        case 0x159328u: goto label_159328;
        case 0x159338u: goto label_159338;
        case 0x15936cu: goto label_15936c;
        case 0x159384u: goto label_159384;
        case 0x15938cu: goto label_15938c;
        default: break;
    }

    ctx->pc = 0x1592c0u;

    // 0x1592c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1592c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1592c4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1592c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1592c8: 0x2c840100  sltiu       $a0, $a0, 0x100
    ctx->pc = 0x1592c8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1592cc: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1592CCu;
    {
        const bool branch_taken_0x1592cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1592D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1592CCu;
        // 0x1592d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1592cc) {
            ctx->pc = 0x1592E0u;
            goto label_1592e0;
        }
    }
    ctx->pc = 0x1592D4u;
    // 0x1592d4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1592d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1592d8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1592D8u;
    {
        const bool branch_taken_0x1592d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1592DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1592D8u;
        // 0x1592dc: 0x2484a4e8  addiu       $a0, $a0, -0x5B18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943976));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1592d8) {
            ctx->pc = 0x159320u;
            goto label_159320;
        }
    }
    ctx->pc = 0x1592E0u;
label_1592e0:
    // 0x1592e0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1592e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1592e4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1592e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1592e8: 0x8c84ad10  lw          $a0, -0x52F0($a0)
    ctx->pc = 0x1592e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294946064)));
    // 0x1592ec: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1592ECu;
    {
        const bool branch_taken_0x1592ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1592ec) {
            ctx->pc = 0x159300u;
            goto label_159300;
        }
    }
    ctx->pc = 0x1592F4u;
    // 0x1592f4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1592f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1592f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1592F8u;
    {
        const bool branch_taken_0x1592f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1592FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1592F8u;
        // 0x1592fc: 0x2484a4e8  addiu       $a0, $a0, -0x5B18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943976));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1592f8) {
            ctx->pc = 0x159320u;
            goto label_159320;
        }
    }
    ctx->pc = 0x159300u;
label_159300:
    // 0x159300: 0x4a20006  bltzl       $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x159300u;
    {
        const bool branch_taken_0x159300 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x159300) {
            ctx->pc = 0x159304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x159300u;
            // 0x159304: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15931Cu;
            goto label_15931c;
        }
    }
    ctx->pc = 0x159308u;
    // 0x159308: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x159308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x15930c: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x15930cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x159310: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x159310u;
    {
        const bool branch_taken_0x159310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x159314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159310u;
        // 0x159314: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159310) {
            ctx->pc = 0x15932Cu;
            goto label_15932c;
        }
    }
    ctx->pc = 0x159318u;
    // 0x159318: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x159318u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_15931c:
    // 0x15931c: 0x2484a510  addiu       $a0, $a0, -0x5AF0
    ctx->pc = 0x15931cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944016));
label_159320:
    // 0x159320: 0xc055a16  jal         func_156858
    ctx->pc = 0x159320u;
    SET_GPR_U32(ctx, 31, 0x159328u);
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x159320u, 0x159328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159328u;
label_159328:
    // 0x159328: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x159328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_15932c:
    // 0x15932c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15932cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159330: 0x3e00008  jr          $ra
    ctx->pc = 0x159330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x159334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159330u;
        // 0x159334: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159338u;
label_159338:
    // 0x159338: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x159338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15933c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15933cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x159340: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x159340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159344: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x159344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x159348: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x159348u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15934c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15934cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x159350: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x159350u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159354: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x159354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x159358: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x159358u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15935c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15935cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x159360: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x159360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x159364: 0xc0565d4  jal         func_159750
    ctx->pc = 0x159364u;
    SET_GPR_U32(ctx, 31, 0x15936Cu);
    ctx->pc = 0x159368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159364u;
    // 0x159368: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x159364u, 0x15936Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15936Cu;
label_15936c:
    // 0x15936c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15936cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159370: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x159370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159374: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x159374u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159378: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x159378u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15937c: 0xc0564ec  jal         func_1593B0
    ctx->pc = 0x15937Cu;
    SET_GPR_U32(ctx, 31, 0x159384u);
    ctx->pc = 0x159380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15937Cu;
    // 0x159380: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1593B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1593B0u, 0x15937Cu, 0x159384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159384u;
label_159384:
    // 0x159384: 0xc0565da  jal         func_159768
    ctx->pc = 0x159384u;
    SET_GPR_U32(ctx, 31, 0x15938Cu);
    ctx->pc = 0x159388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159384u;
    // 0x159388: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x159384u, 0x15938Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15938Cu;
label_15938c:
    // 0x15938c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15938cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x159390: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x159390u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159394: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x159394u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x159398: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x159398u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15939c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15939cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1593a0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1593a0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1593a4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1593a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1593a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1593A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1593ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1593A8u;
        // 0x1593ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1593A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1593B0u;
}
