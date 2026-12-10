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

// Function: sub_00192DE0
// Address: 0x192de0 - 0x192e20
void sub_00192DE0_0x192de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192DE0_0x192de0");
#endif

    switch (ctx->pc) {
        case 0x192e00u: goto label_192e00;
        default: break;
    }

    ctx->pc = 0x192de0u;

    // 0x192de0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x192de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x192de4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x192de4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x192de8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x192de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x192dec: 0x8c64fcb8  lw          $a0, -0x348($v1)
    ctx->pc = 0x192decu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x192df0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x192DF0u;
    {
        const bool branch_taken_0x192df0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x192df0) {
            ctx->pc = 0x192E08u;
            goto label_192e08;
        }
    }
    ctx->pc = 0x192DF8u;
    // 0x192df8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x192DF8u;
    SET_GPR_U32(ctx, 31, 0x192E00u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x192DF8u, 0x192E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192E00u;
label_192e00:
    // 0x192e00: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x192e00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x192e04: 0xac60fcb8  sw          $zero, -0x348($v1)
    ctx->pc = 0x192e04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFCB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFCB8u, _value); } while (0);
label_192e08:
    // 0x192e08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x192e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x192E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192E0Cu;
        // 0x192e10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192E14u;
    // 0x192e14: 0x0  nop
    ctx->pc = 0x192e14u;
    // NOP
    // 0x192e18: 0x0  nop
    ctx->pc = 0x192e18u;
    // NOP
    // 0x192e1c: 0x0  nop
    ctx->pc = 0x192e1cu;
    // NOP
    ctx->pc = 0x192e20u;
}
