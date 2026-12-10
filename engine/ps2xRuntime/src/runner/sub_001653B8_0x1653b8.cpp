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

// Function: sub_001653B8
// Address: 0x1653b8 - 0x1653e0
void sub_001653B8_0x1653b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001653B8_0x1653b8");
#endif

    ctx->pc = 0x1653b8u;

    // 0x1653b8: 0x94830028  lhu         $v1, 0x28($a0)
    ctx->pc = 0x1653b8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1653bc: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x1653bcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1653c0: 0x9482002a  lhu         $v0, 0x2A($a0)
    ctx->pc = 0x1653c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 42)));
    // 0x1653c4: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x1653c4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1653c8: 0x9483002c  lhu         $v1, 0x2C($a0)
    ctx->pc = 0x1653c8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1653cc: 0xa4a30002  sh          $v1, 0x2($a1)
    ctx->pc = 0x1653ccu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1653d0: 0x9482002e  lhu         $v0, 0x2E($a0)
    ctx->pc = 0x1653d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x1653d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1653D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1653D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1653D4u;
        // 0x1653d8: 0xa4c20002  sh          $v0, 0x2($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1653D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1653DCu;
    // 0x1653dc: 0x0  nop
    ctx->pc = 0x1653dcu;
    // NOP
    ctx->pc = 0x1653e0u;
}
