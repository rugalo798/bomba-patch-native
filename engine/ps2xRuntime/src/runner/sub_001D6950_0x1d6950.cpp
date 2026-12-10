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

// Function: sub_001D6950
// Address: 0x1d6950 - 0x1d6980
void sub_001D6950_0x1d6950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D6950_0x1d6950");
#endif

    switch (ctx->pc) {
        case 0x1d696cu: goto label_1d696c;
        default: break;
    }

    ctx->pc = 0x1d6950u;

    // 0x1d6950: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d6950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d6954: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d6954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d6958: 0x8f849c68  lw          $a0, -0x6398($gp)
    ctx->pc = 0x1d6958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941800)));
    // 0x1d695c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D695Cu;
    {
        const bool branch_taken_0x1d695c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d695c) {
            ctx->pc = 0x1D6970u;
            goto label_1d6970;
        }
    }
    ctx->pc = 0x1D6964u;
    // 0x1d6964: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D6964u;
    SET_GPR_U32(ctx, 31, 0x1D696Cu);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D6964u, 0x1D696Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D696Cu;
label_1d696c:
    // 0x1d696c: 0xaf809c68  sw          $zero, -0x6398($gp)
    ctx->pc = 0x1d696cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941800), GPR_U32(ctx, 0));
label_1d6970:
    // 0x1d6970: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d6970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d6974: 0x3e00008  jr          $ra
    ctx->pc = 0x1D6974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D6978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6974u;
        // 0x1d6978: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D697Cu;
    // 0x1d697c: 0x0  nop
    ctx->pc = 0x1d697cu;
    // NOP
    ctx->pc = 0x1d6980u;
}
