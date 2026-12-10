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

// Function: sub_002E3D20
// Address: 0x2e3d20 - 0x2e3dd0
void sub_002E3D20_0x2e3d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E3D20_0x2e3d20");
#endif

    switch (ctx->pc) {
        case 0x2e3d3cu: goto label_2e3d3c;
        case 0x2e3d4cu: goto label_2e3d4c;
        case 0x2e3d58u: goto label_2e3d58;
        case 0x2e3d64u: goto label_2e3d64;
        case 0x2e3d70u: goto label_2e3d70;
        case 0x2e3d84u: goto label_2e3d84;
        case 0x2e3d8cu: goto label_2e3d8c;
        case 0x2e3d94u: goto label_2e3d94;
        case 0x2e3da0u: goto label_2e3da0;
        case 0x2e3db8u: goto label_2e3db8;
        default: break;
    }

    ctx->pc = 0x2e3d20u;

    // 0x2e3d20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e3d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e3d24: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e3d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e3d28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e3d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e3d2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e3d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e3d30: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2e3d30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3d34: 0xc073320  jal         func_1CCC80
    ctx->pc = 0x2E3D34u;
    SET_GPR_U32(ctx, 31, 0x2E3D3Cu);
    ctx->pc = 0x2E3D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3D34u;
    // 0x2e3d38: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CCC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCC80u, 0x2E3D34u, 0x2E3D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3D3Cu;
label_2e3d3c:
    // 0x2e3d3c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2e3d3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3d40: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e3d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e3d44: 0xc07ac6c  jal         func_1EB1B0
    ctx->pc = 0x2E3D44u;
    SET_GPR_U32(ctx, 31, 0x2E3D4Cu);
    ctx->pc = 0x2E3D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3D44u;
    // 0x2e3d48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB1B0u, 0x2E3D44u, 0x2E3D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3D4Cu;
label_2e3d4c:
    // 0x2e3d4c: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x2e3d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x2e3d50: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x2E3D50u;
    SET_GPR_U32(ctx, 31, 0x2E3D58u);
    ctx->pc = 0x2E3D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3D50u;
    // 0x2e3d54: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x2E3D50u, 0x2E3D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3D58u;
label_2e3d58:
    // 0x2e3d58: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x2e3d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x2e3d5c: 0xc078f90  jal         func_1E3E40
    ctx->pc = 0x2E3D5Cu;
    SET_GPR_U32(ctx, 31, 0x2E3D64u);
    ctx->pc = 0x2E3D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3D5Cu;
    // 0x2e3d60: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E40u, 0x2E3D5Cu, 0x2E3D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3D64u;
label_2e3d64:
    // 0x2e3d64: 0x12102a  slt         $v0, $zero, $s2
    ctx->pc = 0x2e3d64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2e3d68: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2E3D68u;
    {
        const bool branch_taken_0x2e3d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3D68u;
        // 0x2e3d6c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3d68) {
            ctx->pc = 0x2E3D8Cu;
            goto label_2e3d8c;
        }
    }
    ctx->pc = 0x2E3D70u;
label_2e3d70:
    // 0x2e3d70: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E3D70u;
    {
        const bool branch_taken_0x2e3d70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3d70) {
            ctx->pc = 0x2E3D84u;
            goto label_2e3d84;
        }
    }
    ctx->pc = 0x2E3D78u;
    // 0x2e3d78: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x2e3d78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x2e3d7c: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x2E3D7Cu;
    SET_GPR_U32(ctx, 31, 0x2E3D84u);
    ctx->pc = 0x2E3D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3D7Cu;
    // 0x2e3d80: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x2E3D7Cu, 0x2E3D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3D84u;
label_2e3d84:
    // 0x2e3d84: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2E3D84u;
    {
        const bool branch_taken_0x2e3d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3D84u;
        // 0x2e3d88: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3d84) {
            ctx->pc = 0x2E3DB8u;
            goto label_2e3db8;
        }
    }
    ctx->pc = 0x2E3D8Cu;
label_2e3d8c:
    // 0x2e3d8c: 0xc073310  jal         func_1CCC40
    ctx->pc = 0x2E3D8Cu;
    SET_GPR_U32(ctx, 31, 0x2E3D94u);
    ctx->pc = 0x2E3D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3D8Cu;
    // 0x2e3d90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CCC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCC40u, 0x2E3D8Cu, 0x2E3D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3D94u;
label_2e3d94:
    // 0x2e3d94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2e3d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3d98: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2E3D98u;
    SET_GPR_U32(ctx, 31, 0x2E3DA0u);
    ctx->pc = 0x2E3D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3D98u;
    // 0x2e3d9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2E3D98u, 0x2E3DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3DA0u;
label_2e3da0:
    // 0x2e3da0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e3da0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2e3da4: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x2e3da4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2e3da8: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2E3DA8u;
    {
        const bool branch_taken_0x2e3da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e3da8) {
            ctx->pc = 0x2E3D8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e3d8c;
        }
    }
    ctx->pc = 0x2E3DB0u;
    // 0x2e3db0: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2E3DB0u;
    {
        const bool branch_taken_0x2e3db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3db0) {
            ctx->pc = 0x2E3D70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e3d70;
        }
    }
    ctx->pc = 0x2E3DB8u;
label_2e3db8:
    // 0x2e3db8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e3db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e3dbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e3dbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e3dc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e3dc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e3dc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e3dc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e3dc8: 0x3e00008  jr          $ra
    ctx->pc = 0x2E3DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E3DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3DC8u;
        // 0x2e3dcc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E3DD0u;
}
