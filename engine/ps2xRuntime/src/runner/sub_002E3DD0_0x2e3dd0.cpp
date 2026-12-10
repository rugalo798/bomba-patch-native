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

// Function: sub_002E3DD0
// Address: 0x2e3dd0 - 0x2e3e70
void sub_002E3DD0_0x2e3dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E3DD0_0x2e3dd0");
#endif

    switch (ctx->pc) {
        case 0x2e3decu: goto label_2e3dec;
        case 0x2e3dfcu: goto label_2e3dfc;
        case 0x2e3e08u: goto label_2e3e08;
        case 0x2e3e14u: goto label_2e3e14;
        case 0x2e3e20u: goto label_2e3e20;
        case 0x2e3e28u: goto label_2e3e28;
        case 0x2e3e30u: goto label_2e3e30;
        case 0x2e3e3cu: goto label_2e3e3c;
        case 0x2e3e54u: goto label_2e3e54;
        default: break;
    }

    ctx->pc = 0x2e3dd0u;

    // 0x2e3dd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e3dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e3dd4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e3dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e3dd8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e3dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e3ddc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e3ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e3de0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2e3de0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3de4: 0xc073320  jal         func_1CCC80
    ctx->pc = 0x2E3DE4u;
    SET_GPR_U32(ctx, 31, 0x2E3DECu);
    ctx->pc = 0x2E3DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3DE4u;
    // 0x2e3de8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CCC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCC80u, 0x2E3DE4u, 0x2E3DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3DECu;
label_2e3dec:
    // 0x2e3dec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2e3decu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3df0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e3df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e3df4: 0xc07ac6c  jal         func_1EB1B0
    ctx->pc = 0x2E3DF4u;
    SET_GPR_U32(ctx, 31, 0x2E3DFCu);
    ctx->pc = 0x2E3DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3DF4u;
    // 0x2e3df8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB1B0u, 0x2E3DF4u, 0x2E3DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3DFCu;
label_2e3dfc:
    // 0x2e3dfc: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x2e3dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x2e3e00: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x2E3E00u;
    SET_GPR_U32(ctx, 31, 0x2E3E08u);
    ctx->pc = 0x2E3E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3E00u;
    // 0x2e3e04: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x2E3E00u, 0x2E3E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3E08u;
label_2e3e08:
    // 0x2e3e08: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x2e3e08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x2e3e0c: 0xc078f90  jal         func_1E3E40
    ctx->pc = 0x2E3E0Cu;
    SET_GPR_U32(ctx, 31, 0x2E3E14u);
    ctx->pc = 0x2E3E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3E0Cu;
    // 0x2e3e10: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E40u, 0x2E3E0Cu, 0x2E3E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3E14u;
label_2e3e14:
    // 0x2e3e14: 0x12102a  slt         $v0, $zero, $s2
    ctx->pc = 0x2e3e14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2e3e18: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E3E18u;
    {
        const bool branch_taken_0x2e3e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3E18u;
        // 0x2e3e1c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3e18) {
            ctx->pc = 0x2E3E28u;
            goto label_2e3e28;
        }
    }
    ctx->pc = 0x2E3E20u;
label_2e3e20:
    // 0x2e3e20: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2E3E20u;
    {
        const bool branch_taken_0x2e3e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3E20u;
        // 0x2e3e24: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3e20) {
            ctx->pc = 0x2E3E54u;
            goto label_2e3e54;
        }
    }
    ctx->pc = 0x2E3E28u;
label_2e3e28:
    // 0x2e3e28: 0xc073310  jal         func_1CCC40
    ctx->pc = 0x2E3E28u;
    SET_GPR_U32(ctx, 31, 0x2E3E30u);
    ctx->pc = 0x2E3E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3E28u;
    // 0x2e3e2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CCC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCC40u, 0x2E3E28u, 0x2E3E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3E30u;
label_2e3e30:
    // 0x2e3e30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2e3e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3e34: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2E3E34u;
    SET_GPR_U32(ctx, 31, 0x2E3E3Cu);
    ctx->pc = 0x2E3E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3E34u;
    // 0x2e3e38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2E3E34u, 0x2E3E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3E3Cu;
label_2e3e3c:
    // 0x2e3e3c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e3e3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2e3e40: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x2e3e40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2e3e44: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2E3E44u;
    {
        const bool branch_taken_0x2e3e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e3e44) {
            ctx->pc = 0x2E3E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e3e28;
        }
    }
    ctx->pc = 0x2E3E4Cu;
    // 0x2e3e4c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2E3E4Cu;
    {
        const bool branch_taken_0x2e3e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3e4c) {
            ctx->pc = 0x2E3E20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e3e20;
        }
    }
    ctx->pc = 0x2E3E54u;
label_2e3e54:
    // 0x2e3e54: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e3e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e3e58: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e3e58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e3e5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e3e5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e3e60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e3e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e3e64: 0x3e00008  jr          $ra
    ctx->pc = 0x2E3E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E3E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3E64u;
        // 0x2e3e68: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E3E6Cu;
    // 0x2e3e6c: 0x0  nop
    ctx->pc = 0x2e3e6cu;
    // NOP
    ctx->pc = 0x2e3e70u;
}
