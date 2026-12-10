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

// Function: sub_001F3360
// Address: 0x1f3360 - 0x1f3580
void sub_001F3360_0x1f3360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F3360_0x1f3360");
#endif

    switch (ctx->pc) {
        case 0x1f3370u: goto label_1f3370;
        case 0x1f33a4u: goto label_1f33a4;
        case 0x1f33b0u: goto label_1f33b0;
        case 0x1f33fcu: goto label_1f33fc;
        case 0x1f3428u: goto label_1f3428;
        case 0x1f3430u: goto label_1f3430;
        case 0x1f343cu: goto label_1f343c;
        case 0x1f3454u: goto label_1f3454;
        case 0x1f3480u: goto label_1f3480;
        case 0x1f34fcu: goto label_1f34fc;
        case 0x1f3538u: goto label_1f3538;
        case 0x1f3540u: goto label_1f3540;
        case 0x1f3560u: goto label_1f3560;
        default: break;
    }

    ctx->pc = 0x1f3360u;

    // 0x1f3360: 0x807cc80  j           func_1F3200
    ctx->pc = 0x1F3360u;
    ctx->pc = 0x1F3200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3200u, 0x1F3360u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1F3368u;
    // 0x1f3368: 0x0  nop
    ctx->pc = 0x1f3368u;
    // NOP
    // 0x1f336c: 0x0  nop
    ctx->pc = 0x1f336cu;
    // NOP
label_1f3370:
    // 0x1f3370: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f3370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f3374: 0x8c432a08  lw          $v1, 0x2A08($v0)
    ctx->pc = 0x1f3374u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x512A08u));
    // 0x1f3378: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1F3378u;
    {
        const bool branch_taken_0x1f3378 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f3378) {
            ctx->pc = 0x1F33A4u;
            goto label_1f33a4;
        }
    }
    ctx->pc = 0x1F3380u;
    // 0x1f3380: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f3380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f3384: 0x8c422a0c  lw          $v0, 0x2A0C($v0)
    ctx->pc = 0x1f3384u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x512A0Cu));
    // 0x1f3388: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x1f3388u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f338c: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F338Cu;
    {
        const bool branch_taken_0x1f338c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f338c) {
            ctx->pc = 0x1F33A4u;
            goto label_1f33a4;
        }
    }
    ctx->pc = 0x1F3394u;
    // 0x1f3394: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1f3394u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f3398: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1f3398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f339c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F339Cu;
    {
        const bool branch_taken_0x1f339c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F33A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F339Cu;
        // 0x1f33a0: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f339c) {
            ctx->pc = 0x1F33A8u;
            goto label_1f33a8;
        }
    }
    ctx->pc = 0x1F33A4u;
label_1f33a4:
    // 0x1f33a4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1f33a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1f33a8:
    // 0x1f33a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F33A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F33A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F33B0u;
label_1f33b0:
    // 0x1f33b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f33b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f33b4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f33b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f33b8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f33b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f33bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f33bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f33c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f33c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f33c4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1f33c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f33c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f33c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f33cc: 0x8c432a08  lw          $v1, 0x2A08($v0)
    ctx->pc = 0x1f33ccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x512A08u));
    // 0x1f33d0: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F33D0u;
    {
        const bool branch_taken_0x1f33d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F33D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F33D0u;
        // 0x1f33d4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f33d0) {
            ctx->pc = 0x1F3428u;
            goto label_1f3428;
        }
    }
    ctx->pc = 0x1F33D8u;
    // 0x1f33d8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f33d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f33dc: 0x8c422a0c  lw          $v0, 0x2A0C($v0)
    ctx->pc = 0x1f33dcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x512A0Cu));
    // 0x1f33e0: 0x242082a  slt         $at, $s2, $v0
    ctx->pc = 0x1f33e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f33e4: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F33E4u;
    {
        const bool branch_taken_0x1f33e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f33e4) {
            ctx->pc = 0x1F3428u;
            goto label_1f3428;
        }
    }
    ctx->pc = 0x1F33ECu;
    // 0x1f33ec: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x1f33ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x1f33f0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1f33f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f33f4: 0xc07cc70  jal         func_1F31C0
    ctx->pc = 0x1F33F4u;
    SET_GPR_U32(ctx, 31, 0x1F33FCu);
    ctx->pc = 0x1F33F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F33F4u;
    // 0x1f33f8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F31C0u, 0x1F33F4u, 0x1F33FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F33FCu;
label_1f33fc:
    // 0x1f33fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f33fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3400: 0x9042000c  lbu         $v0, 0xC($v0)
    ctx->pc = 0x1f3400u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1f3404: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x1F3404u;
    {
        const bool branch_taken_0x1f3404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3404) {
            ctx->pc = 0x1F3408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F3404u;
            // 0x1f3408: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F3464u;
            goto label_1f3464;
        }
    }
    ctx->pc = 0x1F340Cu;
    // 0x1f340c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1f340cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1f3410: 0x54520007  bnel        $v0, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F3410u;
    {
        const bool branch_taken_0x1f3410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x1f3410) {
            ctx->pc = 0x1F3414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F3410u;
            // 0x1f3414: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F3430u;
            goto label_1f3430;
        }
    }
    ctx->pc = 0x1F3418u;
    // 0x1f3418: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f3418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f341c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f341cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f3420: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1F3420u;
    {
        const bool branch_taken_0x1f3420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3420u;
        // 0x1f3424: 0xa203000c  sb          $v1, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3420) {
            ctx->pc = 0x1F3464u;
            goto label_1f3464;
        }
    }
    ctx->pc = 0x1F3428u;
label_1f3428:
    // 0x1f3428: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1F3428u;
    {
        const bool branch_taken_0x1f3428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F342Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3428u;
        // 0x1f342c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3428) {
            ctx->pc = 0x1F3464u;
            goto label_1f3464;
        }
    }
    ctx->pc = 0x1F3430u;
label_1f3430:
    // 0x1f3430: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x1f3430u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1f3434: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1F3434u;
    SET_GPR_U32(ctx, 31, 0x1F343Cu);
    ctx->pc = 0x1F3438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3434u;
    // 0x1f3438: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1F3434u, 0x1F343Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F343Cu;
label_1f343c:
    // 0x1f343c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1f343cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f3440: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x1f3440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1f3444: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x1f3444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1f3448: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1f3448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f344c: 0xc07cde0  jal         func_1F3780
    ctx->pc = 0x1F344Cu;
    SET_GPR_U32(ctx, 31, 0x1F3454u);
    ctx->pc = 0x1F3450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F344Cu;
    // 0x1f3450: 0x24450040  addiu       $a1, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3780u, 0x1F344Cu, 0x1F3454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3454u;
label_1f3454:
    // 0x1f3454: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x1f3454u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x1f3458: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1f3458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f345c: 0xa202000c  sb          $v0, 0xC($s0)
    ctx->pc = 0x1f345cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f3460: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f3460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f3464:
    // 0x1f3464: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f3464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f3468: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f3468u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f346c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f346cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f3470: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f3470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f3474: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F3478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3474u;
        // 0x1f3478: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F347Cu;
    // 0x1f347c: 0x0  nop
    ctx->pc = 0x1f347cu;
    // NOP
label_1f3480:
    // 0x1f3480: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1f3480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1f3484: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1f3484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1f3488: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f3488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f348c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f348cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f3490: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f3490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f3494: 0x27b20058  addiu       $s2, $sp, 0x58
    ctx->pc = 0x1f3494u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1f3498: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f3498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f349c: 0xdc48b100  ld          $t0, -0x4F00($v0)
    ctx->pc = 0x1f349cu;
    SET_GPR_U64(ctx, 8, FAST_READ64(0x38B100u));
    // 0x1f34a0: 0xafa4004c  sw          $a0, 0x4C($sp)
    ctx->pc = 0x1f34a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 4));
    // 0x1f34a4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1f34a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1f34a8: 0xffa80050  sd          $t0, 0x50($sp)
    ctx->pc = 0x1f34a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 8));
    // 0x1f34ac: 0x8c47b108  lw          $a3, -0x4EF8($v0)
    ctx->pc = 0x1f34acu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x38B108u));
    // 0x1f34b0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1f34b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1f34b4: 0xae470000  sw          $a3, 0x0($s2)
    ctx->pc = 0x1f34b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 7));
    // 0x1f34b8: 0x8c46b10c  lw          $a2, -0x4EF4($v0)
    ctx->pc = 0x1f34b8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x38B10Cu));
    // 0x1f34bc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1f34bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1f34c0: 0xafa6005c  sw          $a2, 0x5C($sp)
    ctx->pc = 0x1f34c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 6));
    // 0x1f34c4: 0x8c45b110  lw          $a1, -0x4EF0($v0)
    ctx->pc = 0x1f34c4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x38B110u));
    // 0x1f34c8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f34c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f34cc: 0x8c432a08  lw          $v1, 0x2A08($v0)
    ctx->pc = 0x1f34ccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x512A08u));
    // 0x1f34d0: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1F34D0u;
    {
        const bool branch_taken_0x1f34d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F34D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F34D0u;
        // 0x1f34d4: 0xafa50060  sw          $a1, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f34d0) {
            ctx->pc = 0x1F3538u;
            goto label_1f3538;
        }
    }
    ctx->pc = 0x1F34D8u;
    // 0x1f34d8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f34d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f34dc: 0x8c422a0c  lw          $v0, 0x2A0C($v0)
    ctx->pc = 0x1f34dcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x512A0Cu));
    // 0x1f34e0: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x1f34e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f34e4: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F34E4u;
    {
        const bool branch_taken_0x1f34e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f34e4) {
            ctx->pc = 0x1F3538u;
            goto label_1f3538;
        }
    }
    ctx->pc = 0x1F34ECu;
    // 0x1f34ec: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1f34ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f34f0: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x1f34f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f34f4: 0xc07cc70  jal         func_1F31C0
    ctx->pc = 0x1F34F4u;
    SET_GPR_U32(ctx, 31, 0x1F34FCu);
    ctx->pc = 0x1F34F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F34F4u;
    // 0x1f34f8: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F31C0u, 0x1F34F4u, 0x1F34FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F34FCu;
label_1f34fc:
    // 0x1f34fc: 0x9044000c  lbu         $a0, 0xC($v0)
    ctx->pc = 0x1f34fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1f3500: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f3500u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3504: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f3504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f3508: 0x50820017  beql        $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1F3508u;
    {
        const bool branch_taken_0x1f3508 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f3508) {
            ctx->pc = 0x1F350Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F3508u;
            // 0x1f350c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F3568u;
            goto label_1f3568;
        }
    }
    ctx->pc = 0x1F3510u;
    // 0x1f3510: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1f3510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f3514: 0x50830014  beql        $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F3514u;
    {
        const bool branch_taken_0x1f3514 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f3514) {
            ctx->pc = 0x1F3518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F3514u;
            // 0x1f3518: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F3568u;
            goto label_1f3568;
        }
    }
    ctx->pc = 0x1F351Cu;
    // 0x1f351c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1f351cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1f3520: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x1f3520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1f3524: 0x54830006  bnel        $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F3524u;
    {
        const bool branch_taken_0x1f3524 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f3524) {
            ctx->pc = 0x1F3528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F3524u;
            // 0x1f3528: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F3540u;
            goto label_1f3540;
        }
    }
    ctx->pc = 0x1F352Cu;
    // 0x1f352c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f352cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f3530: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1F3530u;
    {
        const bool branch_taken_0x1f3530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3530u;
        // 0x1f3534: 0xa203000c  sb          $v1, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3530) {
            ctx->pc = 0x1F3568u;
            goto label_1f3568;
        }
    }
    ctx->pc = 0x1F3538u;
label_1f3538:
    // 0x1f3538: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1F3538u;
    {
        const bool branch_taken_0x1f3538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3538u;
        // 0x1f353c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3538) {
            ctx->pc = 0x1F3568u;
            goto label_1f3568;
        }
    }
    ctx->pc = 0x1F3540u;
label_1f3540:
    // 0x1f3540: 0x3c05001f  lui         $a1, 0x1F
    ctx->pc = 0x1f3540u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31 << 16));
    // 0x1f3544: 0x24a53680  addiu       $a1, $a1, 0x3680
    ctx->pc = 0x1f3544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13952));
    // 0x1f3548: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x1f3548u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1f354c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1f354cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f3550: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1f3550u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1f3554: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1f3554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f3558: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1F3558u;
    SET_GPR_U32(ctx, 31, 0x1F3560u);
    ctx->pc = 0x1F355Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3558u;
    // 0x1f355c: 0x27a80050  addiu       $t0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1F3558u, 0x1F3560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3560u;
label_1f3560:
    // 0x1f3560: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f3560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f3564: 0xa202000c  sb          $v0, 0xC($s0)
    ctx->pc = 0x1f3564u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
label_1f3568:
    // 0x1f3568: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f3568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f356c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f356cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f3570: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f3570u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f3574: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f3574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f3578: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3578u;
        // 0x1f357c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F3580u;
}
