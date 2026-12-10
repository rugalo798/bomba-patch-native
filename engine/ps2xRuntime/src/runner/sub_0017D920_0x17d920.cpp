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

// Function: sub_0017D920
// Address: 0x17d920 - 0x17d940
void sub_0017D920_0x17d920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D920_0x17d920");
#endif

    ctx->pc = 0x17d920u;

    // 0x17d920: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x17d920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17d924: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x17D924u;
    {
        const bool branch_taken_0x17d924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d924) {
            ctx->pc = 0x17D928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17D924u;
            // 0x17d928: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17D934u;
            goto label_17d934;
        }
    }
    ctx->pc = 0x17D92Cu;
    // 0x17d92c: 0x90820051  lbu         $v0, 0x51($a0)
    ctx->pc = 0x17d92cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 81)));
    // 0x17d930: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x17d930u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_17d934:
    // 0x17d934: 0x3e00008  jr          $ra
    ctx->pc = 0x17D934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D93Cu;
    // 0x17d93c: 0x0  nop
    ctx->pc = 0x17d93cu;
    // NOP
    ctx->pc = 0x17d940u;
}
