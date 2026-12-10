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

// Function: sub_00140D80
// Address: 0x140d80 - 0x140e40
void sub_00140D80_0x140d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140D80_0x140d80");
#endif

    switch (ctx->pc) {
        case 0x140da4u: goto label_140da4;
        case 0x140db0u: goto label_140db0;
        case 0x140dc4u: goto label_140dc4;
        case 0x140dccu: goto label_140dcc;
        case 0x140de0u: goto label_140de0;
        case 0x140df4u: goto label_140df4;
        case 0x140dfcu: goto label_140dfc;
        case 0x140e04u: goto label_140e04;
        case 0x140e0cu: goto label_140e0c;
        case 0x140e14u: goto label_140e14;
        case 0x140e1cu: goto label_140e1c;
        case 0x140e28u: goto label_140e28;
        default: break;
    }

    ctx->pc = 0x140d80u;

    // 0x140d80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x140d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x140d84: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x140d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x140d88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x140d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x140d8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x140d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x140d90: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x140d90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140d94: 0x3c11004e  lui         $s1, 0x4E
    ctx->pc = 0x140d94u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)78 << 16));
    // 0x140d98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x140d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x140d9c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x140D9Cu;
    {
        const bool branch_taken_0x140d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140D9Cu;
        // 0x140da0: 0x26312b00  addiu       $s1, $s1, 0x2B00 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 11008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140d9c) {
            ctx->pc = 0x140DE0u;
            goto label_140de0;
        }
    }
    ctx->pc = 0x140DA4u;
label_140da4:
    // 0x140da4: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x140DA4u;
    {
        const bool branch_taken_0x140da4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x140da4) {
            ctx->pc = 0x140E1Cu;
            goto label_140e1c;
        }
    }
    ctx->pc = 0x140DACu;
    // 0x140dac: 0x0  nop
    ctx->pc = 0x140dacu;
    // NOP
label_140db0:
    // 0x140db0: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x140db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x140db4: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x140db4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x140db8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x140db8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x140dbc: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x140DBCu;
    SET_GPR_U32(ctx, 31, 0x140DC4u);
    ctx->pc = 0x140DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140DBCu;
    // 0x140dc0: 0x24848b80  addiu       $a0, $a0, -0x7480 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x140DBCu, 0x140DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140DC4u;
label_140dc4:
    // 0x140dc4: 0xc050284  jal         func_140A10
    ctx->pc = 0x140DC4u;
    SET_GPR_U32(ctx, 31, 0x140DCCu);
    ctx->pc = 0x140DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140DC4u;
    // 0x140dc8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x140DC4u, 0x140DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140DCCu;
label_140dcc:
    // 0x140dcc: 0x8e304804  lw          $s0, 0x4804($s1)
    ctx->pc = 0x140dccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 18436)));
    // 0x140dd0: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x140DD0u;
    {
        const bool branch_taken_0x140dd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x140dd0) {
            ctx->pc = 0x140DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140db0;
        }
    }
    ctx->pc = 0x140DD8u;
    // 0x140dd8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x140DD8u;
    {
        const bool branch_taken_0x140dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140DD8u;
        // 0x140ddc: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140dd8) {
            ctx->pc = 0x140E20u;
            goto label_140e20;
        }
    }
    ctx->pc = 0x140DE0u;
label_140de0:
    // 0x140de0: 0x2a420080  slti        $v0, $s2, 0x80
    ctx->pc = 0x140de0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x140de4: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x140DE4u;
    {
        const bool branch_taken_0x140de4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x140de4) {
            ctx->pc = 0x140DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140DE4u;
            // 0x140de8: 0x8e304804  lw          $s0, 0x4804($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 18436)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140DA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140da4;
        }
    }
    ctx->pc = 0x140DECu;
    // 0x140dec: 0xc050814  jal         func_142050
    ctx->pc = 0x140DECu;
    SET_GPR_U32(ctx, 31, 0x140DF4u);
    ctx->pc = 0x142050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142050u, 0x140DECu, 0x140DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140DF4u;
label_140df4:
    // 0x140df4: 0xc0516c8  jal         func_145B20
    ctx->pc = 0x140DF4u;
    SET_GPR_U32(ctx, 31, 0x140DFCu);
    ctx->pc = 0x145B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145B20u, 0x140DF4u, 0x140DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140DFCu;
label_140dfc:
    // 0x140dfc: 0xc051670  jal         func_1459C0
    ctx->pc = 0x140DFCu;
    SET_GPR_U32(ctx, 31, 0x140E04u);
    ctx->pc = 0x1459C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1459C0u, 0x140DFCu, 0x140E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140E04u;
label_140e04:
    // 0x140e04: 0xc0505c0  jal         func_141700
    ctx->pc = 0x140E04u;
    SET_GPR_U32(ctx, 31, 0x140E0Cu);
    ctx->pc = 0x141700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141700u, 0x140E04u, 0x140E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140E0Cu;
label_140e0c:
    // 0x140e0c: 0xc0506b4  jal         func_141AD0
    ctx->pc = 0x140E0Cu;
    SET_GPR_U32(ctx, 31, 0x140E14u);
    ctx->pc = 0x141AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141AD0u, 0x140E0Cu, 0x140E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140E14u;
label_140e14:
    // 0x140e14: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x140E14u;
    {
        const bool branch_taken_0x140e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x140e14) {
            ctx->pc = 0x140E28u;
            goto label_140e28;
        }
    }
    ctx->pc = 0x140E1Cu;
label_140e1c:
    // 0x140e1c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x140e1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_140e20:
    // 0x140e20: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x140E20u;
    {
        const bool branch_taken_0x140e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140E20u;
        // 0x140e24: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140e20) {
            ctx->pc = 0x140DE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140de0;
        }
    }
    ctx->pc = 0x140E28u;
label_140e28:
    // 0x140e28: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x140e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x140e2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x140e2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x140e30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x140e30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140e34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x140e34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140e38: 0x3e00008  jr          $ra
    ctx->pc = 0x140E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x140E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140E38u;
        // 0x140e3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140E40u;
}
