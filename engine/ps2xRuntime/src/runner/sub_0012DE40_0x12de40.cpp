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

// Function: sub_0012DE40
// Address: 0x12de40 - 0x12de50
void sub_0012DE40_0x12de40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012DE40_0x12de40");
#endif

    ctx->pc = 0x12de40u;

    // 0x12de40: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x12de40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x12de44: 0x8040f8e  j           func_103E38
    ctx->pc = 0x12DE44u;
    ctx->pc = 0x12DE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DE44u;
    // 0x12de48: 0x24a5b5b0  addiu       $a1, $a1, -0x4A50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    sub_00103E38_0x103e38(rdram, ctx, runtime); return;
    ctx->pc = 0x12DE4Cu;
    // 0x12de4c: 0x0  nop
    ctx->pc = 0x12de4cu;
    // NOP
    ctx->pc = 0x12de50u;
}
