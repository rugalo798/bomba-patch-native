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

// Function: sub_00116D70
// Address: 0x116d70 - 0x116e88
void sub_00116D70_0x116d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116D70_0x116d70");
#endif

    switch (ctx->pc) {
        case 0x116d90u: goto label_116d90;
        case 0x116e10u: goto label_116e10;
        case 0x116e20u: goto label_116e20;
        case 0x116e48u: goto label_116e48;
        default: break;
    }

    ctx->pc = 0x116d70u;

    // 0x116d70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x116d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x116d74: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x116d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x116d78: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x116d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x116d7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x116d7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116d80: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x116d80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116d84: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x116d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x116d88: 0xc045b3c  jal         func_116CF0
    ctx->pc = 0x116D88u;
    SET_GPR_U32(ctx, 31, 0x116D90u);
    ctx->pc = 0x116D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116D88u;
    // 0x116d8c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116CF0u, 0x116D88u, 0x116D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116D90u;
label_116d90:
    // 0x116d90: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x116d90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x116d94: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x116d94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x116d98: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x116d98u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x116d9c: 0x624826  xor         $t1, $v1, $v0
    ctx->pc = 0x116d9cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x116da0: 0x92060002  lbu         $a2, 0x2($s0)
    ctx->pc = 0x116da0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x116da4: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x116da4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x116da8: 0x95103  sra         $t2, $t1, 4
    ctx->pc = 0x116da8u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 9), 4));
    // 0x116dac: 0x93a40002  lbu         $a0, 0x2($sp)
    ctx->pc = 0x116dacu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x116db0: 0x3122000f  andi        $v0, $t1, 0xF
    ctx->pc = 0x116db0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)15);
    // 0x116db4: 0xa32826  xor         $a1, $a1, $v1
    ctx->pc = 0x116db4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x116db8: 0x4a4026  xor         $t0, $v0, $t2
    ctx->pc = 0x116db8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 10));
    // 0x116dbc: 0xc41826  xor         $v1, $a2, $a0
    ctx->pc = 0x116dbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 4));
    // 0x116dc0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x116DC0u;
    {
        const bool branch_taken_0x116dc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x116DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116DC0u;
        // 0x116dc4: 0x653826  xor         $a3, $v1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116dc0) {
            ctx->pc = 0x116DD8u;
            goto label_116dd8;
        }
    }
    ctx->pc = 0x116DC8u;
    // 0x116dc8: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x116DC8u;
    {
        const bool branch_taken_0x116dc8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x116DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116DC8u;
        // 0x116dcc: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116dc8) {
            ctx->pc = 0x116DDCu;
            goto label_116ddc;
        }
    }
    ctx->pc = 0x116DD0u;
    // 0x116dd0: 0x11200028  beqz        $t1, . + 4 + (0x28 << 2)
    ctx->pc = 0x116DD0u;
    {
        const bool branch_taken_0x116dd0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x116DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116DD0u;
        // 0x116dd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116dd0) {
            ctx->pc = 0x116E74u;
            goto label_116e74;
        }
    }
    ctx->pc = 0x116DD8u;
label_116dd8:
    // 0x116dd8: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x116dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_116ddc:
    // 0x116ddc: 0x14e2000c  bne         $a3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x116DDCu;
    {
        const bool branch_taken_0x116ddc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x116DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116DDCu;
        // 0x116de0: 0x82843  sra         $a1, $t0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116ddc) {
            ctx->pc = 0x116E10u;
            goto label_116e10;
        }
    }
    ctx->pc = 0x116DE4u;
    // 0x116de4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x116de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x116de8: 0x1502000a  bne         $t0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x116DE8u;
    {
        const bool branch_taken_0x116de8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x116DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116DE8u;
        // 0x116dec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116de8) {
            ctx->pc = 0x116E14u;
            goto label_116e14;
        }
    }
    ctx->pc = 0x116DF0u;
    // 0x116df0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x116df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x116df4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x116df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x116df8: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x116df8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x116dfc: 0x1442004  sllv        $a0, $a0, $t2
    ctx->pc = 0x116dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 10) & 0x1F));
    // 0x116e00: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x116e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x116e04: 0xa42826  xor         $a1, $a1, $a0
    ctx->pc = 0x116e04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 4));
    // 0x116e08: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x116E08u;
    {
        const bool branch_taken_0x116e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116E08u;
        // 0x116e0c: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116e08) {
            ctx->pc = 0x116E74u;
            goto label_116e74;
        }
    }
    ctx->pc = 0x116E10u;
label_116e10:
    // 0x116e10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x116e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_116e14:
    // 0x116e14: 0x31060001  andi        $a2, $t0, 0x1
    ctx->pc = 0x116e14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1);
    // 0x116e18: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x116e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x116e1c: 0x0  nop
    ctx->pc = 0x116e1cu;
    // NOP
label_116e20:
    // 0x116e20: 0x30e20001  andi        $v0, $a3, 0x1
    ctx->pc = 0x116e20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x116e24: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x116e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x116e28: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x116e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x116e2c: 0x73843  sra         $a3, $a3, 1
    ctx->pc = 0x116e2cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 1));
    // 0x116e30: 0x0  nop
    ctx->pc = 0x116e30u;
    // NOP
    // 0x116e34: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x116E34u;
    {
        const bool branch_taken_0x116e34 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x116e34) {
            ctx->pc = 0x116E20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116e20;
        }
    }
    ctx->pc = 0x116E3Cu;
    // 0x116e3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x116E3Cu;
    {
        const bool branch_taken_0x116e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116E3Cu;
        // 0x116e40: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116e3c) {
            ctx->pc = 0x116E50u;
            goto label_116e50;
        }
    }
    ctx->pc = 0x116E44u;
    // 0x116e44: 0x0  nop
    ctx->pc = 0x116e44u;
    // NOP
label_116e48:
    // 0x116e48: 0x30a60001  andi        $a2, $a1, 0x1
    ctx->pc = 0x116e48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x116e4c: 0x52843  sra         $a1, $a1, 1
    ctx->pc = 0x116e4cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
label_116e50:
    // 0x116e50: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x116e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x116e54: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x116e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x116e58: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x116e58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x116e5c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x116E5Cu;
    {
        const bool branch_taken_0x116e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x116e5c) {
            ctx->pc = 0x116E48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116e48;
        }
    }
    ctx->pc = 0x116E64u;
    // 0x116e64: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x116e64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x116e68: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x116e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x116e6c: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x116e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x116e70: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x116e70u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
label_116e74:
    // 0x116e74: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x116e74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x116e78: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x116e78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x116e7c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x116e7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x116e80: 0x3e00008  jr          $ra
    ctx->pc = 0x116E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116E80u;
        // 0x116e84: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116E88u;
}
