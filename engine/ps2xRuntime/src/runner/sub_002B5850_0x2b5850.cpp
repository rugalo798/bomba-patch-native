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

// Function: sub_002B5850
// Address: 0x2b5850 - 0x2b5880
void sub_002B5850_0x2b5850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B5850_0x2b5850");
#endif

    ctx->pc = 0x2b5850u;

    // 0x2b5850: 0xa0800001  sb          $zero, 0x1($a0)
    ctx->pc = 0x2b5850u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b5854: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x2b5854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x2b5858: 0x90860003  lbu         $a2, 0x3($a0)
    ctx->pc = 0x2b5858u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x2b585c: 0x30030003  andi        $v1, $zero, 0x3
    ctx->pc = 0x2b585cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)3);
    // 0x2b5860: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x2b5860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x2b5864: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2b5864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2b5868: 0xa0820003  sb          $v0, 0x3($a0)
    ctx->pc = 0x2b5868u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b586c: 0x80ad620  j           func_2B5880
    ctx->pc = 0x2B586Cu;
    ctx->pc = 0x2B5870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B586Cu;
    // 0x2b5870: 0xa0800002  sb          $zero, 0x2($a0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5880u;
    sub_002B5880_0x2b5880(rdram, ctx, runtime); return;
    ctx->pc = 0x2B5874u;
    // 0x2b5874: 0x0  nop
    ctx->pc = 0x2b5874u;
    // NOP
    // 0x2b5878: 0x0  nop
    ctx->pc = 0x2b5878u;
    // NOP
    // 0x2b587c: 0x0  nop
    ctx->pc = 0x2b587cu;
    // NOP
    ctx->pc = 0x2b5880u;
}
