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

// Function: sub_0012DE30
// Address: 0x12de30 - 0x12de40
void sub_0012DE30_0x12de30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012DE30_0x12de30");
#endif

    ctx->pc = 0x12de30u;

    // 0x12de30: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x12de30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x12de34: 0x8040f92  j           func_103E48
    ctx->pc = 0x12DE34u;
    ctx->pc = 0x12DE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DE34u;
    // 0x12de38: 0x24a5b600  addiu       $a1, $a1, -0x4A00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E48u;
    sub_00103E48_0x103e48(rdram, ctx, runtime); return;
    ctx->pc = 0x12DE3Cu;
    // 0x12de3c: 0x0  nop
    ctx->pc = 0x12de3cu;
    // NOP
    ctx->pc = 0x12de40u;
}
