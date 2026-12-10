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

// Function: sub_0015C900
// Address: 0x15c900 - 0x15c990
void sub_0015C900_0x15c900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C900_0x15c900");
#endif

    ctx->pc = 0x15c900u;

    // 0x15c900: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c904: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c90c: 0x805c4ea  j           func_1713A8
    ctx->pc = 0x15C90Cu;
    ctx->pc = 0x15C910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C90Cu;
    // 0x15c910: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1713A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1713A8u, 0x15C90Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C914u;
    // 0x15c914: 0x0  nop
    ctx->pc = 0x15c914u;
    // NOP
    // 0x15c918: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c91c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c91cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c920: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c924: 0x805c510  j           func_171440
    ctx->pc = 0x15C924u;
    ctx->pc = 0x15C928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C924u;
    // 0x15c928: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171440u, 0x15C924u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C92Cu;
    // 0x15c92c: 0x0  nop
    ctx->pc = 0x15c92cu;
    // NOP
    // 0x15c930: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c934: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c938: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c93c: 0x805c51c  j           func_171470
    ctx->pc = 0x15C93Cu;
    ctx->pc = 0x15C940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C93Cu;
    // 0x15c940: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171470u, 0x15C93Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C944u;
    // 0x15c944: 0x0  nop
    ctx->pc = 0x15c944u;
    // NOP
    // 0x15c948: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c94c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c94cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c950: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c954: 0x805c528  j           func_1714A0
    ctx->pc = 0x15C954u;
    ctx->pc = 0x15C958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C954u;
    // 0x15c958: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1714A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1714A0u, 0x15C954u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C95Cu;
    // 0x15c95c: 0x0  nop
    ctx->pc = 0x15c95cu;
    // NOP
    // 0x15c960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c964: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c968: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c96c: 0x805c536  j           func_1714D8
    ctx->pc = 0x15C96Cu;
    ctx->pc = 0x15C970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C96Cu;
    // 0x15c970: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1714D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1714D8u, 0x15C96Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C974u;
    // 0x15c974: 0x0  nop
    ctx->pc = 0x15c974u;
    // NOP
    // 0x15c978: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c97c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c97cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c980: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c984: 0x805c542  j           func_171508
    ctx->pc = 0x15C984u;
    ctx->pc = 0x15C988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C984u;
    // 0x15c988: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171508u, 0x15C984u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C98Cu;
    // 0x15c98c: 0x0  nop
    ctx->pc = 0x15c98cu;
    // NOP
    ctx->pc = 0x15c990u;
}
