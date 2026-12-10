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

// Function: sub_0018BB00
// Address: 0x18bb00 - 0x18bb40
void sub_0018BB00_0x18bb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018BB00_0x18bb00");
#endif

    switch (ctx->pc) {
        case 0x18bb20u: goto label_18bb20;
        default: break;
    }

    ctx->pc = 0x18bb00u;

    // 0x18bb00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18bb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18bb04: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18bb04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18bb08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18bb08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18bb0c: 0x8c64fca8  lw          $a0, -0x358($v1)
    ctx->pc = 0x18bb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCA8u));
    // 0x18bb10: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18BB10u;
    {
        const bool branch_taken_0x18bb10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x18bb10) {
            ctx->pc = 0x18BB20u;
            goto label_18bb20;
        }
    }
    ctx->pc = 0x18BB18u;
    // 0x18bb18: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x18BB18u;
    SET_GPR_U32(ctx, 31, 0x18BB20u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x18BB18u, 0x18BB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BB20u;
label_18bb20:
    // 0x18bb20: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18bb20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18bb24: 0xac60fca8  sw          $zero, -0x358($v1)
    ctx->pc = 0x18bb24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFCA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFCA8u, _value); } while (0);
    // 0x18bb28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18bb28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18bb2c: 0x3e00008  jr          $ra
    ctx->pc = 0x18BB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BB2Cu;
        // 0x18bb30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BB2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BB34u;
    // 0x18bb34: 0x0  nop
    ctx->pc = 0x18bb34u;
    // NOP
    // 0x18bb38: 0x0  nop
    ctx->pc = 0x18bb38u;
    // NOP
    // 0x18bb3c: 0x0  nop
    ctx->pc = 0x18bb3cu;
    // NOP
    ctx->pc = 0x18bb40u;
}
