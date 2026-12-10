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

// Function: sub_002DBBC0
// Address: 0x2dbbc0 - 0x2dbc90
void sub_002DBBC0_0x2dbbc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DBBC0_0x2dbbc0");
#endif

    switch (ctx->pc) {
        case 0x2dbbf4u: goto label_2dbbf4;
        case 0x2dbc08u: goto label_2dbc08;
        case 0x2dbc10u: goto label_2dbc10;
        case 0x2dbc1cu: goto label_2dbc1c;
        case 0x2dbc28u: goto label_2dbc28;
        case 0x2dbc34u: goto label_2dbc34;
        case 0x2dbc3cu: goto label_2dbc3c;
        case 0x2dbc48u: goto label_2dbc48;
        case 0x2dbc60u: goto label_2dbc60;
        default: break;
    }

    ctx->pc = 0x2dbbc0u;

    // 0x2dbbc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2dbbc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2dbbc4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2dbbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2dbbc8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2dbbc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2dbbcc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2dbbccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2dbbd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2dbbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2dbbd4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2dbbd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dbbd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2dbbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2dbbdc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2dbbdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dbbe0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2dbbe0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2dbbe4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DBBE4u;
    {
        const bool branch_taken_0x2dbbe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DBBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBBE4u;
        // 0x2dbbe8: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbbe4) {
            ctx->pc = 0x2DBBF4u;
            goto label_2dbbf4;
        }
    }
    ctx->pc = 0x2DBBECu;
    // 0x2dbbec: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2DBBECu;
    {
        const bool branch_taken_0x2dbbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBBECu;
        // 0x2dbbf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbbec) {
            ctx->pc = 0x2DBC6Cu;
            goto label_2dbc6c;
        }
    }
    ctx->pc = 0x2DBBF4u;
label_2dbbf4:
    // 0x2dbbf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2dbbf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dbbf8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2dbbf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dbbfc: 0x27a7004c  addiu       $a3, $sp, 0x4C
    ctx->pc = 0x2dbbfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2dbc00: 0xc080770  jal         func_201DC0
    ctx->pc = 0x2DBC00u;
    SET_GPR_U32(ctx, 31, 0x2DBC08u);
    ctx->pc = 0x2DBC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBC00u;
    // 0x2dbc04: 0x26480010  addiu       $t0, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201DC0u, 0x2DBC00u, 0x2DBC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBC08u;
label_2dbc08:
    // 0x2dbc08: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2DBC08u;
    {
        const bool branch_taken_0x2dbc08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dbc08) {
            ctx->pc = 0x2DBC0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBC08u;
            // 0x2dbc0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBC3Cu;
            goto label_2dbc3c;
        }
    }
    ctx->pc = 0x2DBC10u;
label_2dbc10:
    // 0x2dbc10: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x2dbc10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x2dbc14: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2DBC14u;
    SET_GPR_U32(ctx, 31, 0x2DBC1Cu);
    ctx->pc = 0x2DBC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBC14u;
    // 0x2dbc18: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2DBC14u, 0x2DBC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBC1Cu;
label_2dbc1c:
    // 0x2dbc1c: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x2dbc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2dbc20: 0xc07935c  jal         func_1E4D70
    ctx->pc = 0x2DBC20u;
    SET_GPR_U32(ctx, 31, 0x2DBC28u);
    ctx->pc = 0x2DBC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBC20u;
    // 0x2dbc24: 0x8e440020  lw          $a0, 0x20($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4D70u, 0x2DBC20u, 0x2DBC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBC28u;
label_2dbc28:
    // 0x2dbc28: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x2dbc28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x2dbc2c: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2DBC2Cu;
    SET_GPR_U32(ctx, 31, 0x2DBC34u);
    ctx->pc = 0x2DBC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBC2Cu;
    // 0x2dbc30: 0x26450010  addiu       $a1, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2DBC2Cu, 0x2DBC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBC34u;
label_2dbc34:
    // 0x2dbc34: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2DBC34u;
    {
        const bool branch_taken_0x2dbc34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC34u;
        // 0x2dbc38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbc34) {
            ctx->pc = 0x2DBC6Cu;
            goto label_2dbc6c;
        }
    }
    ctx->pc = 0x2DBC3Cu;
label_2dbc3c:
    // 0x2dbc3c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2dbc3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dbc40: 0xc080884  jal         func_202210
    ctx->pc = 0x2DBC40u;
    SET_GPR_U32(ctx, 31, 0x2DBC48u);
    ctx->pc = 0x2DBC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBC40u;
    // 0x2dbc44: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202210u, 0x2DBC40u, 0x2DBC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBC48u;
label_2dbc48:
    // 0x2dbc48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2dbc48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dbc4c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2dbc4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dbc50: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2dbc50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dbc54: 0x27a7004c  addiu       $a3, $sp, 0x4C
    ctx->pc = 0x2dbc54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2dbc58: 0xc080770  jal         func_201DC0
    ctx->pc = 0x2DBC58u;
    SET_GPR_U32(ctx, 31, 0x2DBC60u);
    ctx->pc = 0x2DBC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBC58u;
    // 0x2dbc5c: 0x26480010  addiu       $t0, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201DC0u, 0x2DBC58u, 0x2DBC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBC60u;
label_2dbc60:
    // 0x2dbc60: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2DBC60u;
    {
        const bool branch_taken_0x2dbc60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dbc60) {
            ctx->pc = 0x2DBC10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dbc10;
        }
    }
    ctx->pc = 0x2DBC68u;
    // 0x2dbc68: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2dbc68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dbc6c:
    // 0x2dbc6c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2dbc6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2dbc70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2dbc70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2dbc74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2dbc74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2dbc78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2dbc78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2dbc7c: 0x3e00008  jr          $ra
    ctx->pc = 0x2DBC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DBC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC7Cu;
        // 0x2dbc80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DBC7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DBC84u;
    // 0x2dbc84: 0x0  nop
    ctx->pc = 0x2dbc84u;
    // NOP
    // 0x2dbc88: 0x0  nop
    ctx->pc = 0x2dbc88u;
    // NOP
    // 0x2dbc8c: 0x0  nop
    ctx->pc = 0x2dbc8cu;
    // NOP
    ctx->pc = 0x2dbc90u;
}
