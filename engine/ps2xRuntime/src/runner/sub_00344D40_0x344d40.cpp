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

// Function: sub_00344D40
// Address: 0x344d40 - 0x344d80
void sub_00344D40_0x344d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00344D40_0x344d40");
#endif

    switch (ctx->pc) {
        case 0x344d50u: goto label_344d50;
        case 0x344d64u: goto label_344d64;
        default: break;
    }

    ctx->pc = 0x344d40u;

    // 0x344d40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x344d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x344d44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x344d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x344d48: 0xc04a880  jal         func_12A200
    ctx->pc = 0x344D48u;
    SET_GPR_U32(ctx, 31, 0x344D50u);
    ctx->pc = 0x344D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344D48u;
    // 0x344d4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12A200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12A200u, 0x344D48u, 0x344D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344D50u;
label_344d50:
    // 0x344d50: 0x3c040060  lui         $a0, 0x60
    ctx->pc = 0x344d50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x344d54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x344d54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344d58: 0x248493e0  addiu       $a0, $a0, -0x6C20
    ctx->pc = 0x344d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939616));
    // 0x344d5c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x344D5Cu;
    SET_GPR_U32(ctx, 31, 0x344D64u);
    ctx->pc = 0x344D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344D5Cu;
    // 0x344d60: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x344D5Cu, 0x344D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344D64u;
label_344d64:
    // 0x344d64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x344d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x344d68: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x344d68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x344D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x344D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344D6Cu;
        // 0x344d70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x344D74u;
    // 0x344d74: 0x0  nop
    ctx->pc = 0x344d74u;
    // NOP
    // 0x344d78: 0x0  nop
    ctx->pc = 0x344d78u;
    // NOP
    // 0x344d7c: 0x0  nop
    ctx->pc = 0x344d7cu;
    // NOP
    ctx->pc = 0x344d80u;
}
