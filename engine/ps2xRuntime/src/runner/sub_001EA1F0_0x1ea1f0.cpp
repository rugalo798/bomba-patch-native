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

// Function: sub_001EA1F0
// Address: 0x1ea1f0 - 0x1ea220
void sub_001EA1F0_0x1ea1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA1F0_0x1ea1f0");
#endif

    switch (ctx->pc) {
        case 0x1ea204u: goto label_1ea204;
        default: break;
    }

    ctx->pc = 0x1ea1f0u;

    // 0x1ea1f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ea1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ea1f4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1ea1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1ea1f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ea1f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ea1fc: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1EA1FCu;
    SET_GPR_U32(ctx, 31, 0x1EA204u);
    ctx->pc = 0x1EA200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA1FCu;
    // 0x1ea200: 0xac44acb0  sw          $a0, -0x5350($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294945968), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1EA1FCu, 0x1EA204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA204u;
label_1ea204:
    // 0x1ea204: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1ea204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1ea208: 0xac62acb4  sw          $v0, -0x534C($v1)
    ctx->pc = 0x1ea208u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x50ACB4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50ACB4u, _value); } while (0);
    // 0x1ea20c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ea20cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea210: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA210u;
        // 0x1ea214: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA218u;
    // 0x1ea218: 0x0  nop
    ctx->pc = 0x1ea218u;
    // NOP
    // 0x1ea21c: 0x0  nop
    ctx->pc = 0x1ea21cu;
    // NOP
    ctx->pc = 0x1ea220u;
}
