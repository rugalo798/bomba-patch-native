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

// Function: sub_0013E340
// Address: 0x13e340 - 0x13e350
void sub_0013E340_0x13e340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E340_0x13e340");
#endif

    ctx->pc = 0x13e340u;

    // 0x13e340: 0x804f8d4  j           func_13E350
    ctx->pc = 0x13E340u;
    ctx->pc = 0x13E344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E340u;
    // 0x13e344: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E350u;
    sub_0013E350_0x13e350(rdram, ctx, runtime); return;
    ctx->pc = 0x13E348u;
    // 0x13e348: 0x0  nop
    ctx->pc = 0x13e348u;
    // NOP
    // 0x13e34c: 0x0  nop
    ctx->pc = 0x13e34cu;
    // NOP
    ctx->pc = 0x13e350u;
}
