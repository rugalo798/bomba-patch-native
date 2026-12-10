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

// Function: sub_0012CF80
// Address: 0x12cf80 - 0x12cfc0
void sub_0012CF80_0x12cf80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012CF80_0x12cf80");
#endif

    switch (ctx->pc) {
        case 0x12cf8cu: goto label_12cf8c;
        default: break;
    }

    ctx->pc = 0x12cf80u;

    // 0x12cf80: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x12CF80u;
    {
        const bool branch_taken_0x12cf80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x12CF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CF80u;
        // 0x12cf84: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cf80) {
            ctx->pc = 0x12CFB0u;
            goto label_12cfb0;
        }
    }
    ctx->pc = 0x12CF88u;
    // 0x12cf88: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x12cf88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
label_12cf8c:
    // 0x12cf8c: 0x8ca40108  lw          $a0, 0x108($a1)
    ctx->pc = 0x12cf8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
    // 0x12cf90: 0x50800003  beql        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x12CF90u;
    {
        const bool branch_taken_0x12cf90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x12cf90) {
            ctx->pc = 0x12CF94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12CF90u;
            // 0x12cf94: 0xa0a30103  sb          $v1, 0x103($a1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 5), 259), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12CFA0u;
            goto label_12cfa0;
        }
    }
    ctx->pc = 0x12CF98u;
    // 0x12cf98: 0xa0a00103  sb          $zero, 0x103($a1)
    ctx->pc = 0x12cf98u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 259), (uint8_t)GPR_U32(ctx, 0));
    // 0x12cf9c: 0x0  nop
    ctx->pc = 0x12cf9cu;
    // NOP
label_12cfa0:
    // 0x12cfa0: 0x8ca50104  lw          $a1, 0x104($a1)
    ctx->pc = 0x12cfa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
    // 0x12cfa4: 0x0  nop
    ctx->pc = 0x12cfa4u;
    // NOP
    // 0x12cfa8: 0x14a0fff8  bnez        $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x12CFA8u;
    {
        const bool branch_taken_0x12cfa8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x12cfa8) {
            ctx->pc = 0x12CF8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12cf8c;
        }
    }
    ctx->pc = 0x12CFB0u;
label_12cfb0:
    // 0x12cfb0: 0x3e00008  jr          $ra
    ctx->pc = 0x12CFB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12CFB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12CFB8u;
    // 0x12cfb8: 0x0  nop
    ctx->pc = 0x12cfb8u;
    // NOP
    // 0x12cfbc: 0x0  nop
    ctx->pc = 0x12cfbcu;
    // NOP
    ctx->pc = 0x12cfc0u;
}
