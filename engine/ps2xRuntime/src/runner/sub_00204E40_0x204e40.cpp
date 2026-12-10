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

// Function: sub_00204E40
// Address: 0x204e40 - 0x204eb0
void sub_00204E40_0x204e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204E40_0x204e40");
#endif

    switch (ctx->pc) {
        case 0x204e8cu: goto label_204e8c;
        case 0x204e94u: goto label_204e94;
        case 0x204ea0u: goto label_204ea0;
        case 0x204ea8u: goto label_204ea8;
        default: break;
    }

    ctx->pc = 0x204e40u;

    // 0x204e40: 0x2c820006  sltiu       $v0, $a0, 0x6
    ctx->pc = 0x204e40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x204e44: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x204E44u;
    {
        const bool branch_taken_0x204e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x204e44) {
            ctx->pc = 0x204E50u;
            goto label_204e50;
        }
    }
    ctx->pc = 0x204E4Cu;
    // 0x204e4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_204e50:
    // 0x204e50: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x204e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x204e54: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x204e54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x204e58: 0x244274f0  addiu       $v0, $v0, 0x74F0
    ctx->pc = 0x204e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29936));
    // 0x204e5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x204e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x204e60: 0x3e00008  jr          $ra
    ctx->pc = 0x204E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204E60u;
        // 0x204e64: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204E68u;
    // 0x204e68: 0x0  nop
    ctx->pc = 0x204e68u;
    // NOP
    // 0x204e6c: 0x0  nop
    ctx->pc = 0x204e6cu;
    // NOP
    // 0x204e70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x204e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x204e74: 0x41140  sll         $v0, $a0, 5
    ctx->pc = 0x204e74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x204e78: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x204e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x204e7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x204e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x204e80: 0x28a30040  slti        $v1, $a1, 0x40
    ctx->pc = 0x204e80u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x204e84: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x204E84u;
    {
        const bool branch_taken_0x204e84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x204E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204E84u;
        // 0x204e88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204e84) {
            ctx->pc = 0x204E94u;
            goto label_204e94;
        }
    }
    ctx->pc = 0x204E8Cu;
label_204e8c:
    // 0x204e8c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x204E8Cu;
    {
        const bool branch_taken_0x204e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204E8Cu;
        // 0x204e90: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204e8c) {
            ctx->pc = 0x204EA8u;
            goto label_204ea8;
        }
    }
    ctx->pc = 0x204E94u;
label_204e94:
    // 0x204e94: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x204e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x204e98: 0xc08109c  jal         func_204270
    ctx->pc = 0x204E98u;
    SET_GPR_U32(ctx, 31, 0x204EA0u);
    ctx->pc = 0x204E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204E98u;
    // 0x204e9c: 0x8c44750c  lw          $a0, 0x750C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29964)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204270u, 0x204E98u, 0x204EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204EA0u;
label_204ea0:
    // 0x204ea0: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x204EA0u;
    {
        const bool branch_taken_0x204ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204ea0) {
            ctx->pc = 0x204E8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204e8c;
        }
    }
    ctx->pc = 0x204EA8u;
label_204ea8:
    // 0x204ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x204EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204EA8u;
        // 0x204eac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204EB0u;
}
