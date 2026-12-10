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

// Function: sub_0015E7F8
// Address: 0x15e7f8 - 0x15e850
void sub_0015E7F8_0x15e7f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E7F8_0x15e7f8");
#endif

    switch (ctx->pc) {
        case 0x15e80cu: goto label_15e80c;
        case 0x15e814u: goto label_15e814;
        case 0x15e820u: goto label_15e820;
        case 0x15e828u: goto label_15e828;
        default: break;
    }

    ctx->pc = 0x15e7f8u;

    // 0x15e7f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e7fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15e7fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15e800: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15e800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15e804: 0xc057ac8  jal         func_15EB20
    ctx->pc = 0x15E804u;
    SET_GPR_U32(ctx, 31, 0x15E80Cu);
    ctx->pc = 0x15E808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E804u;
    // 0x15e808: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EB20u, 0x15E804u, 0x15E80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E80Cu;
label_15e80c:
    // 0x15e80c: 0xc0579d6  jal         func_15E758
    ctx->pc = 0x15E80Cu;
    SET_GPR_U32(ctx, 31, 0x15E814u);
    ctx->pc = 0x15E810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E80Cu;
    // 0x15e810: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E758u, 0x15E80Cu, 0x15E814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E814u;
label_15e814:
    // 0x15e814: 0x82020049  lb          $v0, 0x49($s0)
    ctx->pc = 0x15e814u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 73)));
    // 0x15e818: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x15E818u;
    {
        const bool branch_taken_0x15e818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e818) {
            ctx->pc = 0x15E81Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15E818u;
            // 0x15e81c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15E838u;
            goto label_15e838;
        }
    }
    ctx->pc = 0x15E820u;
label_15e820:
    // 0x15e820: 0xc0565e0  jal         func_159780
    ctx->pc = 0x15E820u;
    SET_GPR_U32(ctx, 31, 0x15E828u);
    ctx->pc = 0x159780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159780u, 0x15E820u, 0x15E828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E828u;
label_15e828:
    // 0x15e828: 0x82020049  lb          $v0, 0x49($s0)
    ctx->pc = 0x15e828u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 73)));
    // 0x15e82c: 0x1440fffc  bnez        $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x15E82Cu;
    {
        const bool branch_taken_0x15e82c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15e82c) {
            ctx->pc = 0x15E820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15e820;
        }
    }
    ctx->pc = 0x15E834u;
    // 0x15e834: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15e834u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15e838:
    // 0x15e838: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15e838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15e83c: 0x3e00008  jr          $ra
    ctx->pc = 0x15E83Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E83Cu;
        // 0x15e840: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E83Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E844u;
    // 0x15e844: 0x0  nop
    ctx->pc = 0x15e844u;
    // NOP
    // 0x15e848: 0x3e00008  jr          $ra
    ctx->pc = 0x15E848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E848u;
        // 0x15e84c: 0x80820049  lb          $v0, 0x49($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 73)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E850u;
}
