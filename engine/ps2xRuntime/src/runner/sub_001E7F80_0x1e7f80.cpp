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

// Function: sub_001E7F80
// Address: 0x1e7f80 - 0x1e7fc0
void sub_001E7F80_0x1e7f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7F80_0x1e7f80");
#endif

    ctx->pc = 0x1e7f80u;

    // 0x1e7f80: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E7F80u;
    {
        const bool branch_taken_0x1e7f80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7f80) {
            ctx->pc = 0x1E7FB0u;
            goto label_1e7fb0;
        }
    }
    ctx->pc = 0x1E7F88u;
    // 0x1e7f88: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E7F88u;
    {
        const bool branch_taken_0x1e7f88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7f88) {
            ctx->pc = 0x1E7FB0u;
            goto label_1e7fb0;
        }
    }
    ctx->pc = 0x1E7F90u;
    // 0x1e7f90: 0x90a80000  lbu         $t0, 0x0($a1)
    ctx->pc = 0x1e7f90u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e7f94: 0x90a70001  lbu         $a3, 0x1($a1)
    ctx->pc = 0x1e7f94u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1e7f98: 0x90a60002  lbu         $a2, 0x2($a1)
    ctx->pc = 0x1e7f98u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1e7f9c: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x1e7f9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1e7fa0: 0xa0880050  sb          $t0, 0x50($a0)
    ctx->pc = 0x1e7fa0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 80), (uint8_t)GPR_U32(ctx, 8));
    // 0x1e7fa4: 0xa0870051  sb          $a3, 0x51($a0)
    ctx->pc = 0x1e7fa4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 81), (uint8_t)GPR_U32(ctx, 7));
    // 0x1e7fa8: 0xa0860052  sb          $a2, 0x52($a0)
    ctx->pc = 0x1e7fa8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 82), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e7fac: 0xa0830053  sb          $v1, 0x53($a0)
    ctx->pc = 0x1e7facu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 83), (uint8_t)GPR_U32(ctx, 3));
label_1e7fb0:
    // 0x1e7fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7FB8u;
    // 0x1e7fb8: 0x0  nop
    ctx->pc = 0x1e7fb8u;
    // NOP
    // 0x1e7fbc: 0x0  nop
    ctx->pc = 0x1e7fbcu;
    // NOP
    ctx->pc = 0x1e7fc0u;
}
