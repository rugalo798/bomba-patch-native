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

// Function: sub_002ABEA0
// Address: 0x2abea0 - 0x2abed0
void sub_002ABEA0_0x2abea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ABEA0_0x2abea0");
#endif

    ctx->pc = 0x2abea0u;

    // 0x2abea0: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x2abea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2abea4: 0xa71021  addu        $v0, $a1, $a3
    ctx->pc = 0x2abea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x2abea8: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x2abea8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2abeac: 0x54200005  bnel        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2ABEACu;
    {
        const bool branch_taken_0x2abeac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2abeac) {
            ctx->pc = 0x2ABEB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ABEACu;
            // 0x2abeb0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ABEC4u;
            goto label_2abec4;
        }
    }
    ctx->pc = 0x2ABEB4u;
    // 0x2abeb4: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x2abeb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2abeb8: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2ABEB8u;
    {
        const bool branch_taken_0x2abeb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2abeb8) {
            ctx->pc = 0x2ABEBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ABEB8u;
            // 0x2abebc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ABEC4u;
            goto label_2abec4;
        }
    }
    ctx->pc = 0x2ABEC0u;
    // 0x2abec0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2abec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2abec4:
    // 0x2abec4: 0x3e00008  jr          $ra
    ctx->pc = 0x2ABEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ABEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ABECCu;
    // 0x2abecc: 0x0  nop
    ctx->pc = 0x2abeccu;
    // NOP
    ctx->pc = 0x2abed0u;
}
