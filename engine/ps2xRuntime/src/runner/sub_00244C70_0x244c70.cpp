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

// Function: sub_00244C70
// Address: 0x244c70 - 0x244ce0
void sub_00244C70_0x244c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244C70_0x244c70");
#endif

    switch (ctx->pc) {
        case 0x244c98u: goto label_244c98;
        case 0x244ca0u: goto label_244ca0;
        case 0x244cb8u: goto label_244cb8;
        default: break;
    }

    ctx->pc = 0x244c70u;

    // 0x244c70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x244c74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244c78: 0x8f829e28  lw          $v0, -0x61D8($gp)
    ctx->pc = 0x244c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942248)));
    // 0x244c7c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x244c7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x244c80: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x244c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x244c84: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x244C84u;
    {
        const bool branch_taken_0x244c84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x244c84) {
            ctx->pc = 0x244C88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244C84u;
            // 0x244c88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244CC8u;
            goto label_244cc8;
        }
    }
    ctx->pc = 0x244C8Cu;
    // 0x244c8c: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x244c8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x244c90: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x244C90u;
    {
        const bool branch_taken_0x244c90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x244c90) {
            ctx->pc = 0x244CA0u;
            goto label_244ca0;
        }
    }
    ctx->pc = 0x244C98u;
label_244c98:
    // 0x244c98: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x244C98u;
    {
        const bool branch_taken_0x244c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244C98u;
        // 0x244c9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244c98) {
            ctx->pc = 0x244CC8u;
            goto label_244cc8;
        }
    }
    ctx->pc = 0x244CA0u;
label_244ca0:
    // 0x244ca0: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x244ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x244ca4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x244ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x244ca8: 0x24422d30  addiu       $v0, $v0, 0x2D30
    ctx->pc = 0x244ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11568));
    // 0x244cac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x244cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x244cb0: 0xc05838e  jal         func_160E38
    ctx->pc = 0x244CB0u;
    SET_GPR_U32(ctx, 31, 0x244CB8u);
    ctx->pc = 0x244CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244CB0u;
    // 0x244cb4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160E38u, 0x244CB0u, 0x244CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244CB8u;
label_244cb8:
    // 0x244cb8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x244cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x244cbc: 0x1443fff6  bne         $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x244CBCu;
    {
        const bool branch_taken_0x244cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x244cbc) {
            ctx->pc = 0x244C98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_244c98;
        }
    }
    ctx->pc = 0x244CC4u;
    // 0x244cc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x244cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_244cc8:
    // 0x244cc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x244CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244CCCu;
        // 0x244cd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244CD4u;
    // 0x244cd4: 0x0  nop
    ctx->pc = 0x244cd4u;
    // NOP
    // 0x244cd8: 0x0  nop
    ctx->pc = 0x244cd8u;
    // NOP
    // 0x244cdc: 0x0  nop
    ctx->pc = 0x244cdcu;
    // NOP
    ctx->pc = 0x244ce0u;
}
