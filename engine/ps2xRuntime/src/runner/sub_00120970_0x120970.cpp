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

// Function: sub_00120970
// Address: 0x120970 - 0x120980
void sub_00120970_0x120970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00120970_0x120970");
#endif

    ctx->pc = 0x120970u;

    // 0x120970: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x120970u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x120974: 0x80482dc  j           func_120B70
    ctx->pc = 0x120974u;
    ctx->pc = 0x120978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120974u;
    // 0x120978: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120B70u;
    sub_00120B70_0x120b70(rdram, ctx, runtime); return;
    ctx->pc = 0x12097Cu;
    // 0x12097c: 0x0  nop
    ctx->pc = 0x12097cu;
    // NOP
    ctx->pc = 0x120980u;
}
