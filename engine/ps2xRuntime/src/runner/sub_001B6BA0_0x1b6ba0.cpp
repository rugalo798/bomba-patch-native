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

// Function: sub_001B6BA0
// Address: 0x1b6ba0 - 0x1b6c10
void sub_001B6BA0_0x1b6ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6BA0_0x1b6ba0");
#endif

    switch (ctx->pc) {
        case 0x1b6be0u: goto label_1b6be0;
        default: break;
    }

    ctx->pc = 0x1b6ba0u;

    // 0x1b6ba0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6BA0u;
    {
        const bool branch_taken_0x1b6ba0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6BA0u;
        // 0x1b6ba4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6ba0) {
            ctx->pc = 0x1B6BACu;
            goto label_1b6bac;
        }
    }
    ctx->pc = 0x1B6BA8u;
    // 0x1b6ba8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1b6ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1b6bac:
    // 0x1b6bac: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6BB4u;
    // 0x1b6bb4: 0x0  nop
    ctx->pc = 0x1b6bb4u;
    // NOP
    // 0x1b6bb8: 0x0  nop
    ctx->pc = 0x1b6bb8u;
    // NOP
    // 0x1b6bbc: 0x0  nop
    ctx->pc = 0x1b6bbcu;
    // NOP
    // 0x1b6bc0: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x1B6BC0u;
    {
        const bool branch_taken_0x1b6bc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6bc0) {
            ctx->pc = 0x1B6C00u;
            goto label_1b6c00;
        }
    }
    ctx->pc = 0x1B6BC8u;
    // 0x1b6bc8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x1b6bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1b6bcc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B6BCCu;
    {
        const bool branch_taken_0x1b6bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6bcc) {
            ctx->pc = 0x1B6C00u;
            goto label_1b6c00;
        }
    }
    ctx->pc = 0x1B6BD4u;
    // 0x1b6bd4: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x1b6bd4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1b6bd8: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B6BD8u;
    {
        const bool branch_taken_0x1b6bd8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6BD8u;
        // 0x1b6bdc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6bd8) {
            ctx->pc = 0x1B6C00u;
            goto label_1b6c00;
        }
    }
    ctx->pc = 0x1B6BE0u;
label_1b6be0:
    // 0x1b6be0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1b6be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b6be4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B6BE4u;
    {
        const bool branch_taken_0x1b6be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6be4) {
            ctx->pc = 0x1B6C00u;
            goto label_1b6c00;
        }
    }
    ctx->pc = 0x1B6BECu;
    // 0x1b6bec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b6becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6bf0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b6bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b6bf4: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x1b6bf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1b6bf8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B6BF8u;
    {
        const bool branch_taken_0x1b6bf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b6bf8) {
            ctx->pc = 0x1B6BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6be0;
        }
    }
    ctx->pc = 0x1B6C00u;
label_1b6c00:
    // 0x1b6c00: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C00u;
        // 0x1b6c04: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6C08u;
    // 0x1b6c08: 0x0  nop
    ctx->pc = 0x1b6c08u;
    // NOP
    // 0x1b6c0c: 0x0  nop
    ctx->pc = 0x1b6c0cu;
    // NOP
    ctx->pc = 0x1b6c10u;
}
