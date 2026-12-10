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

// Function: sub_0025B780
// Address: 0x25b780 - 0x25b7b0
void sub_0025B780_0x25b780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025B780_0x25b780");
#endif

    switch (ctx->pc) {
        case 0x25b794u: goto label_25b794;
        default: break;
    }

    ctx->pc = 0x25b780u;

    // 0x25b780: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25b780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25b784: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25b784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25b788: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25b788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25b78c: 0xc096f74  jal         func_25BDD0
    ctx->pc = 0x25B78Cu;
    SET_GPR_U32(ctx, 31, 0x25B794u);
    ctx->pc = 0x25B790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B78Cu;
    // 0x25b790: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BDD0u, 0x25B78Cu, 0x25B794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B794u;
label_25b794:
    // 0x25b794: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x25b794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x25b798: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25b798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b79c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25b79cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b7a0: 0x3e00008  jr          $ra
    ctx->pc = 0x25B7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B7A0u;
        // 0x25b7a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B7A8u;
    // 0x25b7a8: 0x0  nop
    ctx->pc = 0x25b7a8u;
    // NOP
    // 0x25b7ac: 0x0  nop
    ctx->pc = 0x25b7acu;
    // NOP
    ctx->pc = 0x25b7b0u;
}
