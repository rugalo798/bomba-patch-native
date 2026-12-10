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

// Function: sub_00102A80
// Address: 0x102a80 - 0x102ab0
void sub_00102A80_0x102a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102A80_0x102a80");
#endif

    switch (ctx->pc) {
        case 0x102a9cu: goto label_102a9c;
        default: break;
    }

    ctx->pc = 0x102a80u;

    // 0x102a80: 0x4843e800  cfc2.ni     $v1, $vi29
    ctx->pc = 0x102a80u;
    SET_GPR_U32(ctx, 3, ctx->vu0_vpu_stat);
    // 0x102a84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x102a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x102a88: 0x3062000f  andi        $v0, $v1, 0xF
    ctx->pc = 0x102a88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x102a8c: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x102A8Cu;
    {
        const bool branch_taken_0x102a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x102A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102A8Cu;
        // 0x102a90: 0x30630f00  andi        $v1, $v1, 0xF00 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3840);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102a8c) {
            ctx->pc = 0x102A9Cu;
            goto label_102a9c;
        }
    }
    ctx->pc = 0x102A94u;
    // 0x102a94: 0x3e00008  jr          $ra
    ctx->pc = 0x102A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102A94u;
        // 0x102a98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102A9Cu;
label_102a9c:
    // 0x102a9c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x102a9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102aa0: 0x38630100  xori        $v1, $v1, 0x100
    ctx->pc = 0x102aa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)256);
    // 0x102aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x102AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102AA4u;
        // 0x102aa8: 0x3100b  movn        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102AACu;
    // 0x102aac: 0x0  nop
    ctx->pc = 0x102aacu;
    // NOP
    ctx->pc = 0x102ab0u;
}
