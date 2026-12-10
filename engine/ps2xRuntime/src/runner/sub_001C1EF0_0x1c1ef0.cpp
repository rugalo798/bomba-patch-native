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

// Function: sub_001C1EF0
// Address: 0x1c1ef0 - 0x1c1f10
void sub_001C1EF0_0x1c1ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1EF0_0x1c1ef0");
#endif

    ctx->pc = 0x1c1ef0u;

    // 0x1c1ef0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1c1ef0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1ef4: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1c1ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1c1ef8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1c1ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c1efc: 0x90633f01  lbu         $v1, 0x3F01($v1)
    ctx->pc = 0x1c1efcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16129)));
    // 0x1c1f00: 0x2444ffe0  addiu       $a0, $v0, -0x20
    ctx->pc = 0x1c1f00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
    // 0x1c1f04: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x1c1f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1c1f08: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F08u;
        // 0x1c1f0c: 0x83100b  movn        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1F10u;
}
