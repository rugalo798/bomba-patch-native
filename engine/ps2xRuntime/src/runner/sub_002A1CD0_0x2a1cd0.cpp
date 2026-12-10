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

// Function: sub_002A1CD0
// Address: 0x2a1cd0 - 0x2a1d00
void sub_002A1CD0_0x2a1cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A1CD0_0x2a1cd0");
#endif

    ctx->pc = 0x2a1cd0u;

    // 0x2a1cd0: 0x90860003  lbu         $a2, 0x3($a0)
    ctx->pc = 0x2a1cd0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x2a1cd4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2a1cd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2a1cd8: 0x10c30005  beq         $a2, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A1CD8u;
    {
        const bool branch_taken_0x2a1cd8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2a1cd8) {
            ctx->pc = 0x2A1CF0u;
            goto label_2a1cf0;
        }
    }
    ctx->pc = 0x2A1CE0u;
    // 0x2a1ce0: 0xa0850003  sb          $a1, 0x3($a0)
    ctx->pc = 0x2a1ce0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x2a1ce4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2a1ce4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2a1ce8: 0x306300fd  andi        $v1, $v1, 0xFD
    ctx->pc = 0x2a1ce8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
    // 0x2a1cec: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2a1cecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_2a1cf0:
    // 0x2a1cf0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A1CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A1CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A1CF8u;
    // 0x2a1cf8: 0x0  nop
    ctx->pc = 0x2a1cf8u;
    // NOP
    // 0x2a1cfc: 0x0  nop
    ctx->pc = 0x2a1cfcu;
    // NOP
    ctx->pc = 0x2a1d00u;
}
