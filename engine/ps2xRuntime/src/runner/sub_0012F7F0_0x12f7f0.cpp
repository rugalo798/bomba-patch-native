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

// Function: sub_0012F7F0
// Address: 0x12f7f0 - 0x12f830
void sub_0012F7F0_0x12f7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F7F0_0x12f7f0");
#endif

    ctx->pc = 0x12f7f0u;

    // 0x12f7f0: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x12f7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x12f7f4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x12f7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x12f7f8: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x12f7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x12f7fc: 0xa2082a  slt         $at, $a1, $v0
    ctx->pc = 0x12f7fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x12f800: 0x41280a  movz        $a1, $v0, $at
    ctx->pc = 0x12f800u;
    if (GPR_U64(ctx, 1) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x12f804: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x12f804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x12f808: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x12f808u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f80c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x12f80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x12f810: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x12f810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x12f814: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x12f814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x12f818: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x12f818u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x12f81c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x12f81cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f820: 0x3e00008  jr          $ra
    ctx->pc = 0x12F820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12F824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F820u;
        // 0x12f824: 0xac640004  sw          $a0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F828u;
    // 0x12f828: 0x0  nop
    ctx->pc = 0x12f828u;
    // NOP
    // 0x12f82c: 0x0  nop
    ctx->pc = 0x12f82cu;
    // NOP
    ctx->pc = 0x12f830u;
}
