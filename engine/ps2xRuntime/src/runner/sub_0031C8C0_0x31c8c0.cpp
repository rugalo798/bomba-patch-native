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

// Function: sub_0031C8C0
// Address: 0x31c8c0 - 0x31c930
void sub_0031C8C0_0x31c8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C8C0_0x31c8c0");
#endif

    switch (ctx->pc) {
        case 0x31c8dcu: goto label_31c8dc;
        default: break;
    }

    ctx->pc = 0x31c8c0u;

    // 0x31c8c0: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x31c8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x31c8c4: 0x3c06005d  lui         $a2, 0x5D
    ctx->pc = 0x31c8c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)93 << 16));
    // 0x31c8c8: 0x8c47cd48  lw          $a3, -0x32B8($v0)
    ctx->pc = 0x31c8c8u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x5CCD48u));
    // 0x31c8cc: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x31c8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x31c8d0: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x31c8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x31c8d4: 0x10450010  beq         $v0, $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x31C8D4u;
    {
        const bool branch_taken_0x31c8d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x31C8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C8D4u;
        // 0x31c8d8: 0x24c6cca0  addiu       $a2, $a2, -0x3360 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c8d4) {
            ctx->pc = 0x31C918u;
            goto label_31c918;
        }
    }
    ctx->pc = 0x31C8DCu;
label_31c8dc:
    // 0x31c8dc: 0x8ce40014  lw          $a0, 0x14($a3)
    ctx->pc = 0x31c8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x31c8e0: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x31c8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x31c8e4: 0xac440014  sw          $a0, 0x14($v0)
    ctx->pc = 0x31c8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 4));
    // 0x31c8e8: 0x8ce30010  lw          $v1, 0x10($a3)
    ctx->pc = 0x31c8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x31c8ec: 0x8ce20014  lw          $v0, 0x14($a3)
    ctx->pc = 0x31c8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x31c8f0: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x31c8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
    // 0x31c8f4: 0x8cc2014c  lw          $v0, 0x14C($a2)
    ctx->pc = 0x31c8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 332)));
    // 0x31c8f8: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x31c8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x31c8fc: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x31c8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
    // 0x31c900: 0x8cc2014c  lw          $v0, 0x14C($a2)
    ctx->pc = 0x31c900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 332)));
    // 0x31c904: 0xac470014  sw          $a3, 0x14($v0)
    ctx->pc = 0x31c904u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 7));
    // 0x31c908: 0xace00010  sw          $zero, 0x10($a3)
    ctx->pc = 0x31c908u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 0));
    // 0x31c90c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x31c90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x31c910: 0x1445fff2  bne         $v0, $a1, . + 4 + (-0xE << 2)
    ctx->pc = 0x31C910u;
    {
        const bool branch_taken_0x31c910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x31C914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C910u;
        // 0x31c914: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c910) {
            ctx->pc = 0x31C8DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31c8dc;
        }
    }
    ctx->pc = 0x31C918u;
label_31c918:
    // 0x31c918: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x31c918u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x31c91c: 0x3e00008  jr          $ra
    ctx->pc = 0x31C91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C91Cu;
        // 0x31c920: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C924u;
    // 0x31c924: 0x0  nop
    ctx->pc = 0x31c924u;
    // NOP
    // 0x31c928: 0x0  nop
    ctx->pc = 0x31c928u;
    // NOP
    // 0x31c92c: 0x0  nop
    ctx->pc = 0x31c92cu;
    // NOP
    ctx->pc = 0x31c930u;
}
