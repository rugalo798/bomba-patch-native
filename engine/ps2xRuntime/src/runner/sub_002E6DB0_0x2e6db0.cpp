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

// Function: sub_002E6DB0
// Address: 0x2e6db0 - 0x2e6e70
void sub_002E6DB0_0x2e6db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E6DB0_0x2e6db0");
#endif

    switch (ctx->pc) {
        case 0x2e6dd0u: goto label_2e6dd0;
        case 0x2e6de4u: goto label_2e6de4;
        case 0x2e6e0cu: goto label_2e6e0c;
        case 0x2e6e14u: goto label_2e6e14;
        case 0x2e6e1cu: goto label_2e6e1c;
        case 0x2e6e38u: goto label_2e6e38;
        case 0x2e6e40u: goto label_2e6e40;
        case 0x2e6e50u: goto label_2e6e50;
        case 0x2e6e58u: goto label_2e6e58;
        default: break;
    }

    ctx->pc = 0x2e6db0u;

    // 0x2e6db0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e6db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e6db4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x2e6db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x2e6db8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e6db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e6dbc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2e6dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2e6dc0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e6dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e6dc4: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x2e6dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x2e6dc8: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2E6DC8u;
    {
        const bool branch_taken_0x2e6dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2E6DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6DC8u;
        // 0x2e6dcc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6dc8) {
            ctx->pc = 0x2E6E14u;
            goto label_2e6e14;
        }
    }
    ctx->pc = 0x2E6DD0u;
label_2e6dd0:
    // 0x2e6dd0: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x2e6dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x2e6dd4: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x2e6dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2e6dd8: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x2e6dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x2e6ddc: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x2E6DDCu;
    {
        const bool branch_taken_0x2e6ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e6ddc) {
            ctx->pc = 0x2E6E40u;
            goto label_2e6e40;
        }
    }
    ctx->pc = 0x2E6DE4u;
label_2e6de4:
    // 0x2e6de4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x2e6de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x2e6de8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2e6de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2e6dec: 0x8c440a50  lw          $a0, 0xA50($v0)
    ctx->pc = 0x2e6decu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x2e6df0: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E6DF0u;
    {
        const bool branch_taken_0x2e6df0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e6df0) {
            ctx->pc = 0x2E6E0Cu;
            goto label_2e6e0c;
        }
    }
    ctx->pc = 0x2E6DF8u;
    // 0x2e6df8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2e6df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2e6dfc: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E6DFCu;
    {
        const bool branch_taken_0x2e6dfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e6dfc) {
            ctx->pc = 0x2E6E0Cu;
            goto label_2e6e0c;
        }
    }
    ctx->pc = 0x2E6E04u;
    // 0x2e6e04: 0xc0bbb40  jal         func_2EED00
    ctx->pc = 0x2E6E04u;
    SET_GPR_U32(ctx, 31, 0x2E6E0Cu);
    ctx->pc = 0x2E6E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6E04u;
    // 0x2e6e08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED00u, 0x2E6E04u, 0x2E6E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6E0Cu;
label_2e6e0c:
    // 0x2e6e0c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2E6E0Cu;
    {
        const bool branch_taken_0x2e6e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6E0Cu;
        // 0x2e6e10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6e0c) {
            ctx->pc = 0x2E6E58u;
            goto label_2e6e58;
        }
    }
    ctx->pc = 0x2E6E14u;
label_2e6e14:
    // 0x2e6e14: 0xc0d0c80  jal         func_343200
    ctx->pc = 0x2E6E14u;
    SET_GPR_U32(ctx, 31, 0x2E6E1Cu);
    ctx->pc = 0x343200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343200u, 0x2E6E14u, 0x2E6E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6E1Cu;
label_2e6e1c:
    // 0x2e6e1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e6e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e6e20: 0x1443ffeb  bne         $v0, $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2E6E20u;
    {
        const bool branch_taken_0x2e6e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e6e20) {
            ctx->pc = 0x2E6DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e6dd0;
        }
    }
    ctx->pc = 0x2E6E28u;
    // 0x2e6e28: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e6e28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e6e2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e6e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e6e30: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E6E30u;
    SET_GPR_U32(ctx, 31, 0x2E6E38u);
    ctx->pc = 0x2E6E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6E30u;
    // 0x2e6e34: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E6E30u, 0x2E6E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6E38u;
label_2e6e38:
    // 0x2e6e38: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x2E6E38u;
    {
        const bool branch_taken_0x2e6e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e6e38) {
            ctx->pc = 0x2E6DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e6dd0;
        }
    }
    ctx->pc = 0x2E6E40u;
label_2e6e40:
    // 0x2e6e40: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e6e40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e6e44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e6e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e6e48: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E6E48u;
    SET_GPR_U32(ctx, 31, 0x2E6E50u);
    ctx->pc = 0x2E6E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6E48u;
    // 0x2e6e4c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E6E48u, 0x2E6E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6E50u;
label_2e6e50:
    // 0x2e6e50: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x2E6E50u;
    {
        const bool branch_taken_0x2e6e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e6e50) {
            ctx->pc = 0x2E6DE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e6de4;
        }
    }
    ctx->pc = 0x2E6E58u;
label_2e6e58:
    // 0x2e6e58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e6e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e6e5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e6e5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e6e60: 0x3e00008  jr          $ra
    ctx->pc = 0x2E6E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E6E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6E60u;
        // 0x2e6e64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E6E68u;
    // 0x2e6e68: 0x0  nop
    ctx->pc = 0x2e6e68u;
    // NOP
    // 0x2e6e6c: 0x0  nop
    ctx->pc = 0x2e6e6cu;
    // NOP
    ctx->pc = 0x2e6e70u;
}
