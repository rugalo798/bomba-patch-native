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

// Function: sub_002DA560
// Address: 0x2da560 - 0x2da580
void sub_002DA560_0x2da560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DA560_0x2da560");
#endif

    switch (ctx->pc) {
        case 0x2da574u: goto label_2da574;
        default: break;
    }

    ctx->pc = 0x2da560u;

    // 0x2da560: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2da560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2da564: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DA564u;
    {
        const bool branch_taken_0x2da564 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA564u;
        // 0x2da568: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da564) {
            ctx->pc = 0x2DA574u;
            goto label_2da574;
        }
    }
    ctx->pc = 0x2DA56Cu;
    // 0x2da56c: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2DA56Cu;
    SET_GPR_U32(ctx, 31, 0x2DA574u);
    ctx->pc = 0x2DA570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA56Cu;
    // 0x2da570: 0x8c840094  lw          $a0, 0x94($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2DA56Cu, 0x2DA574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA574u;
label_2da574:
    // 0x2da574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2da574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2da578: 0x3e00008  jr          $ra
    ctx->pc = 0x2DA578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DA57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA578u;
        // 0x2da57c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DA580u;
}
