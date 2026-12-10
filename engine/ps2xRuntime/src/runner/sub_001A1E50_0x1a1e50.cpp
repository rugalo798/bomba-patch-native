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

// Function: sub_001A1E50
// Address: 0x1a1e50 - 0x1a1e80
void sub_001A1E50_0x1a1e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1E50_0x1a1e50");
#endif

    switch (ctx->pc) {
        case 0x1a1e70u: goto label_1a1e70;
        default: break;
    }

    ctx->pc = 0x1a1e50u;

    // 0x1a1e50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a1e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a1e54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a1e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a1e58: 0x8f839ba8  lw          $v1, -0x6458($gp)
    ctx->pc = 0x1a1e58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941608)));
    // 0x1a1e5c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A1E5Cu;
    {
        const bool branch_taken_0x1a1e5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1e5c) {
            ctx->pc = 0x1A1E74u;
            goto label_1a1e74;
        }
    }
    ctx->pc = 0x1A1E64u;
    // 0x1a1e64: 0x3c020009  lui         $v0, 0x9
    ctx->pc = 0x1a1e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)9 << 16));
    // 0x1a1e68: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1A1E68u;
    SET_GPR_U32(ctx, 31, 0x1A1E70u);
    ctx->pc = 0x1A1E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1E68u;
    // 0x1a1e6c: 0x3444f800  ori         $a0, $v0, 0xF800 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63488);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1A1E68u, 0x1A1E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1E70u;
label_1a1e70:
    // 0x1a1e70: 0xaf829ba8  sw          $v0, -0x6458($gp)
    ctx->pc = 0x1a1e70u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941608), GPR_U32(ctx, 2));
label_1a1e74:
    // 0x1a1e74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a1e74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1e78: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1E78u;
        // 0x1a1e7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1E80u;
}
