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

// Function: sub_0019E540
// Address: 0x19e540 - 0x19e590
void sub_0019E540_0x19e540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E540_0x19e540");
#endif

    ctx->pc = 0x19e540u;

    // 0x19e540: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e544: 0x8443fdf6  lh          $v1, -0x20A($v0)
    ctx->pc = 0x19e544u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x4FFDF6u));
    // 0x19e548: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19e548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19e54c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19E54Cu;
    {
        const bool branch_taken_0x19e54c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19e54c) {
            ctx->pc = 0x19E570u;
            goto label_19e570;
        }
    }
    ctx->pc = 0x19E554u;
    // 0x19e554: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e558: 0x8c42f9e8  lw          $v0, -0x618($v0)
    ctx->pc = 0x19e558u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FF9E8u));
    // 0x19e55c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19E55Cu;
    {
        const bool branch_taken_0x19e55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e55c) {
            ctx->pc = 0x19E570u;
            goto label_19e570;
        }
    }
    ctx->pc = 0x19E564u;
    // 0x19e564: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x19e564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19e568: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e56c: 0xa443fdf6  sh          $v1, -0x20A($v0)
    ctx->pc = 0x19e56cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4FFDF6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDF6u, _value); } while (0);
label_19e570:
    // 0x19e570: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19e570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19e574: 0x8442fdf6  lh          $v0, -0x20A($v0)
    ctx->pc = 0x19e574u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x4FFDF6u));
    // 0x19e578: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x19e578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x19e57c: 0x3e00008  jr          $ra
    ctx->pc = 0x19E57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E57Cu;
        // 0x19e580: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E584u;
    // 0x19e584: 0x0  nop
    ctx->pc = 0x19e584u;
    // NOP
    // 0x19e588: 0x0  nop
    ctx->pc = 0x19e588u;
    // NOP
    // 0x19e58c: 0x0  nop
    ctx->pc = 0x19e58cu;
    // NOP
    ctx->pc = 0x19e590u;
}
