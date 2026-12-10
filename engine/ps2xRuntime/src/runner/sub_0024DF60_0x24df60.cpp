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

// Function: sub_0024DF60
// Address: 0x24df60 - 0x24dfa0
void sub_0024DF60_0x24df60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024DF60_0x24df60");
#endif

    switch (ctx->pc) {
        case 0x24df74u: goto label_24df74;
        case 0x24df88u: goto label_24df88;
        default: break;
    }

    ctx->pc = 0x24df60u;

    // 0x24df60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24df60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24df64: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x24df64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24df68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24df68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24df6c: 0xc094e7c  jal         func_2539F0
    ctx->pc = 0x24DF6Cu;
    SET_GPR_U32(ctx, 31, 0x24DF74u);
    ctx->pc = 0x24DF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DF6Cu;
    // 0x24df70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539F0u, 0x24DF6Cu, 0x24DF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DF74u;
label_24df74:
    // 0x24df74: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24df74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24df78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24df78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24df7c: 0x2484c920  addiu       $a0, $a0, -0x36E0
    ctx->pc = 0x24df7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953248));
    // 0x24df80: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x24DF80u;
    SET_GPR_U32(ctx, 31, 0x24DF88u);
    ctx->pc = 0x24DF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DF80u;
    // 0x24df84: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x24DF80u, 0x24DF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DF88u;
label_24df88:
    // 0x24df88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24df88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24df8c: 0x3e00008  jr          $ra
    ctx->pc = 0x24DF8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DF8Cu;
        // 0x24df90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DF8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DF94u;
    // 0x24df94: 0x0  nop
    ctx->pc = 0x24df94u;
    // NOP
    // 0x24df98: 0x0  nop
    ctx->pc = 0x24df98u;
    // NOP
    // 0x24df9c: 0x0  nop
    ctx->pc = 0x24df9cu;
    // NOP
    ctx->pc = 0x24dfa0u;
}
