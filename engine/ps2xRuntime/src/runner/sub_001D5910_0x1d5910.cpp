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

// Function: sub_001D5910
// Address: 0x1d5910 - 0x1d5950
void sub_001D5910_0x1d5910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5910_0x1d5910");
#endif

    switch (ctx->pc) {
        case 0x1d5928u: goto label_1d5928;
        case 0x1d5930u: goto label_1d5930;
        case 0x1d5944u: goto label_1d5944;
        default: break;
    }

    ctx->pc = 0x1d5910u;

    // 0x1d5910: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D5910u;
    {
        const bool branch_taken_0x1d5910 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5910) {
            ctx->pc = 0x1D5944u;
            goto label_1d5944;
        }
    }
    ctx->pc = 0x1D5918u;
    // 0x1d5918: 0x9086004b  lbu         $a2, 0x4B($a0)
    ctx->pc = 0x1d5918u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 75)));
    // 0x1d591c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1d591cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1d5920: 0x14c30003  bne         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5920u;
    {
        const bool branch_taken_0x1d5920 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d5920) {
            ctx->pc = 0x1D5930u;
            goto label_1d5930;
        }
    }
    ctx->pc = 0x1D5928u;
label_1d5928:
    // 0x1d5928: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D5928u;
    {
        const bool branch_taken_0x1d5928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5928) {
            ctx->pc = 0x1D5944u;
            goto label_1d5944;
        }
    }
    ctx->pc = 0x1D5930u;
label_1d5930:
    // 0x1d5930: 0xa085004b  sb          $a1, 0x4B($a0)
    ctx->pc = 0x1d5930u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 75), (uint8_t)GPR_U32(ctx, 5));
    // 0x1d5934: 0x90830074  lbu         $v1, 0x74($a0)
    ctx->pc = 0x1d5934u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x1d5938: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x1d5938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x1d593c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D593Cu;
    {
        const bool branch_taken_0x1d593c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D593Cu;
        // 0x1d5940: 0xa0830074  sb          $v1, 0x74($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 116), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d593c) {
            ctx->pc = 0x1D5928u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5928;
        }
    }
    ctx->pc = 0x1D5944u;
label_1d5944:
    // 0x1d5944: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D594Cu;
    // 0x1d594c: 0x0  nop
    ctx->pc = 0x1d594cu;
    // NOP
    ctx->pc = 0x1d5950u;
}
