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

// Function: sub_0019E730
// Address: 0x19e730 - 0x19e760
void sub_0019E730_0x19e730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E730_0x19e730");
#endif

    switch (ctx->pc) {
        case 0x19e74cu: goto label_19e74c;
        default: break;
    }

    ctx->pc = 0x19e730u;

    // 0x19e730: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19e730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19e734: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x19E734u;
    {
        const bool branch_taken_0x19e734 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x19e734) {
            ctx->pc = 0x19E74Cu;
            goto label_19e74c;
        }
    }
    ctx->pc = 0x19E73Cu;
    // 0x19e73c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x19e73cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19e740: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e744: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19E744u;
    {
        const bool branch_taken_0x19e744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E744u;
        // 0x19e748: 0xa064f9cf  sb          $a0, -0x631($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294965711), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e744) {
            ctx->pc = 0x19E754u;
            goto label_19e754;
        }
    }
    ctx->pc = 0x19E74Cu;
label_19e74c:
    // 0x19e74c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19e74cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19e750: 0xa060f9cf  sb          $zero, -0x631($v1)
    ctx->pc = 0x19e750u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9CFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FF9CFu, _value); } while (0);
label_19e754:
    // 0x19e754: 0x3e00008  jr          $ra
    ctx->pc = 0x19E754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E75Cu;
    // 0x19e75c: 0x0  nop
    ctx->pc = 0x19e75cu;
    // NOP
    ctx->pc = 0x19e760u;
}
