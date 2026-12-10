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

// Function: sub_002F68A0
// Address: 0x2f68a0 - 0x2f68d0
void sub_002F68A0_0x2f68a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F68A0_0x2f68a0");
#endif

    switch (ctx->pc) {
        case 0x2f68b4u: goto label_2f68b4;
        default: break;
    }

    ctx->pc = 0x2f68a0u;

    // 0x2f68a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f68a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f68a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f68a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f68a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f68a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f68ac: 0xc2fb35c  jal         func_BECD70
    ctx->pc = 0x2F68ACu;
    SET_GPR_U32(ctx, 31, 0x2F68B4u);
    ctx->pc = 0x2F68B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F68ACu;
    // 0x2f68b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBECD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBECD70u, 0x2F68ACu, 0x2F68B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F68B4u;
label_2f68b4:
    // 0x2f68b4: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x2f68b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f68b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f68b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f68bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f68bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f68c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f68c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f68c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2F68C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F68C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F68C4u;
        // 0x2f68c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F68C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F68CCu;
    // 0x2f68cc: 0x0  nop
    ctx->pc = 0x2f68ccu;
    // NOP
    ctx->pc = 0x2f68d0u;
}
