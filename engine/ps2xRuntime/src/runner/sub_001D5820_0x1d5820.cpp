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

// Function: sub_001D5820
// Address: 0x1d5820 - 0x1d5860
void sub_001D5820_0x1d5820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5820_0x1d5820");
#endif

    switch (ctx->pc) {
        case 0x1d5834u: goto label_1d5834;
        case 0x1d583cu: goto label_1d583c;
        case 0x1d5850u: goto label_1d5850;
        default: break;
    }

    ctx->pc = 0x1d5820u;

    // 0x1d5820: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D5820u;
    {
        const bool branch_taken_0x1d5820 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5820) {
            ctx->pc = 0x1D5850u;
            goto label_1d5850;
        }
    }
    ctx->pc = 0x1D5828u;
    // 0x1d5828: 0x90830076  lbu         $v1, 0x76($a0)
    ctx->pc = 0x1d5828u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 118)));
    // 0x1d582c: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D582Cu;
    {
        const bool branch_taken_0x1d582c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1d582c) {
            ctx->pc = 0x1D583Cu;
            goto label_1d583c;
        }
    }
    ctx->pc = 0x1D5834u;
label_1d5834:
    // 0x1d5834: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D5834u;
    {
        const bool branch_taken_0x1d5834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5834) {
            ctx->pc = 0x1D5850u;
            goto label_1d5850;
        }
    }
    ctx->pc = 0x1D583Cu;
label_1d583c:
    // 0x1d583c: 0xa0850076  sb          $a1, 0x76($a0)
    ctx->pc = 0x1d583cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 118), (uint8_t)GPR_U32(ctx, 5));
    // 0x1d5840: 0x90830074  lbu         $v1, 0x74($a0)
    ctx->pc = 0x1d5840u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x1d5844: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1d5844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1d5848: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D5848u;
    {
        const bool branch_taken_0x1d5848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5848u;
        // 0x1d584c: 0xa0830074  sb          $v1, 0x74($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 116), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5848) {
            ctx->pc = 0x1D5834u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5834;
        }
    }
    ctx->pc = 0x1D5850u;
label_1d5850:
    // 0x1d5850: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5858u;
    // 0x1d5858: 0x0  nop
    ctx->pc = 0x1d5858u;
    // NOP
    // 0x1d585c: 0x0  nop
    ctx->pc = 0x1d585cu;
    // NOP
    ctx->pc = 0x1d5860u;
}
