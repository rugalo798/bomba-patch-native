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

// Function: sub_001578C8
// Address: 0x1578c8 - 0x157968
void sub_001578C8_0x1578c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001578C8_0x1578c8");
#endif

    switch (ctx->pc) {
        case 0x1578fcu: goto label_1578fc;
        case 0x157910u: goto label_157910;
        case 0x157920u: goto label_157920;
        case 0x157930u: goto label_157930;
        case 0x157944u: goto label_157944;
        case 0x15794cu: goto label_15794c;
        case 0x157954u: goto label_157954;
        default: break;
    }

    ctx->pc = 0x1578c8u;

    // 0x1578c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1578c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1578cc: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1578ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1578d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1578d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1578d4: 0x2450b240  addiu       $s0, $v0, -0x4DC0
    ctx->pc = 0x1578d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947392));
    // 0x1578d8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1578d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1578dc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1578dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x35B240u));
    // 0x1578e0: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x1578E0u;
    {
        const bool branch_taken_0x1578e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1578E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1578E0u;
        // 0x1578e4: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1578e0) {
            ctx->pc = 0x157920u;
            goto label_157920;
        }
    }
    ctx->pc = 0x1578E8u;
    // 0x1578e8: 0x8c43b244  lw          $v1, -0x4DBC($v0)
    ctx->pc = 0x1578e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947396)));
    // 0x1578ec: 0x462000d  bltzl       $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1578ECu;
    {
        const bool branch_taken_0x1578ec = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1578ec) {
            ctx->pc = 0x1578F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1578ECu;
            // 0x1578f0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x157924u;
            goto label_157924;
        }
    }
    ctx->pc = 0x1578F4u;
    // 0x1578f4: 0xc0564a4  jal         func_159290
    ctx->pc = 0x1578F4u;
    SET_GPR_U32(ctx, 31, 0x1578FCu);
    ctx->pc = 0x159290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159290u, 0x1578F4u, 0x1578FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1578FCu;
label_1578fc:
    // 0x1578fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1578fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157900: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x157900u;
    {
        const bool branch_taken_0x157900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x157900) {
            ctx->pc = 0x157904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x157900u;
            // 0x157904: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x157914u;
            goto label_157914;
        }
    }
    ctx->pc = 0x157908u;
    // 0x157908: 0xc0562c6  jal         func_158B18
    ctx->pc = 0x157908u;
    SET_GPR_U32(ctx, 31, 0x157910u);
    ctx->pc = 0x15790Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157908u;
    // 0x15790c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158B18u, 0x157908u, 0x157910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157910u;
label_157910:
    // 0x157910: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x157910u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_157914:
    // 0x157914: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x157914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x157918: 0x8055e18  j           func_157860
    ctx->pc = 0x157918u;
    ctx->pc = 0x15791Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157918u;
    // 0x15791c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157860u;
    sub_00157860_0x157860(rdram, ctx, runtime); return;
    ctx->pc = 0x157920u;
label_157920:
    // 0x157920: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x157920u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_157924:
    // 0x157924: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x157924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x157928: 0x3e00008  jr          $ra
    ctx->pc = 0x157928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15792Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157928u;
        // 0x15792c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157930u;
label_157930:
    // 0x157930: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x157930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x157934: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x157934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x157938: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x157938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15793c: 0xc0565d4  jal         func_159750
    ctx->pc = 0x15793Cu;
    SET_GPR_U32(ctx, 31, 0x157944u);
    ctx->pc = 0x157940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15793Cu;
    // 0x157940: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x15793Cu, 0x157944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157944u;
label_157944:
    // 0x157944: 0xc055e5a  jal         func_157968
    ctx->pc = 0x157944u;
    SET_GPR_U32(ctx, 31, 0x15794Cu);
    ctx->pc = 0x157948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157944u;
    // 0x157948: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157968u, 0x157944u, 0x15794Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15794Cu;
label_15794c:
    // 0x15794c: 0xc0565da  jal         func_159768
    ctx->pc = 0x15794Cu;
    SET_GPR_U32(ctx, 31, 0x157954u);
    ctx->pc = 0x157950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15794Cu;
    // 0x157950: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x15794Cu, 0x157954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157954u;
label_157954:
    // 0x157954: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x157954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x157958: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x157958u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15795c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15795cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x157960: 0x3e00008  jr          $ra
    ctx->pc = 0x157960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x157964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157960u;
        // 0x157964: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157968u;
}
