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

// Function: sub_001E7E70
// Address: 0x1e7e70 - 0x1e7ec0
void sub_001E7E70_0x1e7e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7E70_0x1e7e70");
#endif

    switch (ctx->pc) {
        case 0x1e7e94u: goto label_1e7e94;
        case 0x1e7e9cu: goto label_1e7e9c;
        case 0x1e7eb4u: goto label_1e7eb4;
        default: break;
    }

    ctx->pc = 0x1e7e70u;

    // 0x1e7e70: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E7E70u;
    {
        const bool branch_taken_0x1e7e70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7e70) {
            ctx->pc = 0x1E7EB4u;
            goto label_1e7eb4;
        }
    }
    ctx->pc = 0x1E7E78u;
    // 0x1e7e78: 0x8c830054  lw          $v1, 0x54($a0)
    ctx->pc = 0x1e7e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x1e7e7c: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1E7E7Cu;
    {
        const bool branch_taken_0x1e7e7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7e7c) {
            ctx->pc = 0x1E7EB4u;
            goto label_1e7eb4;
        }
    }
    ctx->pc = 0x1E7E84u;
    // 0x1e7e84: 0x8c850048  lw          $a1, 0x48($a0)
    ctx->pc = 0x1e7e84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x1e7e88: 0x30a30010  andi        $v1, $a1, 0x10
    ctx->pc = 0x1e7e88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16);
    // 0x1e7e8c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7E8Cu;
    {
        const bool branch_taken_0x1e7e8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7e8c) {
            ctx->pc = 0x1E7E9Cu;
            goto label_1e7e9c;
        }
    }
    ctx->pc = 0x1E7E94u;
label_1e7e94:
    // 0x1e7e94: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E7E94u;
    {
        const bool branch_taken_0x1e7e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7e94) {
            ctx->pc = 0x1E7EB4u;
            goto label_1e7eb4;
        }
    }
    ctx->pc = 0x1E7E9Cu;
label_1e7e9c:
    // 0x1e7e9c: 0x34a30010  ori         $v1, $a1, 0x10
    ctx->pc = 0x1e7e9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16);
    // 0x1e7ea0: 0xac830048  sw          $v1, 0x48($a0)
    ctx->pc = 0x1e7ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
    // 0x1e7ea4: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x1e7ea4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1e7ea8: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1e7ea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1e7eac: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E7EACu;
    {
        const bool branch_taken_0x1e7eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7EACu;
        // 0x1e7eb0: 0xa0830001  sb          $v1, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7eac) {
            ctx->pc = 0x1E7E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7e94;
        }
    }
    ctx->pc = 0x1E7EB4u;
label_1e7eb4:
    // 0x1e7eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7EBCu;
    // 0x1e7ebc: 0x0  nop
    ctx->pc = 0x1e7ebcu;
    // NOP
    ctx->pc = 0x1e7ec0u;
}
