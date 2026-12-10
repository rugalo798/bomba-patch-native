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

// Function: sub_001B5D20
// Address: 0x1b5d20 - 0x1b5d70
void sub_001B5D20_0x1b5d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5D20_0x1b5d20");
#endif

    switch (ctx->pc) {
        case 0x1b5d58u: goto label_1b5d58;
        default: break;
    }

    ctx->pc = 0x1b5d20u;

    // 0x1b5d20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b5d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b5d24: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B5D24u;
    {
        const bool branch_taken_0x1b5d24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5D24u;
        // 0x1b5d28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5d24) {
            ctx->pc = 0x1B5D58u;
            goto label_1b5d58;
        }
    }
    ctx->pc = 0x1B5D2Cu;
    // 0x1b5d2c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b5d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b5d30: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x1b5d30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1b5d34: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B5D34u;
    {
        const bool branch_taken_0x1b5d34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5d34) {
            ctx->pc = 0x1B5D58u;
            goto label_1b5d58;
        }
    }
    ctx->pc = 0x1B5D3Cu;
    // 0x1b5d3c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1b5d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b5d40: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1b5d40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1b5d44: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1b5d44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1b5d48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b5d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b5d4c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b5d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b5d50: 0xc06d274  jal         func_1B49D0
    ctx->pc = 0x1B5D50u;
    SET_GPR_U32(ctx, 31, 0x1B5D58u);
    ctx->pc = 0x1B5D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5D50u;
    // 0x1b5d54: 0x24a55e40  addiu       $a1, $a1, 0x5E40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B49D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B49D0u, 0x1B5D50u, 0x1B5D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5D58u;
label_1b5d58:
    // 0x1b5d58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b5d58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5D5Cu;
        // 0x1b5d60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5D64u;
    // 0x1b5d64: 0x0  nop
    ctx->pc = 0x1b5d64u;
    // NOP
    // 0x1b5d68: 0x0  nop
    ctx->pc = 0x1b5d68u;
    // NOP
    // 0x1b5d6c: 0x0  nop
    ctx->pc = 0x1b5d6cu;
    // NOP
    ctx->pc = 0x1b5d70u;
}
