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

// Function: sub_001B3220
// Address: 0x1b3220 - 0x1b3260
void sub_001B3220_0x1b3220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3220_0x1b3220");
#endif

    switch (ctx->pc) {
        case 0x1b3238u: goto label_1b3238;
        case 0x1b3240u: goto label_1b3240;
        case 0x1b324cu: goto label_1b324c;
        case 0x1b3254u: goto label_1b3254;
        default: break;
    }

    ctx->pc = 0x1b3220u;

    // 0x1b3220: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b3220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b3224: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b3224u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b3228: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b3228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b322c: 0x8c632408  lw          $v1, 0x2408($v1)
    ctx->pc = 0x1b322cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x502408u));
    // 0x1b3230: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B3230u;
    {
        const bool branch_taken_0x1b3230 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3230) {
            ctx->pc = 0x1B3240u;
            goto label_1b3240;
        }
    }
    ctx->pc = 0x1B3238u;
label_1b3238:
    // 0x1b3238: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1B3238u;
    {
        const bool branch_taken_0x1b3238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3238u;
        // 0x1b323c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3238) {
            ctx->pc = 0x1B3254u;
            goto label_1b3254;
        }
    }
    ctx->pc = 0x1B3240u;
label_1b3240:
    // 0x1b3240: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b3240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b3244: 0xc06ca28  jal         func_1B28A0
    ctx->pc = 0x1B3244u;
    SET_GPR_U32(ctx, 31, 0x1B324Cu);
    ctx->pc = 0x1B3248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3244u;
    // 0x1b3248: 0xac44240c  sw          $a0, 0x240C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 9228), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28A0u, 0x1B3244u, 0x1B324Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B324Cu;
label_1b324c:
    // 0x1b324c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B324Cu;
    {
        const bool branch_taken_0x1b324c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b324c) {
            ctx->pc = 0x1B3238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3238;
        }
    }
    ctx->pc = 0x1B3254u;
label_1b3254:
    // 0x1b3254: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3254u;
        // 0x1b3258: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B325Cu;
    // 0x1b325c: 0x0  nop
    ctx->pc = 0x1b325cu;
    // NOP
    ctx->pc = 0x1b3260u;
}
