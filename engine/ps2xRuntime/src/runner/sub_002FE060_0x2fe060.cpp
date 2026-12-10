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

// Function: sub_002FE060
// Address: 0x2fe060 - 0x2fe0e0
void sub_002FE060_0x2fe060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FE060_0x2fe060");
#endif

    ctx->pc = 0x2fe060u;

    // 0x2fe060: 0xa380a14c  sb          $zero, -0x5EB4($gp)
    ctx->pc = 0x2fe060u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943052), (uint8_t)GPR_U32(ctx, 0));
    // 0x2fe064: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2fe064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2fe068: 0xa380a148  sb          $zero, -0x5EB8($gp)
    ctx->pc = 0x2fe068u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943048), (uint8_t)GPR_U32(ctx, 0));
    // 0x2fe06c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fe06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fe070: 0xa380a144  sb          $zero, -0x5EBC($gp)
    ctx->pc = 0x2fe070u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943044), (uint8_t)GPR_U32(ctx, 0));
    // 0x2fe074: 0xa0830005  sb          $v1, 0x5($a0)
    ctx->pc = 0x2fe074u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x2fe078: 0xa0830004  sb          $v1, 0x4($a0)
    ctx->pc = 0x2fe078u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x2fe07c: 0xa0830009  sb          $v1, 0x9($a0)
    ctx->pc = 0x2fe07cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x2fe080: 0xa4800000  sh          $zero, 0x0($a0)
    ctx->pc = 0x2fe080u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x2fe084: 0xa4800002  sh          $zero, 0x2($a0)
    ctx->pc = 0x2fe084u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x2fe088: 0xa0800008  sb          $zero, 0x8($a0)
    ctx->pc = 0x2fe088u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x2fe08c: 0xa0800006  sb          $zero, 0x6($a0)
    ctx->pc = 0x2fe08cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x2fe090: 0xa0800007  sb          $zero, 0x7($a0)
    ctx->pc = 0x2fe090u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x2fe094: 0xa080000e  sb          $zero, 0xE($a0)
    ctx->pc = 0x2fe094u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x2fe098: 0xa080000f  sb          $zero, 0xF($a0)
    ctx->pc = 0x2fe098u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x2fe09c: 0xa0830038  sb          $v1, 0x38($a0)
    ctx->pc = 0x2fe09cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 56), (uint8_t)GPR_U32(ctx, 3));
    // 0x2fe0a0: 0xa0830039  sb          $v1, 0x39($a0)
    ctx->pc = 0x2fe0a0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 57), (uint8_t)GPR_U32(ctx, 3));
    // 0x2fe0a4: 0xa083003a  sb          $v1, 0x3A($a0)
    ctx->pc = 0x2fe0a4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 58), (uint8_t)GPR_U32(ctx, 3));
    // 0x2fe0a8: 0xa083003b  sb          $v1, 0x3B($a0)
    ctx->pc = 0x2fe0a8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 59), (uint8_t)GPR_U32(ctx, 3));
    // 0x2fe0ac: 0xa080000b  sb          $zero, 0xB($a0)
    ctx->pc = 0x2fe0acu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x2fe0b0: 0xa080002e  sb          $zero, 0x2E($a0)
    ctx->pc = 0x2fe0b0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 46), (uint8_t)GPR_U32(ctx, 0));
    // 0x2fe0b4: 0xa0800010  sb          $zero, 0x10($a0)
    ctx->pc = 0x2fe0b4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x2fe0b8: 0xa080000c  sb          $zero, 0xC($a0)
    ctx->pc = 0x2fe0b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x2fe0bc: 0xa080000d  sb          $zero, 0xD($a0)
    ctx->pc = 0x2fe0bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x2fe0c0: 0xa0800042  sb          $zero, 0x42($a0)
    ctx->pc = 0x2fe0c0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 66), (uint8_t)GPR_U32(ctx, 0));
    // 0x2fe0c4: 0xa0800043  sb          $zero, 0x43($a0)
    ctx->pc = 0x2fe0c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 67), (uint8_t)GPR_U32(ctx, 0));
    // 0x2fe0c8: 0xa4800036  sh          $zero, 0x36($a0)
    ctx->pc = 0x2fe0c8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 54), (uint16_t)GPR_U32(ctx, 0));
    // 0x2fe0cc: 0xa4800034  sh          $zero, 0x34($a0)
    ctx->pc = 0x2fe0ccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x2fe0d0: 0xa4800032  sh          $zero, 0x32($a0)
    ctx->pc = 0x2fe0d0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 50), (uint16_t)GPR_U32(ctx, 0));
    // 0x2fe0d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2FE0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FE0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE0D4u;
        // 0x2fe0d8: 0xa4800030  sh          $zero, 0x30($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FE0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FE0DCu;
    // 0x2fe0dc: 0x0  nop
    ctx->pc = 0x2fe0dcu;
    // NOP
    ctx->pc = 0x2fe0e0u;
}
