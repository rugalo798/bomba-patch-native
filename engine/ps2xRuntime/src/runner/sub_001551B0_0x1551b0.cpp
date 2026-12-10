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

// Function: sub_001551B0
// Address: 0x1551b0 - 0x155208
void sub_001551B0_0x1551b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001551B0_0x1551b0");
#endif

    switch (ctx->pc) {
        case 0x1551e8u: goto label_1551e8;
        default: break;
    }

    ctx->pc = 0x1551b0u;

    // 0x1551b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1551b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1551b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1551b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1551b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1551b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1551bc: 0x8483009c  lh          $v1, 0x9C($a0)
    ctx->pc = 0x1551bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 156)));
    // 0x1551c0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1551C0u;
    {
        const bool branch_taken_0x1551c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1551C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1551C0u;
        // 0x1551c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1551c0) {
            ctx->pc = 0x1551D8u;
            goto label_1551d8;
        }
    }
    ctx->pc = 0x1551C8u;
    // 0x1551c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1551c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1551cc: 0x80553ea  j           func_154FA8
    ctx->pc = 0x1551CCu;
    ctx->pc = 0x1551D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1551CCu;
    // 0x1551d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x154FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154FA8u, 0x1551CCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1551D4u;
    // 0x1551d4: 0x0  nop
    ctx->pc = 0x1551d4u;
    // NOP
label_1551d8:
    // 0x1551d8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1551D8u;
    {
        const bool branch_taken_0x1551d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1551DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1551D8u;
        // 0x1551dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1551d8) {
            ctx->pc = 0x1551E8u;
            goto label_1551e8;
        }
    }
    ctx->pc = 0x1551E0u;
    // 0x1551e0: 0x8055384  j           func_154E10
    ctx->pc = 0x1551E0u;
    ctx->pc = 0x1551E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1551E0u;
    // 0x1551e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x154E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154E10u, 0x1551E0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1551E8u;
label_1551e8:
    // 0x1551e8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1551E8u;
    {
        const bool branch_taken_0x1551e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1551e8) {
            ctx->pc = 0x155200u;
            goto label_155200;
        }
    }
    ctx->pc = 0x1551F0u;
    // 0x1551f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1551f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1551f4: 0x8055326  j           func_154C98
    ctx->pc = 0x1551F4u;
    ctx->pc = 0x1551F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1551F4u;
    // 0x1551f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x154C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154C98u, 0x1551F4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1551FCu;
    // 0x1551fc: 0x0  nop
    ctx->pc = 0x1551fcu;
    // NOP
label_155200:
    // 0x155200: 0x3e00008  jr          $ra
    ctx->pc = 0x155200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x155204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155200u;
        // 0x155204: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155208u;
}
