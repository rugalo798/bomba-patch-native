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

// Function: sub_002F82D0
// Address: 0x2f82d0 - 0x2f8300
void sub_002F82D0_0x2f82d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F82D0_0x2f82d0");
#endif

    switch (ctx->pc) {
        case 0x2f82e8u: goto label_2f82e8;
        default: break;
    }

    ctx->pc = 0x2f82d0u;

    // 0x2f82d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f82d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f82d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f82d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f82d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f82d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f82dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f82dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f82e0: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x2F82E0u;
    SET_GPR_U32(ctx, 31, 0x2F82E8u);
    ctx->pc = 0x2F82E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F82E0u;
    // 0x2f82e4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x2F82E0u, 0x2F82E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F82E8u;
label_2f82e8:
    // 0x2f82e8: 0xa202000b  sb          $v0, 0xB($s0)
    ctx->pc = 0x2f82e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f82ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f82ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f82f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f82f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f82f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f82f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f82f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2F82F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F82FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F82F8u;
        // 0x2f82fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F82F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F8300u;
}
