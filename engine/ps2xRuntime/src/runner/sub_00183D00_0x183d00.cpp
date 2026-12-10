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

// Function: sub_00183D00
// Address: 0x183d00 - 0x183d50
void sub_00183D00_0x183d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183D00_0x183d00");
#endif

    switch (ctx->pc) {
        case 0x183d38u: goto label_183d38;
        default: break;
    }

    ctx->pc = 0x183d00u;

    // 0x183d00: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183d04: 0x9043f9c5  lbu         $v1, -0x63B($v0)
    ctx->pc = 0x183d04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9C5u));
    // 0x183d08: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x183d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x183d0c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x183D0Cu;
    {
        const bool branch_taken_0x183d0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x183d0c) {
            ctx->pc = 0x183D38u;
            goto label_183d38;
        }
    }
    ctx->pc = 0x183D14u;
    // 0x183d14: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x183d14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x183d18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x183d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183d1c: 0x8c63fb00  lw          $v1, -0x500($v1)
    ctx->pc = 0x183d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x183d20: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x183d20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x183d24: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x183d24u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x183d28: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x183D28u;
    {
        const bool branch_taken_0x183d28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x183d28) {
            ctx->pc = 0x183D38u;
            goto label_183d38;
        }
    }
    ctx->pc = 0x183D30u;
    // 0x183d30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x183D30u;
    {
        const bool branch_taken_0x183d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183d30) {
            ctx->pc = 0x183D3Cu;
            goto label_183d3c;
        }
    }
    ctx->pc = 0x183D38u;
label_183d38:
    // 0x183d38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x183d38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_183d3c:
    // 0x183d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x183D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183D44u;
    // 0x183d44: 0x0  nop
    ctx->pc = 0x183d44u;
    // NOP
    // 0x183d48: 0x0  nop
    ctx->pc = 0x183d48u;
    // NOP
    // 0x183d4c: 0x0  nop
    ctx->pc = 0x183d4cu;
    // NOP
    ctx->pc = 0x183d50u;
}
