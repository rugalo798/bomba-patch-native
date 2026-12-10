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

// Function: sub_00204F10
// Address: 0x204f10 - 0x204f50
void sub_00204F10_0x204f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204F10_0x204f10");
#endif

    switch (ctx->pc) {
        case 0x204f2cu: goto label_204f2c;
        case 0x204f34u: goto label_204f34;
        case 0x204f40u: goto label_204f40;
        case 0x204f48u: goto label_204f48;
        default: break;
    }

    ctx->pc = 0x204f10u;

    // 0x204f10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x204f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x204f14: 0x41140  sll         $v0, $a0, 5
    ctx->pc = 0x204f14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x204f18: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x204f18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x204f1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x204f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x204f20: 0x28a30040  slti        $v1, $a1, 0x40
    ctx->pc = 0x204f20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x204f24: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x204F24u;
    {
        const bool branch_taken_0x204f24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x204F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204F24u;
        // 0x204f28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204f24) {
            ctx->pc = 0x204F34u;
            goto label_204f34;
        }
    }
    ctx->pc = 0x204F2Cu;
label_204f2c:
    // 0x204f2c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x204F2Cu;
    {
        const bool branch_taken_0x204f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204F2Cu;
        // 0x204f30: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204f2c) {
            ctx->pc = 0x204F48u;
            goto label_204f48;
        }
    }
    ctx->pc = 0x204F34u;
label_204f34:
    // 0x204f34: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x204f34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x204f38: 0xc0810cc  jal         func_204330
    ctx->pc = 0x204F38u;
    SET_GPR_U32(ctx, 31, 0x204F40u);
    ctx->pc = 0x204F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204F38u;
    // 0x204f3c: 0x8c447508  lw          $a0, 0x7508($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29960)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204330u, 0x204F38u, 0x204F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204F40u;
label_204f40:
    // 0x204f40: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x204F40u;
    {
        const bool branch_taken_0x204f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x204f40) {
            ctx->pc = 0x204F2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204f2c;
        }
    }
    ctx->pc = 0x204F48u;
label_204f48:
    // 0x204f48: 0x3e00008  jr          $ra
    ctx->pc = 0x204F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204F48u;
        // 0x204f4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204F50u;
}
