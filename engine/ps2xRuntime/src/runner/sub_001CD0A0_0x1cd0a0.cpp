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

// Function: sub_001CD0A0
// Address: 0x1cd0a0 - 0x1cd0e0
void sub_001CD0A0_0x1cd0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD0A0_0x1cd0a0");
#endif

    switch (ctx->pc) {
        case 0x1cd0c4u: goto label_1cd0c4;
        default: break;
    }

    ctx->pc = 0x1cd0a0u;

    // 0x1cd0a0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CD0A0u;
    {
        const bool branch_taken_0x1cd0a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd0a0) {
            ctx->pc = 0x1CD0C4u;
            goto label_1cd0c4;
        }
    }
    ctx->pc = 0x1CD0A8u;
    // 0x1cd0a8: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CD0A8u;
    {
        const bool branch_taken_0x1cd0a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd0a8) {
            ctx->pc = 0x1CD0C4u;
            goto label_1cd0c4;
        }
    }
    ctx->pc = 0x1CD0B0u;
    // 0x1cd0b0: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x1cd0b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x1cd0b4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1cd0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1cd0b8: 0xacc4a5e0  sw          $a0, -0x5A20($a2)
    ctx->pc = 0x1cd0b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50A5E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A5E0u, _value); } while (0);
    // 0x1cd0bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CD0BCu;
    {
        const bool branch_taken_0x1cd0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD0BCu;
        // 0x1cd0c0: 0xac65a5e4  sw          $a1, -0x5A1C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294944228), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd0bc) {
            ctx->pc = 0x1CD0D4u;
            goto label_1cd0d4;
        }
    }
    ctx->pc = 0x1CD0C4u;
label_1cd0c4:
    // 0x1cd0c4: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1cd0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1cd0c8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1cd0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1cd0cc: 0xac80a5e0  sw          $zero, -0x5A20($a0)
    ctx->pc = 0x1cd0ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A5E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A5E0u, _value); } while (0);
    // 0x1cd0d0: 0xac60a5e4  sw          $zero, -0x5A1C($v1)
    ctx->pc = 0x1cd0d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A5E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A5E4u, _value); } while (0);
label_1cd0d4:
    // 0x1cd0d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD0DCu;
    // 0x1cd0dc: 0x0  nop
    ctx->pc = 0x1cd0dcu;
    // NOP
    ctx->pc = 0x1cd0e0u;
}
