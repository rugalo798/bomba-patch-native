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

// Function: sub_001DC7C0
// Address: 0x1dc7c0 - 0x1dc7f0
void sub_001DC7C0_0x1dc7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC7C0_0x1dc7c0");
#endif

    switch (ctx->pc) {
        case 0x1dc7e0u: goto label_1dc7e0;
        default: break;
    }

    ctx->pc = 0x1dc7c0u;

    // 0x1dc7c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dc7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dc7c4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1dc7c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc7c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1dc7c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1dc7cc: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC7CCu;
    {
        const bool branch_taken_0x1dc7cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC7CCu;
        // 0x1dc7d0: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc7cc) {
            ctx->pc = 0x1DC7E0u;
            goto label_1dc7e0;
        }
    }
    ctx->pc = 0x1DC7D4u;
    // 0x1dc7d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1dc7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dc7d8: 0xc050048  jal         func_140120
    ctx->pc = 0x1DC7D8u;
    SET_GPR_U32(ctx, 31, 0x1DC7E0u);
    ctx->pc = 0x1DC7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC7D8u;
    // 0x1dc7dc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140120u, 0x1DC7D8u, 0x1DC7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC7E0u;
label_1dc7e0:
    // 0x1dc7e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1dc7e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc7e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC7E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC7E4u;
        // 0x1dc7e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC7E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC7ECu;
    // 0x1dc7ec: 0x0  nop
    ctx->pc = 0x1dc7ecu;
    // NOP
    ctx->pc = 0x1dc7f0u;
}
