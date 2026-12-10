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

// Function: sub_0027C0A0
// Address: 0x27c0a0 - 0x27c0c0
void sub_0027C0A0_0x27c0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027C0A0_0x27c0a0");
#endif

    ctx->pc = 0x27c0a0u;

    // 0x27c0a0: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x27c0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x27c0a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27c0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c0a8: 0x24842cd0  addiu       $a0, $a0, 0x2CD0
    ctx->pc = 0x27c0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11472));
    // 0x27c0ac: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x27C0ACu;
    ctx->pc = 0x27C0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C0ACu;
    // 0x27c0b0: 0x2406038c  addiu       $a2, $zero, 0x38C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 908));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x27C0B4u;
    // 0x27c0b4: 0x0  nop
    ctx->pc = 0x27c0b4u;
    // NOP
    // 0x27c0b8: 0x0  nop
    ctx->pc = 0x27c0b8u;
    // NOP
    // 0x27c0bc: 0x0  nop
    ctx->pc = 0x27c0bcu;
    // NOP
    ctx->pc = 0x27c0c0u;
}
