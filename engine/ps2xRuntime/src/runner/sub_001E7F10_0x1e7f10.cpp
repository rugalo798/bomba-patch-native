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

// Function: sub_001E7F10
// Address: 0x1e7f10 - 0x1e7f60
void sub_001E7F10_0x1e7f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7F10_0x1e7f10");
#endif

    switch (ctx->pc) {
        case 0x1e7f30u: goto label_1e7f30;
        case 0x1e7f38u: goto label_1e7f38;
        case 0x1e7f4cu: goto label_1e7f4c;
        default: break;
    }

    ctx->pc = 0x1e7f10u;

    // 0x1e7f10: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x1E7F10u;
    {
        const bool branch_taken_0x1e7f10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7f10) {
            ctx->pc = 0x1E7F4Cu;
            goto label_1e7f4c;
        }
    }
    ctx->pc = 0x1E7F18u;
    // 0x1e7f18: 0x8c830054  lw          $v1, 0x54($a0)
    ctx->pc = 0x1e7f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x1e7f1c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1E7F1Cu;
    {
        const bool branch_taken_0x1e7f1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7f1c) {
            ctx->pc = 0x1E7F4Cu;
            goto label_1e7f4c;
        }
    }
    ctx->pc = 0x1E7F24u;
    // 0x1e7f24: 0x8c830048  lw          $v1, 0x48($a0)
    ctx->pc = 0x1e7f24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x1e7f28: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7F28u;
    {
        const bool branch_taken_0x1e7f28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1e7f28) {
            ctx->pc = 0x1E7F38u;
            goto label_1e7f38;
        }
    }
    ctx->pc = 0x1E7F30u;
label_1e7f30:
    // 0x1e7f30: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E7F30u;
    {
        const bool branch_taken_0x1e7f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7f30) {
            ctx->pc = 0x1E7F4Cu;
            goto label_1e7f4c;
        }
    }
    ctx->pc = 0x1E7F38u;
label_1e7f38:
    // 0x1e7f38: 0xac850048  sw          $a1, 0x48($a0)
    ctx->pc = 0x1e7f38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 5));
    // 0x1e7f3c: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x1e7f3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1e7f40: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1e7f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1e7f44: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E7F44u;
    {
        const bool branch_taken_0x1e7f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7F44u;
        // 0x1e7f48: 0xa0830001  sb          $v1, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7f44) {
            ctx->pc = 0x1E7F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7f30;
        }
    }
    ctx->pc = 0x1E7F4Cu;
label_1e7f4c:
    // 0x1e7f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7F54u;
    // 0x1e7f54: 0x0  nop
    ctx->pc = 0x1e7f54u;
    // NOP
    // 0x1e7f58: 0x0  nop
    ctx->pc = 0x1e7f58u;
    // NOP
    // 0x1e7f5c: 0x0  nop
    ctx->pc = 0x1e7f5cu;
    // NOP
    ctx->pc = 0x1e7f60u;
}
