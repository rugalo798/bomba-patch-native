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

// Function: sub_001E3EB0
// Address: 0x1e3eb0 - 0x1e3ef0
void sub_001E3EB0_0x1e3eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3EB0_0x1e3eb0");
#endif

    switch (ctx->pc) {
        case 0x1e3ed0u: goto label_1e3ed0;
        default: break;
    }

    ctx->pc = 0x1e3eb0u;

    // 0x1e3eb0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E3EB0u;
    {
        const bool branch_taken_0x1e3eb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3eb0) {
            ctx->pc = 0x1E3EC8u;
            goto label_1e3ec8;
        }
    }
    ctx->pc = 0x1E3EB8u;
    // 0x1e3eb8: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E3EB8u;
    {
        const bool branch_taken_0x1e3eb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3eb8) {
            ctx->pc = 0x1E3EC8u;
            goto label_1e3ec8;
        }
    }
    ctx->pc = 0x1E3EC0u;
    // 0x1e3ec0: 0x78830020  lq          $v1, 0x20($a0)
    ctx->pc = 0x1e3ec0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1e3ec4: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1e3ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
label_1e3ec8:
    // 0x1e3ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3ED0u;
label_1e3ed0:
    // 0x1e3ed0: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E3ED0u;
    {
        const bool branch_taken_0x1e3ed0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3ed0) {
            ctx->pc = 0x1E3ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E3ED0u;
            // 0x1e3ed4: 0x90820038  lbu         $v0, 0x38($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3EDCu;
            goto label_1e3edc;
        }
    }
    ctx->pc = 0x1E3ED8u;
    // 0x1e3ed8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e3ed8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e3edc:
    // 0x1e3edc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3EE4u;
    // 0x1e3ee4: 0x0  nop
    ctx->pc = 0x1e3ee4u;
    // NOP
    // 0x1e3ee8: 0x0  nop
    ctx->pc = 0x1e3ee8u;
    // NOP
    // 0x1e3eec: 0x0  nop
    ctx->pc = 0x1e3eecu;
    // NOP
    ctx->pc = 0x1e3ef0u;
}
