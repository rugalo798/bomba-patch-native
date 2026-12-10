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

// Function: sub_002D3700
// Address: 0x2d3700 - 0x2d3750
void sub_002D3700_0x2d3700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D3700_0x2d3700");
#endif

    ctx->pc = 0x2d3700u;

    // 0x2d3700: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3700u;
        // 0x2d3704: 0x93828240  lbu         $v0, -0x7DC0($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935104)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3708u;
    // 0x2d3708: 0x0  nop
    ctx->pc = 0x2d3708u;
    // NOP
    // 0x2d370c: 0x0  nop
    ctx->pc = 0x2d370cu;
    // NOP
    // 0x2d3710: 0x54080  sll         $t0, $a1, 2
    ctx->pc = 0x2d3710u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d3714: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2d3714u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2d3718: 0x1054021  addu        $t0, $t0, $a1
    ctx->pc = 0x2d3718u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x2d371c: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2d371cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2d3720: 0x84040  sll         $t0, $t0, 1
    ctx->pc = 0x2d3720u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x2d3724: 0x24c65360  addiu       $a2, $a2, 0x5360
    ctx->pc = 0x2d3724u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21344));
    // 0x2d3728: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x2d3728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x2d372c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2d372cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d3730: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2d3730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2d3734: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d3734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d3738: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2d3738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2d373c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D373Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D373Cu;
        // 0x2d3740: 0xa0670000  sb          $a3, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D373Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3744u;
    // 0x2d3744: 0x0  nop
    ctx->pc = 0x2d3744u;
    // NOP
    // 0x2d3748: 0x0  nop
    ctx->pc = 0x2d3748u;
    // NOP
    // 0x2d374c: 0x0  nop
    ctx->pc = 0x2d374cu;
    // NOP
    ctx->pc = 0x2d3750u;
}
