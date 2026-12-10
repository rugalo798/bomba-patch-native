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

// Function: sub_001DE7B0
// Address: 0x1de7b0 - 0x1de800
void sub_001DE7B0_0x1de7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE7B0_0x1de7b0");
#endif

    switch (ctx->pc) {
        case 0x1de7c4u: goto label_1de7c4;
        case 0x1de7ccu: goto label_1de7cc;
        case 0x1de7d4u: goto label_1de7d4;
        case 0x1de7dcu: goto label_1de7dc;
        case 0x1de7e4u: goto label_1de7e4;
        default: break;
    }

    ctx->pc = 0x1de7b0u;

    // 0x1de7b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1de7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1de7b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1de7b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1de7b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1de7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1de7bc: 0xc051908  jal         func_146420
    ctx->pc = 0x1DE7BCu;
    SET_GPR_U32(ctx, 31, 0x1DE7C4u);
    ctx->pc = 0x1DE7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE7BCu;
    // 0x1de7c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146420u, 0x1DE7BCu, 0x1DE7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE7C4u;
label_1de7c4:
    // 0x1de7c4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE7C4u;
    {
        const bool branch_taken_0x1de7c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de7c4) {
            ctx->pc = 0x1DE7C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE7C4u;
            // 0x1de7c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE7D4u;
            goto label_1de7d4;
        }
    }
    ctx->pc = 0x1DE7CCu;
label_1de7cc:
    // 0x1de7cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DE7CCu;
    {
        const bool branch_taken_0x1de7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE7CCu;
        // 0x1de7d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de7cc) {
            ctx->pc = 0x1DE7E4u;
            goto label_1de7e4;
        }
    }
    ctx->pc = 0x1DE7D4u;
label_1de7d4:
    // 0x1de7d4: 0xc077478  jal         func_1DD1E0
    ctx->pc = 0x1DE7D4u;
    SET_GPR_U32(ctx, 31, 0x1DE7DCu);
    ctx->pc = 0x1DD1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD1E0u, 0x1DE7D4u, 0x1DE7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE7DCu;
label_1de7dc:
    // 0x1de7dc: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1DE7DCu;
    {
        const bool branch_taken_0x1de7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE7DCu;
        // 0x1de7e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de7dc) {
            ctx->pc = 0x1DE7CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de7cc;
        }
    }
    ctx->pc = 0x1DE7E4u;
label_1de7e4:
    // 0x1de7e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1de7e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de7e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1de7e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de7ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE7ECu;
        // 0x1de7f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE7F4u;
    // 0x1de7f4: 0x0  nop
    ctx->pc = 0x1de7f4u;
    // NOP
    // 0x1de7f8: 0x0  nop
    ctx->pc = 0x1de7f8u;
    // NOP
    // 0x1de7fc: 0x0  nop
    ctx->pc = 0x1de7fcu;
    // NOP
    ctx->pc = 0x1de800u;
}
