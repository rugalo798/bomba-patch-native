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

// Function: sub_002F3C30
// Address: 0x2f3c30 - 0x2f3cb0
void sub_002F3C30_0x2f3c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3C30_0x2f3c30");
#endif

    switch (ctx->pc) {
        case 0x2f3c44u: goto label_2f3c44;
        case 0x2f3c70u: goto label_2f3c70;
        case 0x2f3c78u: goto label_2f3c78;
        case 0x2f3c80u: goto label_2f3c80;
        case 0x2f3c90u: goto label_2f3c90;
        default: break;
    }

    ctx->pc = 0x2f3c30u;

    // 0x2f3c30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f3c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f3c34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f3c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f3c38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f3c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f3c3c: 0xc2f28c4  jal         func_BCA310
    ctx->pc = 0x2F3C3Cu;
    SET_GPR_U32(ctx, 31, 0x2F3C44u);
    ctx->pc = 0x2F3C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3C3Cu;
    // 0x2f3c40: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBCA310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCA310u, 0x2F3C3Cu, 0x2F3C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3C44u;
label_2f3c44:
    // 0x2f3c44: 0x2442ffdf  addiu       $v0, $v0, -0x21
    ctx->pc = 0x2f3c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967263));
    // 0x2f3c48: 0x2c41000b  sltiu       $at, $v0, 0xB
    ctx->pc = 0x2f3c48u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2f3c4c: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x2F3C4Cu;
    {
        const bool branch_taken_0x2f3c4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f3c4c) {
            ctx->pc = 0x2F3C90u;
            goto label_2f3c90;
        }
    }
    ctx->pc = 0x2F3C54u;
    // 0x2f3c54: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2f3c54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2f3c58: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f3c58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f3c5c: 0x246324b0  addiu       $v1, $v1, 0x24B0
    ctx->pc = 0x2f3c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9392));
    // 0x2f3c60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f3c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f3c64: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2f3c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f3c68: 0x400008  jr          $v0
    ctx->pc = 0x2F3C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2F3C70u: goto label_2f3c70;
            case 0x2F3C78u: goto label_2f3c78;
            case 0x2F3C80u: goto label_2f3c80;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3C68u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2F3C70u;
label_2f3c70:
    // 0x2f3c70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2F3C70u;
    {
        const bool branch_taken_0x2f3c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3C70u;
        // 0x2f3c74: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3c70) {
            ctx->pc = 0x2F3C84u;
            goto label_2f3c84;
        }
    }
    ctx->pc = 0x2F3C78u;
label_2f3c78:
    // 0x2f3c78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F3C78u;
    {
        const bool branch_taken_0x2f3c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3C78u;
        // 0x2f3c7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3c78) {
            ctx->pc = 0x2F3C84u;
            goto label_2f3c84;
        }
    }
    ctx->pc = 0x2F3C80u;
label_2f3c80:
    // 0x2f3c80: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2f3c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2f3c84:
    // 0x2f3c84: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2f3c84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2f3c88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F3C88u;
    {
        const bool branch_taken_0x2f3c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3C88u;
        // 0x2f3c8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3c88) {
            ctx->pc = 0x2F3C94u;
            goto label_2f3c94;
        }
    }
    ctx->pc = 0x2F3C90u;
label_2f3c90:
    // 0x2f3c90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f3c90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f3c94:
    // 0x2f3c94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f3c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f3c98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f3c98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f3c9c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3C9Cu;
        // 0x2f3ca0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3CA4u;
    // 0x2f3ca4: 0x0  nop
    ctx->pc = 0x2f3ca4u;
    // NOP
    // 0x2f3ca8: 0x0  nop
    ctx->pc = 0x2f3ca8u;
    // NOP
    // 0x2f3cac: 0x0  nop
    ctx->pc = 0x2f3cacu;
    // NOP
    ctx->pc = 0x2f3cb0u;
}
