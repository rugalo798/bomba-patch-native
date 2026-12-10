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

// Function: sub_0025B7B0
// Address: 0x25b7b0 - 0x25b7e0
void sub_0025B7B0_0x25b7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025B7B0_0x25b7b0");
#endif

    switch (ctx->pc) {
        case 0x25b7c4u: goto label_25b7c4;
        default: break;
    }

    ctx->pc = 0x25b7b0u;

    // 0x25b7b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25b7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25b7b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25b7b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25b7b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25b7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25b7bc: 0xc096f74  jal         func_25BDD0
    ctx->pc = 0x25B7BCu;
    SET_GPR_U32(ctx, 31, 0x25B7C4u);
    ctx->pc = 0x25B7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B7BCu;
    // 0x25b7c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BDD0u, 0x25B7BCu, 0x25B7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B7C4u;
label_25b7c4:
    // 0x25b7c4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x25b7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x25b7c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25b7c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b7cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25b7ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b7d0: 0x3e00008  jr          $ra
    ctx->pc = 0x25B7D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B7D0u;
        // 0x25b7d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B7D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B7D8u;
    // 0x25b7d8: 0x0  nop
    ctx->pc = 0x25b7d8u;
    // NOP
    // 0x25b7dc: 0x0  nop
    ctx->pc = 0x25b7dcu;
    // NOP
    ctx->pc = 0x25b7e0u;
}
