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

// Function: sub_00247590
// Address: 0x247590 - 0x2475d0
void sub_00247590_0x247590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247590_0x247590");
#endif

    switch (ctx->pc) {
        case 0x24759cu: goto label_24759c;
        default: break;
    }

    ctx->pc = 0x247590u;

    // 0x247590: 0x3c070056  lui         $a3, 0x56
    ctx->pc = 0x247590u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)86 << 16));
    // 0x247594: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x247594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x247598: 0x24e73d60  addiu       $a3, $a3, 0x3D60
    ctx->pc = 0x247598u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 15712));
label_24759c:
    // 0x24759c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x24759cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2475a0: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x2475a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2475a4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2475a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2475a8: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x2475a8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
    // 0x2475ac: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x2475acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x2475b0: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x2475b0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x2475b4: 0x1cc0fff9  bgtz        $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2475B4u;
    {
        const bool branch_taken_0x2475b4 = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x2475B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2475B4u;
        // 0x2475b8: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2475b4) {
            ctx->pc = 0x24759Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24759c;
        }
    }
    ctx->pc = 0x2475BCu;
    // 0x2475bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2475BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2475BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2475C4u;
    // 0x2475c4: 0x0  nop
    ctx->pc = 0x2475c4u;
    // NOP
    // 0x2475c8: 0x0  nop
    ctx->pc = 0x2475c8u;
    // NOP
    // 0x2475cc: 0x0  nop
    ctx->pc = 0x2475ccu;
    // NOP
    ctx->pc = 0x2475d0u;
}
