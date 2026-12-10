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

// Function: sub_00167D70
// Address: 0x167d70 - 0x167d98
void sub_00167D70_0x167d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167D70_0x167d70");
#endif

    switch (ctx->pc) {
        case 0x167d80u: goto label_167d80;
        case 0x167d88u: goto label_167d88;
        default: break;
    }

    ctx->pc = 0x167d70u;

    // 0x167d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x167d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x167d74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x167d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x167d78: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x167D78u;
    SET_GPR_U32(ctx, 31, 0x167D80u);
    ctx->pc = 0x167D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167D78u;
    // 0x167d7c: 0x24041300  addiu       $a0, $zero, 0x1300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x167D78u, 0x167D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167D80u;
label_167d80:
    // 0x167d80: 0xc044f5e  jal         func_113D78
    ctx->pc = 0x167D80u;
    SET_GPR_U32(ctx, 31, 0x167D88u);
    ctx->pc = 0x167D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167D80u;
    // 0x167d84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113D78u, 0x167D80u, 0x167D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167D88u;
label_167d88:
    // 0x167d88: 0x24041301  addiu       $a0, $zero, 0x1301
    ctx->pc = 0x167d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4865));
    // 0x167d8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x167d8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x167d90: 0x805a268  j           func_1689A0
    ctx->pc = 0x167D90u;
    ctx->pc = 0x167D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167D90u;
    // 0x167d94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    sub_001689A0_0x1689a0(rdram, ctx, runtime); return;
    ctx->pc = 0x167D98u;
}
