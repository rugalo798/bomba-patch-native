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

// Function: sub_0015CE00
// Address: 0x15ce00 - 0x15ce30
void sub_0015CE00_0x15ce00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015CE00_0x15ce00");
#endif

    switch (ctx->pc) {
        case 0x15ce18u: goto label_15ce18;
        default: break;
    }

    ctx->pc = 0x15ce00u;

    // 0x15ce00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15ce00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15ce04: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15ce04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15ce08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15ce08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ce0c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15ce0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15ce10: 0xc054f6c  jal         func_153DB0
    ctx->pc = 0x15CE10u;
    SET_GPR_U32(ctx, 31, 0x15CE18u);
    ctx->pc = 0x15CE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CE10u;
    // 0x15ce14: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153DB0u, 0x15CE10u, 0x15CE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CE18u;
label_15ce18:
    // 0x15ce18: 0xa2000001  sb          $zero, 0x1($s0)
    ctx->pc = 0x15ce18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x15ce1c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15ce1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15ce20: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15ce20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ce24: 0x3e00008  jr          $ra
    ctx->pc = 0x15CE24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15CE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CE24u;
        // 0x15ce28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15CE24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15CE2Cu;
    // 0x15ce2c: 0x0  nop
    ctx->pc = 0x15ce2cu;
    // NOP
    ctx->pc = 0x15ce30u;
}
