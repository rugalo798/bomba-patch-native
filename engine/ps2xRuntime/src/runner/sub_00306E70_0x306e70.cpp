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

// Function: sub_00306E70
// Address: 0x306e70 - 0x306fb0
void sub_00306E70_0x306e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00306E70_0x306e70");
#endif

    switch (ctx->pc) {
        case 0x306e88u: goto label_306e88;
        case 0x306e90u: goto label_306e90;
        case 0x306e9cu: goto label_306e9c;
        case 0x306ec8u: goto label_306ec8;
        default: break;
    }

    ctx->pc = 0x306e70u;

    // 0x306e70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x306e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x306e74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x306e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x306e78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x306e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x306e7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x306e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x306e80: 0x2491004c  addiu       $s1, $a0, 0x4C
    ctx->pc = 0x306e80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    // 0x306e84: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x306e84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_306e88:
    // 0x306e88: 0xc0a9ba8  jal         func_2A6EA0
    ctx->pc = 0x306E88u;
    SET_GPR_U32(ctx, 31, 0x306E90u);
    ctx->pc = 0x306E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306E88u;
    // 0x306e8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A6EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A6EA0u, 0x306E88u, 0x306E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306E90u;
label_306e90:
    // 0x306e90: 0xa222000c  sb          $v0, 0xC($s1)
    ctx->pc = 0x306e90u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x306e94: 0xc088f94  jal         func_223E50
    ctx->pc = 0x306E94u;
    SET_GPR_U32(ctx, 31, 0x306E9Cu);
    ctx->pc = 0x306E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306E94u;
    // 0x306e98: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x223E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E50u, 0x306E94u, 0x306E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306E9Cu;
label_306e9c:
    // 0x306e9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x306e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x306ea0: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x306ea0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x306ea4: 0x10200036  beqz        $at, . + 4 + (0x36 << 2)
    ctx->pc = 0x306EA4u;
    {
        const bool branch_taken_0x306ea4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x306ea4) {
            ctx->pc = 0x306F80u;
            goto label_306f80;
        }
    }
    ctx->pc = 0x306EACu;
    // 0x306eac: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x306eacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x306eb0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x306eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x306eb4: 0x24632630  addiu       $v1, $v1, 0x2630
    ctx->pc = 0x306eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9776));
    // 0x306eb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x306eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x306ebc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x306ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x306ec0: 0x400008  jr          $v0
    ctx->pc = 0x306EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x306EC8u: goto label_306ec8;
            case 0x306ED8u: goto label_306ed8;
            case 0x306EE8u: goto label_306ee8;
            case 0x306EF8u: goto label_306ef8;
            case 0x306F28u: goto label_306f28;
            case 0x306F58u: goto label_306f58;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x306EC0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x306EC8u;
label_306ec8:
    // 0x306ec8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x306ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x306ecc: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x306ECCu;
    {
        const bool branch_taken_0x306ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306ECCu;
        // 0x306ed0: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306ecc) {
            ctx->pc = 0x306F80u;
            goto label_306f80;
        }
    }
    ctx->pc = 0x306ED4u;
    // 0x306ed4: 0x0  nop
    ctx->pc = 0x306ed4u;
    // NOP
label_306ed8:
    // 0x306ed8: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x306ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x306edc: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x306EDCu;
    {
        const bool branch_taken_0x306edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306EDCu;
        // 0x306ee0: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306edc) {
            ctx->pc = 0x306F80u;
            goto label_306f80;
        }
    }
    ctx->pc = 0x306EE4u;
    // 0x306ee4: 0x0  nop
    ctx->pc = 0x306ee4u;
    // NOP
label_306ee8:
    // 0x306ee8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x306ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x306eec: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x306EECu;
    {
        const bool branch_taken_0x306eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306EECu;
        // 0x306ef0: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306eec) {
            ctx->pc = 0x306F80u;
            goto label_306f80;
        }
    }
    ctx->pc = 0x306EF4u;
    // 0x306ef4: 0x0  nop
    ctx->pc = 0x306ef4u;
    // NOP
label_306ef8:
    // 0x306ef8: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x306ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x306efc: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x306efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x306f00: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x306F00u;
    {
        const bool branch_taken_0x306f00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x306f00) {
            ctx->pc = 0x306F18u;
            goto label_306f18;
        }
    }
    ctx->pc = 0x306F08u;
    // 0x306f08: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x306f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x306f0c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x306F0Cu;
    {
        const bool branch_taken_0x306f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306F0Cu;
        // 0x306f10: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306f0c) {
            ctx->pc = 0x306F80u;
            goto label_306f80;
        }
    }
    ctx->pc = 0x306F14u;
    // 0x306f14: 0x0  nop
    ctx->pc = 0x306f14u;
    // NOP
label_306f18:
    // 0x306f18: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x306f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x306f1c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x306F1Cu;
    {
        const bool branch_taken_0x306f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306F1Cu;
        // 0x306f20: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306f1c) {
            ctx->pc = 0x306F80u;
            goto label_306f80;
        }
    }
    ctx->pc = 0x306F24u;
    // 0x306f24: 0x0  nop
    ctx->pc = 0x306f24u;
    // NOP
label_306f28:
    // 0x306f28: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x306f28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x306f2c: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x306f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x306f30: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x306F30u;
    {
        const bool branch_taken_0x306f30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x306f30) {
            ctx->pc = 0x306F48u;
            goto label_306f48;
        }
    }
    ctx->pc = 0x306F38u;
    // 0x306f38: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x306f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x306f3c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x306F3Cu;
    {
        const bool branch_taken_0x306f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306F3Cu;
        // 0x306f40: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306f3c) {
            ctx->pc = 0x306F80u;
            goto label_306f80;
        }
    }
    ctx->pc = 0x306F44u;
    // 0x306f44: 0x0  nop
    ctx->pc = 0x306f44u;
    // NOP
label_306f48:
    // 0x306f48: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x306f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x306f4c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x306F4Cu;
    {
        const bool branch_taken_0x306f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306F4Cu;
        // 0x306f50: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306f4c) {
            ctx->pc = 0x306F80u;
            goto label_306f80;
        }
    }
    ctx->pc = 0x306F54u;
    // 0x306f54: 0x0  nop
    ctx->pc = 0x306f54u;
    // NOP
label_306f58:
    // 0x306f58: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x306f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x306f5c: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x306f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x306f60: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x306F60u;
    {
        const bool branch_taken_0x306f60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x306f60) {
            ctx->pc = 0x306F78u;
            goto label_306f78;
        }
    }
    ctx->pc = 0x306F68u;
    // 0x306f68: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x306f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x306f6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x306F6Cu;
    {
        const bool branch_taken_0x306f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306F6Cu;
        // 0x306f70: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306f6c) {
            ctx->pc = 0x306F80u;
            goto label_306f80;
        }
    }
    ctx->pc = 0x306F74u;
    // 0x306f74: 0x0  nop
    ctx->pc = 0x306f74u;
    // NOP
label_306f78:
    // 0x306f78: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x306f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x306f7c: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x306f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_306f80:
    // 0x306f80: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x306f80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x306f84: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x306f84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x306f88: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
    ctx->pc = 0x306F88u;
    {
        const bool branch_taken_0x306f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x306F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306F88u;
        // 0x306f8c: 0x2631003c  addiu       $s1, $s1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306f88) {
            ctx->pc = 0x306E88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306e88;
        }
    }
    ctx->pc = 0x306F90u;
    // 0x306f90: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x306f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x306f94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x306f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x306f98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x306f98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x306f9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x306f9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x306fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x306FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x306FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306FA0u;
        // 0x306fa4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x306FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x306FA8u;
    // 0x306fa8: 0x0  nop
    ctx->pc = 0x306fa8u;
    // NOP
    // 0x306fac: 0x0  nop
    ctx->pc = 0x306facu;
    // NOP
    ctx->pc = 0x306fb0u;
}
