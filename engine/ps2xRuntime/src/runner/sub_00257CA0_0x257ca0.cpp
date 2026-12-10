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

// Function: sub_00257CA0
// Address: 0x257ca0 - 0x257cd0
void sub_00257CA0_0x257ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257CA0_0x257ca0");
#endif

    switch (ctx->pc) {
        case 0x257cb0u: goto label_257cb0;
        case 0x257cc0u: goto label_257cc0;
        default: break;
    }

    ctx->pc = 0x257ca0u;

    // 0x257ca0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x257ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x257ca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x257ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x257ca8: 0xc096280  jal         func_258A00
    ctx->pc = 0x257CA8u;
    SET_GPR_U32(ctx, 31, 0x257CB0u);
    ctx->pc = 0x258A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A00u, 0x257CA8u, 0x257CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257CB0u;
label_257cb0:
    // 0x257cb0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x257CB0u;
    {
        const bool branch_taken_0x257cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x257cb0) {
            ctx->pc = 0x257CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x257CB0u;
            // 0x257cb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x257CC0u;
            goto label_257cc0;
        }
    }
    ctx->pc = 0x257CB8u;
    // 0x257cb8: 0xc086398  jal         func_218E60
    ctx->pc = 0x257CB8u;
    SET_GPR_U32(ctx, 31, 0x257CC0u);
    ctx->pc = 0x218E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E60u, 0x257CB8u, 0x257CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257CC0u;
label_257cc0:
    // 0x257cc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x257cc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257cc4: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x257cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x257cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x257CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257CC8u;
        // 0x257ccc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257CD0u;
}
