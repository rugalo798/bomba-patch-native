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

// Function: sub_00204070
// Address: 0x204070 - 0x204130
void sub_00204070_0x204070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204070_0x204070");
#endif

    switch (ctx->pc) {
        case 0x204094u: goto label_204094;
        case 0x20409cu: goto label_20409c;
        case 0x2040a4u: goto label_2040a4;
        case 0x2040b8u: goto label_2040b8;
        case 0x2040e4u: goto label_2040e4;
        case 0x2040f8u: goto label_2040f8;
        case 0x204110u: goto label_204110;
        default: break;
    }

    ctx->pc = 0x204070u;

    // 0x204070: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x204070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x204074: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x204074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x204078: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x204078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20407c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20407cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x204080: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x204080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x204084: 0x8f829cf4  lw          $v0, -0x630C($gp)
    ctx->pc = 0x204084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941940)));
    // 0x204088: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x204088u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20408c: 0x10500003  beq         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20408Cu;
    {
        const bool branch_taken_0x20408c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x20408c) {
            ctx->pc = 0x20409Cu;
            goto label_20409c;
        }
    }
    ctx->pc = 0x204094u;
label_204094:
    // 0x204094: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x204094u;
    {
        const bool branch_taken_0x204094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204094u;
        // 0x204098: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204094) {
            ctx->pc = 0x204110u;
            goto label_204110;
        }
    }
    ctx->pc = 0x20409Cu;
label_20409c:
    // 0x20409c: 0xc080cfc  jal         func_2033F0
    ctx->pc = 0x20409Cu;
    SET_GPR_U32(ctx, 31, 0x2040A4u);
    ctx->pc = 0x2033F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2033F0u, 0x20409Cu, 0x2040A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2040A4u;
label_2040a4:
    // 0x2040a4: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2040A4u;
    {
        const bool branch_taken_0x2040a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2040a4) {
            ctx->pc = 0x2040F8u;
            goto label_2040f8;
        }
    }
    ctx->pc = 0x2040ACu;
    // 0x2040ac: 0x3c11003b  lui         $s1, 0x3B
    ctx->pc = 0x2040acu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)59 << 16));
    // 0x2040b0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2040b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2040b4: 0x26315f50  addiu       $s1, $s1, 0x5F50
    ctx->pc = 0x2040b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24400));
label_2040b8:
    // 0x2040b8: 0x10182b  sltu        $v1, $zero, $s0
    ctx->pc = 0x2040b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x2040bc: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x2040bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2040c0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2040C0u;
    {
        const bool branch_taken_0x2040c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2040c0) {
            ctx->pc = 0x2040F8u;
            goto label_2040f8;
        }
    }
    ctx->pc = 0x2040C8u;
    // 0x2040c8: 0x2e410002  sltiu       $at, $s2, 0x2
    ctx->pc = 0x2040c8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2040cc: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x2040CCu;
    {
        const bool branch_taken_0x2040cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2040cc) {
            ctx->pc = 0x2040F8u;
            goto label_2040f8;
        }
    }
    ctx->pc = 0x2040D4u;
    // 0x2040d4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2040D4u;
    {
        const bool branch_taken_0x2040d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2040d4) {
            ctx->pc = 0x2040E8u;
            goto label_2040e8;
        }
    }
    ctx->pc = 0x2040DCu;
    // 0x2040dc: 0xc0741f8  jal         func_1D07E0
    ctx->pc = 0x2040DCu;
    SET_GPR_U32(ctx, 31, 0x2040E4u);
    ctx->pc = 0x2040E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2040DCu;
    // 0x2040e0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D07E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D07E0u, 0x2040DCu, 0x2040E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2040E4u;
label_2040e4:
    // 0x2040e4: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2040e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2040e8:
    // 0x2040e8: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x2040e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2040ec: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x2040ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2040f0: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x2040F0u;
    {
        const bool branch_taken_0x2040f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2040F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2040F0u;
        // 0x2040f4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2040f0) {
            ctx->pc = 0x2040B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2040b8;
        }
    }
    ctx->pc = 0x2040F8u;
label_2040f8:
    // 0x2040f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2040f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2040fc: 0x1602ffe5  bne         $s0, $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x2040FCu;
    {
        const bool branch_taken_0x2040fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2040fc) {
            ctx->pc = 0x204094u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204094;
        }
    }
    ctx->pc = 0x204104u;
    // 0x204104: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x204104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x204108: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x204108u;
    {
        const bool branch_taken_0x204108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204108u;
        // 0x20410c: 0xaf829cf4  sw          $v0, -0x630C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941940), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204108) {
            ctx->pc = 0x204094u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204094;
        }
    }
    ctx->pc = 0x204110u;
label_204110:
    // 0x204110: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x204110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x204114: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x204114u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x204118: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x204118u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20411c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20411cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204120: 0x3e00008  jr          $ra
    ctx->pc = 0x204120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204120u;
        // 0x204124: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204128u;
    // 0x204128: 0x0  nop
    ctx->pc = 0x204128u;
    // NOP
    // 0x20412c: 0x0  nop
    ctx->pc = 0x20412cu;
    // NOP
    ctx->pc = 0x204130u;
}
