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

// Function: sub_002566E0
// Address: 0x2566e0 - 0x2566f0
void sub_002566E0_0x2566e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002566E0_0x2566e0");
#endif

    ctx->pc = 0x2566e0u;

    // 0x2566e0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2566e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2566e4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2566e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2566e8: 0x8079550  j           func_1E5540
    ctx->pc = 0x2566E8u;
    ctx->pc = 0x2566ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2566E8u;
    // 0x2566ec: 0x8c44cd64  lw          $a0, -0x329C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954340)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5540u;
    sub_001E5540_0x1e5540(rdram, ctx, runtime); return;
    ctx->pc = 0x2566F0u;
}
