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

// Function: sub_002707A0
// Address: 0x2707a0 - 0x2707e0
void sub_002707A0_0x2707a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002707A0_0x2707a0");
#endif

    switch (ctx->pc) {
        case 0x2707b4u: goto label_2707b4;
        case 0x2707c8u: goto label_2707c8;
        case 0x2707d0u: goto label_2707d0;
        default: break;
    }

    ctx->pc = 0x2707a0u;

    // 0x2707a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2707a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2707a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2707a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2707a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2707a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2707ac: 0xc05d924  jal         func_176490
    ctx->pc = 0x2707ACu;
    SET_GPR_U32(ctx, 31, 0x2707B4u);
    ctx->pc = 0x2707B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2707ACu;
    // 0x2707b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176490u, 0x2707ACu, 0x2707B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2707B4u;
label_2707b4:
    // 0x2707b4: 0x8e0400f0  lw          $a0, 0xF0($s0)
    ctx->pc = 0x2707b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x2707b8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2707B8u;
    {
        const bool branch_taken_0x2707b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2707b8) {
            ctx->pc = 0x2707C8u;
            goto label_2707c8;
        }
    }
    ctx->pc = 0x2707C0u;
    // 0x2707c0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2707C0u;
    SET_GPR_U32(ctx, 31, 0x2707C8u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2707C0u, 0x2707C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2707C8u;
label_2707c8:
    // 0x2707c8: 0xc05ddf8  jal         func_1777E0
    ctx->pc = 0x2707C8u;
    SET_GPR_U32(ctx, 31, 0x2707D0u);
    ctx->pc = 0x2707CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2707C8u;
    // 0x2707cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1777E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1777E0u, 0x2707C8u, 0x2707D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2707D0u;
label_2707d0:
    // 0x2707d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2707d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2707d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2707d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2707d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2707D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2707DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2707D8u;
        // 0x2707dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2707D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2707E0u;
}
