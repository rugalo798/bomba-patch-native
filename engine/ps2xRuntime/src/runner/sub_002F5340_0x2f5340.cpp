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

// Function: sub_002F5340
// Address: 0x2f5340 - 0x2f5360
void sub_002F5340_0x2f5340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F5340_0x2f5340");
#endif

    switch (ctx->pc) {
        case 0x2f5350u: goto label_2f5350;
        default: break;
    }

    ctx->pc = 0x2f5340u;

    // 0x2f5340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f5340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f5344: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f5344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f5348: 0xc25a17c  jal         func_9685F0
    ctx->pc = 0x2F5348u;
    SET_GPR_U32(ctx, 31, 0x2F5350u);
    ctx->pc = 0x9685F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9685F0u, 0x2F5348u, 0x2F5350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5350u;
label_2f5350:
    // 0x2f5350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f5350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f5354: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2f5354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f5358: 0x3e00008  jr          $ra
    ctx->pc = 0x2F5358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5358u;
        // 0x2f535c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F5360u;
}
