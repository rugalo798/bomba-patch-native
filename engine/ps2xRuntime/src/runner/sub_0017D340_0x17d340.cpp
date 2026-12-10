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

// Function: sub_0017D340
// Address: 0x17d340 - 0x17d370
void sub_0017D340_0x17d340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D340_0x17d340");
#endif

    ctx->pc = 0x17d340u;

    // 0x17d340: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x17d340u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17d344: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x17d344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x17d348: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17d348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17d34c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x17d34cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x17d350: 0x8c42f9b8  lw          $v0, -0x648($v0)
    ctx->pc = 0x17d350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965688)));
    // 0x17d354: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17d354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d358: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x17d358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17d35c: 0x3e00008  jr          $ra
    ctx->pc = 0x17D35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17D360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D35Cu;
        // 0x17d360: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D35Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D364u;
    // 0x17d364: 0x0  nop
    ctx->pc = 0x17d364u;
    // NOP
    // 0x17d368: 0x0  nop
    ctx->pc = 0x17d368u;
    // NOP
    // 0x17d36c: 0x0  nop
    ctx->pc = 0x17d36cu;
    // NOP
    ctx->pc = 0x17d370u;
}
