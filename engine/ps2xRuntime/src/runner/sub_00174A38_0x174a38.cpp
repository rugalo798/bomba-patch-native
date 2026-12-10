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

// Function: sub_00174A38
// Address: 0x174a38 - 0x174a68
void sub_00174A38_0x174a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174A38_0x174a38");
#endif

    switch (ctx->pc) {
        case 0x174a50u: goto label_174a50;
        default: break;
    }

    ctx->pc = 0x174a38u;

    // 0x174a38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x174a3c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x174a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x174a40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x174a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x174a44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174a48: 0x805d240  j           func_174900
    ctx->pc = 0x174A48u;
    ctx->pc = 0x174A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174A48u;
    // 0x174a4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174900u, 0x174A48u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x174A50u;
label_174a50:
    // 0x174a50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x174a54: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x174a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x174a58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x174a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x174a5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174a5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174a60: 0x805d240  j           func_174900
    ctx->pc = 0x174A60u;
    ctx->pc = 0x174A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174A60u;
    // 0x174a64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174900u, 0x174A60u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x174A68u;
}
