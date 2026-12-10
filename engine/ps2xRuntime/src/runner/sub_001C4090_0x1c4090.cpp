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

// Function: sub_001C4090
// Address: 0x1c4090 - 0x1c40b0
void sub_001C4090_0x1c4090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4090_0x1c4090");
#endif

    ctx->pc = 0x1c4090u;

    // 0x1c4090: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1c4090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1c4094: 0x24040082  addiu       $a0, $zero, 0x82
    ctx->pc = 0x1c4094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x1c4098: 0xac600800  sw          $zero, 0x800($v1)
    ctx->pc = 0x1c4098u;
    runtime->Store32(rdram, ctx, 0x10000800u, GPR_U32(ctx, 0)); // MMIO: 0x10000800
    // 0x1c409c: 0xac600820  sw          $zero, 0x820($v1)
    ctx->pc = 0x1c409cu;
    runtime->Store32(rdram, ctx, 0x10000820u, GPR_U32(ctx, 0)); // MMIO: 0x10000820
    // 0x1c40a0: 0xac600830  sw          $zero, 0x830($v1)
    ctx->pc = 0x1c40a0u;
    runtime->Store32(rdram, ctx, 0x10000830u, GPR_U32(ctx, 0)); // MMIO: 0x10000830
    // 0x1c40a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C40A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C40A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C40A4u;
        // 0x1c40a8: 0xac640810  sw          $a0, 0x810($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 2064), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C40A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C40ACu;
    // 0x1c40ac: 0x0  nop
    ctx->pc = 0x1c40acu;
    // NOP
    ctx->pc = 0x1c40b0u;
}
