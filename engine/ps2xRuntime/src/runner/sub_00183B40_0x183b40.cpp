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

// Function: sub_00183B40
// Address: 0x183b40 - 0x183b90
void sub_00183B40_0x183b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183B40_0x183b40");
#endif

    switch (ctx->pc) {
        case 0x183b60u: goto label_183b60;
        default: break;
    }

    ctx->pc = 0x183b40u;

    // 0x183b40: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x183b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x183b44: 0x9063f9c7  lbu         $v1, -0x639($v1)
    ctx->pc = 0x183b44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9C7u));
    // 0x183b48: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x183B48u;
    {
        const bool branch_taken_0x183b48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x183b48) {
            ctx->pc = 0x183B60u;
            goto label_183b60;
        }
    }
    ctx->pc = 0x183B50u;
    // 0x183b50: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x183b50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x183b54: 0x8c63fb00  lw          $v1, -0x500($v1)
    ctx->pc = 0x183b54u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x183b58: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x183B58u;
    {
        const bool branch_taken_0x183b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183B58u;
        // 0x183b5c: 0x24670014  addiu       $a3, $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183b58) {
            ctx->pc = 0x183B6Cu;
            goto label_183b6c;
        }
    }
    ctx->pc = 0x183B60u;
label_183b60:
    // 0x183b60: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x183b60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x183b64: 0x8c63fb00  lw          $v1, -0x500($v1)
    ctx->pc = 0x183b64u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x183b68: 0x2467001e  addiu       $a3, $v1, 0x1E
    ctx->pc = 0x183b68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 30));
label_183b6c:
    // 0x183b6c: 0x84e30000  lh          $v1, 0x0($a3)
    ctx->pc = 0x183b6cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x183b70: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x183b70u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x183b74: 0x84e30002  lh          $v1, 0x2($a3)
    ctx->pc = 0x183b74u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x183b78: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x183b78u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x183b7c: 0x84e30004  lh          $v1, 0x4($a3)
    ctx->pc = 0x183b7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x183b80: 0x3e00008  jr          $ra
    ctx->pc = 0x183B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183B80u;
        // 0x183b84: 0xa4c30000  sh          $v1, 0x0($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183B88u;
    // 0x183b88: 0x0  nop
    ctx->pc = 0x183b88u;
    // NOP
    // 0x183b8c: 0x0  nop
    ctx->pc = 0x183b8cu;
    // NOP
    ctx->pc = 0x183b90u;
}
