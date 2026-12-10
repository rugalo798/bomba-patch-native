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

// Function: sub_002F87C0
// Address: 0x2f87c0 - 0x2f8830
void sub_002F87C0_0x2f87c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F87C0_0x2f87c0");
#endif

    ctx->pc = 0x2f87c0u;

    // 0x2f87c0: 0xa0800029  sb          $zero, 0x29($a0)
    ctx->pc = 0x2f87c0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 41), (uint8_t)GPR_U32(ctx, 0));
    // 0x2f87c4: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x2f87c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2f87c8: 0xa0800028  sb          $zero, 0x28($a0)
    ctx->pc = 0x2f87c8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 40), (uint8_t)GPR_U32(ctx, 0));
    // 0x2f87cc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2f87ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2f87d0: 0xa0800024  sb          $zero, 0x24($a0)
    ctx->pc = 0x2f87d0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x2f87d4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2f87d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f87d8: 0xa080001f  sb          $zero, 0x1F($a0)
    ctx->pc = 0x2f87d8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 31), (uint8_t)GPR_U32(ctx, 0));
    // 0x2f87dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f87dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f87e0: 0xa080001c  sb          $zero, 0x1C($a0)
    ctx->pc = 0x2f87e0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x2f87e4: 0x9087001d  lbu         $a3, 0x1D($a0)
    ctx->pc = 0x2f87e4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
    // 0x2f87e8: 0xa087001e  sb          $a3, 0x1E($a0)
    ctx->pc = 0x2f87e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 30), (uint8_t)GPR_U32(ctx, 7));
    // 0x2f87ec: 0xa086001d  sb          $a2, 0x1D($a0)
    ctx->pc = 0x2f87ecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 29), (uint8_t)GPR_U32(ctx, 6));
    // 0x2f87f0: 0xa085002a  sb          $a1, 0x2A($a0)
    ctx->pc = 0x2f87f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 42), (uint8_t)GPR_U32(ctx, 5));
    // 0x2f87f4: 0xa080002b  sb          $zero, 0x2B($a0)
    ctx->pc = 0x2f87f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 43), (uint8_t)GPR_U32(ctx, 0));
    // 0x2f87f8: 0xa0850012  sb          $a1, 0x12($a0)
    ctx->pc = 0x2f87f8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 18), (uint8_t)GPR_U32(ctx, 5));
    // 0x2f87fc: 0xa0800023  sb          $zero, 0x23($a0)
    ctx->pc = 0x2f87fcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 35), (uint8_t)GPR_U32(ctx, 0));
    // 0x2f8800: 0xa080002e  sb          $zero, 0x2E($a0)
    ctx->pc = 0x2f8800u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 46), (uint8_t)GPR_U32(ctx, 0));
    // 0x2f8804: 0xa080002f  sb          $zero, 0x2F($a0)
    ctx->pc = 0x2f8804u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 47), (uint8_t)GPR_U32(ctx, 0));
    // 0x2f8808: 0xa0800011  sb          $zero, 0x11($a0)
    ctx->pc = 0x2f8808u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x2f880c: 0xa0800026  sb          $zero, 0x26($a0)
    ctx->pc = 0x2f880cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 38), (uint8_t)GPR_U32(ctx, 0));
    // 0x2f8810: 0xa080002d  sb          $zero, 0x2D($a0)
    ctx->pc = 0x2f8810u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 45), (uint8_t)GPR_U32(ctx, 0));
    // 0x2f8814: 0x9385a16c  lbu         $a1, -0x5E94($gp)
    ctx->pc = 0x2f8814u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943084)));
    // 0x2f8818: 0xa085002c  sb          $a1, 0x2C($a0)
    ctx->pc = 0x2f8818u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 44), (uint8_t)GPR_U32(ctx, 5));
    // 0x2f881c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F881Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F8820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F881Cu;
        // 0x2f8820: 0xa0830025  sb          $v1, 0x25($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 37), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F881Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F8824u;
    // 0x2f8824: 0x0  nop
    ctx->pc = 0x2f8824u;
    // NOP
    // 0x2f8828: 0x0  nop
    ctx->pc = 0x2f8828u;
    // NOP
    // 0x2f882c: 0x0  nop
    ctx->pc = 0x2f882cu;
    // NOP
    ctx->pc = 0x2f8830u;
}
