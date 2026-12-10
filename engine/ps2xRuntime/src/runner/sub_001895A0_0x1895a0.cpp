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

// Function: sub_001895A0
// Address: 0x1895a0 - 0x1895d0
void sub_001895A0_0x1895a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001895A0_0x1895a0");
#endif

    switch (ctx->pc) {
        case 0x1895c0u: goto label_1895c0;
        default: break;
    }

    ctx->pc = 0x1895a0u;

    // 0x1895a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1895a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1895a4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1895a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1895a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1895a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1895ac: 0x8c63fc90  lw          $v1, -0x370($v1)
    ctx->pc = 0x1895acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFC90u));
    // 0x1895b0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1895B0u;
    {
        const bool branch_taken_0x1895b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1895b0) {
            ctx->pc = 0x1895C0u;
            goto label_1895c0;
        }
    }
    ctx->pc = 0x1895B8u;
    // 0x1895b8: 0xc062350  jal         func_188D40
    ctx->pc = 0x1895B8u;
    SET_GPR_U32(ctx, 31, 0x1895C0u);
    ctx->pc = 0x188D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188D40u, 0x1895B8u, 0x1895C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1895C0u;
label_1895c0:
    // 0x1895c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1895c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1895c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1895C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1895C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1895C4u;
        // 0x1895c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1895C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1895CCu;
    // 0x1895cc: 0x0  nop
    ctx->pc = 0x1895ccu;
    // NOP
    ctx->pc = 0x1895d0u;
}
