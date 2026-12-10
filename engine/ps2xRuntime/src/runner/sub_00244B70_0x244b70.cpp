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

// Function: sub_00244B70
// Address: 0x244b70 - 0x244be0
void sub_00244B70_0x244b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244B70_0x244b70");
#endif

    switch (ctx->pc) {
        case 0x244b98u: goto label_244b98;
        case 0x244ba0u: goto label_244ba0;
        case 0x244bb8u: goto label_244bb8;
        default: break;
    }

    ctx->pc = 0x244b70u;

    // 0x244b70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x244b74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244b78: 0x8f829e28  lw          $v0, -0x61D8($gp)
    ctx->pc = 0x244b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942248)));
    // 0x244b7c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x244b7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x244b80: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x244b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x244b84: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x244B84u;
    {
        const bool branch_taken_0x244b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x244b84) {
            ctx->pc = 0x244B88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244B84u;
            // 0x244b88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244BC8u;
            goto label_244bc8;
        }
    }
    ctx->pc = 0x244B8Cu;
    // 0x244b8c: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x244b8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x244b90: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x244B90u;
    {
        const bool branch_taken_0x244b90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x244b90) {
            ctx->pc = 0x244BA0u;
            goto label_244ba0;
        }
    }
    ctx->pc = 0x244B98u;
label_244b98:
    // 0x244b98: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x244B98u;
    {
        const bool branch_taken_0x244b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244B98u;
        // 0x244b9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244b98) {
            ctx->pc = 0x244BC8u;
            goto label_244bc8;
        }
    }
    ctx->pc = 0x244BA0u;
label_244ba0:
    // 0x244ba0: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x244ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x244ba4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x244ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x244ba8: 0x24422d30  addiu       $v0, $v0, 0x2D30
    ctx->pc = 0x244ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11568));
    // 0x244bac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x244bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x244bb0: 0xc05838e  jal         func_160E38
    ctx->pc = 0x244BB0u;
    SET_GPR_U32(ctx, 31, 0x244BB8u);
    ctx->pc = 0x244BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244BB0u;
    // 0x244bb4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160E38u, 0x244BB0u, 0x244BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244BB8u;
label_244bb8:
    // 0x244bb8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x244bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x244bbc: 0x1443fff6  bne         $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x244BBCu;
    {
        const bool branch_taken_0x244bbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x244bbc) {
            ctx->pc = 0x244B98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_244b98;
        }
    }
    ctx->pc = 0x244BC4u;
    // 0x244bc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x244bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_244bc8:
    // 0x244bc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x244BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244BCCu;
        // 0x244bd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244BD4u;
    // 0x244bd4: 0x0  nop
    ctx->pc = 0x244bd4u;
    // NOP
    // 0x244bd8: 0x0  nop
    ctx->pc = 0x244bd8u;
    // NOP
    // 0x244bdc: 0x0  nop
    ctx->pc = 0x244bdcu;
    // NOP
    ctx->pc = 0x244be0u;
}
