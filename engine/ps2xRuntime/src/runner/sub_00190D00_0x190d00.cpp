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

// Function: sub_00190D00
// Address: 0x190d00 - 0x190d40
void sub_00190D00_0x190d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190D00_0x190d00");
#endif

    ctx->pc = 0x190d00u;

    // 0x190d00: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x190d00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x190d04: 0x8c66fcb8  lw          $a2, -0x348($v1)
    ctx->pc = 0x190d04u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x190d08: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x190D08u;
    {
        const bool branch_taken_0x190d08 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x190d08) {
            ctx->pc = 0x190D2Cu;
            goto label_190d2c;
        }
    }
    ctx->pc = 0x190D10u;
    // 0x190d10: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x190d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x190d14: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x190D14u;
    {
        const bool branch_taken_0x190d14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x190d14) {
            ctx->pc = 0x190D2Cu;
            goto label_190d2c;
        }
    }
    ctx->pc = 0x190D1Cu;
    // 0x190d1c: 0x24032e54  addiu       $v1, $zero, 0x2E54
    ctx->pc = 0x190d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11860));
    // 0x190d20: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x190d20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x190d24: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x190d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x190d28: 0xac650dac  sw          $a1, 0xDAC($v1)
    ctx->pc = 0x190d28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 3500), GPR_U32(ctx, 5));
label_190d2c:
    // 0x190d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x190D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190D34u;
    // 0x190d34: 0x0  nop
    ctx->pc = 0x190d34u;
    // NOP
    // 0x190d38: 0x0  nop
    ctx->pc = 0x190d38u;
    // NOP
    // 0x190d3c: 0x0  nop
    ctx->pc = 0x190d3cu;
    // NOP
    ctx->pc = 0x190d40u;
}
