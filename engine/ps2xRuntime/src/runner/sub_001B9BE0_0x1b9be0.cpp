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

// Function: sub_001B9BE0
// Address: 0x1b9be0 - 0x1b9c60
void sub_001B9BE0_0x1b9be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9BE0_0x1b9be0");
#endif

    switch (ctx->pc) {
        case 0x1b9bf0u: goto label_1b9bf0;
        case 0x1b9bfcu: goto label_1b9bfc;
        case 0x1b9c04u: goto label_1b9c04;
        case 0x1b9c0cu: goto label_1b9c0c;
        case 0x1b9c20u: goto label_1b9c20;
        case 0x1b9c28u: goto label_1b9c28;
        case 0x1b9c34u: goto label_1b9c34;
        case 0x1b9c3cu: goto label_1b9c3c;
        case 0x1b9c44u: goto label_1b9c44;
        case 0x1b9c54u: goto label_1b9c54;
        default: break;
    }

    ctx->pc = 0x1b9be0u;

    // 0x1b9be0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b9be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b9be4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b9be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b9be8: 0xc06e830  jal         func_1BA0C0
    ctx->pc = 0x1B9BE8u;
    SET_GPR_U32(ctx, 31, 0x1B9BF0u);
    ctx->pc = 0x1BA0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA0C0u, 0x1B9BE8u, 0x1B9BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9BF0u;
label_1b9bf0:
    // 0x1b9bf0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B9BF0u;
    {
        const bool branch_taken_0x1b9bf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9bf0) {
            ctx->pc = 0x1B9C04u;
            goto label_1b9c04;
        }
    }
    ctx->pc = 0x1B9BF8u;
    // 0x1b9bf8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b9bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b9bfc:
    // 0x1b9bfc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1B9BFCu;
    {
        const bool branch_taken_0x1b9bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9BFCu;
        // 0x1b9c00: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9bfc) {
            ctx->pc = 0x1B9C54u;
            goto label_1b9c54;
        }
    }
    ctx->pc = 0x1B9C04u;
label_1b9c04:
    // 0x1b9c04: 0xc06e7e8  jal         func_1B9FA0
    ctx->pc = 0x1B9C04u;
    SET_GPR_U32(ctx, 31, 0x1B9C0Cu);
    ctx->pc = 0x1B9FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9FA0u, 0x1B9C04u, 0x1B9C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9C0Cu;
label_1b9c0c:
    // 0x1b9c0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b9c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b9c10: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B9C10u;
    {
        const bool branch_taken_0x1b9c10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b9c10) {
            ctx->pc = 0x1B9C20u;
            goto label_1b9c20;
        }
    }
    ctx->pc = 0x1B9C18u;
    // 0x1b9c18: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B9C18u;
    {
        const bool branch_taken_0x1b9c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9C18u;
        // 0x1b9c1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9c18) {
            ctx->pc = 0x1B9BFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9bfc;
        }
    }
    ctx->pc = 0x1B9C20u;
label_1b9c20:
    // 0x1b9c20: 0xc06e7d8  jal         func_1B9F60
    ctx->pc = 0x1B9C20u;
    SET_GPR_U32(ctx, 31, 0x1B9C28u);
    ctx->pc = 0x1B9F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9F60u, 0x1B9C20u, 0x1B9C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9C28u;
label_1b9c28:
    // 0x1b9c28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b9c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b9c2c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B9C2Cu;
    {
        const bool branch_taken_0x1b9c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9c2c) {
            ctx->pc = 0x1B9C3Cu;
            goto label_1b9c3c;
        }
    }
    ctx->pc = 0x1B9C34u;
label_1b9c34:
    // 0x1b9c34: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1B9C34u;
    {
        const bool branch_taken_0x1b9c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9C34u;
        // 0x1b9c38: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9c34) {
            ctx->pc = 0x1B9BFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9bfc;
        }
    }
    ctx->pc = 0x1B9C3Cu;
label_1b9c3c:
    // 0x1b9c3c: 0xc04dac8  jal         func_136B20
    ctx->pc = 0x1B9C3Cu;
    SET_GPR_U32(ctx, 31, 0x1B9C44u);
    ctx->pc = 0x136B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136B20u, 0x1B9C3Cu, 0x1B9C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9C44u;
label_1b9c44:
    // 0x1b9c44: 0x1040fffb  beqz        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1B9C44u;
    {
        const bool branch_taken_0x1b9c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9c44) {
            ctx->pc = 0x1B9C34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9c34;
        }
    }
    ctx->pc = 0x1B9C4Cu;
    // 0x1b9c4c: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1B9C4Cu;
    {
        const bool branch_taken_0x1b9c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9C4Cu;
        // 0x1b9c50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9c4c) {
            ctx->pc = 0x1B9BFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9bfc;
        }
    }
    ctx->pc = 0x1B9C54u;
label_1b9c54:
    // 0x1b9c54: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9C54u;
        // 0x1b9c58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9C5Cu;
    // 0x1b9c5c: 0x0  nop
    ctx->pc = 0x1b9c5cu;
    // NOP
    ctx->pc = 0x1b9c60u;
}
