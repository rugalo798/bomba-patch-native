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

// Function: sub_0014F7F0
// Address: 0x14f7f0 - 0x14f870
void sub_0014F7F0_0x14f7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F7F0_0x14f7f0");
#endif

    ctx->pc = 0x14f7f0u;

    // 0x14f7f0: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x14f7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14f7f4: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x14f7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14f7f8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x14f7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14f7fc: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14f7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14f800: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14f800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14f804: 0x2442cf50  addiu       $v0, $v0, -0x30B0
    ctx->pc = 0x14f804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954832));
    // 0x14f808: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14f808u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14f80c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14f80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f810: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14f810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14f814: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x14f814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x14f818: 0xa21026  xor         $v0, $a1, $v0
    ctx->pc = 0x14f818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 2));
    // 0x14f81c: 0x3e00008  jr          $ra
    ctx->pc = 0x14F81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F81Cu;
        // 0x14f820: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F81Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F824u;
    // 0x14f824: 0x0  nop
    ctx->pc = 0x14f824u;
    // NOP
    // 0x14f828: 0x0  nop
    ctx->pc = 0x14f828u;
    // NOP
    // 0x14f82c: 0x0  nop
    ctx->pc = 0x14f82cu;
    // NOP
    // 0x14f830: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x14f830u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14f834: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x14f834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14f838: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x14f838u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14f83c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14f83cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14f840: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14f840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14f844: 0x2442cf4c  addiu       $v0, $v0, -0x30B4
    ctx->pc = 0x14f844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954828));
    // 0x14f848: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14f848u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14f84c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14f84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f850: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14f850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14f854: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x14f854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x14f858: 0xa21026  xor         $v0, $a1, $v0
    ctx->pc = 0x14f858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 2));
    // 0x14f85c: 0x3e00008  jr          $ra
    ctx->pc = 0x14F85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F85Cu;
        // 0x14f860: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F85Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F864u;
    // 0x14f864: 0x0  nop
    ctx->pc = 0x14f864u;
    // NOP
    // 0x14f868: 0x0  nop
    ctx->pc = 0x14f868u;
    // NOP
    // 0x14f86c: 0x0  nop
    ctx->pc = 0x14f86cu;
    // NOP
    ctx->pc = 0x14f870u;
}
