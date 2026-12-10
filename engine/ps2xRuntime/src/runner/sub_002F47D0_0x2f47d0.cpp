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

// Function: sub_002F47D0
// Address: 0x2f47d0 - 0x2f4860
void sub_002F47D0_0x2f47d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F47D0_0x2f47d0");
#endif

    switch (ctx->pc) {
        case 0x2f47e4u: goto label_2f47e4;
        case 0x2f4834u: goto label_2f4834;
        default: break;
    }

    ctx->pc = 0x2f47d0u;

    // 0x2f47d0: 0x3c0600c8  lui         $a2, 0xC8
    ctx->pc = 0x2f47d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)200 << 16));
    // 0x2f47d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2f47d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f47d8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2f47d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f47dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2f47dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f47e0: 0x24c688a0  addiu       $a2, $a2, -0x7760
    ctx->pc = 0x2f47e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936736));
label_2f47e4:
    // 0x2f47e4: 0x90c30008  lbu         $v1, 0x8($a2)
    ctx->pc = 0x2f47e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2f47e8: 0x310200ff  andi        $v0, $t0, 0xFF
    ctx->pc = 0x2f47e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x2f47ec: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F47ECu;
    {
        const bool branch_taken_0x2f47ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2f47ec) {
            ctx->pc = 0x2F4808u;
            goto label_2f4808;
        }
    }
    ctx->pc = 0x2F47F4u;
    // 0x2f47f4: 0x10e5000f  beq         $a3, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x2F47F4u;
    {
        const bool branch_taken_0x2f47f4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        if (branch_taken_0x2f47f4) {
            ctx->pc = 0x2F4834u;
            goto label_2f4834;
        }
    }
    ctx->pc = 0x2F47FCu;
    // 0x2f47fc: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x2f47fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4800: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2f4800u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2f4804: 0x0  nop
    ctx->pc = 0x2f4804u;
    // NOP
label_2f4808:
    // 0x2f4808: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2f4808u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2f480c: 0x2921000a  slti        $at, $t1, 0xA
    ctx->pc = 0x2f480cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2f4810: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F4810u;
    {
        const bool branch_taken_0x2f4810 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4810u;
        // 0x2f4814: 0x24c60040  addiu       $a2, $a2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4810) {
            ctx->pc = 0x2F4820u;
            goto label_2f4820;
        }
    }
    ctx->pc = 0x2F4818u;
    // 0x2f4818: 0x14e0fff2  bnez        $a3, . + 4 + (-0xE << 2)
    ctx->pc = 0x2F4818u;
    {
        const bool branch_taken_0x2f4818 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f4818) {
            ctx->pc = 0x2F47E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f47e4;
        }
    }
    ctx->pc = 0x2F4820u;
label_2f4820:
    // 0x2f4820: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2f4820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2f4824: 0x244288a4  addiu       $v0, $v0, -0x775C
    ctx->pc = 0x2f4824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936740));
    // 0x2f4828: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2f4828u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x2f482c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2F482Cu;
    {
        const bool branch_taken_0x2f482c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F482Cu;
        // 0x2f4830: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f482c) {
            ctx->pc = 0x2F4850u;
            goto label_2f4850;
        }
    }
    ctx->pc = 0x2F4834u;
label_2f4834:
    // 0x2f4834: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2f4834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2f4838: 0x91980  sll         $v1, $t1, 6
    ctx->pc = 0x2f4838u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 6));
    // 0x2f483c: 0x244288a0  addiu       $v0, $v0, -0x7760
    ctx->pc = 0x2f483cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936736));
    // 0x2f4840: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2f4840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4844: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x2f4844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x2f4848: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f4848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f484c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2f484cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_2f4850:
    // 0x2f4850: 0x3e00008  jr          $ra
    ctx->pc = 0x2F4850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F4858u;
    // 0x2f4858: 0x0  nop
    ctx->pc = 0x2f4858u;
    // NOP
    // 0x2f485c: 0x0  nop
    ctx->pc = 0x2f485cu;
    // NOP
    ctx->pc = 0x2f4860u;
}
