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

// Function: sub_002544E0
// Address: 0x2544e0 - 0x254510
void sub_002544E0_0x2544e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002544E0_0x2544e0");
#endif

    ctx->pc = 0x2544e0u;

    // 0x2544e0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2544e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2544e4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2544e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2544e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2544e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2544ec: 0x2442cc14  addiu       $v0, $v0, -0x33EC
    ctx->pc = 0x2544ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954004));
    // 0x2544f0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2544f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2544f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2544f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2544f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2544f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2544fc: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x2544fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x254500: 0x8094e70  j           func_2539C0
    ctx->pc = 0x254500u;
    ctx->pc = 0x254504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254500u;
    // 0x254504: 0xa0450000  sb          $a1, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539C0u;
    sub_002539C0_0x2539c0(rdram, ctx, runtime); return;
    ctx->pc = 0x254508u;
    // 0x254508: 0x0  nop
    ctx->pc = 0x254508u;
    // NOP
    // 0x25450c: 0x0  nop
    ctx->pc = 0x25450cu;
    // NOP
    ctx->pc = 0x254510u;
}
