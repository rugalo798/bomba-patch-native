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

// Function: sub_00284470
// Address: 0x284470 - 0x284480
void sub_00284470_0x284470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00284470_0x284470");
#endif

    ctx->pc = 0x284470u;

    // 0x284470: 0x80a10c0  j           func_284300
    ctx->pc = 0x284470u;
    ctx->pc = 0x284474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284470u;
    // 0x284474: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284300u;
    sub_00284300_0x284300(rdram, ctx, runtime); return;
    ctx->pc = 0x284478u;
    // 0x284478: 0x0  nop
    ctx->pc = 0x284478u;
    // NOP
    // 0x28447c: 0x0  nop
    ctx->pc = 0x28447cu;
    // NOP
    ctx->pc = 0x284480u;
}
