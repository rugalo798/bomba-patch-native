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

// Function: sub_0013F540
// Address: 0x13f540 - 0x13f560
void sub_0013F540_0x13f540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F540_0x13f540");
#endif

    ctx->pc = 0x13f540u;

    // 0x13f540: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x13f540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x13f544: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x13f544u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x13f548: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x13f548u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x13f54c: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x13f54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x13f550: 0x3e00008  jr          $ra
    ctx->pc = 0x13F550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F550u;
        // 0x13f554: 0xac86000c  sw          $a2, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F558u;
    // 0x13f558: 0x0  nop
    ctx->pc = 0x13f558u;
    // NOP
    // 0x13f55c: 0x0  nop
    ctx->pc = 0x13f55cu;
    // NOP
    ctx->pc = 0x13f560u;
}
