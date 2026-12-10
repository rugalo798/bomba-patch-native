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

// Function: sub_001749F0
// Address: 0x1749f0 - 0x174a38
void sub_001749F0_0x1749f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001749F0_0x1749f0");
#endif

    switch (ctx->pc) {
        case 0x174a08u: goto label_174a08;
        case 0x174a20u: goto label_174a20;
        default: break;
    }

    ctx->pc = 0x1749f0u;

    // 0x1749f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1749f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1749f4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1749f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1749f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1749f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1749fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1749fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174a00: 0x805d228  j           func_1748A0
    ctx->pc = 0x174A00u;
    ctx->pc = 0x174A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174A00u;
    // 0x174a04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1748A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1748A0u, 0x174A00u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x174A08u;
label_174a08:
    // 0x174a08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x174a0c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x174a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x174a10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x174a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x174a14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174a18: 0x805d228  j           func_1748A0
    ctx->pc = 0x174A18u;
    ctx->pc = 0x174A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174A18u;
    // 0x174a1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1748A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1748A0u, 0x174A18u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x174A20u;
label_174a20:
    // 0x174a20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x174a24: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x174a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x174a28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x174a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x174a2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174a2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174a30: 0x805d228  j           func_1748A0
    ctx->pc = 0x174A30u;
    ctx->pc = 0x174A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174A30u;
    // 0x174a34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1748A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1748A0u, 0x174A30u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x174A38u;
}
