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

// Function: sub_00160920
// Address: 0x160920 - 0x160948
void sub_00160920_0x160920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160920_0x160920");
#endif

    switch (ctx->pc) {
        case 0x160930u: goto label_160930;
        case 0x160938u: goto label_160938;
        default: break;
    }

    ctx->pc = 0x160920u;

    // 0x160920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x160920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x160924: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x160924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x160928: 0xc0554a6  jal         func_155298
    ctx->pc = 0x160928u;
    SET_GPR_U32(ctx, 31, 0x160930u);
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x160928u, 0x160930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160930u;
label_160930:
    // 0x160930: 0xc058252  jal         func_160948
    ctx->pc = 0x160930u;
    SET_GPR_U32(ctx, 31, 0x160938u);
    ctx->pc = 0x160948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160948u, 0x160930u, 0x160938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160938u;
label_160938:
    // 0x160938: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x160938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16093c: 0x80554a8  j           func_1552A0
    ctx->pc = 0x16093Cu;
    ctx->pc = 0x160940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16093Cu;
    // 0x160940: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x160944u;
    // 0x160944: 0x0  nop
    ctx->pc = 0x160944u;
    // NOP
    ctx->pc = 0x160948u;
}
