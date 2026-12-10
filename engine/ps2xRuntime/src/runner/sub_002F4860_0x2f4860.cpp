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

// Function: sub_002F4860
// Address: 0x2f4860 - 0x2f48e0
void sub_002F4860_0x2f4860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F4860_0x2f4860");
#endif

    switch (ctx->pc) {
        case 0x2f4874u: goto label_2f4874;
        case 0x2f48c4u: goto label_2f48c4;
        default: break;
    }

    ctx->pc = 0x2f4860u;

    // 0x2f4860: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2f4860u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4864: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2f4864u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4868: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x2f4868u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f486c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x2f486cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4870: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f4870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2f4874:
    // 0x2f4874: 0x91070004  lbu         $a3, 0x4($t0)
    ctx->pc = 0x2f4874u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2f4878: 0x312300ff  andi        $v1, $t1, 0xFF
    ctx->pc = 0x2f4878u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x2f487c: 0x10670008  beq         $v1, $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x2F487Cu;
    {
        const bool branch_taken_0x2f487c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x2f487c) {
            ctx->pc = 0x2F48A0u;
            goto label_2f48a0;
        }
    }
    ctx->pc = 0x2F4884u;
    // 0x2f4884: 0x10e20006  beq         $a3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F4884u;
    {
        const bool branch_taken_0x2f4884 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f4884) {
            ctx->pc = 0x2F48A0u;
            goto label_2f48a0;
        }
    }
    ctx->pc = 0x2F488Cu;
    // 0x2f488c: 0x5146000d  beql        $t2, $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x2F488Cu;
    {
        const bool branch_taken_0x2f488c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 6));
        if (branch_taken_0x2f488c) {
            ctx->pc = 0x2F4890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F488Cu;
            // 0x2f4890: 0xb1980  sll         $v1, $t3, 6 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F48C4u;
            goto label_2f48c4;
        }
    }
    ctx->pc = 0x2F4894u;
    // 0x2f4894: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x2f4894u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4898: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x2f4898u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x2f489c: 0x0  nop
    ctx->pc = 0x2f489cu;
    // NOP
label_2f48a0:
    // 0x2f48a0: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x2f48a0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x2f48a4: 0x2961000a  slti        $at, $t3, 0xA
    ctx->pc = 0x2f48a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2f48a8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F48A8u;
    {
        const bool branch_taken_0x2f48a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F48ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F48A8u;
        // 0x2f48ac: 0x25080040  addiu       $t0, $t0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f48a8) {
            ctx->pc = 0x2F48B8u;
            goto label_2f48b8;
        }
    }
    ctx->pc = 0x2F48B0u;
    // 0x2f48b0: 0x1540fff0  bnez        $t2, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2F48B0u;
    {
        const bool branch_taken_0x2f48b0 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f48b0) {
            ctx->pc = 0x2F4874u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f4874;
        }
    }
    ctx->pc = 0x2F48B8u;
label_2f48b8:
    // 0x2f48b8: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x2f48b8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x2f48bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2F48BCu;
    {
        const bool branch_taken_0x2f48bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F48C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F48BCu;
        // 0x2f48c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f48bc) {
            ctx->pc = 0x2F48D0u;
            goto label_2f48d0;
        }
    }
    ctx->pc = 0x2F48C4u;
label_2f48c4:
    // 0x2f48c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f48c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f48c8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2f48c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2f48cc: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x2f48ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_2f48d0:
    // 0x2f48d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2F48D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F48D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F48D8u;
    // 0x2f48d8: 0x0  nop
    ctx->pc = 0x2f48d8u;
    // NOP
    // 0x2f48dc: 0x0  nop
    ctx->pc = 0x2f48dcu;
    // NOP
    ctx->pc = 0x2f48e0u;
}
