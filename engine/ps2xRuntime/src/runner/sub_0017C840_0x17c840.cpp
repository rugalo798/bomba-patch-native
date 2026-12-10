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

// Function: sub_0017C840
// Address: 0x17c840 - 0x17c850
void sub_0017C840_0x17c840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C840_0x17c840");
#endif

    ctx->pc = 0x17c840u;

    // 0x17c840: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x17c840u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x17c844: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x17c844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17c848: 0x805ec24  j           func_17B090
    ctx->pc = 0x17C848u;
    ctx->pc = 0x17C84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C848u;
    // 0x17c84c: 0x24a5c7c0  addiu       $a1, $a1, -0x3840 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17B090u;
    sub_0017B090_0x17b090(rdram, ctx, runtime); return;
    ctx->pc = 0x17C850u;
}
