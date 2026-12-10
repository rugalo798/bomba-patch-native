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

// Function: sub_00162D48
// Address: 0x162d48 - 0x162d80
void sub_00162D48_0x162d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162D48_0x162d48");
#endif

    switch (ctx->pc) {
        case 0x162d50u: goto label_162d50;
        case 0x162d64u: goto label_162d64;
        case 0x162d6cu: goto label_162d6c;
        default: break;
    }

    ctx->pc = 0x162d48u;

    // 0x162d48: 0x3e00008  jr          $ra
    ctx->pc = 0x162D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162D48u;
        // 0x162d4c: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162D50u;
label_162d50:
    // 0x162d50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x162d54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x162d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x162d58: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x162d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x162d5c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x162D5Cu;
    SET_GPR_U32(ctx, 31, 0x162D64u);
    ctx->pc = 0x162D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162D5Cu;
    // 0x162d60: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x162D5Cu, 0x162D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162D64u;
label_162d64:
    // 0x162d64: 0xc058b60  jal         func_162D80
    ctx->pc = 0x162D64u;
    SET_GPR_U32(ctx, 31, 0x162D6Cu);
    ctx->pc = 0x162D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162D64u;
    // 0x162d68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162D80u, 0x162D64u, 0x162D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162D6Cu;
label_162d6c:
    // 0x162d6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x162d6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162d70: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x162d70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x162d74: 0x80554a8  j           func_1552A0
    ctx->pc = 0x162D74u;
    ctx->pc = 0x162D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162D74u;
    // 0x162d78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x162D7Cu;
    // 0x162d7c: 0x0  nop
    ctx->pc = 0x162d7cu;
    // NOP
    ctx->pc = 0x162d80u;
}
