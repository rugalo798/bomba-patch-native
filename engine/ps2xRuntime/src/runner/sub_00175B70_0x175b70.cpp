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

// Function: sub_00175B70
// Address: 0x175b70 - 0x175b90
void sub_00175B70_0x175b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175B70_0x175b70");
#endif

    ctx->pc = 0x175b70u;

    // 0x175b70: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x175b70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x175b74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x175b74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175b78: 0x24840a50  addiu       $a0, $a0, 0xA50
    ctx->pc = 0x175b78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2640));
    // 0x175b7c: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x175B7Cu;
    ctx->pc = 0x175B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175B7Cu;
    // 0x175b80: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x175B84u;
    // 0x175b84: 0x0  nop
    ctx->pc = 0x175b84u;
    // NOP
    // 0x175b88: 0x0  nop
    ctx->pc = 0x175b88u;
    // NOP
    // 0x175b8c: 0x0  nop
    ctx->pc = 0x175b8cu;
    // NOP
    ctx->pc = 0x175b90u;
}
