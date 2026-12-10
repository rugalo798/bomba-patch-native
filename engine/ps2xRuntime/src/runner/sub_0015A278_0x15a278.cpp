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

// Function: sub_0015A278
// Address: 0x15a278 - 0x15a2e0
void sub_0015A278_0x15a278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A278_0x15a278");
#endif

    switch (ctx->pc) {
        case 0x15a290u: goto label_15a290;
        case 0x15a2a0u: goto label_15a2a0;
        case 0x15a2b0u: goto label_15a2b0;
        case 0x15a2c4u: goto label_15a2c4;
        case 0x15a2ccu: goto label_15a2cc;
        default: break;
    }

    ctx->pc = 0x15a278u;

    // 0x15a278: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15a278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15a27c: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x15A27Cu;
    {
        const bool branch_taken_0x15a27c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x15A280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A27Cu;
        // 0x15a280: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15a27c) {
            ctx->pc = 0x15A2A0u;
            goto label_15a2a0;
        }
    }
    ctx->pc = 0x15A284u;
    // 0x15a284: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x15a284u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x15a288: 0xc055a16  jal         func_156858
    ctx->pc = 0x15A288u;
    SET_GPR_U32(ctx, 31, 0x15A290u);
    ctx->pc = 0x15A28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A288u;
    // 0x15a28c: 0x2484a760  addiu       $a0, $a0, -0x58A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x15A288u, 0x15A290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A290u;
label_15a290:
    // 0x15a290: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x15a290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15a294: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15a294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a298: 0x3e00008  jr          $ra
    ctx->pc = 0x15A298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15A298u;
        // 0x15a29c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A2A0u;
label_15a2a0:
    // 0x15a2a0: 0x8c840094  lw          $a0, 0x94($a0)
    ctx->pc = 0x15a2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    // 0x15a2a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15a2a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a2a8: 0x805b5f6  j           func_16D7D8
    ctx->pc = 0x15A2A8u;
    ctx->pc = 0x15A2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A2A8u;
    // 0x15a2ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D7D8u, 0x15A2A8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15A2B0u;
label_15a2b0:
    // 0x15a2b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15a2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15a2b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15a2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15a2b8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15a2b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15a2bc: 0xc0554a6  jal         func_155298
    ctx->pc = 0x15A2BCu;
    SET_GPR_U32(ctx, 31, 0x15A2C4u);
    ctx->pc = 0x15A2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A2BCu;
    // 0x15a2c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x15A2BCu, 0x15A2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A2C4u;
label_15a2c4:
    // 0x15a2c4: 0xc0568b8  jal         func_15A2E0
    ctx->pc = 0x15A2C4u;
    SET_GPR_U32(ctx, 31, 0x15A2CCu);
    ctx->pc = 0x15A2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A2C4u;
    // 0x15a2c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A2E0u, 0x15A2C4u, 0x15A2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15A2CCu;
label_15a2cc:
    // 0x15a2cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15a2ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a2d0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15a2d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15a2d4: 0x80554a8  j           func_1552A0
    ctx->pc = 0x15A2D4u;
    ctx->pc = 0x15A2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15A2D4u;
    // 0x15a2d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x15A2DCu;
    // 0x15a2dc: 0x0  nop
    ctx->pc = 0x15a2dcu;
    // NOP
    ctx->pc = 0x15a2e0u;
}
