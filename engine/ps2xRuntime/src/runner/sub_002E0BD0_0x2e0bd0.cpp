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

// Function: sub_002E0BD0
// Address: 0x2e0bd0 - 0x2e0c90
void sub_002E0BD0_0x2e0bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E0BD0_0x2e0bd0");
#endif

    switch (ctx->pc) {
        case 0x2e0be0u: goto label_2e0be0;
        case 0x2e0be8u: goto label_2e0be8;
        case 0x2e0bf0u: goto label_2e0bf0;
        case 0x2e0bf8u: goto label_2e0bf8;
        case 0x2e0c00u: goto label_2e0c00;
        case 0x2e0c08u: goto label_2e0c08;
        case 0x2e0c10u: goto label_2e0c10;
        case 0x2e0c18u: goto label_2e0c18;
        case 0x2e0c20u: goto label_2e0c20;
        case 0x2e0c28u: goto label_2e0c28;
        case 0x2e0c30u: goto label_2e0c30;
        case 0x2e0c38u: goto label_2e0c38;
        case 0x2e0c40u: goto label_2e0c40;
        case 0x2e0c50u: goto label_2e0c50;
        case 0x2e0c58u: goto label_2e0c58;
        case 0x2e0c60u: goto label_2e0c60;
        case 0x2e0c68u: goto label_2e0c68;
        case 0x2e0c70u: goto label_2e0c70;
        case 0x2e0c78u: goto label_2e0c78;
        case 0x2e0c80u: goto label_2e0c80;
        case 0x2e0c88u: goto label_2e0c88;
        default: break;
    }

    ctx->pc = 0x2e0bd0u;

    // 0x2e0bd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2e0bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2e0bd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e0bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2e0bd8: 0xc05e554  jal         func_179550
    ctx->pc = 0x2E0BD8u;
    SET_GPR_U32(ctx, 31, 0x2E0BE0u);
    ctx->pc = 0x2E0BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0BD8u;
    // 0x2e0bdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179550u, 0x2E0BD8u, 0x2E0BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0BE0u;
label_2e0be0:
    // 0x2e0be0: 0xc06afa0  jal         func_1ABE80
    ctx->pc = 0x2E0BE0u;
    SET_GPR_U32(ctx, 31, 0x2E0BE8u);
    ctx->pc = 0x1ABE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ABE80u, 0x2E0BE0u, 0x2E0BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0BE8u;
label_2e0be8:
    // 0x2e0be8: 0xc068320  jal         func_1A0C80
    ctx->pc = 0x2E0BE8u;
    SET_GPR_U32(ctx, 31, 0x2E0BF0u);
    ctx->pc = 0x1A0C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0C80u, 0x2E0BE8u, 0x2E0BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0BF0u;
label_2e0bf0:
    // 0x2e0bf0: 0xc069de4  jal         func_1A7790
    ctx->pc = 0x2E0BF0u;
    SET_GPR_U32(ctx, 31, 0x2E0BF8u);
    ctx->pc = 0x1A7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7790u, 0x2E0BF0u, 0x2E0BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0BF8u;
label_2e0bf8:
    // 0x2e0bf8: 0xc099cb8  jal         func_2672E0
    ctx->pc = 0x2E0BF8u;
    SET_GPR_U32(ctx, 31, 0x2E0C00u);
    ctx->pc = 0x2672E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2672E0u, 0x2E0BF8u, 0x2E0C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0C00u;
label_2e0c00:
    // 0x2e0c00: 0xc097158  jal         func_25C560
    ctx->pc = 0x2E0C00u;
    SET_GPR_U32(ctx, 31, 0x2E0C08u);
    ctx->pc = 0x2E0C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0C00u;
    // 0x2e0c04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25C560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C560u, 0x2E0C00u, 0x2E0C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0C08u;
label_2e0c08:
    // 0x2e0c08: 0xc097158  jal         func_25C560
    ctx->pc = 0x2E0C08u;
    SET_GPR_U32(ctx, 31, 0x2E0C10u);
    ctx->pc = 0x2E0C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0C08u;
    // 0x2e0c0c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25C560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C560u, 0x2E0C08u, 0x2E0C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0C10u;
label_2e0c10:
    // 0x2e0c10: 0xc074e70  jal         func_1D39C0
    ctx->pc = 0x2E0C10u;
    SET_GPR_U32(ctx, 31, 0x2E0C18u);
    ctx->pc = 0x2E0C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0C10u;
    // 0x2e0c14: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D39C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D39C0u, 0x2E0C10u, 0x2E0C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0C18u;
label_2e0c18:
    // 0x2e0c18: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x2E0C18u;
    SET_GPR_U32(ctx, 31, 0x2E0C20u);
    ctx->pc = 0x2E0C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0C18u;
    // 0x2e0c1c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x2E0C18u, 0x2E0C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0C20u;
label_2e0c20:
    // 0x2e0c20: 0xc0c974c  jal         func_325D30
    ctx->pc = 0x2E0C20u;
    SET_GPR_U32(ctx, 31, 0x2E0C28u);
    ctx->pc = 0x325D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325D30u, 0x2E0C20u, 0x2E0C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0C28u;
label_2e0c28:
    // 0x2e0c28: 0xc092df8  jal         func_24B7E0
    ctx->pc = 0x2E0C28u;
    SET_GPR_U32(ctx, 31, 0x2E0C30u);
    ctx->pc = 0x24B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7E0u, 0x2E0C28u, 0x2E0C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0C30u;
label_2e0c30:
    // 0x2e0c30: 0xc0c9704  jal         func_325C10
    ctx->pc = 0x2E0C30u;
    SET_GPR_U32(ctx, 31, 0x2E0C38u);
    ctx->pc = 0x325C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325C10u, 0x2E0C30u, 0x2E0C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0C38u;
label_2e0c38:
    // 0x2e0c38: 0xc081378  jal         func_204DE0
    ctx->pc = 0x2E0C38u;
    SET_GPR_U32(ctx, 31, 0x2E0C40u);
    ctx->pc = 0x204DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204DE0u, 0x2E0C38u, 0x2E0C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0C40u;
label_2e0c40:
    // 0x2e0c40: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e0c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e0c44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e0c44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e0c48: 0xc050d04  jal         func_143410
    ctx->pc = 0x2E0C48u;
    SET_GPR_U32(ctx, 31, 0x2E0C50u);
    ctx->pc = 0x2E0C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0C48u;
    // 0x2e0c4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143410u, 0x2E0C48u, 0x2E0C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0C50u;
label_2e0c50:
    // 0x2e0c50: 0xc0683d8  jal         func_1A0F60
    ctx->pc = 0x2E0C50u;
    SET_GPR_U32(ctx, 31, 0x2E0C58u);
    ctx->pc = 0x2E0C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0C50u;
    // 0x2e0c54: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0F60u, 0x2E0C50u, 0x2E0C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0C58u;
label_2e0c58:
    // 0x2e0c58: 0xc074244  jal         func_1D0910
    ctx->pc = 0x2E0C58u;
    SET_GPR_U32(ctx, 31, 0x2E0C60u);
    ctx->pc = 0x2E0C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0C58u;
    // 0x2e0c5c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0910u, 0x2E0C58u, 0x2E0C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0C60u;
label_2e0c60:
    // 0x2e0c60: 0xc053d30  jal         func_14F4C0
    ctx->pc = 0x2E0C60u;
    SET_GPR_U32(ctx, 31, 0x2E0C68u);
    ctx->pc = 0x2E0C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0C60u;
    // 0x2e0c64: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4C0u, 0x2E0C60u, 0x2E0C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0C68u;
label_2e0c68:
    // 0x2e0c68: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E0C68u;
    {
        const bool branch_taken_0x2e0c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0c68) {
            ctx->pc = 0x2E0C78u;
            goto label_2e0c78;
        }
    }
    ctx->pc = 0x2E0C70u;
label_2e0c70:
    // 0x2e0c70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2E0C70u;
    {
        const bool branch_taken_0x2e0c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0C70u;
        // 0x2e0c74: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0c70) {
            ctx->pc = 0x2E0C88u;
            goto label_2e0c88;
        }
    }
    ctx->pc = 0x2E0C78u;
label_2e0c78:
    // 0x2e0c78: 0xc0ae3f8  jal         func_2B8FE0
    ctx->pc = 0x2E0C78u;
    SET_GPR_U32(ctx, 31, 0x2E0C80u);
    ctx->pc = 0x2B8FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8FE0u, 0x2E0C78u, 0x2E0C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0C80u;
label_2e0c80:
    // 0x2e0c80: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2E0C80u;
    {
        const bool branch_taken_0x2e0c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0c80) {
            ctx->pc = 0x2E0C70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e0c70;
        }
    }
    ctx->pc = 0x2E0C88u;
label_2e0c88:
    // 0x2e0c88: 0x3e00008  jr          $ra
    ctx->pc = 0x2E0C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E0C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0C88u;
        // 0x2e0c8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E0C90u;
}
