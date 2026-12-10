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

// Function: sub_00169388
// Address: 0x169388 - 0x1693b0
void sub_00169388_0x169388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169388_0x169388");
#endif

    switch (ctx->pc) {
        case 0x16939cu: goto label_16939c;
        default: break;
    }

    ctx->pc = 0x169388u;

    // 0x169388: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x169388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16938c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16938cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x169390: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x169390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x169394: 0xc05c5f6  jal         func_1717D8
    ctx->pc = 0x169394u;
    SET_GPR_U32(ctx, 31, 0x16939Cu);
    ctx->pc = 0x169398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169394u;
    // 0x169398: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x169394u, 0x16939Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16939Cu;
label_16939c:
    // 0x16939c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16939cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1693a0: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x1693a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1693a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1693a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1693a8: 0x805c5fc  j           func_1717F0
    ctx->pc = 0x1693A8u;
    ctx->pc = 0x1693ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1693A8u;
    // 0x1693ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    sub_001717F0_0x1717f0(rdram, ctx, runtime); return;
    ctx->pc = 0x1693B0u;
}
