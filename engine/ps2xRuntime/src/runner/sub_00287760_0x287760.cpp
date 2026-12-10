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

// Function: sub_00287760
// Address: 0x287760 - 0x2877a0
void sub_00287760_0x287760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00287760_0x287760");
#endif

    switch (ctx->pc) {
        case 0x287794u: goto label_287794;
        default: break;
    }

    ctx->pc = 0x287760u;

    // 0x287760: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x287760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x287764: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x287764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x287768: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x287768u;
    {
        const bool branch_taken_0x287768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x287768) {
            ctx->pc = 0x28776Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287768u;
            // 0x28776c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x287798u;
            goto label_287798;
        }
    }
    ctx->pc = 0x287770u;
    // 0x287770: 0x4800008  bltz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x287770u;
    {
        const bool branch_taken_0x287770 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x287770) {
            ctx->pc = 0x287794u;
            goto label_287794;
        }
    }
    ctx->pc = 0x287778u;
    // 0x287778: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x287778u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x28777c: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x28777Cu;
    {
        const bool branch_taken_0x28777c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28777c) {
            ctx->pc = 0x287794u;
            goto label_287794;
        }
    }
    ctx->pc = 0x287784u;
    // 0x287784: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x287784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x287788: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x287788u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x28778c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x28778Cu;
    {
        const bool branch_taken_0x28778c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28778Cu;
        // 0x287790: 0x30420007  andi        $v0, $v0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28778c) {
            ctx->pc = 0x287798u;
            goto label_287798;
        }
    }
    ctx->pc = 0x287794u;
label_287794:
    // 0x287794: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x287794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_287798:
    // 0x287798: 0x3e00008  jr          $ra
    ctx->pc = 0x287798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2877A0u;
}
