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

// Function: sub_0031C5A0
// Address: 0x31c5a0 - 0x31c5f0
void sub_0031C5A0_0x31c5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C5A0_0x31c5a0");
#endif

    switch (ctx->pc) {
        case 0x31c5b0u: goto label_31c5b0;
        case 0x31c5ccu: goto label_31c5cc;
        default: break;
    }

    ctx->pc = 0x31c5a0u;

    // 0x31c5a0: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x31c5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x31c5a4: 0x2463cd34  addiu       $v1, $v1, -0x32CC
    ctx->pc = 0x31c5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954292));
    // 0x31c5a8: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x31C5A8u;
    {
        const bool branch_taken_0x31c5a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c5a8) {
            ctx->pc = 0x31C5D8u;
            goto label_31c5d8;
        }
    }
    ctx->pc = 0x31C5B0u;
label_31c5b0:
    // 0x31c5b0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x31c5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x31c5b4: 0x54440005  bnel        $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x31C5B4u;
    {
        const bool branch_taken_0x31c5b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x31c5b4) {
            ctx->pc = 0x31C5B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C5B4u;
            // 0x31c5b8: 0x8c630014  lw          $v1, 0x14($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C5CCu;
            goto label_31c5cc;
        }
    }
    ctx->pc = 0x31C5BCu;
    // 0x31c5bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31c5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31c5c0: 0xa0620018  sb          $v0, 0x18($v1)
    ctx->pc = 0x31c5c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x31c5c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x31C5C4u;
    {
        const bool branch_taken_0x31c5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C5C4u;
        // 0x31c5c8: 0xa0620019  sb          $v0, 0x19($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 25), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c5c4) {
            ctx->pc = 0x31C5DCu;
            goto label_31c5dc;
        }
    }
    ctx->pc = 0x31C5CCu;
label_31c5cc:
    // 0x31c5cc: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x31C5CCu;
    {
        const bool branch_taken_0x31c5cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c5cc) {
            ctx->pc = 0x31C5B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31c5b0;
        }
    }
    ctx->pc = 0x31C5D4u;
    // 0x31c5d4: 0x0  nop
    ctx->pc = 0x31c5d4u;
    // NOP
label_31c5d8:
    // 0x31c5d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31c5d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31c5dc:
    // 0x31c5dc: 0x3e00008  jr          $ra
    ctx->pc = 0x31C5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C5DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C5E4u;
    // 0x31c5e4: 0x0  nop
    ctx->pc = 0x31c5e4u;
    // NOP
    // 0x31c5e8: 0x0  nop
    ctx->pc = 0x31c5e8u;
    // NOP
    // 0x31c5ec: 0x0  nop
    ctx->pc = 0x31c5ecu;
    // NOP
    ctx->pc = 0x31c5f0u;
}
