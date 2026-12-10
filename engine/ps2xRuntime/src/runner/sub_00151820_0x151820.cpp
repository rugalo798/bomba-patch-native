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

// Function: sub_00151820
// Address: 0x151820 - 0x1518a8
void sub_00151820_0x151820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151820_0x151820");
#endif

    switch (ctx->pc) {
        case 0x151820u: goto label_151820;
        case 0x151824u: goto label_151824;
        case 0x151828u: goto label_151828;
        case 0x15182cu: goto label_15182c;
        case 0x151830u: goto label_151830;
        case 0x151834u: goto label_151834;
        case 0x151838u: goto label_151838;
        case 0x15183cu: goto label_15183c;
        case 0x151840u: goto label_151840;
        case 0x151844u: goto label_151844;
        case 0x151848u: goto label_151848;
        case 0x15184cu: goto label_15184c;
        case 0x151850u: goto label_151850;
        case 0x151854u: goto label_151854;
        case 0x151858u: goto label_151858;
        case 0x15185cu: goto label_15185c;
        case 0x151860u: goto label_151860;
        case 0x151864u: goto label_151864;
        case 0x151868u: goto label_151868;
        case 0x15186cu: goto label_15186c;
        case 0x151870u: goto label_151870;
        case 0x151874u: goto label_151874;
        case 0x151878u: goto label_151878;
        case 0x15187cu: goto label_15187c;
        case 0x151880u: goto label_151880;
        case 0x151884u: goto label_151884;
        case 0x151888u: goto label_151888;
        case 0x15188cu: goto label_15188c;
        case 0x151890u: goto label_151890;
        case 0x151894u: goto label_151894;
        case 0x151898u: goto label_151898;
        case 0x15189cu: goto label_15189c;
        case 0x1518a0u: goto label_1518a0;
        case 0x1518a4u: goto label_1518a4;
        default: break;
    }

    ctx->pc = 0x151820u;

label_151820:
    // 0x151820: 0x3e00008  jr          $ra
label_151824:
    if (ctx->pc == 0x151824u) {
        ctx->pc = 0x151824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151820u;
        // 0x151824: 0xc4800028  lwc1        $f0, 0x28($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x151828u;
        goto label_151828;
    }
    ctx->pc = 0x151820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151820u;
        // 0x151824: 0xc4800028  lwc1        $f0, 0x28($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151828u;
label_151828:
    // 0x151828: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x151828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15182c:
    // 0x15182c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15182cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_151830:
    // 0x151830: 0x8c8200c0  lw          $v0, 0xC0($a0)
    ctx->pc = 0x151830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 192)));
label_151834:
    // 0x151834: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_151838:
    if (ctx->pc == 0x151838u) {
        ctx->pc = 0x151838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151834u;
        // 0x151838: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15183Cu;
        goto label_15183c;
    }
    ctx->pc = 0x151834u;
    {
        const bool branch_taken_0x151834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x151838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151834u;
        // 0x151838: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151834) {
            ctx->pc = 0x15184Cu;
            goto label_15184c;
        }
    }
    ctx->pc = 0x15183Cu;
label_15183c:
    // 0x15183c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15183cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_151840:
    // 0x151840: 0x8c439518  lw          $v1, -0x6AE8($v0)
    ctx->pc = 0x151840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294939928)));
label_151844:
    // 0x151844: 0x60f809  jalr        $v1
label_151848:
    if (ctx->pc == 0x151848u) {
        ctx->pc = 0x15184Cu;
        goto label_15184c;
    }
    ctx->pc = 0x151844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x15184Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151844u, 0x15184Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15184Cu;
label_15184c:
    // 0x15184c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15184cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_151850:
    // 0x151850: 0x3e00008  jr          $ra
label_151854:
    if (ctx->pc == 0x151854u) {
        ctx->pc = 0x151854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151850u;
        // 0x151854: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151858u;
        goto label_151858;
    }
    ctx->pc = 0x151850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151850u;
        // 0x151854: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151858u;
label_151858:
    // 0x151858: 0x24020600  addiu       $v0, $zero, 0x600
    ctx->pc = 0x151858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
label_15185c:
    // 0x15185c: 0xac8500c4  sw          $a1, 0xC4($a0)
    ctx->pc = 0x15185cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 196), GPR_U32(ctx, 5));
label_151860:
    // 0x151860: 0xa2001a  div         $zero, $a1, $v0
    ctx->pc = 0x151860u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_151864:
    // 0x151864: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_151868:
    if (ctx->pc == 0x151868u) {
        ctx->pc = 0x151868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151864u;
        // 0x151868: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x15186Cu;
        goto label_15186c;
    }
    ctx->pc = 0x151864u;
    {
        const bool branch_taken_0x151864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x151864) {
            ctx->pc = 0x151868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x151864u;
            // 0x151868: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x15186Cu;
            goto label_15186c;
        }
    }
    ctx->pc = 0x15186Cu;
label_15186c:
    // 0x15186c: 0x1812  mflo        $v1
    ctx->pc = 0x15186cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
label_151870:
    // 0x151870: 0x3e00008  jr          $ra
label_151874:
    if (ctx->pc == 0x151874u) {
        ctx->pc = 0x151874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151870u;
        // 0x151874: 0xac8300c8  sw          $v1, 0xC8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 200), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151878u;
        goto label_151878;
    }
    ctx->pc = 0x151870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151870u;
        // 0x151874: 0xac8300c8  sw          $v1, 0xC8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 200), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151878u;
label_151878:
    // 0x151878: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x151878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15187c:
    // 0x15187c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15187cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_151880:
    // 0x151880: 0x8c8200c0  lw          $v0, 0xC0($a0)
    ctx->pc = 0x151880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 192)));
label_151884:
    // 0x151884: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_151888:
    if (ctx->pc == 0x151888u) {
        ctx->pc = 0x151888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151884u;
        // 0x151888: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15188Cu;
        goto label_15188c;
    }
    ctx->pc = 0x151884u;
    {
        const bool branch_taken_0x151884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x151888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151884u;
        // 0x151888: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151884) {
            ctx->pc = 0x15189Cu;
            goto label_15189c;
        }
    }
    ctx->pc = 0x15188Cu;
label_15188c:
    // 0x15188c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15188cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_151890:
    // 0x151890: 0x8c43951c  lw          $v1, -0x6AE4($v0)
    ctx->pc = 0x151890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294939932)));
label_151894:
    // 0x151894: 0x60f809  jalr        $v1
label_151898:
    if (ctx->pc == 0x151898u) {
        ctx->pc = 0x15189Cu;
        goto label_15189c;
    }
    ctx->pc = 0x151894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x15189Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151894u, 0x15189Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15189Cu;
label_15189c:
    // 0x15189c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15189cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1518a0:
    // 0x1518a0: 0x3e00008  jr          $ra
label_1518a4:
    if (ctx->pc == 0x1518A4u) {
        ctx->pc = 0x1518A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1518A0u;
        // 0x1518a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1518A8u;
        goto label_fallthrough_0x1518a0;
    }
    ctx->pc = 0x1518A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1518A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1518A0u;
        // 0x1518a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1518A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1518a0:
    ctx->pc = 0x1518A8u;
}
