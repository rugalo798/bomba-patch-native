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

// Function: sub_00161B20
// Address: 0x161b20 - 0x161b50
void sub_00161B20_0x161b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161B20_0x161b20");
#endif

    switch (ctx->pc) {
        case 0x161b38u: goto label_161b38;
        case 0x161b40u: goto label_161b40;
        default: break;
    }

    ctx->pc = 0x161b20u;

    // 0x161b20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x161b24: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x161B24u;
    {
        const bool branch_taken_0x161b24 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x161B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161B24u;
        // 0x161b28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161b24) {
            ctx->pc = 0x161B40u;
            goto label_161b40;
        }
    }
    ctx->pc = 0x161B2Cu;
    // 0x161b2c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x161b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x161b30: 0xc055a16  jal         func_156858
    ctx->pc = 0x161B30u;
    SET_GPR_U32(ctx, 31, 0x161B38u);
    ctx->pc = 0x161B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161B30u;
    // 0x161b34: 0x2484acd0  addiu       $a0, $a0, -0x5330 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x161B30u, 0x161B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161B38u;
label_161b38:
    // 0x161b38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x161B38u;
    {
        const bool branch_taken_0x161b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161B38u;
        // 0x161b3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161b38) {
            ctx->pc = 0x161B44u;
            goto label_161b44;
        }
    }
    ctx->pc = 0x161B40u;
label_161b40:
    // 0x161b40: 0x84820046  lh          $v0, 0x46($a0)
    ctx->pc = 0x161b40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 70)));
label_161b44:
    // 0x161b44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x161b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161b48: 0x3e00008  jr          $ra
    ctx->pc = 0x161B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161B48u;
        // 0x161b4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161B50u;
}
