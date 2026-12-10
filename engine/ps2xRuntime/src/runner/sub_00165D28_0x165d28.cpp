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

// Function: sub_00165D28
// Address: 0x165d28 - 0x165e60
void sub_00165D28_0x165d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165D28_0x165d28");
#endif

    switch (ctx->pc) {
        case 0x165d3cu: goto label_165d3c;
        case 0x165d50u: goto label_165d50;
        case 0x165d88u: goto label_165d88;
        case 0x165de0u: goto label_165de0;
        case 0x165df0u: goto label_165df0;
        case 0x165df8u: goto label_165df8;
        case 0x165e10u: goto label_165e10;
        case 0x165e28u: goto label_165e28;
        default: break;
    }

    ctx->pc = 0x165d28u;

    // 0x165d28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x165d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x165d2c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x165d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x165d30: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x165d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x165d34: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x165D34u;
    SET_GPR_U32(ctx, 31, 0x165D3Cu);
    ctx->pc = 0x165D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165D34u;
    // 0x165d38: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x165D34u, 0x165D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165D3Cu;
label_165d3c:
    // 0x165d3c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x165d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x165d40: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x165D40u;
    {
        const bool branch_taken_0x165d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x165D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165D40u;
        // 0x165d44: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165d40) {
            ctx->pc = 0x165D78u;
            goto label_165d78;
        }
    }
    ctx->pc = 0x165D48u;
    // 0x165d48: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x165d48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165d4c: 0x2062021  addu        $a0, $s0, $a2
    ctx->pc = 0x165d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
label_165d50:
    // 0x165d50: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x165d50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x165d54: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x165d54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x165d58: 0x2443ffe0  addiu       $v1, $v0, -0x20
    ctx->pc = 0x165d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
    // 0x165d5c: 0x2442ff9f  addiu       $v0, $v0, -0x61
    ctx->pc = 0x165d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967199));
    // 0x165d60: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x165d60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x165d64: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x165D64u;
    {
        const bool branch_taken_0x165d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x165D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165D64u;
        // 0x165d68: 0xc7282b  sltu        $a1, $a2, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x165d64) {
            ctx->pc = 0x165D70u;
            goto label_165d70;
        }
    }
    ctx->pc = 0x165D6Cu;
    // 0x165d6c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x165d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_165d70:
    // 0x165d70: 0x14a0fff7  bnez        $a1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x165D70u;
    {
        const bool branch_taken_0x165d70 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x165D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165D70u;
        // 0x165d74: 0x2062021  addu        $a0, $s0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165d70) {
            ctx->pc = 0x165D50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165d50;
        }
    }
    ctx->pc = 0x165D78u;
label_165d78:
    // 0x165d78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x165d78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165d7c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x165d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x165d80: 0x3e00008  jr          $ra
    ctx->pc = 0x165D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165D80u;
        // 0x165d84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165D88u;
label_165d88:
    // 0x165d88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x165d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x165d8c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x165d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x165d90: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x165d90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165d94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x165d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x165d98: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x165d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x165d9c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x165d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x165da0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x165da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x165da4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x165da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x165da8: 0x16400011  bnez        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x165DA8u;
    {
        const bool branch_taken_0x165da8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x165DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165DA8u;
        // 0x165dac: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165da8) {
            ctx->pc = 0x165DF0u;
            goto label_165df0;
        }
    }
    ctx->pc = 0x165DB0u;
    // 0x165db0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x165db0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x165db4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x165db4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165db8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x165db8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x165dbc: 0x2484b498  addiu       $a0, $a0, -0x4B68
    ctx->pc = 0x165dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947992));
    // 0x165dc0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x165dc0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x165dc4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x165dc4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x165dc8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x165dc8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x165dcc: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x165dccu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x165dd0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x165dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x165dd4: 0x805964c  j           func_165930
    ctx->pc = 0x165DD4u;
    ctx->pc = 0x165DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165DD4u;
    // 0x165dd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    sub_00165930_0x165930(rdram, ctx, runtime); return;
    ctx->pc = 0x165DDCu;
    // 0x165ddc: 0x0  nop
    ctx->pc = 0x165ddcu;
    // NOP
label_165de0:
    // 0x165de0: 0x26a2fffc  addiu       $v0, $s5, -0x4
    ctx->pc = 0x165de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967292));
    // 0x165de4: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x165de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x165de8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x165DE8u;
    {
        const bool branch_taken_0x165de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x165DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165DE8u;
        // 0x165dec: 0xa0400004  sb          $zero, 0x4($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165de8) {
            ctx->pc = 0x165E38u;
            goto label_165e38;
        }
    }
    ctx->pc = 0x165DF0u;
label_165df0:
    // 0x165df0: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x165DF0u;
    SET_GPR_U32(ctx, 31, 0x165DF8u);
    ctx->pc = 0x165DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165DF0u;
    // 0x165df4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x165DF0u, 0x165DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165DF8u;
label_165df8:
    // 0x165df8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x165df8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165dfc: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x165dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x165e00: 0x2451e004  addiu       $s1, $v0, -0x1FFC
    ctx->pc = 0x165e00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959108));
    // 0x165e04: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x165e04u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165e08: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x165e08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165e0c: 0x0  nop
    ctx->pc = 0x165e0cu;
    // NOP
label_165e10:
    // 0x165e10: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x165e10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x165e14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x165e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165e18: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x165e18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165e1c: 0x109900  sll         $s3, $s0, 4
    ctx->pc = 0x165e1cu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x165e20: 0xc070582  jal         func_1C1608
    ctx->pc = 0x165E20u;
    SET_GPR_U32(ctx, 31, 0x165E28u);
    ctx->pc = 0x165E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165E20u;
    // 0x165e24: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1608u, 0x165E20u, 0x165E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165E28u;
label_165e28:
    // 0x165e28: 0x1040ffed  beqz        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x165E28u;
    {
        const bool branch_taken_0x165e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x165E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165E28u;
        // 0x165e2c: 0x2e030020  sltiu       $v1, $s0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x165e28) {
            ctx->pc = 0x165DE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165de0;
        }
    }
    ctx->pc = 0x165E30u;
    // 0x165e30: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x165E30u;
    {
        const bool branch_taken_0x165e30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x165E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165E30u;
        // 0x165e34: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165e30) {
            ctx->pc = 0x165E10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165e10;
        }
    }
    ctx->pc = 0x165E38u;
label_165e38:
    // 0x165e38: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x165e38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165e3c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x165e3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x165e40: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x165e40u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x165e44: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x165e44u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x165e48: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x165e48u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x165e4c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x165e4cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x165e50: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x165e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x165e54: 0x3e00008  jr          $ra
    ctx->pc = 0x165E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165E54u;
        // 0x165e58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165E5Cu;
    // 0x165e5c: 0x0  nop
    ctx->pc = 0x165e5cu;
    // NOP
    ctx->pc = 0x165e60u;
}
