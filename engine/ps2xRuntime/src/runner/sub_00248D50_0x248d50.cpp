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

// Function: sub_00248D50
// Address: 0x248d50 - 0x248e30
void sub_00248D50_0x248d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248D50_0x248d50");
#endif

    switch (ctx->pc) {
        case 0x248d6cu: goto label_248d6c;
        case 0x248decu: goto label_248dec;
        case 0x248df4u: goto label_248df4;
        case 0x248e08u: goto label_248e08;
        case 0x248e10u: goto label_248e10;
        case 0x248e18u: goto label_248e18;
        default: break;
    }

    ctx->pc = 0x248d50u;

    // 0x248d50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x248d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x248d54: 0x3c080056  lui         $t0, 0x56
    ctx->pc = 0x248d54u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)86 << 16));
    // 0x248d58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x248d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x248d5c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x248d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x248d60: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x248d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x248d64: 0x25083df0  addiu       $t0, $t0, 0x3DF0
    ctx->pc = 0x248d64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 15856));
    // 0x248d68: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x248d68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_248d6c:
    // 0x248d6c: 0x8d030048  lw          $v1, 0x48($t0)
    ctx->pc = 0x248d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 72)));
    // 0x248d70: 0x54600020  bnel        $v1, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x248D70u;
    {
        const bool branch_taken_0x248d70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x248d70) {
            ctx->pc = 0x248D74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248D70u;
            // 0x248d74: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x248DF4u;
            goto label_248df4;
        }
    }
    ctx->pc = 0x248D78u;
    // 0x248d78: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x248d78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x248d7c: 0x3c0a0056  lui         $t2, 0x56
    ctx->pc = 0x248d7cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)86 << 16));
    // 0x248d80: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x248d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x248d84: 0x3c090056  lui         $t1, 0x56
    ctx->pc = 0x248d84u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)86 << 16));
    // 0x248d88: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x248d88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x248d8c: 0x3c080056  lui         $t0, 0x56
    ctx->pc = 0x248d8cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)86 << 16));
    // 0x248d90: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x248d90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x248d94: 0x254a3df0  addiu       $t2, $t2, 0x3DF0
    ctx->pc = 0x248d94u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 15856));
    // 0x248d98: 0x25880  sll         $t3, $v0, 2
    ctx->pc = 0x248d98u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x248d9c: 0x25293e34  addiu       $t1, $t1, 0x3E34
    ctx->pc = 0x248d9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 15924));
    // 0x248da0: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x248da0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x248da4: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x248da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x248da8: 0x25083e40  addiu       $t0, $t0, 0x3E40
    ctx->pc = 0x248da8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 15936));
    // 0x248dac: 0xad450000  sw          $a1, 0x0($t2)
    ctx->pc = 0x248dacu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 5));
    // 0x248db0: 0x12b4821  addu        $t1, $t1, $t3
    ctx->pc = 0x248db0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
    // 0x248db4: 0x24423e38  addiu       $v0, $v0, 0x3E38
    ctx->pc = 0x248db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15928));
    // 0x248db8: 0x10b2821  addu        $a1, $t0, $t3
    ctx->pc = 0x248db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 11)));
    // 0x248dbc: 0xad260000  sw          $a2, 0x0($t1)
    ctx->pc = 0x248dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 6));
    // 0x248dc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x248dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248dc4: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x248dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x248dc8: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x248dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x248dcc: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x248dccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x248dd0: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x248dd0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x248dd4: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x248DD4u;
    {
        const bool branch_taken_0x248dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x248dd4) {
            ctx->pc = 0x248DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248DD4u;
            // 0x248dd8: 0x25440004  addiu       $a0, $t2, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x248E08u;
            goto label_248e08;
        }
    }
    ctx->pc = 0x248DDCu;
    // 0x248ddc: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x248ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x248de0: 0x24423df4  addiu       $v0, $v0, 0x3DF4
    ctx->pc = 0x248de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15860));
    // 0x248de4: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x248de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x248de8: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x248de8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_248dec:
    // 0x248dec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x248DECu;
    {
        const bool branch_taken_0x248dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248DECu;
        // 0x248df0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248dec) {
            ctx->pc = 0x248E00u;
            goto label_248e00;
        }
    }
    ctx->pc = 0x248DF4u;
label_248df4:
    // 0x248df4: 0x2a030024  slti        $v1, $s0, 0x24
    ctx->pc = 0x248df4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)36) ? 1 : 0);
    // 0x248df8: 0x1460ffdc  bnez        $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x248DF8u;
    {
        const bool branch_taken_0x248df8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x248DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248DF8u;
        // 0x248dfc: 0x2508005c  addiu       $t0, $t0, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248df8) {
            ctx->pc = 0x248D6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248d6c;
        }
    }
    ctx->pc = 0x248E00u;
label_248e00:
    // 0x248e00: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x248E00u;
    {
        const bool branch_taken_0x248e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248E00u;
        // 0x248e04: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248e00) {
            ctx->pc = 0x248E18u;
            goto label_248e18;
        }
    }
    ctx->pc = 0x248E08u;
label_248e08:
    // 0x248e08: 0xc070482  jal         func_1C1208
    ctx->pc = 0x248E08u;
    SET_GPR_U32(ctx, 31, 0x248E10u);
    ctx->pc = 0x248E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248E08u;
    // 0x248e0c: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x248E08u, 0x248E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248E10u;
label_248e10:
    // 0x248e10: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x248E10u;
    {
        const bool branch_taken_0x248e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248e10) {
            ctx->pc = 0x248DECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248dec;
        }
    }
    ctx->pc = 0x248E18u;
label_248e18:
    // 0x248e18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x248e18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x248e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x248E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248E1Cu;
        // 0x248e20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248E24u;
    // 0x248e24: 0x0  nop
    ctx->pc = 0x248e24u;
    // NOP
    // 0x248e28: 0x0  nop
    ctx->pc = 0x248e28u;
    // NOP
    // 0x248e2c: 0x0  nop
    ctx->pc = 0x248e2cu;
    // NOP
    ctx->pc = 0x248e30u;
}
