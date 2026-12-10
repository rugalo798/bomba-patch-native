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

// Function: sub_002CD840
// Address: 0x2cd840 - 0x2cd890
void sub_002CD840_0x2cd840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CD840_0x2cd840");
#endif

    switch (ctx->pc) {
        case 0x2cd864u: goto label_2cd864;
        default: break;
    }

    ctx->pc = 0x2cd840u;

    // 0x2cd840: 0x50800011  beql        $a0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x2CD840u;
    {
        const bool branch_taken_0x2cd840 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd840) {
            ctx->pc = 0x2CD844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CD840u;
            // 0x2cd844: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CD888u;
            goto label_2cd888;
        }
    }
    ctx->pc = 0x2CD848u;
    // 0x2cd848: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x2cd848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x2cd84c: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x2cd84cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2cd850: 0xc5082a  slt         $at, $a2, $a1
    ctx->pc = 0x2cd850u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2cd854: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CD854u;
    {
        const bool branch_taken_0x2cd854 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cd854) {
            ctx->pc = 0x2CD864u;
            goto label_2cd864;
        }
    }
    ctx->pc = 0x2CD85Cu;
    // 0x2cd85c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2CD85Cu;
    {
        const bool branch_taken_0x2cd85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD85Cu;
        // 0x2cd860: 0x8c820024  lw          $v0, 0x24($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd85c) {
            ctx->pc = 0x2CD878u;
            goto label_2cd878;
        }
    }
    ctx->pc = 0x2CD864u;
label_2cd864:
    // 0x2cd864: 0x4a10002  bgez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2CD864u;
    {
        const bool branch_taken_0x2cd864 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x2cd864) {
            ctx->pc = 0x2CD870u;
            goto label_2cd870;
        }
    }
    ctx->pc = 0x2CD86Cu;
    // 0x2cd86c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2cd86cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2cd870:
    // 0x2cd870: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2cd870u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd874: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x2cd874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_2cd878:
    // 0x2cd878: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2cd878u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2cd87c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2cd87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2cd880: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2cd880u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2cd884: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2cd884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2cd888:
    // 0x2cd888: 0x3e00008  jr          $ra
    ctx->pc = 0x2CD888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CD888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CD890u;
}
