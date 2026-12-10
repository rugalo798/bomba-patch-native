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

// Function: sub_002A0A00
// Address: 0x2a0a00 - 0x2a0a40
void sub_002A0A00_0x2a0a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A0A00_0x2a0a00");
#endif

    switch (ctx->pc) {
        case 0x2a0a0cu: goto label_2a0a0c;
        default: break;
    }

    ctx->pc = 0x2a0a00u;

    // 0x2a0a00: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x2a0a00u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x2a0a04: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x2a0a04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2a0a08: 0x24e71f24  addiu       $a3, $a3, 0x1F24
    ctx->pc = 0x2a0a08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7972));
label_2a0a0c:
    // 0x2a0a0c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2a0a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2a0a10: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x2a0a10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2a0a14: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2a0a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2a0a18: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x2a0a18u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
    // 0x2a0a1c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x2a0a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x2a0a20: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x2a0a20u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x2a0a24: 0x1cc0fff9  bgtz        $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2A0A24u;
    {
        const bool branch_taken_0x2a0a24 = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x2A0A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0A24u;
        // 0x2a0a28: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0a24) {
            ctx->pc = 0x2A0A0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0a0c;
        }
    }
    ctx->pc = 0x2A0A2Cu;
    // 0x2a0a2c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A0A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A0A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A0A34u;
    // 0x2a0a34: 0x0  nop
    ctx->pc = 0x2a0a34u;
    // NOP
    // 0x2a0a38: 0x0  nop
    ctx->pc = 0x2a0a38u;
    // NOP
    // 0x2a0a3c: 0x0  nop
    ctx->pc = 0x2a0a3cu;
    // NOP
    ctx->pc = 0x2a0a40u;
}
