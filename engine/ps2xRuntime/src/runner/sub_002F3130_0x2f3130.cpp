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

// Function: sub_002F3130
// Address: 0x2f3130 - 0x2f3160
void sub_002F3130_0x2f3130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3130_0x2f3130");
#endif

    switch (ctx->pc) {
        case 0x2f314cu: goto label_2f314c;
        case 0x2f3154u: goto label_2f3154;
        default: break;
    }

    ctx->pc = 0x2f3130u;

    // 0x2f3130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f3130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f3134: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f3134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f3138: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f3138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f313c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F313Cu;
    {
        const bool branch_taken_0x2f313c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F3140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F313Cu;
        // 0x2f3140: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f313c) {
            ctx->pc = 0x2F314Cu;
            goto label_2f314c;
        }
    }
    ctx->pc = 0x2F3144u;
    // 0x2f3144: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2F3144u;
    {
        const bool branch_taken_0x2f3144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3144u;
        // 0x2f3148: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3144) {
            ctx->pc = 0x2F3154u;
            goto label_2f3154;
        }
    }
    ctx->pc = 0x2F314Cu;
label_2f314c:
    // 0x2f314c: 0xc2b25b0  jal         func_AC96C0
    ctx->pc = 0x2F314Cu;
    SET_GPR_U32(ctx, 31, 0x2F3154u);
    ctx->pc = 0xAC96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAC96C0u, 0x2F314Cu, 0x2F3154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3154u;
label_2f3154:
    // 0x2f3154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f3154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f3158: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3158u;
        // 0x2f315c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3160u;
}
