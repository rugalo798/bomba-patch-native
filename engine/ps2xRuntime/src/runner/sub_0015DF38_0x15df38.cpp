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

// Function: sub_0015DF38
// Address: 0x15df38 - 0x15df68
void sub_0015DF38_0x15df38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015DF38_0x15df38");
#endif

    switch (ctx->pc) {
        case 0x15df50u: goto label_15df50;
        default: break;
    }

    ctx->pc = 0x15df38u;

    // 0x15df38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15df38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15df3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15df3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15df40: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x15df40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x15df44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15df44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15df48: 0x8054ea0  j           func_153A80
    ctx->pc = 0x15DF48u;
    ctx->pc = 0x15DF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DF48u;
    // 0x15df4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153A80u, 0x15DF48u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15DF50u;
label_15df50:
    // 0x15df50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15df50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15df54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15df54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15df58: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x15df58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x15df5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15df5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15df60: 0x8054ea2  j           func_153A88
    ctx->pc = 0x15DF60u;
    ctx->pc = 0x15DF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DF60u;
    // 0x15df64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153A88u;
    sub_00153A88_0x153a88(rdram, ctx, runtime); return;
    ctx->pc = 0x15DF68u;
}
