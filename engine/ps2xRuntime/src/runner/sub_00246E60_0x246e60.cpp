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

// Function: sub_00246E60
// Address: 0x246e60 - 0x246f10
void sub_00246E60_0x246e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246E60_0x246e60");
#endif

    switch (ctx->pc) {
        case 0x246e70u: goto label_246e70;
        case 0x246e80u: goto label_246e80;
        case 0x246e90u: goto label_246e90;
        case 0x246ea0u: goto label_246ea0;
        case 0x246eb0u: goto label_246eb0;
        case 0x246ec0u: goto label_246ec0;
        case 0x246ed4u: goto label_246ed4;
        case 0x246ee4u: goto label_246ee4;
        default: break;
    }

    ctx->pc = 0x246e60u;

    // 0x246e60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x246e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x246e64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x246e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x246e68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x246e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x246e6c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x246e6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_246e70:
    // 0x246e70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x246e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246e74: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x246e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x246e78: 0xc091acc  jal         func_246B30
    ctx->pc = 0x246E78u;
    SET_GPR_U32(ctx, 31, 0x246E80u);
    ctx->pc = 0x246E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246E78u;
    // 0x246e7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x246E78u, 0x246E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246E80u;
label_246e80:
    // 0x246e80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x246e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246e84: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x246e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x246e88: 0xc091acc  jal         func_246B30
    ctx->pc = 0x246E88u;
    SET_GPR_U32(ctx, 31, 0x246E90u);
    ctx->pc = 0x246E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246E88u;
    // 0x246e8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x246E88u, 0x246E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246E90u;
label_246e90:
    // 0x246e90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x246e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246e94: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x246e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x246e98: 0xc091acc  jal         func_246B30
    ctx->pc = 0x246E98u;
    SET_GPR_U32(ctx, 31, 0x246EA0u);
    ctx->pc = 0x246E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246E98u;
    // 0x246e9c: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x246E98u, 0x246EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246EA0u;
label_246ea0:
    // 0x246ea0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x246ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246ea4: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x246ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x246ea8: 0xc091acc  jal         func_246B30
    ctx->pc = 0x246EA8u;
    SET_GPR_U32(ctx, 31, 0x246EB0u);
    ctx->pc = 0x246EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246EA8u;
    // 0x246eac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x246EA8u, 0x246EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246EB0u;
label_246eb0:
    // 0x246eb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x246eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246eb4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x246eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x246eb8: 0xc091acc  jal         func_246B30
    ctx->pc = 0x246EB8u;
    SET_GPR_U32(ctx, 31, 0x246EC0u);
    ctx->pc = 0x246EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246EB8u;
    // 0x246ebc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x246EB8u, 0x246EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246EC0u;
label_246ec0:
    // 0x246ec0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x246ec0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x246ec4: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x246ec4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x246ec8: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x246EC8u;
    {
        const bool branch_taken_0x246ec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x246ec8) {
            ctx->pc = 0x246E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_246e70;
        }
    }
    ctx->pc = 0x246ED0u;
    // 0x246ed0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x246ed0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_246ed4:
    // 0x246ed4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x246ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246ed8: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x246ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x246edc: 0xc091acc  jal         func_246B30
    ctx->pc = 0x246EDCu;
    SET_GPR_U32(ctx, 31, 0x246EE4u);
    ctx->pc = 0x246EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246EDCu;
    // 0x246ee0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B30u, 0x246EDCu, 0x246EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246EE4u;
label_246ee4:
    // 0x246ee4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x246ee4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x246ee8: 0x2a030008  slti        $v1, $s0, 0x8
    ctx->pc = 0x246ee8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x246eec: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x246EECu;
    {
        const bool branch_taken_0x246eec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x246eec) {
            ctx->pc = 0x246ED4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_246ed4;
        }
    }
    ctx->pc = 0x246EF4u;
    // 0x246ef4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x246ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x246ef8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x246ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x246efc: 0x3e00008  jr          $ra
    ctx->pc = 0x246EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246EFCu;
        // 0x246f00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246F04u;
    // 0x246f04: 0x0  nop
    ctx->pc = 0x246f04u;
    // NOP
    // 0x246f08: 0x0  nop
    ctx->pc = 0x246f08u;
    // NOP
    // 0x246f0c: 0x0  nop
    ctx->pc = 0x246f0cu;
    // NOP
    ctx->pc = 0x246f10u;
}
