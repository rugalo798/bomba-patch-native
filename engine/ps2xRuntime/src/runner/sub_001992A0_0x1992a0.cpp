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

// Function: sub_001992A0
// Address: 0x1992a0 - 0x1992e0
void sub_001992A0_0x1992a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001992A0_0x1992a0");
#endif

    switch (ctx->pc) {
        case 0x1992c0u: goto label_1992c0;
        default: break;
    }

    ctx->pc = 0x1992a0u;

    // 0x1992a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1992a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1992a4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1992a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1992a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1992a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1992ac: 0x8c64fd60  lw          $a0, -0x2A0($v1)
    ctx->pc = 0x1992acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x1992b0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1992B0u;
    {
        const bool branch_taken_0x1992b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1992b0) {
            ctx->pc = 0x1992C8u;
            goto label_1992c8;
        }
    }
    ctx->pc = 0x1992B8u;
    // 0x1992b8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1992B8u;
    SET_GPR_U32(ctx, 31, 0x1992C0u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1992B8u, 0x1992C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1992C0u;
label_1992c0:
    // 0x1992c0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1992c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1992c4: 0xac60fd60  sw          $zero, -0x2A0($v1)
    ctx->pc = 0x1992c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD60u, _value); } while (0);
label_1992c8:
    // 0x1992c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1992c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1992cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1992CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1992D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1992CCu;
        // 0x1992d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1992CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1992D4u;
    // 0x1992d4: 0x0  nop
    ctx->pc = 0x1992d4u;
    // NOP
    // 0x1992d8: 0x0  nop
    ctx->pc = 0x1992d8u;
    // NOP
    // 0x1992dc: 0x0  nop
    ctx->pc = 0x1992dcu;
    // NOP
    ctx->pc = 0x1992e0u;
}
