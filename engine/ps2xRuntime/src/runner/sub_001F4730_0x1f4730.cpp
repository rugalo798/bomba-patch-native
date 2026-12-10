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

// Function: sub_001F4730
// Address: 0x1f4730 - 0x1f4760
void sub_001F4730_0x1f4730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F4730_0x1f4730");
#endif

    ctx->pc = 0x1f4730u;

    // 0x1f4730: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4734: 0x90422143  lbu         $v0, 0x2143($v0)
    ctx->pc = 0x1f4734u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x572143u));
    // 0x1f4738: 0x2442fffa  addiu       $v0, $v0, -0x6
    ctx->pc = 0x1f4738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967290));
    // 0x1f473c: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x1f473cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f4740: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F4740u;
    {
        const bool branch_taken_0x1f4740 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4740) {
            ctx->pc = 0x1F4744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F4740u;
            // 0x1f4744: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F474Cu;
            goto label_1f474c;
        }
    }
    ctx->pc = 0x1F4748u;
    // 0x1f4748: 0x93829c9c  lbu         $v0, -0x6364($gp)
    ctx->pc = 0x1f4748u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941852)));
label_1f474c:
    // 0x1f474c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F474Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F474Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4754u;
    // 0x1f4754: 0x0  nop
    ctx->pc = 0x1f4754u;
    // NOP
    // 0x1f4758: 0x0  nop
    ctx->pc = 0x1f4758u;
    // NOP
    // 0x1f475c: 0x0  nop
    ctx->pc = 0x1f475cu;
    // NOP
    ctx->pc = 0x1f4760u;
}
