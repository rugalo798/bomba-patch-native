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

// Function: sub_0026D560
// Address: 0x26d560 - 0x26d590
void sub_0026D560_0x26d560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026D560_0x26d560");
#endif

    switch (ctx->pc) {
        case 0x26d570u: goto label_26d570;
        case 0x26d578u: goto label_26d578;
        default: break;
    }

    ctx->pc = 0x26d560u;

    // 0x26d560: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26d560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26d564: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26d564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26d568: 0xc09bdcc  jal         func_26F730
    ctx->pc = 0x26D568u;
    SET_GPR_U32(ctx, 31, 0x26D570u);
    ctx->pc = 0x26F730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F730u, 0x26D568u, 0x26D570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D570u;
label_26d570:
    // 0x26d570: 0xc09b590  jal         func_26D640
    ctx->pc = 0x26D570u;
    SET_GPR_U32(ctx, 31, 0x26D578u);
    ctx->pc = 0x26D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D640u, 0x26D570u, 0x26D578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D578u;
label_26d578:
    // 0x26d578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26d578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26d57c: 0x3e00008  jr          $ra
    ctx->pc = 0x26D57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D57Cu;
        // 0x26d580: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D584u;
    // 0x26d584: 0x0  nop
    ctx->pc = 0x26d584u;
    // NOP
    // 0x26d588: 0x0  nop
    ctx->pc = 0x26d588u;
    // NOP
    // 0x26d58c: 0x0  nop
    ctx->pc = 0x26d58cu;
    // NOP
    ctx->pc = 0x26d590u;
}
