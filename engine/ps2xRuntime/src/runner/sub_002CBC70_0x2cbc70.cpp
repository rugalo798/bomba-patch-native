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

// Function: sub_002CBC70
// Address: 0x2cbc70 - 0x2cbce0
void sub_002CBC70_0x2cbc70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CBC70_0x2cbc70");
#endif

    switch (ctx->pc) {
        case 0x2cbca8u: goto label_2cbca8;
        case 0x2cbcb0u: goto label_2cbcb0;
        case 0x2cbcb8u: goto label_2cbcb8;
        case 0x2cbcc0u: goto label_2cbcc0;
        case 0x2cbcc8u: goto label_2cbcc8;
        case 0x2cbcd0u: goto label_2cbcd0;
        default: break;
    }

    ctx->pc = 0x2cbc70u;

    // 0x2cbc70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2cbc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2cbc74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2cbc74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2cbc78: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2cbc78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cbc7c: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x2CBC7Cu;
    {
        const bool branch_taken_0x2cbc7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbc7c) {
            ctx->pc = 0x2CBCD0u;
            goto label_2cbcd0;
        }
    }
    ctx->pc = 0x2CBC84u;
    // 0x2cbc84: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x2cbc84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2cbc88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2cbc88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cbc8c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2CBC8Cu;
    {
        const bool branch_taken_0x2cbc8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2cbc8c) {
            ctx->pc = 0x2CBCC0u;
            goto label_2cbcc0;
        }
    }
    ctx->pc = 0x2CBC94u;
    // 0x2cbc94: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2cbc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cbc98: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CBC98u;
    {
        const bool branch_taken_0x2cbc98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2cbc98) {
            ctx->pc = 0x2CBCB0u;
            goto label_2cbcb0;
        }
    }
    ctx->pc = 0x2CBCA0u;
    // 0x2cbca0: 0xc0b3184  jal         func_2CC610
    ctx->pc = 0x2CBCA0u;
    SET_GPR_U32(ctx, 31, 0x2CBCA8u);
    ctx->pc = 0x2CC610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC610u, 0x2CBCA0u, 0x2CBCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBCA8u;
label_2cbca8:
    // 0x2cbca8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2CBCA8u;
    {
        const bool branch_taken_0x2cbca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbca8) {
            ctx->pc = 0x2CBCB8u;
            goto label_2cbcb8;
        }
    }
    ctx->pc = 0x2CBCB0u;
label_2cbcb0:
    // 0x2cbcb0: 0xc0b3234  jal         func_2CC8D0
    ctx->pc = 0x2CBCB0u;
    SET_GPR_U32(ctx, 31, 0x2CBCB8u);
    ctx->pc = 0x2CC8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC8D0u, 0x2CBCB0u, 0x2CBCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBCB8u;
label_2cbcb8:
    // 0x2cbcb8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2CBCB8u;
    {
        const bool branch_taken_0x2cbcb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBCB8u;
        // 0x2cbcbc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbcb8) {
            ctx->pc = 0x2CBCD4u;
            goto label_2cbcd4;
        }
    }
    ctx->pc = 0x2CBCC0u;
label_2cbcc0:
    // 0x2cbcc0: 0xc0b3110  jal         func_2CC440
    ctx->pc = 0x2CBCC0u;
    SET_GPR_U32(ctx, 31, 0x2CBCC8u);
    ctx->pc = 0x2CC440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC440u, 0x2CBCC0u, 0x2CBCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBCC8u;
label_2cbcc8:
    // 0x2cbcc8: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2CBCC8u;
    {
        const bool branch_taken_0x2cbcc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbcc8) {
            ctx->pc = 0x2CBCB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cbcb8;
        }
    }
    ctx->pc = 0x2CBCD0u;
label_2cbcd0:
    // 0x2cbcd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cbcd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2cbcd4:
    // 0x2cbcd4: 0x3e00008  jr          $ra
    ctx->pc = 0x2CBCD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CBCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBCD4u;
        // 0x2cbcd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CBCD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CBCDCu;
    // 0x2cbcdc: 0x0  nop
    ctx->pc = 0x2cbcdcu;
    // NOP
    ctx->pc = 0x2cbce0u;
}
