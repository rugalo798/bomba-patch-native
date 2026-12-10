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

// Function: sub_001E7EC0
// Address: 0x1e7ec0 - 0x1e7f10
void sub_001E7EC0_0x1e7ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7EC0_0x1e7ec0");
#endif

    switch (ctx->pc) {
        case 0x1e7ee0u: goto label_1e7ee0;
        case 0x1e7ee8u: goto label_1e7ee8;
        case 0x1e7efcu: goto label_1e7efc;
        default: break;
    }

    ctx->pc = 0x1e7ec0u;

    // 0x1e7ec0: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x1E7EC0u;
    {
        const bool branch_taken_0x1e7ec0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7ec0) {
            ctx->pc = 0x1E7EFCu;
            goto label_1e7efc;
        }
    }
    ctx->pc = 0x1E7EC8u;
    // 0x1e7ec8: 0x8c830054  lw          $v1, 0x54($a0)
    ctx->pc = 0x1e7ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x1e7ecc: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1E7ECCu;
    {
        const bool branch_taken_0x1e7ecc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7ecc) {
            ctx->pc = 0x1E7EFCu;
            goto label_1e7efc;
        }
    }
    ctx->pc = 0x1E7ED4u;
    // 0x1e7ed4: 0x8c83004c  lw          $v1, 0x4C($a0)
    ctx->pc = 0x1e7ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x1e7ed8: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7ED8u;
    {
        const bool branch_taken_0x1e7ed8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1e7ed8) {
            ctx->pc = 0x1E7EE8u;
            goto label_1e7ee8;
        }
    }
    ctx->pc = 0x1E7EE0u;
label_1e7ee0:
    // 0x1e7ee0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E7EE0u;
    {
        const bool branch_taken_0x1e7ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7ee0) {
            ctx->pc = 0x1E7EFCu;
            goto label_1e7efc;
        }
    }
    ctx->pc = 0x1E7EE8u;
label_1e7ee8:
    // 0x1e7ee8: 0xac85004c  sw          $a1, 0x4C($a0)
    ctx->pc = 0x1e7ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 5));
    // 0x1e7eec: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x1e7eecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1e7ef0: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1e7ef0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1e7ef4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E7EF4u;
    {
        const bool branch_taken_0x1e7ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7EF4u;
        // 0x1e7ef8: 0xa0830001  sb          $v1, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7ef4) {
            ctx->pc = 0x1E7EE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7ee0;
        }
    }
    ctx->pc = 0x1E7EFCu;
label_1e7efc:
    // 0x1e7efc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7F04u;
    // 0x1e7f04: 0x0  nop
    ctx->pc = 0x1e7f04u;
    // NOP
    // 0x1e7f08: 0x0  nop
    ctx->pc = 0x1e7f08u;
    // NOP
    // 0x1e7f0c: 0x0  nop
    ctx->pc = 0x1e7f0cu;
    // NOP
    ctx->pc = 0x1e7f10u;
}
