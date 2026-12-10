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

// Function: sub_0015E540
// Address: 0x15e540 - 0x15e570
void sub_0015E540_0x15e540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E540_0x15e540");
#endif

    switch (ctx->pc) {
        case 0x15e554u: goto label_15e554;
        case 0x15e55cu: goto label_15e55c;
        default: break;
    }

    ctx->pc = 0x15e540u;

    // 0x15e540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e544: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15e544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15e548: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15e548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15e54c: 0xc057848  jal         func_15E120
    ctx->pc = 0x15E54Cu;
    SET_GPR_U32(ctx, 31, 0x15E554u);
    ctx->pc = 0x15E550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E54Cu;
    // 0x15e550: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15E54Cu, 0x15E554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E554u;
label_15e554:
    // 0x15e554: 0xc05795c  jal         func_15E570
    ctx->pc = 0x15E554u;
    SET_GPR_U32(ctx, 31, 0x15E55Cu);
    ctx->pc = 0x15E558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E554u;
    // 0x15e558: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E570u, 0x15E554u, 0x15E55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E55Cu;
label_15e55c:
    // 0x15e55c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15e55cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e560: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15e560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15e564: 0x805784a  j           func_15E128
    ctx->pc = 0x15E564u;
    ctx->pc = 0x15E568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E564u;
    // 0x15e568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    sub_0015E128_0x15e128(rdram, ctx, runtime); return;
    ctx->pc = 0x15E56Cu;
    // 0x15e56c: 0x0  nop
    ctx->pc = 0x15e56cu;
    // NOP
    ctx->pc = 0x15e570u;
}
