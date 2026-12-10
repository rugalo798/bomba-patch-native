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

// Function: sub_00224620
// Address: 0x224620 - 0x224a50
void sub_00224620_0x224620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224620_0x224620");
#endif

    switch (ctx->pc) {
        case 0x22463cu: goto label_22463c;
        case 0x22464cu: goto label_22464c;
        case 0x224660u: goto label_224660;
        case 0x22468cu: goto label_22468c;
        case 0x2246a0u: goto label_2246a0;
        case 0x2246a8u: goto label_2246a8;
        case 0x2246ecu: goto label_2246ec;
        case 0x224708u: goto label_224708;
        case 0x224710u: goto label_224710;
        case 0x224728u: goto label_224728;
        case 0x224730u: goto label_224730;
        case 0x224734u: goto label_224734;
        case 0x224740u: goto label_224740;
        case 0x22474cu: goto label_22474c;
        case 0x224760u: goto label_224760;
        case 0x224770u: goto label_224770;
        case 0x22478cu: goto label_22478c;
        case 0x224794u: goto label_224794;
        case 0x2247bcu: goto label_2247bc;
        case 0x2247e0u: goto label_2247e0;
        case 0x224804u: goto label_224804;
        case 0x224814u: goto label_224814;
        case 0x22481cu: goto label_22481c;
        case 0x22483cu: goto label_22483c;
        case 0x2248ecu: goto label_2248ec;
        case 0x2248fcu: goto label_2248fc;
        case 0x224918u: goto label_224918;
        case 0x224924u: goto label_224924;
        case 0x22496cu: goto label_22496c;
        case 0x2249d0u: goto label_2249d0;
        default: break;
    }

    ctx->pc = 0x224620u;

    // 0x224620: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x224620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x224624: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x224624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x224628: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x224628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22462c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22462cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x224630: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x224630u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224634: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x224634u;
    SET_GPR_U32(ctx, 31, 0x22463Cu);
    ctx->pc = 0x224638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224634u;
    // 0x224638: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x224634u, 0x22463Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22463Cu;
label_22463c:
    // 0x22463c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22463cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224640: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x224640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224644: 0xc089124  jal         func_224490
    ctx->pc = 0x224644u;
    SET_GPR_U32(ctx, 31, 0x22464Cu);
    ctx->pc = 0x224648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224644u;
    // 0x224648: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224490u, 0x224644u, 0x22464Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22464Cu;
label_22464c:
    // 0x22464c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22464cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x224650: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x224650u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x224654: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x224654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224658: 0x3e00008  jr          $ra
    ctx->pc = 0x224658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224658u;
        // 0x22465c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224660u;
label_224660:
    // 0x224660: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x224660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x224664: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x224664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x224668: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x224668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x22466c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22466cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x224670: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x224670u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224674: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x224674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x224678: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x224678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22467c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22467cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x224680: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x224680u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224684: 0xc088f80  jal         func_223E00
    ctx->pc = 0x224684u;
    SET_GPR_U32(ctx, 31, 0x22468Cu);
    ctx->pc = 0x224688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224684u;
    // 0x224688: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E00u, 0x224684u, 0x22468Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22468Cu;
label_22468c:
    // 0x22468c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22468cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224690: 0x5200004a  beql        $s0, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x224690u;
    {
        const bool branch_taken_0x224690 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x224690) {
            ctx->pc = 0x224694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224690u;
            // 0x224694: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2247BCu;
            goto label_2247bc;
        }
    }
    ctx->pc = 0x224698u;
    // 0x224698: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x224698u;
    SET_GPR_U32(ctx, 31, 0x2246A0u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x224698u, 0x2246A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2246A0u;
label_2246a0:
    // 0x2246a0: 0xc08782c  jal         func_21E0B0
    ctx->pc = 0x2246A0u;
    SET_GPR_U32(ctx, 31, 0x2246A8u);
    ctx->pc = 0x2246A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2246A0u;
    // 0x2246a4: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x21E0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E0B0u, 0x2246A0u, 0x2246A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2246A8u;
label_2246a8:
    // 0x2246a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2246a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2246ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2246acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2246b0: 0x5062000f  beql        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2246B0u;
    {
        const bool branch_taken_0x2246b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2246b0) {
            ctx->pc = 0x2246B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2246B0u;
            // 0x2246b4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2246F0u;
            goto label_2246f0;
        }
    }
    ctx->pc = 0x2246B8u;
    // 0x2246b8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2246b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2246bc: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2246BCu;
    {
        const bool branch_taken_0x2246bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2246bc) {
            ctx->pc = 0x2246ECu;
            goto label_2246ec;
        }
    }
    ctx->pc = 0x2246C4u;
    // 0x2246c4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2246c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2246c8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2246C8u;
    {
        const bool branch_taken_0x2246c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2246c8) {
            ctx->pc = 0x2246ECu;
            goto label_2246ec;
        }
    }
    ctx->pc = 0x2246D0u;
    // 0x2246d0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2246D0u;
    {
        const bool branch_taken_0x2246d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2246d0) {
            ctx->pc = 0x2246ECu;
            goto label_2246ec;
        }
    }
    ctx->pc = 0x2246D8u;
    // 0x2246d8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2246d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2246dc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2246DCu;
    {
        const bool branch_taken_0x2246dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2246dc) {
            ctx->pc = 0x2246ECu;
            goto label_2246ec;
        }
    }
    ctx->pc = 0x2246E4u;
    // 0x2246e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2246E4u;
    {
        const bool branch_taken_0x2246e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2246E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2246E4u;
        // 0x2246e8: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2246e4) {
            ctx->pc = 0x2246F0u;
            goto label_2246f0;
        }
    }
    ctx->pc = 0x2246ECu;
label_2246ec:
    // 0x2246ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2246ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2246f0:
    // 0x2246f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2246f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2246f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2246f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2246f8: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2246F8u;
    {
        const bool branch_taken_0x2246f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2246f8) {
            ctx->pc = 0x2246FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2246F8u;
            // 0x2246fc: 0x92130001  lbu         $s3, 0x1($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x224708u;
            goto label_224708;
        }
    }
    ctx->pc = 0x224700u;
    // 0x224700: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x224700u;
    {
        const bool branch_taken_0x224700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224700u;
        // 0x224704: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224700) {
            ctx->pc = 0x2247BCu;
            goto label_2247bc;
        }
    }
    ctx->pc = 0x224708u;
label_224708:
    // 0x224708: 0xc088f58  jal         func_223D60
    ctx->pc = 0x224708u;
    SET_GPR_U32(ctx, 31, 0x224710u);
    ctx->pc = 0x22470Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224708u;
    // 0x22470c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x224708u, 0x224710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224710u;
label_224710:
    // 0x224710: 0x5040002a  beql        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x224710u;
    {
        const bool branch_taken_0x224710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x224710) {
            ctx->pc = 0x224714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224710u;
            // 0x224714: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2247BCu;
            goto label_2247bc;
        }
    }
    ctx->pc = 0x224718u;
    // 0x224718: 0x90510007  lbu         $s1, 0x7($v0)
    ctx->pc = 0x224718u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x22471c: 0x11102a  slt         $v0, $zero, $s1
    ctx->pc = 0x22471cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x224720: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x224720u;
    {
        const bool branch_taken_0x224720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x224724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224720u;
        // 0x224724: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224720) {
            ctx->pc = 0x224730u;
            goto label_224730;
        }
    }
    ctx->pc = 0x224728u;
label_224728:
    // 0x224728: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x224728u;
    {
        const bool branch_taken_0x224728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224728u;
        // 0x22472c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224728) {
            ctx->pc = 0x2247BCu;
            goto label_2247bc;
        }
    }
    ctx->pc = 0x224730u;
label_224730:
    // 0x224730: 0x325000ff  andi        $s0, $s2, 0xFF
    ctx->pc = 0x224730u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_224734:
    // 0x224734: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x224734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224738: 0xc08c324  jal         func_230C90
    ctx->pc = 0x224738u;
    SET_GPR_U32(ctx, 31, 0x224740u);
    ctx->pc = 0x22473Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224738u;
    // 0x22473c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230C90u, 0x224738u, 0x224740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224740u;
label_224740:
    // 0x224740: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x224740u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x224744: 0xc088f08  jal         func_223C20
    ctx->pc = 0x224744u;
    SET_GPR_U32(ctx, 31, 0x22474Cu);
    ctx->pc = 0x224748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224744u;
    // 0x224748: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223C20u, 0x224744u, 0x22474Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22474Cu;
label_22474c:
    // 0x22474c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x22474cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224750: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x224750u;
    {
        const bool branch_taken_0x224750 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x224750) {
            ctx->pc = 0x2247A0u;
            goto label_2247a0;
        }
    }
    ctx->pc = 0x224758u;
    // 0x224758: 0xc088e2c  jal         func_2238B0
    ctx->pc = 0x224758u;
    SET_GPR_U32(ctx, 31, 0x224760u);
    ctx->pc = 0x22475Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224758u;
    // 0x22475c: 0x92440005  lbu         $a0, 0x5($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2238B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2238B0u, 0x224758u, 0x224760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224760u;
label_224760:
    // 0x224760: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x224764: 0x56020009  bnel        $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x224764u;
    {
        const bool branch_taken_0x224764 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x224764) {
            ctx->pc = 0x224768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224764u;
            // 0x224768: 0x92440006  lbu         $a0, 0x6($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22478Cu;
            goto label_22478c;
        }
    }
    ctx->pc = 0x22476Cu;
    // 0x22476c: 0x0  nop
    ctx->pc = 0x22476cu;
    // NOP
label_224770:
    // 0x224770: 0x92430016  lbu         $v1, 0x16($s2)
    ctx->pc = 0x224770u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x224774: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x224774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x224778: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x224778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x22477c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22477Cu;
    {
        const bool branch_taken_0x22477c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22477c) {
            ctx->pc = 0x2247A0u;
            goto label_2247a0;
        }
    }
    ctx->pc = 0x224784u;
    // 0x224784: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x224784u;
    {
        const bool branch_taken_0x224784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224784u;
        // 0x224788: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224784) {
            ctx->pc = 0x224728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_224728;
        }
    }
    ctx->pc = 0x22478Cu;
label_22478c:
    // 0x22478c: 0xc088e2c  jal         func_2238B0
    ctx->pc = 0x22478Cu;
    SET_GPR_U32(ctx, 31, 0x224794u);
    ctx->pc = 0x2238B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2238B0u, 0x22478Cu, 0x224794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224794u;
label_224794:
    // 0x224794: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x224798: 0x1202fff5  beq         $s0, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x224798u;
    {
        const bool branch_taken_0x224798 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x224798) {
            ctx->pc = 0x224770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_224770;
        }
    }
    ctx->pc = 0x2247A0u;
label_2247a0:
    // 0x2247a0: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x2247a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2247a4: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x2247a4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2247a8: 0x291102a  slt         $v0, $s4, $s1
    ctx->pc = 0x2247a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x2247ac: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x2247ACu;
    {
        const bool branch_taken_0x2247ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2247ac) {
            ctx->pc = 0x224734u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_224734;
        }
    }
    ctx->pc = 0x2247B4u;
    // 0x2247b4: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x2247B4u;
    {
        const bool branch_taken_0x2247b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2247b4) {
            ctx->pc = 0x224728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_224728;
        }
    }
    ctx->pc = 0x2247BCu;
label_2247bc:
    // 0x2247bc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2247bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2247c0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2247c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2247c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2247c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2247c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2247c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2247cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2247ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2247d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2247d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2247d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2247d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2247d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2247D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2247DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2247D8u;
        // 0x2247dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2247D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2247E0u;
label_2247e0:
    // 0x2247e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2247e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2247e4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2247e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2247e8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2247e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2247ec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2247ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2247f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2247f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2247f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2247f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2247f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2247f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2247fc: 0xc088f80  jal         func_223E00
    ctx->pc = 0x2247FCu;
    SET_GPR_U32(ctx, 31, 0x224804u);
    ctx->pc = 0x224800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2247FCu;
    // 0x224800: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E00u, 0x2247FCu, 0x224804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224804u;
label_224804:
    // 0x224804: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x224804u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224808: 0x8f8283ac  lw          $v0, -0x7C54($gp)
    ctx->pc = 0x224808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x22480c: 0xc08b280  jal         func_22CA00
    ctx->pc = 0x22480Cu;
    SET_GPR_U32(ctx, 31, 0x224814u);
    ctx->pc = 0x224810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22480Cu;
    // 0x224810: 0x2451000c  addiu       $s1, $v0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CA00u, 0x22480Cu, 0x224814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224814u;
label_224814:
    // 0x224814: 0xc0883fc  jal         func_220FF0
    ctx->pc = 0x224814u;
    SET_GPR_U32(ctx, 31, 0x22481Cu);
    ctx->pc = 0x224818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224814u;
    // 0x224818: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x220FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220FF0u, 0x224814u, 0x22481Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22481Cu;
label_22481c:
    // 0x22481c: 0x52400076  beql        $s2, $zero, . + 4 + (0x76 << 2)
    ctx->pc = 0x22481Cu;
    {
        const bool branch_taken_0x22481c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x22481c) {
            ctx->pc = 0x224820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22481Cu;
            // 0x224820: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2249F8u;
            goto label_2249f8;
        }
    }
    ctx->pc = 0x224824u;
    // 0x224824: 0x52200074  beql        $s1, $zero, . + 4 + (0x74 << 2)
    ctx->pc = 0x224824u;
    {
        const bool branch_taken_0x224824 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x224824) {
            ctx->pc = 0x224828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224824u;
            // 0x224828: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2249F8u;
            goto label_2249f8;
        }
    }
    ctx->pc = 0x22482Cu;
    // 0x22482c: 0x50400072  beql        $v0, $zero, . + 4 + (0x72 << 2)
    ctx->pc = 0x22482Cu;
    {
        const bool branch_taken_0x22482c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22482c) {
            ctx->pc = 0x224830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22482Cu;
            // 0x224830: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2249F8u;
            goto label_2249f8;
        }
    }
    ctx->pc = 0x224834u;
    // 0x224834: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x224834u;
    SET_GPR_U32(ctx, 31, 0x22483Cu);
    ctx->pc = 0x224838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224834u;
    // 0x224838: 0x90530000  lbu         $s3, 0x0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x224834u, 0x22483Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22483Cu;
label_22483c:
    // 0x22483c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22483cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x224840: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x224840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x224844: 0x1062006b  beq         $v1, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x224844u;
    {
        const bool branch_taken_0x224844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x224844) {
            ctx->pc = 0x2249F4u;
            goto label_2249f4;
        }
    }
    ctx->pc = 0x22484Cu;
    // 0x22484c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22484cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x224850: 0x10620068  beq         $v1, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x224850u;
    {
        const bool branch_taken_0x224850 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x224850) {
            ctx->pc = 0x2249F4u;
            goto label_2249f4;
        }
    }
    ctx->pc = 0x224858u;
    // 0x224858: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x224858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x22485c: 0x10620065  beq         $v1, $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x22485Cu;
    {
        const bool branch_taken_0x22485c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22485c) {
            ctx->pc = 0x2249F4u;
            goto label_2249f4;
        }
    }
    ctx->pc = 0x224864u;
    // 0x224864: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x224864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x224868: 0x10620062  beq         $v1, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x224868u;
    {
        const bool branch_taken_0x224868 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x224868) {
            ctx->pc = 0x2249F4u;
            goto label_2249f4;
        }
    }
    ctx->pc = 0x224870u;
    // 0x224870: 0x10600060  beqz        $v1, . + 4 + (0x60 << 2)
    ctx->pc = 0x224870u;
    {
        const bool branch_taken_0x224870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x224870) {
            ctx->pc = 0x2249F4u;
            goto label_2249f4;
        }
    }
    ctx->pc = 0x224878u;
    // 0x224878: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x224878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x22487c: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x22487Cu;
    {
        const bool branch_taken_0x22487c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22487c) {
            ctx->pc = 0x2248F0u;
            goto label_2248f0;
        }
    }
    ctx->pc = 0x224884u;
    // 0x224884: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x224884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x224888: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x224888u;
    {
        const bool branch_taken_0x224888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x224888) {
            ctx->pc = 0x2248F0u;
            goto label_2248f0;
        }
    }
    ctx->pc = 0x224890u;
    // 0x224890: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x224890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x224894: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x224894u;
    {
        const bool branch_taken_0x224894 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x224894) {
            ctx->pc = 0x2248F0u;
            goto label_2248f0;
        }
    }
    ctx->pc = 0x22489Cu;
    // 0x22489c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x22489cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2248a0: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2248A0u;
    {
        const bool branch_taken_0x2248a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2248a0) {
            ctx->pc = 0x2248F0u;
            goto label_2248f0;
        }
    }
    ctx->pc = 0x2248A8u;
    // 0x2248a8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2248a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2248ac: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2248ACu;
    {
        const bool branch_taken_0x2248ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2248ac) {
            ctx->pc = 0x2248F0u;
            goto label_2248f0;
        }
    }
    ctx->pc = 0x2248B4u;
    // 0x2248b4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2248b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2248b8: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2248B8u;
    {
        const bool branch_taken_0x2248b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2248b8) {
            ctx->pc = 0x2248ECu;
            goto label_2248ec;
        }
    }
    ctx->pc = 0x2248C0u;
    // 0x2248c0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2248c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2248c4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2248C4u;
    {
        const bool branch_taken_0x2248c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2248c4) {
            ctx->pc = 0x2248ECu;
            goto label_2248ec;
        }
    }
    ctx->pc = 0x2248CCu;
    // 0x2248cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2248ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2248d0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2248D0u;
    {
        const bool branch_taken_0x2248d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2248d0) {
            ctx->pc = 0x2248ECu;
            goto label_2248ec;
        }
    }
    ctx->pc = 0x2248D8u;
    // 0x2248d8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2248d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2248dc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2248DCu;
    {
        const bool branch_taken_0x2248dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2248dc) {
            ctx->pc = 0x2248ECu;
            goto label_2248ec;
        }
    }
    ctx->pc = 0x2248E4u;
    // 0x2248e4: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x2248E4u;
    {
        const bool branch_taken_0x2248e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2248E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2248E4u;
        // 0x2248e8: 0x92330029  lbu         $s3, 0x29($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 41)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2248e4) {
            ctx->pc = 0x2249F4u;
            goto label_2249f4;
        }
    }
    ctx->pc = 0x2248ECu;
label_2248ec:
    // 0x2248ec: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2248ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2248f0:
    // 0x2248f0: 0x92510001  lbu         $s1, 0x1($s2)
    ctx->pc = 0x2248f0u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x2248f4: 0xc088f58  jal         func_223D60
    ctx->pc = 0x2248F4u;
    SET_GPR_U32(ctx, 31, 0x2248FCu);
    ctx->pc = 0x2248F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2248F4u;
    // 0x2248f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x2248F4u, 0x2248FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2248FCu;
label_2248fc:
    // 0x2248fc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2248fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224900: 0x5240003d  beql        $s2, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x224900u;
    {
        const bool branch_taken_0x224900 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x224900) {
            ctx->pc = 0x224904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224900u;
            // 0x224904: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2249F8u;
            goto label_2249f8;
        }
    }
    ctx->pc = 0x224908u;
    // 0x224908: 0x92420005  lbu         $v0, 0x5($s2)
    ctx->pc = 0x224908u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x22490c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x22490cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x224910: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x224910u;
    {
        const bool branch_taken_0x224910 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x224914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224910u;
        // 0x224914: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224910) {
            ctx->pc = 0x224960u;
            goto label_224960;
        }
    }
    ctx->pc = 0x224918u;
label_224918:
    // 0x224918: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x224918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22491c: 0xc088f08  jal         func_223C20
    ctx->pc = 0x22491Cu;
    SET_GPR_U32(ctx, 31, 0x224924u);
    ctx->pc = 0x224920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22491Cu;
    // 0x224920: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223C20u, 0x22491Cu, 0x224924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224924u;
label_224924:
    // 0x224924: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x224924u;
    {
        const bool branch_taken_0x224924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x224924) {
            ctx->pc = 0x224948u;
            goto label_224948;
        }
    }
    ctx->pc = 0x22492Cu;
    // 0x22492c: 0x90430016  lbu         $v1, 0x16($v0)
    ctx->pc = 0x22492cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x224930: 0x31f7c  dsll32      $v1, $v1, 29
    ctx->pc = 0x224930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 29));
    // 0x224934: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x224934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x224938: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x224938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x22493c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22493Cu;
    {
        const bool branch_taken_0x22493c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22493c) {
            ctx->pc = 0x224948u;
            goto label_224948;
        }
    }
    ctx->pc = 0x224944u;
    // 0x224944: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_224948:
    // 0x224948: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x224948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x22494c: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x22494cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x224950: 0x92420005  lbu         $v0, 0x5($s2)
    ctx->pc = 0x224950u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x224954: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x224954u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x224958: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x224958u;
    {
        const bool branch_taken_0x224958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x224958) {
            ctx->pc = 0x224918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_224918;
        }
    }
    ctx->pc = 0x224960u;
label_224960:
    // 0x224960: 0x92450003  lbu         $a1, 0x3($s2)
    ctx->pc = 0x224960u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x224964: 0xc088f08  jal         func_223C20
    ctx->pc = 0x224964u;
    SET_GPR_U32(ctx, 31, 0x22496Cu);
    ctx->pc = 0x224968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224964u;
    // 0x224968: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223C20u, 0x224964u, 0x22496Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22496Cu;
label_22496c:
    // 0x22496c: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x22496Cu;
    {
        const bool branch_taken_0x22496c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22496c) {
            ctx->pc = 0x224970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22496Cu;
            // 0x224970: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2249F8u;
            goto label_2249f8;
        }
    }
    ctx->pc = 0x224974u;
    // 0x224974: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x224974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x224978: 0x56040015  bnel        $s0, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x224978u;
    {
        const bool branch_taken_0x224978 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        if (branch_taken_0x224978) {
            ctx->pc = 0x22497Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224978u;
            // 0x22497c: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2249D0u;
            goto label_2249d0;
        }
    }
    ctx->pc = 0x224980u;
    // 0x224980: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x224980u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x224984: 0x90430016  lbu         $v1, 0x16($v0)
    ctx->pc = 0x224984u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x224988: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x224988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x22498c: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x22498cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x224990: 0x31e7c  dsll32      $v1, $v1, 25
    ctx->pc = 0x224990u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 25));
    // 0x224994: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x224994u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x224998: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x224998u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x22499c: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x22499cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x2249a0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2249A0u;
    {
        const bool branch_taken_0x2249a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2249A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2249A0u;
        // 0x2249a4: 0x309300ff  andi        $s3, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2249a0) {
            ctx->pc = 0x2249B0u;
            goto label_2249b0;
        }
    }
    ctx->pc = 0x2249A8u;
    // 0x2249a8: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x2249a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2249ac: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x2249acu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2249b0:
    // 0x2249b0: 0x90430016  lbu         $v1, 0x16($v0)
    ctx->pc = 0x2249b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x2249b4: 0x31fbc  dsll32      $v1, $v1, 30
    ctx->pc = 0x2249b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 30));
    // 0x2249b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2249b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2249bc: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x2249bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x2249c0: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2249C0u;
    {
        const bool branch_taken_0x2249c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2249c0) {
            ctx->pc = 0x2249F4u;
            goto label_2249f4;
        }
    }
    ctx->pc = 0x2249C8u;
    // 0x2249c8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2249C8u;
    {
        const bool branch_taken_0x2249c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2249CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2249C8u;
        // 0x2249cc: 0x6413000b  daddiu      $s3, $zero, 0xB (Delay Slot)
        SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)11);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2249c8) {
            ctx->pc = 0x2249F4u;
            goto label_2249f4;
        }
    }
    ctx->pc = 0x2249D0u;
label_2249d0:
    // 0x2249d0: 0x90420016  lbu         $v0, 0x16($v0)
    ctx->pc = 0x2249d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x2249d4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2249d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2249d8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2249d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2249dc: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x2249dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x2249e0: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x2249e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x2249e4: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x2249e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x2249e8: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2249E8u;
    {
        const bool branch_taken_0x2249e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x2249ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2249E8u;
        // 0x2249ec: 0x307300ff  andi        $s3, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2249e8) {
            ctx->pc = 0x2249F4u;
            goto label_2249f4;
        }
    }
    ctx->pc = 0x2249F0u;
    // 0x2249f0: 0x64130006  daddiu      $s3, $zero, 0x6
    ctx->pc = 0x2249f0u;
    SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)6);
label_2249f4:
    // 0x2249f4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x2249f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2249f8:
    // 0x2249f8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2249f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2249fc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2249fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x224a00: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x224a00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x224a04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x224a04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x224a08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x224a08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x224a0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x224a0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224a10: 0x3e00008  jr          $ra
    ctx->pc = 0x224A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224A10u;
        // 0x224a14: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224A18u;
    // 0x224a18: 0x0  nop
    ctx->pc = 0x224a18u;
    // NOP
    // 0x224a1c: 0x0  nop
    ctx->pc = 0x224a1cu;
    // NOP
    // 0x224a20: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x224a20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x224a24: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x224a24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x224a28: 0x22140  sll         $a0, $v0, 5
    ctx->pc = 0x224a28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x224a2c: 0x2463a1d0  addiu       $v1, $v1, -0x5E30
    ctx->pc = 0x224a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943184));
    // 0x224a30: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x224a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x224a34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x224a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x224a38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x224A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224A3Cu;
        // 0x224a40: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224A44u;
    // 0x224a44: 0x0  nop
    ctx->pc = 0x224a44u;
    // NOP
    // 0x224a48: 0x0  nop
    ctx->pc = 0x224a48u;
    // NOP
    // 0x224a4c: 0x0  nop
    ctx->pc = 0x224a4cu;
    // NOP
    ctx->pc = 0x224a50u;
}
