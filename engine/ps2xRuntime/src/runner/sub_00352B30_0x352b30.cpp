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

// Function: sub_00352B30
// Address: 0x352b30 - 0x352b80
void sub_00352B30_0x352b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352B30_0x352b30");
#endif

    switch (ctx->pc) {
        case 0x352b54u: goto label_352b54;
        case 0x352b70u: goto label_352b70;
        default: break;
    }

    ctx->pc = 0x352b30u;

    // 0x352b30: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x352b30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x352b34: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x352b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x352b38: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x352B38u;
    {
        const bool branch_taken_0x352b38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x352b38) {
            ctx->pc = 0x352B54u;
            goto label_352b54;
        }
    }
    ctx->pc = 0x352B40u;
    // 0x352b40: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x352b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x352b44: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x352B44u;
    {
        const bool branch_taken_0x352b44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x352b44) {
            ctx->pc = 0x352B54u;
            goto label_352b54;
        }
    }
    ctx->pc = 0x352B4Cu;
    // 0x352b4c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x352B4Cu;
    {
        const bool branch_taken_0x352b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B4Cu;
        // 0x352b50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352b4c) {
            ctx->pc = 0x352B74u;
            goto label_352b74;
        }
    }
    ctx->pc = 0x352B54u;
label_352b54:
    // 0x352b54: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x352b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x352b58: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x352B58u;
    {
        const bool branch_taken_0x352b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x352b58) {
            ctx->pc = 0x352B70u;
            goto label_352b70;
        }
    }
    ctx->pc = 0x352B60u;
    // 0x352b60: 0x9083000c  lbu         $v1, 0xC($a0)
    ctx->pc = 0x352b60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x352b64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x352b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x352b68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x352B68u;
    {
        const bool branch_taken_0x352b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B68u;
        // 0x352b6c: 0xa383a260  sb          $v1, -0x5DA0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943328), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352b68) {
            ctx->pc = 0x352B74u;
            goto label_352b74;
        }
    }
    ctx->pc = 0x352B70u;
label_352b70:
    // 0x352b70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x352b70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_352b74:
    // 0x352b74: 0x3e00008  jr          $ra
    ctx->pc = 0x352B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352B7Cu;
    // 0x352b7c: 0x0  nop
    ctx->pc = 0x352b7cu;
    // NOP
    ctx->pc = 0x352b80u;
}
