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

// Function: sub_002551B0
// Address: 0x2551b0 - 0x2551f0
void sub_002551B0_0x2551b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002551B0_0x2551b0");
#endif

    ctx->pc = 0x2551b0u;

    // 0x2551b0: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x2551b0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x2551b4: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2551B4u;
    {
        const bool branch_taken_0x2551b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2551B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2551B4u;
        // 0x2551b8: 0x24e7cd04  addiu       $a3, $a3, -0x32FC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294954244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2551b4) {
            ctx->pc = 0x2551E4u;
            goto label_2551e4;
        }
    }
    ctx->pc = 0x2551BCu;
    // 0x2551bc: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2551BCu;
    {
        const bool branch_taken_0x2551bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2551bc) {
            ctx->pc = 0x2551E4u;
            goto label_2551e4;
        }
    }
    ctx->pc = 0x2551C4u;
    // 0x2551c4: 0x84e60000  lh          $a2, 0x0($a3)
    ctx->pc = 0x2551c4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2551c8: 0x84e30002  lh          $v1, 0x2($a3)
    ctx->pc = 0x2551c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x2551cc: 0xa4860000  sh          $a2, 0x0($a0)
    ctx->pc = 0x2551ccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x2551d0: 0xa4830002  sh          $v1, 0x2($a0)
    ctx->pc = 0x2551d0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x2551d4: 0x84e40004  lh          $a0, 0x4($a3)
    ctx->pc = 0x2551d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x2551d8: 0x84e30006  lh          $v1, 0x6($a3)
    ctx->pc = 0x2551d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x2551dc: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x2551dcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x2551e0: 0xa4a30002  sh          $v1, 0x2($a1)
    ctx->pc = 0x2551e0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 3));
label_2551e4:
    // 0x2551e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2551E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2551E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2551ECu;
    // 0x2551ec: 0x0  nop
    ctx->pc = 0x2551ecu;
    // NOP
    ctx->pc = 0x2551f0u;
}
