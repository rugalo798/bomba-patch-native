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

// Function: sub_00183B00
// Address: 0x183b00 - 0x183b40
void sub_00183B00_0x183b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183B00_0x183b00");
#endif

    switch (ctx->pc) {
        case 0x183b20u: goto label_183b20;
        default: break;
    }

    ctx->pc = 0x183b00u;

    // 0x183b00: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x183b00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x183b04: 0x9063f9c7  lbu         $v1, -0x639($v1)
    ctx->pc = 0x183b04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9C7u));
    // 0x183b08: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x183B08u;
    {
        const bool branch_taken_0x183b08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x183b08) {
            ctx->pc = 0x183B20u;
            goto label_183b20;
        }
    }
    ctx->pc = 0x183B10u;
    // 0x183b10: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x183b10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x183b14: 0x8c63fb00  lw          $v1, -0x500($v1)
    ctx->pc = 0x183b14u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x183b18: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x183B18u;
    {
        const bool branch_taken_0x183b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183B18u;
        // 0x183b1c: 0x24630014  addiu       $v1, $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183b18) {
            ctx->pc = 0x183B2Cu;
            goto label_183b2c;
        }
    }
    ctx->pc = 0x183B20u;
label_183b20:
    // 0x183b20: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x183b20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x183b24: 0x8c63fb00  lw          $v1, -0x500($v1)
    ctx->pc = 0x183b24u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x183b28: 0x2463001e  addiu       $v1, $v1, 0x1E
    ctx->pc = 0x183b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30));
label_183b2c:
    // 0x183b2c: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x183b2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x183b30: 0x3e00008  jr          $ra
    ctx->pc = 0x183B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183B30u;
        // 0x183b34: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183B38u;
    // 0x183b38: 0x0  nop
    ctx->pc = 0x183b38u;
    // NOP
    // 0x183b3c: 0x0  nop
    ctx->pc = 0x183b3cu;
    // NOP
    ctx->pc = 0x183b40u;
}
