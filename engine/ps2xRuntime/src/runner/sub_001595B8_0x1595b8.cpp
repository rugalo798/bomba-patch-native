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

// Function: sub_001595B8
// Address: 0x1595b8 - 0x1595f0
void sub_001595B8_0x1595b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001595B8_0x1595b8");
#endif

    switch (ctx->pc) {
        case 0x1595ccu: goto label_1595cc;
        case 0x1595d4u: goto label_1595d4;
        case 0x1595dcu: goto label_1595dc;
        default: break;
    }

    ctx->pc = 0x1595b8u;

    // 0x1595b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1595b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1595bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1595bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1595c0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1595c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1595c4: 0xc0565d4  jal         func_159750
    ctx->pc = 0x1595C4u;
    SET_GPR_U32(ctx, 31, 0x1595CCu);
    ctx->pc = 0x1595C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1595C4u;
    // 0x1595c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x1595C4u, 0x1595CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1595CCu;
label_1595cc:
    // 0x1595cc: 0xc05657c  jal         func_1595F0
    ctx->pc = 0x1595CCu;
    SET_GPR_U32(ctx, 31, 0x1595D4u);
    ctx->pc = 0x1595D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1595CCu;
    // 0x1595d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1595F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1595F0u, 0x1595CCu, 0x1595D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1595D4u;
label_1595d4:
    // 0x1595d4: 0xc0565da  jal         func_159768
    ctx->pc = 0x1595D4u;
    SET_GPR_U32(ctx, 31, 0x1595DCu);
    ctx->pc = 0x1595D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1595D4u;
    // 0x1595d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x1595D4u, 0x1595DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1595DCu;
label_1595dc:
    // 0x1595dc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1595dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1595e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1595e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1595e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1595e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1595e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1595E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1595ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1595E8u;
        // 0x1595ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1595E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1595F0u;
}
