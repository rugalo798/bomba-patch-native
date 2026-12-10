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

// Function: sub_00186D10
// Address: 0x186d10 - 0x186d50
void sub_00186D10_0x186d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186D10_0x186d10");
#endif

    switch (ctx->pc) {
        case 0x186d30u: goto label_186d30;
        default: break;
    }

    ctx->pc = 0x186d10u;

    // 0x186d10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x186d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x186d14: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x186d14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x186d18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x186d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x186d1c: 0x8c64fba0  lw          $a0, -0x460($v1)
    ctx->pc = 0x186d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFBA0u));
    // 0x186d20: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x186D20u;
    {
        const bool branch_taken_0x186d20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x186d20) {
            ctx->pc = 0x186D30u;
            goto label_186d30;
        }
    }
    ctx->pc = 0x186D28u;
    // 0x186d28: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x186D28u;
    SET_GPR_U32(ctx, 31, 0x186D30u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x186D28u, 0x186D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186D30u;
label_186d30:
    // 0x186d30: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x186d30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x186d34: 0xac60fba0  sw          $zero, -0x460($v1)
    ctx->pc = 0x186d34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFBA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFBA0u, _value); } while (0);
    // 0x186d38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x186d38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x186D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186D3Cu;
        // 0x186d40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186D44u;
    // 0x186d44: 0x0  nop
    ctx->pc = 0x186d44u;
    // NOP
    // 0x186d48: 0x0  nop
    ctx->pc = 0x186d48u;
    // NOP
    // 0x186d4c: 0x0  nop
    ctx->pc = 0x186d4cu;
    // NOP
    ctx->pc = 0x186d50u;
}
