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

// Function: sub_001C3F10
// Address: 0x1c3f10 - 0x1c3f30
void sub_001C3F10_0x1c3f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3F10_0x1c3f10");
#endif

    ctx->pc = 0x1c3f10u;

    // 0x1c3f10: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c3f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c3f14: 0xac449528  sw          $a0, -0x6AD8($v0)
    ctx->pc = 0x1c3f14u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x509528u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x509528u, _value); } while (0);
    // 0x1c3f18: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c3f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c3f1c: 0x807100c  j           func_1C4030
    ctx->pc = 0x1C3F1Cu;
    ctx->pc = 0x1C3F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3F1Cu;
    // 0x1c3f20: 0xac45952c  sw          $a1, -0x6AD4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294939948), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4030u, 0x1C3F1Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1C3F24u;
    // 0x1c3f24: 0x0  nop
    ctx->pc = 0x1c3f24u;
    // NOP
    // 0x1c3f28: 0x0  nop
    ctx->pc = 0x1c3f28u;
    // NOP
    // 0x1c3f2c: 0x0  nop
    ctx->pc = 0x1c3f2cu;
    // NOP
    ctx->pc = 0x1c3f30u;
}
