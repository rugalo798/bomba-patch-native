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

// Function: sub_0029B990
// Address: 0x29b990 - 0x29b9b0
void sub_0029B990_0x29b990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029B990_0x29b990");
#endif

    ctx->pc = 0x29b990u;

    // 0x29b990: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x29b990u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x29b994: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x29b994u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x29b998: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29b998u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29b99c: 0x24631e64  addiu       $v1, $v1, 0x1E64
    ctx->pc = 0x29b99cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7780));
    // 0x29b9a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x29b9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x29b9a4: 0x3e00008  jr          $ra
    ctx->pc = 0x29B9A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29B9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B9A4u;
        // 0x29b9a8: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29B9A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29B9ACu;
    // 0x29b9ac: 0x0  nop
    ctx->pc = 0x29b9acu;
    // NOP
    ctx->pc = 0x29b9b0u;
}
