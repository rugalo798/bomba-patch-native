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

// Function: sub_001AF150
// Address: 0x1af150 - 0x1af180
void sub_001AF150_0x1af150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF150_0x1af150");
#endif

    switch (ctx->pc) {
        case 0x1af168u: goto label_1af168;
        default: break;
    }

    ctx->pc = 0x1af150u;

    // 0x1af150: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1af150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1af154: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1af154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1af158: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1af158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1af15c: 0x8c900044  lw          $s0, 0x44($a0)
    ctx->pc = 0x1af15cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1af160: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1AF160u;
    SET_GPR_U32(ctx, 31, 0x1AF168u);
    ctx->pc = 0x1AF164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF160u;
    // 0x1af164: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1AF160u, 0x1AF168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF168u;
label_1af168:
    // 0x1af168: 0xaf909c00  sw          $s0, -0x6400($gp)
    ctx->pc = 0x1af168u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941696), GPR_U32(ctx, 16));
    // 0x1af16c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1af16cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1af170: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1af170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af174: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF174u;
        // 0x1af178: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF17Cu;
    // 0x1af17c: 0x0  nop
    ctx->pc = 0x1af17cu;
    // NOP
    ctx->pc = 0x1af180u;
}
