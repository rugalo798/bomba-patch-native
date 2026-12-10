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

// Function: sub_0016D410
// Address: 0x16d410 - 0x16d440
void sub_0016D410_0x16d410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D410_0x16d410");
#endif

    switch (ctx->pc) {
        case 0x16d418u: goto label_16d418;
        default: break;
    }

    ctx->pc = 0x16d410u;

    // 0x16d410: 0x3e00008  jr          $ra
    ctx->pc = 0x16D410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D410u;
        // 0x16d414: 0xac850028  sw          $a1, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D418u;
label_16d418:
    // 0x16d418: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16d418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16d41c: 0x3c08000f  lui         $t0, 0xF
    ctx->pc = 0x16d41cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)15 << 16));
    // 0x16d420: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16d420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16d424: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16d424u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d428: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x16d428u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d42c: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x16d42cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x16d430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16d430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d434: 0x805b510  j           func_16D440
    ctx->pc = 0x16D434u;
    ctx->pc = 0x16D438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D434u;
    // 0x16d438: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D440u;
    sub_0016D440_0x16d440(rdram, ctx, runtime); return;
    ctx->pc = 0x16D43Cu;
    // 0x16d43c: 0x0  nop
    ctx->pc = 0x16d43cu;
    // NOP
    ctx->pc = 0x16d440u;
}
