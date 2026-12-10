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

// Function: sub_0012EF00
// Address: 0x12ef00 - 0x12ef20
void sub_0012EF00_0x12ef00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012EF00_0x12ef00");
#endif

    ctx->pc = 0x12ef00u;

    // 0x12ef00: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x12ef00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12ef04: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x12EF04u;
    {
        const bool branch_taken_0x12ef04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12ef04) {
            ctx->pc = 0x12EF08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12EF04u;
            // 0x12ef08: 0x94420006  lhu         $v0, 0x6($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12EF10u;
            goto label_12ef10;
        }
    }
    ctx->pc = 0x12EF0Cu;
    // 0x12ef0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12ef0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12ef10:
    // 0x12ef10: 0x3e00008  jr          $ra
    ctx->pc = 0x12EF10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12EF10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12EF18u;
    // 0x12ef18: 0x0  nop
    ctx->pc = 0x12ef18u;
    // NOP
    // 0x12ef1c: 0x0  nop
    ctx->pc = 0x12ef1cu;
    // NOP
    ctx->pc = 0x12ef20u;
}
