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

// Function: sub_00110298
// Address: 0x110298 - 0x1102d0
void sub_00110298_0x110298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110298_0x110298");
#endif

    switch (ctx->pc) {
        case 0x1102acu: goto label_1102ac;
        default: break;
    }

    ctx->pc = 0x110298u;

    // 0x110298: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x110298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x11029c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11029Cu;
    {
        const bool branch_taken_0x11029c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1102A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11029Cu;
        // 0x1102a0: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11029c) {
            ctx->pc = 0x1102ACu;
            goto label_1102ac;
        }
    }
    ctx->pc = 0x1102A4u;
    // 0x1102a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1102A4u;
    {
        const bool branch_taken_0x1102a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1102A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1102A4u;
        // 0x1102a8: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1102a4) {
            ctx->pc = 0x1102B4u;
            goto label_1102b4;
        }
    }
    ctx->pc = 0x1102ACu;
label_1102ac:
    // 0x1102ac: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x1102acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x1102b0: 0xac435230  sw          $v1, 0x5230($v0)
    ctx->pc = 0x1102b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x355230u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x355230u, _value); } while (0);
label_1102b4:
    // 0x1102b4: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1102B4u;
    {
        const bool branch_taken_0x1102b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1102b4) {
            ctx->pc = 0x1102B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1102B4u;
            // 0x1102b8: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1102C8u;
            goto label_1102c8;
        }
    }
    ctx->pc = 0x1102BCu;
    // 0x1102bc: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1102bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1102c0: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x1102c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x1102c4: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1102c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_1102c8:
    // 0x1102c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1102C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1102CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1102C8u;
        // 0x1102cc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1102C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1102D0u;
}
