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

// Function: sub_001AB0A0
// Address: 0x1ab0a0 - 0x1ab0f0
void sub_001AB0A0_0x1ab0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AB0A0_0x1ab0a0");
#endif

    switch (ctx->pc) {
        case 0x1ab0b0u: goto label_1ab0b0;
        case 0x1ab0c0u: goto label_1ab0c0;
        case 0x1ab0e0u: goto label_1ab0e0;
        case 0x1ab0e8u: goto label_1ab0e8;
        default: break;
    }

    ctx->pc = 0x1ab0a0u;

    // 0x1ab0a0: 0x8f859ba0  lw          $a1, -0x6460($gp)
    ctx->pc = 0x1ab0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941600)));
    // 0x1ab0a4: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x1AB0A4u;
    {
        const bool branch_taken_0x1ab0a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab0a4) {
            ctx->pc = 0x1AB0D8u;
            goto label_1ab0d8;
        }
    }
    ctx->pc = 0x1AB0ACu;
    // 0x1ab0ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ab0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ab0b0:
    // 0x1ab0b0: 0x90a40001  lbu         $a0, 0x1($a1)
    ctx->pc = 0x1ab0b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1ab0b4: 0x5480000a  bnel        $a0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1AB0B4u;
    {
        const bool branch_taken_0x1ab0b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab0b4) {
            ctx->pc = 0x1AB0B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB0B4u;
            // 0x1ab0b8: 0xa0a00003  sb          $zero, 0x3($a1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB0E0u;
            goto label_1ab0e0;
        }
    }
    ctx->pc = 0x1AB0BCu;
    // 0x1ab0bc: 0x0  nop
    ctx->pc = 0x1ab0bcu;
    // NOP
label_1ab0c0:
    // 0x1ab0c0: 0x8ca50024  lw          $a1, 0x24($a1)
    ctx->pc = 0x1ab0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x1ab0c4: 0x0  nop
    ctx->pc = 0x1ab0c4u;
    // NOP
    // 0x1ab0c8: 0x0  nop
    ctx->pc = 0x1ab0c8u;
    // NOP
    // 0x1ab0cc: 0x14a0fff8  bnez        $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1AB0CCu;
    {
        const bool branch_taken_0x1ab0cc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab0cc) {
            ctx->pc = 0x1AB0B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab0b0;
        }
    }
    ctx->pc = 0x1AB0D4u;
    // 0x1ab0d4: 0x0  nop
    ctx->pc = 0x1ab0d4u;
    // NOP
label_1ab0d8:
    // 0x1ab0d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB0D8u;
    {
        const bool branch_taken_0x1ab0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab0d8) {
            ctx->pc = 0x1AB0E8u;
            goto label_1ab0e8;
        }
    }
    ctx->pc = 0x1AB0E0u;
label_1ab0e0:
    // 0x1ab0e0: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1AB0E0u;
    {
        const bool branch_taken_0x1ab0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB0E0u;
        // 0x1ab0e4: 0xa0a30005  sb          $v1, 0x5($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab0e0) {
            ctx->pc = 0x1AB0C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab0c0;
        }
    }
    ctx->pc = 0x1AB0E8u;
label_1ab0e8:
    // 0x1ab0e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB0E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB0F0u;
}
