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

// Function: sub_00215CF0
// Address: 0x215cf0 - 0x215d20
void sub_00215CF0_0x215cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215CF0_0x215cf0");
#endif

    switch (ctx->pc) {
        case 0x215d00u: goto label_215d00;
        default: break;
    }

    ctx->pc = 0x215cf0u;

    // 0x215cf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x215cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x215cf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x215cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x215cf8: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x215CF8u;
    SET_GPR_U32(ctx, 31, 0x215D00u);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x215CF8u, 0x215D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215D00u;
label_215d00:
    // 0x215d00: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x215D00u;
    {
        const bool branch_taken_0x215d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x215d00) {
            ctx->pc = 0x215D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x215D00u;
            // 0x215d04: 0x90420173  lbu         $v0, 0x173($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 371)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x215D0Cu;
            goto label_215d0c;
        }
    }
    ctx->pc = 0x215D08u;
    // 0x215d08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x215d08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_215d0c:
    // 0x215d0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x215d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215d10: 0x3e00008  jr          $ra
    ctx->pc = 0x215D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215D10u;
        // 0x215d14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215D18u;
    // 0x215d18: 0x0  nop
    ctx->pc = 0x215d18u;
    // NOP
    // 0x215d1c: 0x0  nop
    ctx->pc = 0x215d1cu;
    // NOP
    ctx->pc = 0x215d20u;
}
