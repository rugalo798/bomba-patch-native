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

// Function: sub_0014CA50
// Address: 0x14ca50 - 0x14ca60
void sub_0014CA50_0x14ca50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014CA50_0x14ca50");
#endif

    ctx->pc = 0x14ca50u;

    // 0x14ca50: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x14ca50u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ca54: 0x80532a0  j           func_14CA80
    ctx->pc = 0x14CA54u;
    ctx->pc = 0x14CA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CA54u;
    // 0x14ca58: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA80u;
    sub_0014CA80_0x14ca80(rdram, ctx, runtime); return;
    ctx->pc = 0x14CA5Cu;
    // 0x14ca5c: 0x0  nop
    ctx->pc = 0x14ca5cu;
    // NOP
    ctx->pc = 0x14ca60u;
}
