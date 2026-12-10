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

// Function: sub_00160D48
// Address: 0x160d48 - 0x160d78
void sub_00160D48_0x160d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160D48_0x160d48");
#endif

    switch (ctx->pc) {
        case 0x160d5cu: goto label_160d5c;
        case 0x160d64u: goto label_160d64;
        default: break;
    }

    ctx->pc = 0x160d48u;

    // 0x160d48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x160d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x160d4c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x160d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x160d50: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x160d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x160d54: 0xc0554a6  jal         func_155298
    ctx->pc = 0x160D54u;
    SET_GPR_U32(ctx, 31, 0x160D5Cu);
    ctx->pc = 0x160D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160D54u;
    // 0x160d58: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x160D54u, 0x160D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160D5Cu;
label_160d5c:
    // 0x160d5c: 0xc05835e  jal         func_160D78
    ctx->pc = 0x160D5Cu;
    SET_GPR_U32(ctx, 31, 0x160D64u);
    ctx->pc = 0x160D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160D5Cu;
    // 0x160d60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160D78u, 0x160D5Cu, 0x160D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160D64u;
label_160d64:
    // 0x160d64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x160d64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160d68: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x160d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x160d6c: 0x80554a8  j           func_1552A0
    ctx->pc = 0x160D6Cu;
    ctx->pc = 0x160D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160D6Cu;
    // 0x160d70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x160D74u;
    // 0x160d74: 0x0  nop
    ctx->pc = 0x160d74u;
    // NOP
    ctx->pc = 0x160d78u;
}
