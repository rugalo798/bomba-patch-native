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

// Function: sub_0031C2C0
// Address: 0x31c2c0 - 0x31c320
void sub_0031C2C0_0x31c2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C2C0_0x31c2c0");
#endif

    switch (ctx->pc) {
        case 0x31c2e0u: goto label_31c2e0;
        default: break;
    }

    ctx->pc = 0x31c2c0u;

    // 0x31c2c0: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x31c2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x31c2c4: 0x3c06005d  lui         $a2, 0x5D
    ctx->pc = 0x31c2c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)93 << 16));
    // 0x31c2c8: 0x8c42ccb0  lw          $v0, -0x3350($v0)
    ctx->pc = 0x31c2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5CCCB0u));
    // 0x31c2cc: 0x28420010  slti        $v0, $v0, 0x10
    ctx->pc = 0x31c2ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x31c2d0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31C2D0u;
    {
        const bool branch_taken_0x31c2d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31C2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C2D0u;
        // 0x31c2d4: 0x24c6cca0  addiu       $a2, $a2, -0x3360 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c2d0) {
            ctx->pc = 0x31C2E0u;
            goto label_31c2e0;
        }
    }
    ctx->pc = 0x31C2D8u;
    // 0x31c2d8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x31C2D8u;
    {
        const bool branch_taken_0x31c2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C2D8u;
        // 0x31c2dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c2d8) {
            ctx->pc = 0x31C310u;
            goto label_31c310;
        }
    }
    ctx->pc = 0x31C2E0u;
label_31c2e0:
    // 0x31c2e0: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x31c2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x31c2e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31c2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31c2e8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x31c2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x31c2ec: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x31c2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x31c2f0: 0xac650014  sw          $a1, 0x14($v1)
    ctx->pc = 0x31c2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 5));
    // 0x31c2f4: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x31c2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x31c2f8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x31c2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x31c2fc: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x31c2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x31c300: 0xac640018  sw          $a0, 0x18($v1)
    ctx->pc = 0x31c300u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 4));
    // 0x31c304: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x31c304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x31c308: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x31c308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x31c30c: 0xacc30010  sw          $v1, 0x10($a2)
    ctx->pc = 0x31c30cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 3));
label_31c310:
    // 0x31c310: 0x3e00008  jr          $ra
    ctx->pc = 0x31C310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C318u;
    // 0x31c318: 0x0  nop
    ctx->pc = 0x31c318u;
    // NOP
    // 0x31c31c: 0x0  nop
    ctx->pc = 0x31c31cu;
    // NOP
    ctx->pc = 0x31c320u;
}
