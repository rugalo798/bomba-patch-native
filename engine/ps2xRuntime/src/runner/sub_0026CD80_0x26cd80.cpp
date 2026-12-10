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

// Function: sub_0026CD80
// Address: 0x26cd80 - 0x26cd90
void sub_0026CD80_0x26cd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026CD80_0x26cd80");
#endif

    ctx->pc = 0x26cd80u;

    // 0x26cd80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26cd80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cd84: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x26CD84u;
    ctx->pc = 0x26CD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CD84u;
    // 0x26cd88: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x26CD8Cu;
    // 0x26cd8c: 0x0  nop
    ctx->pc = 0x26cd8cu;
    // NOP
    ctx->pc = 0x26cd90u;
}
