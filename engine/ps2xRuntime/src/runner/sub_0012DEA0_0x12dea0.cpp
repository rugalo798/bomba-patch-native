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

// Function: sub_0012DEA0
// Address: 0x12dea0 - 0x12dec0
void sub_0012DEA0_0x12dea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012DEA0_0x12dea0");
#endif

    ctx->pc = 0x12dea0u;

    // 0x12dea0: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12dea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12dea4: 0x51980  sll         $v1, $a1, 6
    ctx->pc = 0x12dea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x12dea8: 0x2442b1d0  addiu       $v0, $v0, -0x4E30
    ctx->pc = 0x12dea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947280));
    // 0x12deac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12deacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12deb0: 0x8040f92  j           func_103E48
    ctx->pc = 0x12DEB0u;
    ctx->pc = 0x12DEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DEB0u;
    // 0x12deb4: 0x24450320  addiu       $a1, $v0, 0x320 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E48u;
    sub_00103E48_0x103e48(rdram, ctx, runtime); return;
    ctx->pc = 0x12DEB8u;
    // 0x12deb8: 0x0  nop
    ctx->pc = 0x12deb8u;
    // NOP
    // 0x12debc: 0x0  nop
    ctx->pc = 0x12debcu;
    // NOP
    ctx->pc = 0x12dec0u;
}
