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

// Function: sub_001DAA80
// Address: 0x1daa80 - 0x1daac0
void sub_001DAA80_0x1daa80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DAA80_0x1daa80");
#endif

    switch (ctx->pc) {
        case 0x1daaa0u: goto label_1daaa0;
        case 0x1daab4u: goto label_1daab4;
        default: break;
    }

    ctx->pc = 0x1daa80u;

    // 0x1daa80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1daa80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1daa84: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1daa84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1daa88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1daa88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1daa8c: 0x8c44a994  lw          $a0, -0x566C($v0)
    ctx->pc = 0x1daa8cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A994u));
    // 0x1daa90: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DAA90u;
    {
        const bool branch_taken_0x1daa90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1daa90) {
            ctx->pc = 0x1DAAA0u;
            goto label_1daaa0;
        }
    }
    ctx->pc = 0x1DAA98u;
    // 0x1daa98: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1DAA98u;
    SET_GPR_U32(ctx, 31, 0x1DAAA0u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1DAA98u, 0x1DAAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAAA0u;
label_1daaa0:
    // 0x1daaa0: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1daaa0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1daaa4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1daaa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daaa8: 0x2484a990  addiu       $a0, $a0, -0x5670
    ctx->pc = 0x1daaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945168));
    // 0x1daaac: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1DAAACu;
    SET_GPR_U32(ctx, 31, 0x1DAAB4u);
    ctx->pc = 0x1DAAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAAACu;
    // 0x1daab0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1DAAACu, 0x1DAAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAAB4u;
label_1daab4:
    // 0x1daab4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1daab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1daab8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DAAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DAABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAAB8u;
        // 0x1daabc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DAAB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DAAC0u;
}
