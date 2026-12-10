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

// Function: sub_002F3EE0
// Address: 0x2f3ee0 - 0x2f3f10
void sub_002F3EE0_0x2f3ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3EE0_0x2f3ee0");
#endif

    switch (ctx->pc) {
        case 0x2f3ef0u: goto label_2f3ef0;
        default: break;
    }

    ctx->pc = 0x2f3ee0u;

    // 0x2f3ee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f3ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f3ee4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f3ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f3ee8: 0xc2e91bc  jal         func_BA46F0
    ctx->pc = 0x2F3EE8u;
    SET_GPR_U32(ctx, 31, 0x2F3EF0u);
    ctx->pc = 0xBA46F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA46F0u, 0x2F3EE8u, 0x2F3EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3EF0u;
label_2f3ef0:
    // 0x2f3ef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f3ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f3ef4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2f3ef4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2f3ef8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2f3ef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2f3efc: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3EFCu;
        // 0x2f3f00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3F04u;
    // 0x2f3f04: 0x0  nop
    ctx->pc = 0x2f3f04u;
    // NOP
    // 0x2f3f08: 0x0  nop
    ctx->pc = 0x2f3f08u;
    // NOP
    // 0x2f3f0c: 0x0  nop
    ctx->pc = 0x2f3f0cu;
    // NOP
    ctx->pc = 0x2f3f10u;
}
