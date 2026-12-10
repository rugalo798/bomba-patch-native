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

// Function: sub_001B3300
// Address: 0x1b3300 - 0x1b36d0
void sub_001B3300_0x1b3300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3300_0x1b3300");
#endif

    switch (ctx->pc) {
        case 0x1b331cu: goto label_1b331c;
        case 0x1b332cu: goto label_1b332c;
        case 0x1b3344u: goto label_1b3344;
        case 0x1b3388u: goto label_1b3388;
        case 0x1b3390u: goto label_1b3390;
        case 0x1b33e0u: goto label_1b33e0;
        case 0x1b33e8u: goto label_1b33e8;
        case 0x1b33f8u: goto label_1b33f8;
        case 0x1b3408u: goto label_1b3408;
        case 0x1b341cu: goto label_1b341c;
        case 0x1b3434u: goto label_1b3434;
        case 0x1b3444u: goto label_1b3444;
        case 0x1b3468u: goto label_1b3468;
        case 0x1b3470u: goto label_1b3470;
        case 0x1b3478u: goto label_1b3478;
        case 0x1b3480u: goto label_1b3480;
        case 0x1b348cu: goto label_1b348c;
        case 0x1b3494u: goto label_1b3494;
        case 0x1b3498u: goto label_1b3498;
        case 0x1b34ccu: goto label_1b34cc;
        case 0x1b34d4u: goto label_1b34d4;
        case 0x1b34dcu: goto label_1b34dc;
        case 0x1b34e8u: goto label_1b34e8;
        case 0x1b34fcu: goto label_1b34fc;
        case 0x1b3508u: goto label_1b3508;
        case 0x1b3518u: goto label_1b3518;
        case 0x1b3550u: goto label_1b3550;
        case 0x1b3578u: goto label_1b3578;
        case 0x1b3580u: goto label_1b3580;
        case 0x1b3590u: goto label_1b3590;
        case 0x1b35a0u: goto label_1b35a0;
        case 0x1b35b4u: goto label_1b35b4;
        case 0x1b35ccu: goto label_1b35cc;
        case 0x1b35dcu: goto label_1b35dc;
        case 0x1b3600u: goto label_1b3600;
        case 0x1b3608u: goto label_1b3608;
        case 0x1b3610u: goto label_1b3610;
        case 0x1b3618u: goto label_1b3618;
        case 0x1b3624u: goto label_1b3624;
        case 0x1b362cu: goto label_1b362c;
        case 0x1b3630u: goto label_1b3630;
        case 0x1b3664u: goto label_1b3664;
        case 0x1b366cu: goto label_1b366c;
        case 0x1b3674u: goto label_1b3674;
        case 0x1b3680u: goto label_1b3680;
        case 0x1b3694u: goto label_1b3694;
        case 0x1b36a0u: goto label_1b36a0;
        case 0x1b36b0u: goto label_1b36b0;
        default: break;
    }

    ctx->pc = 0x1b3300u;

    // 0x1b3300: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b3300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b3304: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b3304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b3308: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b3308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b330c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b330cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b3310: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b3310u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3314: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x1b3314u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x1b3318: 0x26102400  addiu       $s0, $s0, 0x2400
    ctx->pc = 0x1b3318u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9216));
label_1b331c:
    // 0x1b331c: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x1b331cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x1b3320: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b3320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3324: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1B3324u;
    SET_GPR_U32(ctx, 31, 0x1B332Cu);
    ctx->pc = 0x1B3328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3324u;
    // 0x1b3328: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1B3324u, 0x1B332Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B332Cu;
label_1b332c:
    // 0x1b332c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b332cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b3330: 0x2a220018  slti        $v0, $s1, 0x18
    ctx->pc = 0x1b3330u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x1b3334: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B3334u;
    {
        const bool branch_taken_0x1b3334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3334u;
        // 0x1b3338: 0x26100080  addiu       $s0, $s0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3334) {
            ctx->pc = 0x1B331Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b331c;
        }
    }
    ctx->pc = 0x1B333Cu;
    // 0x1b333c: 0xc06ca28  jal         func_1B28A0
    ctx->pc = 0x1B333Cu;
    SET_GPR_U32(ctx, 31, 0x1B3344u);
    ctx->pc = 0x1B28A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28A0u, 0x1B333Cu, 0x1B3344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3344u;
label_1b3344:
    // 0x1b3344: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b3344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b3348: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b3348u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b334c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b334cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b3350: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3350u;
        // 0x1b3354: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3358u;
    // 0x1b3358: 0x0  nop
    ctx->pc = 0x1b3358u;
    // NOP
    // 0x1b335c: 0x0  nop
    ctx->pc = 0x1b335cu;
    // NOP
    // 0x1b3360: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b3360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b3364: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b3364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b3368: 0x419c0  sll         $v1, $a0, 7
    ctx->pc = 0x1b3368u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 7));
    // 0x1b336c: 0x24422400  addiu       $v0, $v0, 0x2400
    ctx->pc = 0x1b336cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9216));
    // 0x1b3370: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3374: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b3374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b3378: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b3378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b337c: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1b337cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1b3380: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1B3380u;
    SET_GPR_U32(ctx, 31, 0x1B3388u);
    ctx->pc = 0x1B3384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3380u;
    // 0x1b3384: 0x24440070  addiu       $a0, $v0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1B3380u, 0x1B3388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3388u;
label_1b3388:
    // 0x1b3388: 0xc06ca28  jal         func_1B28A0
    ctx->pc = 0x1B3388u;
    SET_GPR_U32(ctx, 31, 0x1B3390u);
    ctx->pc = 0x1B28A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28A0u, 0x1B3388u, 0x1B3390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3390u;
label_1b3390:
    // 0x1b3390: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b3390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b3394: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3394u;
        // 0x1b3398: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B339Cu;
    // 0x1b339c: 0x0  nop
    ctx->pc = 0x1b339cu;
    // NOP
    // 0x1b33a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b33a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b33a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b33a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b33a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b33a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b33ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b33acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b33b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b33b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b33b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b33b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b33b8: 0x2e21000f  sltiu       $at, $s1, 0xF
    ctx->pc = 0x1b33b8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x1b33bc: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1B33BCu;
    {
        const bool branch_taken_0x1b33bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B33C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B33BCu;
        // 0x1b33c0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b33bc) {
            ctx->pc = 0x1B33E8u;
            goto label_1b33e8;
        }
    }
    ctx->pc = 0x1B33C4u;
    // 0x1b33c4: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1b33c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1b33c8: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1b33c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1b33cc: 0x246339c0  addiu       $v1, $v1, 0x39C0
    ctx->pc = 0x1b33ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14784));
    // 0x1b33d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b33d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b33d4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b33d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b33d8: 0x400008  jr          $v0
    ctx->pc = 0x1B33D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B33E0u: goto label_1b33e0;
            case 0x1B33E8u: goto label_1b33e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B33D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B33E0u;
label_1b33e0:
    // 0x1b33e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1B33E0u;
    {
        const bool branch_taken_0x1b33e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B33E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B33E0u;
        // 0x1b33e4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b33e0) {
            ctx->pc = 0x1B33ECu;
            goto label_1b33ec;
        }
    }
    ctx->pc = 0x1B33E8u;
label_1b33e8:
    // 0x1b33e8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1b33e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b33ec:
    // 0x1b33ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b33ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b33f0: 0x50620021  beql        $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B33F0u;
    {
        const bool branch_taken_0x1b33f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b33f0) {
            ctx->pc = 0x1B33F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B33F0u;
            // 0x1b33f4: 0x3c02006c  lui         $v0, 0x6C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B3478u;
            goto label_1b3478;
        }
    }
    ctx->pc = 0x1B33F8u;
label_1b33f8:
    // 0x1b33f8: 0x3c110050  lui         $s1, 0x50
    ctx->pc = 0x1b33f8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)80 << 16));
    // 0x1b33fc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b33fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3400: 0x26312400  addiu       $s1, $s1, 0x2400
    ctx->pc = 0x1b3400u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 9216));
    // 0x1b3404: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x1b3404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b3408:
    // 0x1b3408: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1b3408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1b340c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B340Cu;
    {
        const bool branch_taken_0x1b340c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b340c) {
            ctx->pc = 0x1B3420u;
            goto label_1b3420;
        }
    }
    ctx->pc = 0x1B3414u;
    // 0x1b3414: 0xc075508  jal         func_1D5420
    ctx->pc = 0x1B3414u;
    SET_GPR_U32(ctx, 31, 0x1B341Cu);
    ctx->pc = 0x1B3418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3414u;
    // 0x1b3418: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5420u, 0x1B3414u, 0x1B341Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B341Cu;
label_1b341c:
    // 0x1b341c: 0x0  nop
    ctx->pc = 0x1b341cu;
    // NOP
label_1b3420:
    // 0x1b3420: 0x8e240cd0  lw          $a0, 0xCD0($s1)
    ctx->pc = 0x1b3420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3280)));
    // 0x1b3424: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B3424u;
    {
        const bool branch_taken_0x1b3424 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3424) {
            ctx->pc = 0x1B3438u;
            goto label_1b3438;
        }
    }
    ctx->pc = 0x1B342Cu;
    // 0x1b342c: 0xc075508  jal         func_1D5420
    ctx->pc = 0x1B342Cu;
    SET_GPR_U32(ctx, 31, 0x1B3434u);
    ctx->pc = 0x1B3430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B342Cu;
    // 0x1b3430: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5420u, 0x1B342Cu, 0x1B3434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3434u;
label_1b3434:
    // 0x1b3434: 0x0  nop
    ctx->pc = 0x1b3434u;
    // NOP
label_1b3438:
    // 0x1b3438: 0x26041930  addiu       $a0, $s0, 0x1930
    ctx->pc = 0x1b3438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6448));
    // 0x1b343c: 0xc0b2f60  jal         func_2CBD80
    ctx->pc = 0x1B343Cu;
    SET_GPR_U32(ctx, 31, 0x1B3444u);
    ctx->pc = 0x1B3440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B343Cu;
    // 0x1b3440: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBD80u, 0x1B343Cu, 0x1B3444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3444u;
label_1b3444:
    // 0x1b3444: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b3444u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b3448: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1b3448u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1b344c: 0x2a420018  slti        $v0, $s2, 0x18
    ctx->pc = 0x1b344cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x1b3450: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1B3450u;
    {
        const bool branch_taken_0x1b3450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3450u;
        // 0x1b3454: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3450) {
            ctx->pc = 0x1B3408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3408;
        }
    }
    ctx->pc = 0x1B3458u;
    // 0x1b3458: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b3458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b345c: 0x8c442400  lw          $a0, 0x2400($v0)
    ctx->pc = 0x1b345cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x502400u));
    // 0x1b3460: 0xc073728  jal         func_1CDCA0
    ctx->pc = 0x1B3460u;
    SET_GPR_U32(ctx, 31, 0x1B3468u);
    ctx->pc = 0x1B3464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3460u;
    // 0x1b3464: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCA0u, 0x1B3460u, 0x1B3468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3468u;
label_1b3468:
    // 0x1b3468: 0xc06ca28  jal         func_1B28A0
    ctx->pc = 0x1B3468u;
    SET_GPR_U32(ctx, 31, 0x1B3470u);
    ctx->pc = 0x1B28A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28A0u, 0x1B3468u, 0x1B3470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3470u;
label_1b3470:
    // 0x1b3470: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1B3470u;
    {
        const bool branch_taken_0x1b3470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3470u;
        // 0x1b3474: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3470) {
            ctx->pc = 0x1B3518u;
            goto label_1b3518;
        }
    }
    ctx->pc = 0x1B3478u;
label_1b3478:
    // 0x1b3478: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x1B3478u;
    SET_GPR_U32(ctx, 31, 0x1B3480u);
    ctx->pc = 0x1B347Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3478u;
    // 0x1b347c: 0x34440023  ori         $a0, $v0, 0x23 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x1B3478u, 0x1B3480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3480u;
label_1b3480:
    // 0x1b3480: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b3480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3484: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1B3484u;
    SET_GPR_U32(ctx, 31, 0x1B348Cu);
    ctx->pc = 0x1B3488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3484u;
    // 0x1b3488: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1B3484u, 0x1B348Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B348Cu;
label_1b348c:
    // 0x1b348c: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1B348Cu;
    {
        const bool branch_taken_0x1b348c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b348c) {
            ctx->pc = 0x1B3490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B348Cu;
            // 0x1b3490: 0x3c02006c  lui         $v0, 0x6C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B34D4u;
            goto label_1b34d4;
        }
    }
    ctx->pc = 0x1B3494u;
label_1b3494:
    // 0x1b3494: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1b3494u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b3498:
    // 0x1b3498: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b3498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b349c: 0x1462ffd6  bne         $v1, $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x1B349Cu;
    {
        const bool branch_taken_0x1b349c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b349c) {
            ctx->pc = 0x1B33F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b33f8;
        }
    }
    ctx->pc = 0x1B34A4u;
    // 0x1b34a4: 0x1200ffd4  beqz        $s0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1B34A4u;
    {
        const bool branch_taken_0x1b34a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b34a4) {
            ctx->pc = 0x1B33F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b33f8;
        }
    }
    ctx->pc = 0x1B34ACu;
    // 0x1b34ac: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b34acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b34b0: 0x1119c0  sll         $v1, $s1, 7
    ctx->pc = 0x1b34b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 7));
    // 0x1b34b4: 0x24422400  addiu       $v0, $v0, 0x2400
    ctx->pc = 0x1b34b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9216));
    // 0x1b34b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b34b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b34bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b34bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b34c0: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1b34c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1b34c4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1B34C4u;
    SET_GPR_U32(ctx, 31, 0x1B34CCu);
    ctx->pc = 0x1B34C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B34C4u;
    // 0x1b34c8: 0x24440070  addiu       $a0, $v0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1B34C4u, 0x1B34CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B34CCu;
label_1b34cc:
    // 0x1b34cc: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x1B34CCu;
    {
        const bool branch_taken_0x1b34cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b34cc) {
            ctx->pc = 0x1B33F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b33f8;
        }
    }
    ctx->pc = 0x1B34D4u;
label_1b34d4:
    // 0x1b34d4: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x1B34D4u;
    SET_GPR_U32(ctx, 31, 0x1B34DCu);
    ctx->pc = 0x1B34D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B34D4u;
    // 0x1b34d8: 0x34440029  ori         $a0, $v0, 0x29 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x1B34D4u, 0x1B34DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B34DCu;
label_1b34dc:
    // 0x1b34dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b34dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b34e0: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1B34E0u;
    SET_GPR_U32(ctx, 31, 0x1B34E8u);
    ctx->pc = 0x1B34E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B34E0u;
    // 0x1b34e4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1B34E0u, 0x1B34E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B34E8u;
label_1b34e8:
    // 0x1b34e8: 0x1040ffea  beqz        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1B34E8u;
    {
        const bool branch_taken_0x1b34e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b34e8) {
            ctx->pc = 0x1B3494u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3494;
        }
    }
    ctx->pc = 0x1B34F0u;
    // 0x1b34f0: 0x3c02006c  lui         $v0, 0x6C
    ctx->pc = 0x1b34f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
    // 0x1b34f4: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x1B34F4u;
    SET_GPR_U32(ctx, 31, 0x1B34FCu);
    ctx->pc = 0x1B34F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B34F4u;
    // 0x1b34f8: 0x34440028  ori         $a0, $v0, 0x28 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x1B34F4u, 0x1B34FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B34FCu;
label_1b34fc:
    // 0x1b34fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b34fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3500: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1B3500u;
    SET_GPR_U32(ctx, 31, 0x1B3508u);
    ctx->pc = 0x1B3504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3500u;
    // 0x1b3504: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1B3500u, 0x1B3508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3508u;
label_1b3508:
    // 0x1b3508: 0x1040ffe2  beqz        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1B3508u;
    {
        const bool branch_taken_0x1b3508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3508) {
            ctx->pc = 0x1B3494u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3494;
        }
    }
    ctx->pc = 0x1B3510u;
    // 0x1b3510: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1B3510u;
    {
        const bool branch_taken_0x1b3510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3510u;
        // 0x1b3514: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3510) {
            ctx->pc = 0x1B3498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3498;
        }
    }
    ctx->pc = 0x1B3518u;
label_1b3518:
    // 0x1b3518: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b3518u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b351c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b351cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b3520: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b3520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b3524: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3524u;
        // 0x1b3528: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B352Cu;
    // 0x1b352c: 0x0  nop
    ctx->pc = 0x1b352cu;
    // NOP
    // 0x1b3530: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b3530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b3534: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b3534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b3538: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b3538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b353c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b353cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b3540: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b3540u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3544: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b3544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b3548: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x1B3548u;
    SET_GPR_U32(ctx, 31, 0x1B3550u);
    ctx->pc = 0x1B354Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3548u;
    // 0x1b354c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x1B3548u, 0x1B3550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3550u;
label_1b3550:
    // 0x1b3550: 0x2e21000f  sltiu       $at, $s1, 0xF
    ctx->pc = 0x1b3550u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x1b3554: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1B3554u;
    {
        const bool branch_taken_0x1b3554 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3554u;
        // 0x1b3558: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3554) {
            ctx->pc = 0x1B3580u;
            goto label_1b3580;
        }
    }
    ctx->pc = 0x1B355Cu;
    // 0x1b355c: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1b355cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1b3560: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1b3560u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1b3564: 0x24633a00  addiu       $v1, $v1, 0x3A00
    ctx->pc = 0x1b3564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14848));
    // 0x1b3568: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b356c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b356cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b3570: 0x400008  jr          $v0
    ctx->pc = 0x1B3570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B3578u: goto label_1b3578;
            case 0x1B3580u: goto label_1b3580;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3570u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B3578u;
label_1b3578:
    // 0x1b3578: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1B3578u;
    {
        const bool branch_taken_0x1b3578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3578u;
        // 0x1b357c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3578) {
            ctx->pc = 0x1B3584u;
            goto label_1b3584;
        }
    }
    ctx->pc = 0x1B3580u;
label_1b3580:
    // 0x1b3580: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1b3580u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b3584:
    // 0x1b3584: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b3584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b3588: 0x50620021  beql        $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B3588u;
    {
        const bool branch_taken_0x1b3588 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b3588) {
            ctx->pc = 0x1B358Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B3588u;
            // 0x1b358c: 0x3c02006c  lui         $v0, 0x6C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B3610u;
            goto label_1b3610;
        }
    }
    ctx->pc = 0x1B3590u;
label_1b3590:
    // 0x1b3590: 0x3c110050  lui         $s1, 0x50
    ctx->pc = 0x1b3590u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)80 << 16));
    // 0x1b3594: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b3594u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3598: 0x26312400  addiu       $s1, $s1, 0x2400
    ctx->pc = 0x1b3598u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 9216));
    // 0x1b359c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x1b359cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b35a0:
    // 0x1b35a0: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1b35a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1b35a4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B35A4u;
    {
        const bool branch_taken_0x1b35a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b35a4) {
            ctx->pc = 0x1B35B8u;
            goto label_1b35b8;
        }
    }
    ctx->pc = 0x1B35ACu;
    // 0x1b35ac: 0xc075508  jal         func_1D5420
    ctx->pc = 0x1B35ACu;
    SET_GPR_U32(ctx, 31, 0x1B35B4u);
    ctx->pc = 0x1B35B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B35ACu;
    // 0x1b35b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5420u, 0x1B35ACu, 0x1B35B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B35B4u;
label_1b35b4:
    // 0x1b35b4: 0x0  nop
    ctx->pc = 0x1b35b4u;
    // NOP
label_1b35b8:
    // 0x1b35b8: 0x8e240cd0  lw          $a0, 0xCD0($s1)
    ctx->pc = 0x1b35b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3280)));
    // 0x1b35bc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B35BCu;
    {
        const bool branch_taken_0x1b35bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b35bc) {
            ctx->pc = 0x1B35D0u;
            goto label_1b35d0;
        }
    }
    ctx->pc = 0x1B35C4u;
    // 0x1b35c4: 0xc075508  jal         func_1D5420
    ctx->pc = 0x1B35C4u;
    SET_GPR_U32(ctx, 31, 0x1B35CCu);
    ctx->pc = 0x1B35C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B35C4u;
    // 0x1b35c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5420u, 0x1B35C4u, 0x1B35CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B35CCu;
label_1b35cc:
    // 0x1b35cc: 0x0  nop
    ctx->pc = 0x1b35ccu;
    // NOP
label_1b35d0:
    // 0x1b35d0: 0x26041930  addiu       $a0, $s0, 0x1930
    ctx->pc = 0x1b35d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6448));
    // 0x1b35d4: 0xc0b2f60  jal         func_2CBD80
    ctx->pc = 0x1B35D4u;
    SET_GPR_U32(ctx, 31, 0x1B35DCu);
    ctx->pc = 0x1B35D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B35D4u;
    // 0x1b35d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBD80u, 0x1B35D4u, 0x1B35DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B35DCu;
label_1b35dc:
    // 0x1b35dc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b35dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b35e0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1b35e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1b35e4: 0x2a420018  slti        $v0, $s2, 0x18
    ctx->pc = 0x1b35e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x1b35e8: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1B35E8u;
    {
        const bool branch_taken_0x1b35e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B35ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B35E8u;
        // 0x1b35ec: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b35e8) {
            ctx->pc = 0x1B35A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b35a0;
        }
    }
    ctx->pc = 0x1B35F0u;
    // 0x1b35f0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b35f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b35f4: 0x8c442400  lw          $a0, 0x2400($v0)
    ctx->pc = 0x1b35f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x502400u));
    // 0x1b35f8: 0xc073728  jal         func_1CDCA0
    ctx->pc = 0x1B35F8u;
    SET_GPR_U32(ctx, 31, 0x1B3600u);
    ctx->pc = 0x1B35FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B35F8u;
    // 0x1b35fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCA0u, 0x1B35F8u, 0x1B3600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3600u;
label_1b3600:
    // 0x1b3600: 0xc06ca28  jal         func_1B28A0
    ctx->pc = 0x1B3600u;
    SET_GPR_U32(ctx, 31, 0x1B3608u);
    ctx->pc = 0x1B28A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28A0u, 0x1B3600u, 0x1B3608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3608u;
label_1b3608:
    // 0x1b3608: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1B3608u;
    {
        const bool branch_taken_0x1b3608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B360Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3608u;
        // 0x1b360c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3608) {
            ctx->pc = 0x1B36B0u;
            goto label_1b36b0;
        }
    }
    ctx->pc = 0x1B3610u;
label_1b3610:
    // 0x1b3610: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x1B3610u;
    SET_GPR_U32(ctx, 31, 0x1B3618u);
    ctx->pc = 0x1B3614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3610u;
    // 0x1b3614: 0x34440023  ori         $a0, $v0, 0x23 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x1B3610u, 0x1B3618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3618u;
label_1b3618:
    // 0x1b3618: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b3618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b361c: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1B361Cu;
    SET_GPR_U32(ctx, 31, 0x1B3624u);
    ctx->pc = 0x1B3620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B361Cu;
    // 0x1b3620: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1B361Cu, 0x1B3624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3624u;
label_1b3624:
    // 0x1b3624: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1B3624u;
    {
        const bool branch_taken_0x1b3624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b3624) {
            ctx->pc = 0x1B3628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B3624u;
            // 0x1b3628: 0x3c02006c  lui         $v0, 0x6C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B366Cu;
            goto label_1b366c;
        }
    }
    ctx->pc = 0x1B362Cu;
label_1b362c:
    // 0x1b362c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1b362cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b3630:
    // 0x1b3630: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b3630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b3634: 0x1462ffd6  bne         $v1, $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x1B3634u;
    {
        const bool branch_taken_0x1b3634 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b3634) {
            ctx->pc = 0x1B3590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3590;
        }
    }
    ctx->pc = 0x1B363Cu;
    // 0x1b363c: 0x1200ffd4  beqz        $s0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1B363Cu;
    {
        const bool branch_taken_0x1b363c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b363c) {
            ctx->pc = 0x1B3590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3590;
        }
    }
    ctx->pc = 0x1B3644u;
    // 0x1b3644: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b3644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b3648: 0x1119c0  sll         $v1, $s1, 7
    ctx->pc = 0x1b3648u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 7));
    // 0x1b364c: 0x24422400  addiu       $v0, $v0, 0x2400
    ctx->pc = 0x1b364cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9216));
    // 0x1b3650: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b3650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3654: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3658: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1b3658u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1b365c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1B365Cu;
    SET_GPR_U32(ctx, 31, 0x1B3664u);
    ctx->pc = 0x1B3660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B365Cu;
    // 0x1b3660: 0x24440070  addiu       $a0, $v0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1B365Cu, 0x1B3664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3664u;
label_1b3664:
    // 0x1b3664: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x1B3664u;
    {
        const bool branch_taken_0x1b3664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3664) {
            ctx->pc = 0x1B3590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3590;
        }
    }
    ctx->pc = 0x1B366Cu;
label_1b366c:
    // 0x1b366c: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x1B366Cu;
    SET_GPR_U32(ctx, 31, 0x1B3674u);
    ctx->pc = 0x1B3670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B366Cu;
    // 0x1b3670: 0x34440029  ori         $a0, $v0, 0x29 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x1B366Cu, 0x1B3674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3674u;
label_1b3674:
    // 0x1b3674: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b3674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3678: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1B3678u;
    SET_GPR_U32(ctx, 31, 0x1B3680u);
    ctx->pc = 0x1B367Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3678u;
    // 0x1b367c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1B3678u, 0x1B3680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3680u;
label_1b3680:
    // 0x1b3680: 0x1040ffea  beqz        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1B3680u;
    {
        const bool branch_taken_0x1b3680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3680) {
            ctx->pc = 0x1B362Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b362c;
        }
    }
    ctx->pc = 0x1B3688u;
    // 0x1b3688: 0x3c02006c  lui         $v0, 0x6C
    ctx->pc = 0x1b3688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
    // 0x1b368c: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x1B368Cu;
    SET_GPR_U32(ctx, 31, 0x1B3694u);
    ctx->pc = 0x1B3690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B368Cu;
    // 0x1b3690: 0x34440028  ori         $a0, $v0, 0x28 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x1B368Cu, 0x1B3694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3694u;
label_1b3694:
    // 0x1b3694: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b3694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3698: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1B3698u;
    SET_GPR_U32(ctx, 31, 0x1B36A0u);
    ctx->pc = 0x1B369Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3698u;
    // 0x1b369c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1B3698u, 0x1B36A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B36A0u;
label_1b36a0:
    // 0x1b36a0: 0x1040ffe2  beqz        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1B36A0u;
    {
        const bool branch_taken_0x1b36a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b36a0) {
            ctx->pc = 0x1B362Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b362c;
        }
    }
    ctx->pc = 0x1B36A8u;
    // 0x1b36a8: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1B36A8u;
    {
        const bool branch_taken_0x1b36a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B36ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B36A8u;
        // 0x1b36ac: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b36a8) {
            ctx->pc = 0x1B3630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3630;
        }
    }
    ctx->pc = 0x1B36B0u;
label_1b36b0:
    // 0x1b36b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b36b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b36b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b36b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b36b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b36b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b36bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B36BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B36C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B36BCu;
        // 0x1b36c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B36BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B36C4u;
    // 0x1b36c4: 0x0  nop
    ctx->pc = 0x1b36c4u;
    // NOP
    // 0x1b36c8: 0x0  nop
    ctx->pc = 0x1b36c8u;
    // NOP
    // 0x1b36cc: 0x0  nop
    ctx->pc = 0x1b36ccu;
    // NOP
    ctx->pc = 0x1b36d0u;
}
