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

// Function: sub_0017C080
// Address: 0x17c080 - 0x17c0a0
void sub_0017C080_0x17c080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C080_0x17c080");
#endif

    ctx->pc = 0x17c080u;

    // 0x17c080: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x17c080u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x17c084: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17c084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c088: 0x2484f910  addiu       $a0, $a0, -0x6F0
    ctx->pc = 0x17c088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965520));
    // 0x17c08c: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x17C08Cu;
    ctx->pc = 0x17C090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C08Cu;
    // 0x17c090: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x17C094u;
    // 0x17c094: 0x0  nop
    ctx->pc = 0x17c094u;
    // NOP
    // 0x17c098: 0x0  nop
    ctx->pc = 0x17c098u;
    // NOP
    // 0x17c09c: 0x0  nop
    ctx->pc = 0x17c09cu;
    // NOP
    ctx->pc = 0x17c0a0u;
}
