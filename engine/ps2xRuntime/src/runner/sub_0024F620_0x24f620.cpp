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

// Function: sub_0024F620
// Address: 0x24f620 - 0x24f660
void sub_0024F620_0x24f620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F620_0x24f620");
#endif

    switch (ctx->pc) {
        case 0x24f634u: goto label_24f634;
        case 0x24f648u: goto label_24f648;
        default: break;
    }

    ctx->pc = 0x24f620u;

    // 0x24f620: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24f620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24f624: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x24f624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24f628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24f628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24f62c: 0xc094e7c  jal         func_2539F0
    ctx->pc = 0x24F62Cu;
    SET_GPR_U32(ctx, 31, 0x24F634u);
    ctx->pc = 0x24F630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F62Cu;
    // 0x24f630: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539F0u, 0x24F62Cu, 0x24F634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F634u;
label_24f634:
    // 0x24f634: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24f634u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24f638: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24f638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f63c: 0x2484c970  addiu       $a0, $a0, -0x3690
    ctx->pc = 0x24f63cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953328));
    // 0x24f640: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x24F640u;
    SET_GPR_U32(ctx, 31, 0x24F648u);
    ctx->pc = 0x24F644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F640u;
    // 0x24f644: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x24F640u, 0x24F648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F648u;
label_24f648:
    // 0x24f648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24f648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f64c: 0x3e00008  jr          $ra
    ctx->pc = 0x24F64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F64Cu;
        // 0x24f650: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F654u;
    // 0x24f654: 0x0  nop
    ctx->pc = 0x24f654u;
    // NOP
    // 0x24f658: 0x0  nop
    ctx->pc = 0x24f658u;
    // NOP
    // 0x24f65c: 0x0  nop
    ctx->pc = 0x24f65cu;
    // NOP
    ctx->pc = 0x24f660u;
}
