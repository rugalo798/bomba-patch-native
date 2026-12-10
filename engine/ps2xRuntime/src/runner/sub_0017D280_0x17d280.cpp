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

// Function: sub_0017D280
// Address: 0x17d280 - 0x17d2c0
void sub_0017D280_0x17d280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D280_0x17d280");
#endif

    ctx->pc = 0x17d280u;

    // 0x17d280: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17d280u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17d284: 0x8c66f9b8  lw          $a2, -0x648($v1)
    ctx->pc = 0x17d284u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FF9B8u));
    // 0x17d288: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x17d288u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x17d28c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x17d28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17d290: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17d290u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17d294: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17d294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17d298: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x17d298u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x17d29c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x17d29cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x17d2a0: 0x24c50051  addiu       $a1, $a2, 0x51
    ctx->pc = 0x17d2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 81));
    // 0x17d2a4: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x17d2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17d2a8: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x17d2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17d2ac: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x17d2acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17d2b0: 0x3e00008  jr          $ra
    ctx->pc = 0x17D2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17D2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D2B0u;
        // 0x17d2b4: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D2B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D2B8u;
    // 0x17d2b8: 0x0  nop
    ctx->pc = 0x17d2b8u;
    // NOP
    // 0x17d2bc: 0x0  nop
    ctx->pc = 0x17d2bcu;
    // NOP
    ctx->pc = 0x17d2c0u;
}
