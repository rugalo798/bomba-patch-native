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

// Function: sub_002446B0
// Address: 0x2446b0 - 0x2446e0
void sub_002446B0_0x2446b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002446B0_0x2446b0");
#endif

    switch (ctx->pc) {
        case 0x2446ccu: goto label_2446cc;
        default: break;
    }

    ctx->pc = 0x2446b0u;

    // 0x2446b0: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x2446b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x2446b4: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x2446b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x2446b8: 0x9042c900  lbu         $v0, -0x3700($v0)
    ctx->pc = 0x2446b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x51C900u));
    // 0x2446bc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2446BCu;
    {
        const bool branch_taken_0x2446bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2446C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446BCu;
        // 0x2446c0: 0x2463c900  addiu       $v1, $v1, -0x3700 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2446bc) {
            ctx->pc = 0x2446CCu;
            goto label_2446cc;
        }
    }
    ctx->pc = 0x2446C4u;
    // 0x2446c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2446C4u;
    {
        const bool branch_taken_0x2446c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2446C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2446C4u;
        // 0x2446c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2446c4) {
            ctx->pc = 0x2446D8u;
            goto label_2446d8;
        }
    }
    ctx->pc = 0x2446CCu;
label_2446cc:
    // 0x2446cc: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2446ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2446d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2446d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2446d4: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x2446d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_2446d8:
    // 0x2446d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2446D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2446D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2446E0u;
}
