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

// Function: sub_00263800
// Address: 0x263800 - 0x263810
void sub_00263800_0x263800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263800_0x263800");
#endif

    ctx->pc = 0x263800u;

    // 0x263800: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x263800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263804: 0x8091be4  j           func_246F90
    ctx->pc = 0x263804u;
    ctx->pc = 0x263808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263804u;
    // 0x263808: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246F90u;
    sub_00246F90_0x246f90(rdram, ctx, runtime); return;
    ctx->pc = 0x26380Cu;
    // 0x26380c: 0x0  nop
    ctx->pc = 0x26380cu;
    // NOP
    ctx->pc = 0x263810u;
}
