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

// Function: sub_002E3630
// Address: 0x2e3630 - 0x2e3700
void sub_002E3630_0x2e3630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E3630_0x2e3630");
#endif

    switch (ctx->pc) {
        case 0x2e3678u: goto label_2e3678;
        case 0x2e3688u: goto label_2e3688;
        case 0x2e3698u: goto label_2e3698;
        case 0x2e36a8u: goto label_2e36a8;
        case 0x2e36b4u: goto label_2e36b4;
        case 0x2e36c0u: goto label_2e36c0;
        case 0x2e36ccu: goto label_2e36cc;
        default: break;
    }

    ctx->pc = 0x2e3630u;

    // 0x2e3630: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E3630u;
    {
        const bool branch_taken_0x2e3630 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e3630) {
            ctx->pc = 0x2E3634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E3630u;
            // 0x2e3634: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E363Cu;
            goto label_2e363c;
        }
    }
    ctx->pc = 0x2E3638u;
    // 0x2e3638: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e3638u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e363c:
    // 0x2e363c: 0x3e00008  jr          $ra
    ctx->pc = 0x2E363Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E363Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E3644u;
    // 0x2e3644: 0x0  nop
    ctx->pc = 0x2e3644u;
    // NOP
    // 0x2e3648: 0x0  nop
    ctx->pc = 0x2e3648u;
    // NOP
    // 0x2e364c: 0x0  nop
    ctx->pc = 0x2e364cu;
    // NOP
    // 0x2e3650: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e3650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e3654: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e3654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e3658: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e3658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e365c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e365cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e3660: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2e3660u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3664: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e3664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e3668: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x2e3668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2e366c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e366cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3670: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2E3670u;
    SET_GPR_U32(ctx, 31, 0x2E3678u);
    ctx->pc = 0x2E3674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3670u;
    // 0x2e3674: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2E3670u, 0x2E3678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3678u;
label_2e3678:
    // 0x2e3678: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e3678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e367c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2e367cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3680: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x2E3680u;
    SET_GPR_U32(ctx, 31, 0x2E3688u);
    ctx->pc = 0x2E3684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3680u;
    // 0x2e3684: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x2E3680u, 0x2E3688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3688u;
label_2e3688:
    // 0x2e3688: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2E3688u;
    {
        const bool branch_taken_0x2e3688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3688) {
            ctx->pc = 0x2E36CCu;
            goto label_2e36cc;
        }
    }
    ctx->pc = 0x2E3690u;
    // 0x2e3690: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x2E3690u;
    SET_GPR_U32(ctx, 31, 0x2E3698u);
    ctx->pc = 0x2E3694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3690u;
    // 0x2e3694: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x2E3690u, 0x2E3698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3698u;
label_2e3698:
    // 0x2e3698: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e3698u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e369c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2e369cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e36a0: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x2E36A0u;
    SET_GPR_U32(ctx, 31, 0x2E36A8u);
    ctx->pc = 0x2E36A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E36A0u;
    // 0x2e36a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x2E36A0u, 0x2E36A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E36A8u;
label_2e36a8:
    // 0x2e36a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e36a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e36ac: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x2E36ACu;
    SET_GPR_U32(ctx, 31, 0x2E36B4u);
    ctx->pc = 0x2E36B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E36ACu;
    // 0x2e36b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x2E36ACu, 0x2E36B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E36B4u;
label_2e36b4:
    // 0x2e36b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e36b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e36b8: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2E36B8u;
    SET_GPR_U32(ctx, 31, 0x2E36C0u);
    ctx->pc = 0x2E36BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E36B8u;
    // 0x2e36bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2E36B8u, 0x2E36C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E36C0u;
label_2e36c0:
    // 0x2e36c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e36c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e36c4: 0xc073820  jal         func_1CE080
    ctx->pc = 0x2E36C4u;
    SET_GPR_U32(ctx, 31, 0x2E36CCu);
    ctx->pc = 0x2E36C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E36C4u;
    // 0x2e36c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x2E36C4u, 0x2E36CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E36CCu;
label_2e36cc:
    // 0x2e36cc: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E36CCu;
    {
        const bool branch_taken_0x2e36cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e36cc) {
            ctx->pc = 0x2E36D8u;
            goto label_2e36d8;
        }
    }
    ctx->pc = 0x2E36D4u;
    // 0x2e36d4: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x2e36d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
label_2e36d8:
    // 0x2e36d8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2e36d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e36dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e36dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e36e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e36e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e36e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e36e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e36e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e36e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e36ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2E36ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E36F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E36ECu;
        // 0x2e36f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E36ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E36F4u;
    // 0x2e36f4: 0x0  nop
    ctx->pc = 0x2e36f4u;
    // NOP
    // 0x2e36f8: 0x0  nop
    ctx->pc = 0x2e36f8u;
    // NOP
    // 0x2e36fc: 0x0  nop
    ctx->pc = 0x2e36fcu;
    // NOP
    ctx->pc = 0x2e3700u;
}
