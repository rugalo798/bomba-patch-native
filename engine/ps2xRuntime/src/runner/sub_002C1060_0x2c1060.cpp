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

// Function: sub_002C1060
// Address: 0x2c1060 - 0x2c10a0
void sub_002C1060_0x2c1060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C1060_0x2c1060");
#endif

    switch (ctx->pc) {
        case 0x2c1070u: goto label_2c1070;
        case 0x2c1078u: goto label_2c1078;
        case 0x2c1084u: goto label_2c1084;
        case 0x2c108cu: goto label_2c108c;
        default: break;
    }

    ctx->pc = 0x2c1060u;

    // 0x2c1060: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c1060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c1064: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c1064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c1068: 0xc0c97fc  jal         func_325FF0
    ctx->pc = 0x2C1068u;
    SET_GPR_U32(ctx, 31, 0x2C1070u);
    ctx->pc = 0x325FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325FF0u, 0x2C1068u, 0x2C1070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1070u;
label_2c1070:
    // 0x2c1070: 0xc0b9c48  jal         func_2E7120
    ctx->pc = 0x2C1070u;
    SET_GPR_U32(ctx, 31, 0x2C1078u);
    ctx->pc = 0x2E7120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E7120u, 0x2C1070u, 0x2C1078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1078u;
label_2c1078:
    // 0x2c1078: 0x3c0400c7  lui         $a0, 0xC7
    ctx->pc = 0x2c1078u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)199 << 16));
    // 0x2c107c: 0xc092eb8  jal         func_24BAE0
    ctx->pc = 0x2C107Cu;
    SET_GPR_U32(ctx, 31, 0x2C1084u);
    ctx->pc = 0x2C1080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C107Cu;
    // 0x2c1080: 0x2484bb10  addiu       $a0, $a0, -0x44F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BAE0u, 0x2C107Cu, 0x2C1084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1084u;
label_2c1084:
    // 0x2c1084: 0xc0b11c8  jal         func_2C4720
    ctx->pc = 0x2C1084u;
    SET_GPR_U32(ctx, 31, 0x2C108Cu);
    ctx->pc = 0x2C4720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4720u, 0x2C1084u, 0x2C108Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C108Cu;
label_2c108c:
    // 0x2c108c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c108cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c1090: 0x3e00008  jr          $ra
    ctx->pc = 0x2C1090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C1094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1090u;
        // 0x2c1094: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1098u;
    // 0x2c1098: 0x0  nop
    ctx->pc = 0x2c1098u;
    // NOP
    // 0x2c109c: 0x0  nop
    ctx->pc = 0x2c109cu;
    // NOP
    ctx->pc = 0x2c10a0u;
}
