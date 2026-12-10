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

// Function: sub_0024DA10
// Address: 0x24da10 - 0x24da30
void sub_0024DA10_0x24da10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024DA10_0x24da10");
#endif

    ctx->pc = 0x24da10u;

    // 0x24da10: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x24da10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da14: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24da14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24da18: 0x9044c93c  lbu         $a0, -0x36C4($v0)
    ctx->pc = 0x24da18u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x56C93Cu));
    // 0x24da1c: 0x8093698  j           func_24DA60
    ctx->pc = 0x24DA1Cu;
    ctx->pc = 0x24DA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DA1Cu;
    // 0x24da20: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DA60u;
    sub_0024DA60_0x24da60(rdram, ctx, runtime); return;
    ctx->pc = 0x24DA24u;
    // 0x24da24: 0x0  nop
    ctx->pc = 0x24da24u;
    // NOP
    // 0x24da28: 0x0  nop
    ctx->pc = 0x24da28u;
    // NOP
    // 0x24da2c: 0x0  nop
    ctx->pc = 0x24da2cu;
    // NOP
    ctx->pc = 0x24da30u;
}
