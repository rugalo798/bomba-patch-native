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

// Function: sub_00160C78
// Address: 0x160c78 - 0x160ca8
void sub_00160C78_0x160c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160C78_0x160c78");
#endif

    switch (ctx->pc) {
        case 0x160c8cu: goto label_160c8c;
        case 0x160c94u: goto label_160c94;
        default: break;
    }

    ctx->pc = 0x160c78u;

    // 0x160c78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x160c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x160c7c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x160c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x160c80: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x160c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x160c84: 0xc0554a6  jal         func_155298
    ctx->pc = 0x160C84u;
    SET_GPR_U32(ctx, 31, 0x160C8Cu);
    ctx->pc = 0x160C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160C84u;
    // 0x160c88: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x160C84u, 0x160C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160C8Cu;
label_160c8c:
    // 0x160c8c: 0xc05832a  jal         func_160CA8
    ctx->pc = 0x160C8Cu;
    SET_GPR_U32(ctx, 31, 0x160C94u);
    ctx->pc = 0x160C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160C8Cu;
    // 0x160c90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160CA8u, 0x160C8Cu, 0x160C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160C94u;
label_160c94:
    // 0x160c94: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x160c94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160c98: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x160c98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x160c9c: 0x80554a8  j           func_1552A0
    ctx->pc = 0x160C9Cu;
    ctx->pc = 0x160CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160C9Cu;
    // 0x160ca0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x160CA4u;
    // 0x160ca4: 0x0  nop
    ctx->pc = 0x160ca4u;
    // NOP
    ctx->pc = 0x160ca8u;
}
