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

// Function: sub_002F38B0
// Address: 0x2f38b0 - 0x2f38f0
void sub_002F38B0_0x2f38b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F38B0_0x2f38b0");
#endif

    switch (ctx->pc) {
        case 0x2f38d0u: goto label_2f38d0;
        case 0x2f38d8u: goto label_2f38d8;
        default: break;
    }

    ctx->pc = 0x2f38b0u;

    // 0x2f38b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f38b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f38b4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f38b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f38b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f38b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f38bc: 0x904217b7  lbu         $v0, 0x17B7($v0)
    ctx->pc = 0x2f38bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717B7u));
    // 0x2f38c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F38C0u;
    {
        const bool branch_taken_0x2f38c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f38c0) {
            ctx->pc = 0x2F38D0u;
            goto label_2f38d0;
        }
    }
    ctx->pc = 0x2F38C8u;
    // 0x2f38c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2F38C8u;
    {
        const bool branch_taken_0x2f38c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F38CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F38C8u;
        // 0x2f38cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f38c8) {
            ctx->pc = 0x2F38D8u;
            goto label_2f38d8;
        }
    }
    ctx->pc = 0x2F38D0u;
label_2f38d0:
    // 0x2f38d0: 0xc2e939c  jal         func_BA4E70
    ctx->pc = 0x2F38D0u;
    SET_GPR_U32(ctx, 31, 0x2F38D8u);
    ctx->pc = 0xBA4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4E70u, 0x2F38D0u, 0x2F38D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F38D8u;
label_2f38d8:
    // 0x2f38d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f38d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f38dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2F38DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F38E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F38DCu;
        // 0x2f38e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F38DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F38E4u;
    // 0x2f38e4: 0x0  nop
    ctx->pc = 0x2f38e4u;
    // NOP
    // 0x2f38e8: 0x0  nop
    ctx->pc = 0x2f38e8u;
    // NOP
    // 0x2f38ec: 0x0  nop
    ctx->pc = 0x2f38ecu;
    // NOP
    ctx->pc = 0x2f38f0u;
}
