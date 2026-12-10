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

// Function: sub_001B1500
// Address: 0x1b1500 - 0x1b1530
void sub_001B1500_0x1b1500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1500_0x1b1500");
#endif

    switch (ctx->pc) {
        case 0x1b1518u: goto label_1b1518;
        default: break;
    }

    ctx->pc = 0x1b1500u;

    // 0x1b1500: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b1500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b1504: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b1504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b1508: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b1508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b150c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b150cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1510: 0xc075728  jal         func_1D5CA0
    ctx->pc = 0x1B1510u;
    SET_GPR_U32(ctx, 31, 0x1B1518u);
    ctx->pc = 0x1B1514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1510u;
    // 0x1b1514: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5CA0u, 0x1B1510u, 0x1B1518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1518u;
label_1b1518:
    // 0x1b1518: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1b1518u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1b151c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b151cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b1520: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b1520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b1524: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1524u;
        // 0x1b1528: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B152Cu;
    // 0x1b152c: 0x0  nop
    ctx->pc = 0x1b152cu;
    // NOP
    ctx->pc = 0x1b1530u;
}
