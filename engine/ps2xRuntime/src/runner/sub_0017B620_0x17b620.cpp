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

// Function: sub_0017B620
// Address: 0x17b620 - 0x17b650
void sub_0017B620_0x17b620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B620_0x17b620");
#endif

    switch (ctx->pc) {
        case 0x17b630u: goto label_17b630;
        case 0x17b638u: goto label_17b638;
        case 0x17b640u: goto label_17b640;
        default: break;
    }

    ctx->pc = 0x17b620u;

    // 0x17b620: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17b620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17b624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17b624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17b628: 0xc05ecf4  jal         func_17B3D0
    ctx->pc = 0x17B628u;
    SET_GPR_U32(ctx, 31, 0x17B630u);
    ctx->pc = 0x17B62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B628u;
    // 0x17b62c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B3D0u, 0x17B628u, 0x17B630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B630u;
label_17b630:
    // 0x17b630: 0xc05ec2c  jal         func_17B0B0
    ctx->pc = 0x17B630u;
    SET_GPR_U32(ctx, 31, 0x17B638u);
    ctx->pc = 0x17B634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B630u;
    // 0x17b634: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B0B0u, 0x17B630u, 0x17B638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B638u;
label_17b638:
    // 0x17b638: 0xc05ec4c  jal         func_17B130
    ctx->pc = 0x17B638u;
    SET_GPR_U32(ctx, 31, 0x17B640u);
    ctx->pc = 0x17B63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B638u;
    // 0x17b63c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B130u, 0x17B638u, 0x17B640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B640u;
label_17b640:
    // 0x17b640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17b640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b644: 0x3e00008  jr          $ra
    ctx->pc = 0x17B644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17B648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B644u;
        // 0x17b648: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B64Cu;
    // 0x17b64c: 0x0  nop
    ctx->pc = 0x17b64cu;
    // NOP
    ctx->pc = 0x17b650u;
}
