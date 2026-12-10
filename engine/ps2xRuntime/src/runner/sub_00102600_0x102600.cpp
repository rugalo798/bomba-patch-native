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

// Function: sub_00102600
// Address: 0x102600 - 0x102748
void sub_00102600_0x102600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102600_0x102600");
#endif

    switch (ctx->pc) {
        case 0x102618u: goto label_102618;
        case 0x10262cu: goto label_10262c;
        case 0x102654u: goto label_102654;
        case 0x102678u: goto label_102678;
        case 0x10268cu: goto label_10268c;
        case 0x1026acu: goto label_1026ac;
        case 0x1026b4u: goto label_1026b4;
        case 0x1026c8u: goto label_1026c8;
        case 0x1026e0u: goto label_1026e0;
        case 0x1026f8u: goto label_1026f8;
        case 0x102710u: goto label_102710;
        case 0x102728u: goto label_102728;
        case 0x102738u: goto label_102738;
        default: break;
    }

    ctx->pc = 0x102600u;

    // 0x102600: 0x4842e000  cfc2.ni     $v0, $vi28
    ctx->pc = 0x102600u;
    SET_GPR_U32(ctx, 2, ctx->vu0_fbrst);
    // 0x102604: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x102604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x102608: 0x48c2e000  ctc2.ni     $v0, $vi28
    ctx->pc = 0x102608u;
    ctx->vu0_fbrst = GPR_U32(ctx, 2) & 0x00000C0Cu;
    // 0x10260c: 0x3e00008  jr          $ra
    ctx->pc = 0x10260Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10260Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102614u;
    // 0x102614: 0x0  nop
    ctx->pc = 0x102614u;
    // NOP
label_102618:
    // 0x102618: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x102618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10261c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10261cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x102620: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x102620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x102624: 0xc0409d2  jal         func_102748
    ctx->pc = 0x102624u;
    SET_GPR_U32(ctx, 31, 0x10262Cu);
    ctx->pc = 0x102628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102624u;
    // 0x102628: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102748u, 0x102624u, 0x10262Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10262Cu;
label_10262c:
    // 0x10262c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x10262cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102630: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x102630u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x102634: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x102634u;
    {
        const bool branch_taken_0x102634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x102638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102634u;
        // 0x102638: 0x3c02003a  lui         $v0, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102634) {
            ctx->pc = 0x102664u;
            goto label_102664;
        }
    }
    ctx->pc = 0x10263Cu;
    // 0x10263c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x10263cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x102640: 0x244266d0  addiu       $v0, $v0, 0x66D0
    ctx->pc = 0x102640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26320));
    // 0x102644: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x102644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x102648: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x102648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x10264c: 0x800008  jr          $a0
    ctx->pc = 0x10264Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x102654u: goto label_102654;
            case 0x102660u: goto label_102660;
            case 0x102664u: goto label_102664;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10264Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x102654u;
label_102654:
    // 0x102654: 0x4842e000  cfc2.ni     $v0, $vi28
    ctx->pc = 0x102654u;
    SET_GPR_U32(ctx, 2, ctx->vu0_fbrst);
    // 0x102658: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x102658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x10265c: 0x48c2e000  ctc2.ni     $v0, $vi28
    ctx->pc = 0x10265cu;
    ctx->vu0_fbrst = GPR_U32(ctx, 2) & 0x00000C0Cu;
label_102660:
    // 0x102660: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x102660u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_102664:
    // 0x102664: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x102664u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102668: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x102668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10266c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10266cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102670: 0x3e00008  jr          $ra
    ctx->pc = 0x102670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102670u;
        // 0x102674: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102678u;
label_102678:
    // 0x102678: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x102678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10267c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10267cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x102680: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x102680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x102684: 0xc0409d2  jal         func_102748
    ctx->pc = 0x102684u;
    SET_GPR_U32(ctx, 31, 0x10268Cu);
    ctx->pc = 0x102688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102684u;
    // 0x102688: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102748u, 0x102684u, 0x10268Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10268Cu;
label_10268c:
    // 0x10268c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x10268cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102690: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x102690u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x102694: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x102694u;
    {
        const bool branch_taken_0x102694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x102698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102694u;
        // 0x102698: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102694) {
            ctx->pc = 0x1026B8u;
            goto label_1026b8;
        }
    }
    ctx->pc = 0x10269Cu;
    // 0x10269c: 0x18600007  blez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x10269Cu;
    {
        const bool branch_taken_0x10269c = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1026A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10269Cu;
        // 0x1026a0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10269c) {
            ctx->pc = 0x1026BCu;
            goto label_1026bc;
        }
    }
    ctx->pc = 0x1026A4u;
    // 0x1026a4: 0xc0409e6  jal         func_102798
    ctx->pc = 0x1026A4u;
    SET_GPR_U32(ctx, 31, 0x1026ACu);
    ctx->pc = 0x1026A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1026A4u;
    // 0x1026a8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102798u, 0x1026A4u, 0x1026ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1026ACu;
label_1026ac:
    // 0x1026ac: 0xc0409e2  jal         func_102788
    ctx->pc = 0x1026ACu;
    SET_GPR_U32(ctx, 31, 0x1026B4u);
    ctx->pc = 0x1026B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1026ACu;
    // 0x1026b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102788u, 0x1026ACu, 0x1026B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1026B4u;
label_1026b4:
    // 0x1026b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1026b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1026b8:
    // 0x1026b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1026b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1026bc:
    // 0x1026bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1026bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1026c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1026C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1026C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1026C0u;
        // 0x1026c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1026C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1026C8u;
label_1026c8:
    // 0x1026c8: 0x4843e000  cfc2.ni     $v1, $vi28
    ctx->pc = 0x1026c8u;
    SET_GPR_U32(ctx, 3, ctx->vu0_fbrst);
    // 0x1026cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1026ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1026d0: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1026D0u;
    {
        const bool branch_taken_0x1026d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1026d0) {
            ctx->pc = 0x1026E0u;
            goto label_1026e0;
        }
    }
    ctx->pc = 0x1026D8u;
    // 0x1026d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1026D8u;
    {
        const bool branch_taken_0x1026d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1026DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1026D8u;
        // 0x1026dc: 0x34630004  ori         $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1026d8) {
            ctx->pc = 0x1026ECu;
            goto label_1026ec;
        }
    }
    ctx->pc = 0x1026E0u;
label_1026e0:
    // 0x1026e0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1026e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1026e4: 0x3442fffb  ori         $v0, $v0, 0xFFFB
    ctx->pc = 0x1026e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65531);
    // 0x1026e8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1026e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1026ec:
    // 0x1026ec: 0x48c3e000  ctc2.ni     $v1, $vi28
    ctx->pc = 0x1026ecu;
    ctx->vu0_fbrst = GPR_U32(ctx, 3) & 0x00000C0Cu;
    // 0x1026f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1026F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1026F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1026F8u;
label_1026f8:
    // 0x1026f8: 0x4843e000  cfc2.ni     $v1, $vi28
    ctx->pc = 0x1026f8u;
    SET_GPR_U32(ctx, 3, ctx->vu0_fbrst);
    // 0x1026fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1026fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x102700: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x102700u;
    {
        const bool branch_taken_0x102700 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x102700) {
            ctx->pc = 0x102710u;
            goto label_102710;
        }
    }
    ctx->pc = 0x102708u;
    // 0x102708: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x102708u;
    {
        const bool branch_taken_0x102708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102708u;
        // 0x10270c: 0x34630008  ori         $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102708) {
            ctx->pc = 0x10271Cu;
            goto label_10271c;
        }
    }
    ctx->pc = 0x102710u;
label_102710:
    // 0x102710: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x102710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x102714: 0x3442fff7  ori         $v0, $v0, 0xFFF7
    ctx->pc = 0x102714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65527);
    // 0x102718: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x102718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_10271c:
    // 0x10271c: 0x48c3e000  ctc2.ni     $v1, $vi28
    ctx->pc = 0x10271cu;
    ctx->vu0_fbrst = GPR_U32(ctx, 3) & 0x00000C0Cu;
    // 0x102720: 0x3e00008  jr          $ra
    ctx->pc = 0x102720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102728u;
label_102728:
    // 0x102728: 0x4842e000  cfc2.ni     $v0, $vi28
    ctx->pc = 0x102728u;
    SET_GPR_U32(ctx, 2, ctx->vu0_fbrst);
    // 0x10272c: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x10272cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x102730: 0x3e00008  jr          $ra
    ctx->pc = 0x102730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102730u;
        // 0x102734: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102738u;
label_102738:
    // 0x102738: 0x4842e000  cfc2.ni     $v0, $vi28
    ctx->pc = 0x102738u;
    SET_GPR_U32(ctx, 2, ctx->vu0_fbrst);
    // 0x10273c: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x10273cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x102740: 0x3e00008  jr          $ra
    ctx->pc = 0x102740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102740u;
        // 0x102744: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102748u;
}
