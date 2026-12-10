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

// Function: sub_001E4B80
// Address: 0x1e4b80 - 0x1e4bd0
void sub_001E4B80_0x1e4b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4B80_0x1e4b80");
#endif

    switch (ctx->pc) {
        case 0x1e4b94u: goto label_1e4b94;
        case 0x1e4ba4u: goto label_1e4ba4;
        case 0x1e4bacu: goto label_1e4bac;
        default: break;
    }

    ctx->pc = 0x1e4b80u;

    // 0x1e4b80: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E4B80u;
    {
        const bool branch_taken_0x1e4b80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4b80) {
            ctx->pc = 0x1E4BA4u;
            goto label_1e4ba4;
        }
    }
    ctx->pc = 0x1E4B88u;
    // 0x1e4b88: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E4B88u;
    {
        const bool branch_taken_0x1e4b88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4b88) {
            ctx->pc = 0x1E4BA4u;
            goto label_1e4ba4;
        }
    }
    ctx->pc = 0x1E4B90u;
    // 0x1e4b90: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e4b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e4b94:
    // 0x1e4b94: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4B94u;
    {
        const bool branch_taken_0x1e4b94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4b94) {
            ctx->pc = 0x1E4B98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E4B94u;
            // 0x1e4b98: 0x78830020  lq          $v1, 0x20($a0) (Delay Slot)
            SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 4), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E4BACu;
            goto label_1e4bac;
        }
    }
    ctx->pc = 0x1E4B9Cu;
    // 0x1e4b9c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1E4B9Cu;
    {
        const bool branch_taken_0x1e4b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4b9c) {
            ctx->pc = 0x1E4BC8u;
            goto label_1e4bc8;
        }
    }
    ctx->pc = 0x1E4BA4u;
label_1e4ba4:
    // 0x1e4ba4: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1E4BA4u;
    {
        const bool branch_taken_0x1e4ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4BA4u;
        // 0x1e4ba8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4ba4) {
            ctx->pc = 0x1E4B94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4b94;
        }
    }
    ctx->pc = 0x1E4BACu;
label_1e4bac:
    // 0x1e4bac: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1e4bacu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1e4bb0: 0x78830030  lq          $v1, 0x30($a0)
    ctx->pc = 0x1e4bb0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1e4bb4: 0x7ca30010  sq          $v1, 0x10($a1)
    ctx->pc = 0x1e4bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 3));
    // 0x1e4bb8: 0x78830040  lq          $v1, 0x40($a0)
    ctx->pc = 0x1e4bb8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x1e4bbc: 0x7ca30020  sq          $v1, 0x20($a1)
    ctx->pc = 0x1e4bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 3));
    // 0x1e4bc0: 0x78830050  lq          $v1, 0x50($a0)
    ctx->pc = 0x1e4bc0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x1e4bc4: 0x7ca30030  sq          $v1, 0x30($a1)
    ctx->pc = 0x1e4bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), GPR_VEC(ctx, 3));
label_1e4bc8:
    // 0x1e4bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4BD0u;
}
