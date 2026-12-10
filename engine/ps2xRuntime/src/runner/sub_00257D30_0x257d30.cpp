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

// Function: sub_00257D30
// Address: 0x257d30 - 0x257d50
void sub_00257D30_0x257d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257D30_0x257d30");
#endif

    switch (ctx->pc) {
        case 0x257d40u: goto label_257d40;
        default: break;
    }

    ctx->pc = 0x257d30u;

    // 0x257d30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x257d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x257d34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x257d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x257d38: 0xc0863c8  jal         func_218F20
    ctx->pc = 0x257D38u;
    SET_GPR_U32(ctx, 31, 0x257D40u);
    ctx->pc = 0x218F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F20u, 0x257D38u, 0x257D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257D40u;
label_257d40:
    // 0x257d40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x257d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257d44: 0x90420009  lbu         $v0, 0x9($v0)
    ctx->pc = 0x257d44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x257d48: 0x3e00008  jr          $ra
    ctx->pc = 0x257D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257D48u;
        // 0x257d4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257D50u;
}
