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

// Function: sub_00107EE0
// Address: 0x107ee0 - 0x107f08
void sub_00107EE0_0x107ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00107EE0_0x107ee0");
#endif

    switch (ctx->pc) {
        case 0x107ef8u: goto label_107ef8;
        default: break;
    }

    ctx->pc = 0x107ee0u;

    // 0x107ee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x107ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x107ee4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x107ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107ee8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x107EE8u;
    {
        const bool branch_taken_0x107ee8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x107EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107EE8u;
        // 0x107eec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107ee8) {
            ctx->pc = 0x107EF8u;
            goto label_107ef8;
        }
    }
    ctx->pc = 0x107EF0u;
    // 0x107ef0: 0xc041baa  jal         func_106EA8
    ctx->pc = 0x107EF0u;
    SET_GPR_U32(ctx, 31, 0x107EF8u);
    ctx->pc = 0x106EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106EA8u, 0x107EF0u, 0x107EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107EF8u;
label_107ef8:
    // 0x107ef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x107ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x107efc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x107efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x107f00: 0x3e00008  jr          $ra
    ctx->pc = 0x107F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107F00u;
        // 0x107f04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107F08u;
}
