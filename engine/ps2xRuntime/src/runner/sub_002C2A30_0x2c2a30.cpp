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

// Function: sub_002C2A30
// Address: 0x2c2a30 - 0x2c2a80
void sub_002C2A30_0x2c2a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C2A30_0x2c2a30");
#endif

    switch (ctx->pc) {
        case 0x2c2a4cu: goto label_2c2a4c;
        case 0x2c2a6cu: goto label_2c2a6c;
        case 0x2c2a74u: goto label_2c2a74;
        default: break;
    }

    ctx->pc = 0x2c2a30u;

    // 0x2c2a30: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x2C2A30u;
    {
        const bool branch_taken_0x2c2a30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2a30) {
            ctx->pc = 0x2C2A6Cu;
            goto label_2c2a6c;
        }
    }
    ctx->pc = 0x2C2A38u;
    // 0x2c2a38: 0x480000c  bltz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x2C2A38u;
    {
        const bool branch_taken_0x2c2a38 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2c2a38) {
            ctx->pc = 0x2C2A6Cu;
            goto label_2c2a6c;
        }
    }
    ctx->pc = 0x2C2A40u;
    // 0x2c2a40: 0x28810060  slti        $at, $a0, 0x60
    ctx->pc = 0x2c2a40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x2c2a44: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C2A44u;
    {
        const bool branch_taken_0x2c2a44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2a44) {
            ctx->pc = 0x2C2A6Cu;
            goto label_2c2a6c;
        }
    }
    ctx->pc = 0x2C2A4Cu;
label_2c2a4c:
    // 0x2c2a4c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2c2a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2c2a50: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2c2a50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2c2a54: 0x2463b520  addiu       $v1, $v1, -0x4AE0
    ctx->pc = 0x2c2a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948128));
    // 0x2c2a58: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2c2a58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2c2a5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2c2a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2c2a60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2c2a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c2a64: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C2A64u;
    {
        const bool branch_taken_0x2c2a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2A64u;
        // 0x2c2a68: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2a64) {
            ctx->pc = 0x2C2A74u;
            goto label_2c2a74;
        }
    }
    ctx->pc = 0x2C2A6Cu;
label_2c2a6c:
    // 0x2c2a6c: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2C2A6Cu;
    {
        const bool branch_taken_0x2c2a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2A6Cu;
        // 0x2c2a70: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2a6c) {
            ctx->pc = 0x2C2A4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c2a4c;
        }
    }
    ctx->pc = 0x2C2A74u;
label_2c2a74:
    // 0x2c2a74: 0x3e00008  jr          $ra
    ctx->pc = 0x2C2A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C2A7Cu;
    // 0x2c2a7c: 0x0  nop
    ctx->pc = 0x2c2a7cu;
    // NOP
    ctx->pc = 0x2c2a80u;
}
