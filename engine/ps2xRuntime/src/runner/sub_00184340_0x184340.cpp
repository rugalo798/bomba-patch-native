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

// Function: sub_00184340
// Address: 0x184340 - 0x184360
void sub_00184340_0x184340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184340_0x184340");
#endif

    ctx->pc = 0x184340u;

    // 0x184340: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x184340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x184344: 0x8c42fb10  lw          $v0, -0x4F0($v0)
    ctx->pc = 0x184344u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFB10u));
    // 0x184348: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x184348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x18434c: 0x80611b0  j           func_1846C0
    ctx->pc = 0x18434Cu;
    ctx->pc = 0x184350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18434Cu;
    // 0x184350: 0x24450004  addiu       $a1, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1846C0u;
    sub_001846C0_0x1846c0(rdram, ctx, runtime); return;
    ctx->pc = 0x184354u;
    // 0x184354: 0x0  nop
    ctx->pc = 0x184354u;
    // NOP
    // 0x184358: 0x0  nop
    ctx->pc = 0x184358u;
    // NOP
    // 0x18435c: 0x0  nop
    ctx->pc = 0x18435cu;
    // NOP
    ctx->pc = 0x184360u;
}
