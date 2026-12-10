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

// Function: sub_0017D370
// Address: 0x17d370 - 0x17d390
void sub_0017D370_0x17d370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D370_0x17d370");
#endif

    ctx->pc = 0x17d370u;

    // 0x17d370: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x17d370u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17d374: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x17d374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x17d378: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17d378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17d37c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x17d37cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x17d380: 0x8c42f9b8  lw          $v0, -0x648($v0)
    ctx->pc = 0x17d380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294965688)));
    // 0x17d384: 0x805f694  j           func_17DA50
    ctx->pc = 0x17D384u;
    ctx->pc = 0x17D388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D384u;
    // 0x17d388: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DA50u, 0x17D384u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x17D38Cu;
    // 0x17d38c: 0x0  nop
    ctx->pc = 0x17d38cu;
    // NOP
    ctx->pc = 0x17d390u;
}
