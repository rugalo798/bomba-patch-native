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

// Function: sub_0017A080
// Address: 0x17a080 - 0x17a0d0
void sub_0017A080_0x17a080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017A080_0x17a080");
#endif

    switch (ctx->pc) {
        case 0x17a09cu: goto label_17a09c;
        case 0x17a0b0u: goto label_17a0b0;
        default: break;
    }

    ctx->pc = 0x17a080u;

    // 0x17a080: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17a080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17a084: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x17a084u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x17a088: 0x244298a0  addiu       $v0, $v0, -0x6760
    ctx->pc = 0x17a088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940832));
    // 0x17a08c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17a08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17a090: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x17a090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17a094: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x17A094u;
    {
        const bool branch_taken_0x17a094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a094) {
            ctx->pc = 0x17A098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17A094u;
            // 0x17a098: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17A0BCu;
            goto label_17a0bc;
        }
    }
    ctx->pc = 0x17A09Cu;
label_17a09c:
    // 0x17a09c: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x17a09cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x17a0a0: 0x54650003  bnel        $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17A0A0u;
    {
        const bool branch_taken_0x17a0a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x17a0a0) {
            ctx->pc = 0x17A0A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17A0A0u;
            // 0x17a0a4: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17A0B0u;
            goto label_17a0b0;
        }
    }
    ctx->pc = 0x17A0A8u;
    // 0x17a0a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x17A0A8u;
    {
        const bool branch_taken_0x17a0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a0a8) {
            ctx->pc = 0x17A0BCu;
            goto label_17a0bc;
        }
    }
    ctx->pc = 0x17A0B0u;
label_17a0b0:
    // 0x17a0b0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17A0B0u;
    {
        const bool branch_taken_0x17a0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17a0b0) {
            ctx->pc = 0x17A09Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17a09c;
        }
    }
    ctx->pc = 0x17A0B8u;
    // 0x17a0b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17a0b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17a0bc:
    // 0x17a0bc: 0x3e00008  jr          $ra
    ctx->pc = 0x17A0BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A0BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A0C4u;
    // 0x17a0c4: 0x0  nop
    ctx->pc = 0x17a0c4u;
    // NOP
    // 0x17a0c8: 0x0  nop
    ctx->pc = 0x17a0c8u;
    // NOP
    // 0x17a0cc: 0x0  nop
    ctx->pc = 0x17a0ccu;
    // NOP
    ctx->pc = 0x17a0d0u;
}
