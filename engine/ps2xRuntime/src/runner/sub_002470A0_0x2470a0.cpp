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

// Function: sub_002470A0
// Address: 0x2470a0 - 0x247110
void sub_002470A0_0x2470a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002470A0_0x2470a0");
#endif

    switch (ctx->pc) {
        case 0x2470b4u: goto label_2470b4;
        case 0x2470e4u: goto label_2470e4;
        case 0x2470ecu: goto label_2470ec;
        case 0x2470f4u: goto label_2470f4;
        case 0x247100u: goto label_247100;
        default: break;
    }

    ctx->pc = 0x2470a0u;

    // 0x2470a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2470a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2470a4: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x2470a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x2470a8: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x2470a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2470ac: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2470ACu;
    {
        const bool branch_taken_0x2470ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2470B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2470ACu;
        // 0x2470b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2470ac) {
            ctx->pc = 0x2470D0u;
            goto label_2470d0;
        }
    }
    ctx->pc = 0x2470B4u;
label_2470b4:
    // 0x2470b4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2470b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2470b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2470b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2470bc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2470bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2470c0: 0x0  nop
    ctx->pc = 0x2470c0u;
    // NOP
    // 0x2470c4: 0x0  nop
    ctx->pc = 0x2470c4u;
    // NOP
    // 0x2470c8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2470C8u;
    {
        const bool branch_taken_0x2470c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2470c8) {
            ctx->pc = 0x2470B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2470b4;
        }
    }
    ctx->pc = 0x2470D0u;
label_2470d0:
    // 0x2470d0: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x2470d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x2470d4: 0x18a00007  blez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2470D4u;
    {
        const bool branch_taken_0x2470d4 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x2470D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2470D4u;
        // 0x2470d8: 0xafa50024  sw          $a1, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2470d4) {
            ctx->pc = 0x2470F4u;
            goto label_2470f4;
        }
    }
    ctx->pc = 0x2470DCu;
    // 0x2470dc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2470dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2470e0: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x2470e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
label_2470e4:
    // 0x2470e4: 0xc091954  jal         func_246550
    ctx->pc = 0x2470E4u;
    SET_GPR_U32(ctx, 31, 0x2470ECu);
    ctx->pc = 0x2470E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2470E4u;
    // 0x2470e8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246550u, 0x2470E4u, 0x2470ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2470ECu;
label_2470ec:
    // 0x2470ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2470ECu;
    {
        const bool branch_taken_0x2470ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2470F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2470ECu;
        // 0x2470f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2470ec) {
            ctx->pc = 0x247100u;
            goto label_247100;
        }
    }
    ctx->pc = 0x2470F4u;
label_2470f4:
    // 0x2470f4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2470f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2470f8: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2470F8u;
    {
        const bool branch_taken_0x2470f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2470FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2470F8u;
        // 0x2470fc: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2470f8) {
            ctx->pc = 0x2470E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2470e4;
        }
    }
    ctx->pc = 0x247100u;
label_247100:
    // 0x247100: 0x3e00008  jr          $ra
    ctx->pc = 0x247100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247100u;
        // 0x247104: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247108u;
    // 0x247108: 0x0  nop
    ctx->pc = 0x247108u;
    // NOP
    // 0x24710c: 0x0  nop
    ctx->pc = 0x24710cu;
    // NOP
    ctx->pc = 0x247110u;
}
