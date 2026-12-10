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

// Function: sub_002B91A0
// Address: 0x2b91a0 - 0x2b91b0
void sub_002B91A0_0x2b91a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B91A0_0x2b91a0");
#endif

    ctx->pc = 0x2b91a0u;

    // 0x2b91a0: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x2b91a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2b91a4: 0x8053d24  j           func_14F490
    ctx->pc = 0x2B91A4u;
    ctx->pc = 0x2B91A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B91A4u;
    // 0x2b91a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F490u;
    sub_0014F490_0x14f490(rdram, ctx, runtime); return;
    ctx->pc = 0x2B91ACu;
    // 0x2b91ac: 0x0  nop
    ctx->pc = 0x2b91acu;
    // NOP
    ctx->pc = 0x2b91b0u;
}
