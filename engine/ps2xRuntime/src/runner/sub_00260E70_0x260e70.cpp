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

// Function: sub_00260E70
// Address: 0x260e70 - 0x261010
void sub_00260E70_0x260e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260E70_0x260e70");
#endif

    switch (ctx->pc) {
        case 0x260eb4u: goto label_260eb4;
        case 0x260ee8u: goto label_260ee8;
        case 0x260ef0u: goto label_260ef0;
        case 0x260f10u: goto label_260f10;
        case 0x260f80u: goto label_260f80;
        case 0x260f88u: goto label_260f88;
        case 0x260fc0u: goto label_260fc0;
        default: break;
    }

    ctx->pc = 0x260e70u;

    // 0x260e70: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x260e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x260e74: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x260e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x260e78: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x260e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x260e7c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x260e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x260e80: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x260e80u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260e84: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x260e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x260e88: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x260e88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260e8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x260e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x260e90: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x260e90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x260e94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x260e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x260e98: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x260e98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260e9c: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x260E9Cu;
    {
        const bool branch_taken_0x260e9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x260EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E9Cu;
        // 0x260ea0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260e9c) {
            ctx->pc = 0x260F08u;
            goto label_260f08;
        }
    }
    ctx->pc = 0x260EA4u;
    // 0x260ea4: 0x3c110039  lui         $s1, 0x39
    ctx->pc = 0x260ea4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)57 << 16));
    // 0x260ea8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x260ea8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260eac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x260eacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260eb0: 0x2631dd80  addiu       $s1, $s1, -0x2280
    ctx->pc = 0x260eb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294958464));
label_260eb4:
    // 0x260eb4: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x260eb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x260eb8: 0x10e00015  beqz        $a3, . + 4 + (0x15 << 2)
    ctx->pc = 0x260EB8u;
    {
        const bool branch_taken_0x260eb8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x260eb8) {
            ctx->pc = 0x260F10u;
            goto label_260f10;
        }
    }
    ctx->pc = 0x260EC0u;
    // 0x260ec0: 0x2a0082a  slt         $at, $s5, $zero
    ctx->pc = 0x260ec0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x260ec4: 0x14200012  bnez        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x260EC4u;
    {
        const bool branch_taken_0x260ec4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x260ec4) {
            ctx->pc = 0x260F10u;
            goto label_260f10;
        }
    }
    ctx->pc = 0x260ECCu;
    // 0x260ecc: 0x2aa10008  slti        $at, $s5, 0x8
    ctx->pc = 0x260eccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x260ed0: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x260ED0u;
    {
        const bool branch_taken_0x260ed0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x260ed0) {
            ctx->pc = 0x260F10u;
            goto label_260f10;
        }
    }
    ctx->pc = 0x260ED8u;
    // 0x260ed8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x260ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x260edc: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x260edcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x260ee0: 0xc06df0c  jal         func_1B7C30
    ctx->pc = 0x260EE0u;
    SET_GPR_U32(ctx, 31, 0x260EE8u);
    ctx->pc = 0x260EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260EE0u;
    // 0x260ee4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7C30u, 0x260EE0u, 0x260EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260EE8u;
label_260ee8:
    // 0x260ee8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x260ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x260eec: 0x0  nop
    ctx->pc = 0x260eecu;
    // NOP
label_260ef0:
    // 0x260ef0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x260ef0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x260ef4: 0x274182a  slt         $v1, $s3, $s4
    ctx->pc = 0x260ef4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x260ef8: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x260ef8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x260efc: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x260efcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x260f00: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x260F00u;
    {
        const bool branch_taken_0x260f00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x260F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F00u;
        // 0x260f04: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260f00) {
            ctx->pc = 0x260EB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_260eb4;
        }
    }
    ctx->pc = 0x260F08u;
label_260f08:
    // 0x260f08: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x260F08u;
    {
        const bool branch_taken_0x260f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x260f08) {
            ctx->pc = 0x260F20u;
            goto label_260f20;
        }
    }
    ctx->pc = 0x260F10u;
label_260f10:
    // 0x260f10: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x260f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x260f14: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x260F14u;
    {
        const bool branch_taken_0x260f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F14u;
        // 0x260f18: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260f14) {
            ctx->pc = 0x260EF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_260ef0;
        }
    }
    ctx->pc = 0x260F1Cu;
    // 0x260f1c: 0x0  nop
    ctx->pc = 0x260f1cu;
    // NOP
label_260f20:
    // 0x260f20: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x260f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x260f24: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x260f24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x260f28: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x260f28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x260f2c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x260f2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x260f30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x260f30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x260f34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x260f34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x260f38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x260f38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x260f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x260F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260F3Cu;
        // 0x260f40: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260F44u;
    // 0x260f44: 0x0  nop
    ctx->pc = 0x260f44u;
    // NOP
    // 0x260f48: 0x0  nop
    ctx->pc = 0x260f48u;
    // NOP
    // 0x260f4c: 0x0  nop
    ctx->pc = 0x260f4cu;
    // NOP
    // 0x260f50: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x260f50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x260f54: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x260f54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x260f58: 0x9088235b  lbu         $t0, 0x235B($a0)
    ctx->pc = 0x260f58u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x57235Bu));
    // 0x260f5c: 0x3c0a0039  lui         $t2, 0x39
    ctx->pc = 0x260f5cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)57 << 16));
    // 0x260f60: 0x9067235c  lbu         $a3, 0x235C($v1)
    ctx->pc = 0x260f60u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x57235Cu));
    // 0x260f64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x260f64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260f68: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x260f68u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260f6c: 0x254add68  addiu       $t2, $t2, -0x2298
    ctx->pc = 0x260f6cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294958440));
    // 0x260f70: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x260f70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x260f74: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x260f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x260f78: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x260f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x260f7c: 0x24c62200  addiu       $a2, $a2, 0x2200
    ctx->pc = 0x260f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8704));
label_260f80:
    // 0x260f80: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x260f80u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260f84: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x260f84u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_260f88:
    // 0x260f88: 0x91240000  lbu         $a0, 0x0($t1)
    ctx->pc = 0x260f88u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x260f8c: 0x15840004  bne         $t4, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x260F8Cu;
    {
        const bool branch_taken_0x260f8c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 4));
        if (branch_taken_0x260f8c) {
            ctx->pc = 0x260FA0u;
            goto label_260fa0;
        }
    }
    ctx->pc = 0x260F94u;
    // 0x260f94: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x260F94u;
    {
        const bool branch_taken_0x260f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x260f94) {
            ctx->pc = 0x260FD0u;
            goto label_260fd0;
        }
    }
    ctx->pc = 0x260F9Cu;
    // 0x260f9c: 0x0  nop
    ctx->pc = 0x260f9cu;
    // NOP
label_260fa0:
    // 0x260fa0: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x260fa0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x260fa4: 0x29640008  slti        $a0, $t3, 0x8
    ctx->pc = 0x260fa4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x260fa8: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x260FA8u;
    {
        const bool branch_taken_0x260fa8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x260FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260FA8u;
        // 0x260fac: 0x25290028  addiu       $t1, $t1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260fa8) {
            ctx->pc = 0x260F88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_260f88;
        }
    }
    ctx->pc = 0x260FB0u;
    // 0x260fb0: 0x150c0003  bne         $t0, $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x260FB0u;
    {
        const bool branch_taken_0x260fb0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 12));
        if (branch_taken_0x260fb0) {
            ctx->pc = 0x260FC0u;
            goto label_260fc0;
        }
    }
    ctx->pc = 0x260FB8u;
    // 0x260fb8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x260FB8u;
    {
        const bool branch_taken_0x260fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260FB8u;
        // 0x260fbc: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260fb8) {
            ctx->pc = 0x260FD0u;
            goto label_260fd0;
        }
    }
    ctx->pc = 0x260FC0u;
label_260fc0:
    // 0x260fc0: 0x54ec0003  bnel        $a3, $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x260FC0u;
    {
        const bool branch_taken_0x260fc0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 12));
        if (branch_taken_0x260fc0) {
            ctx->pc = 0x260FC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260FC0u;
            // 0x260fc4: 0x60582d  daddu       $t3, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260FD0u;
            goto label_260fd0;
        }
    }
    ctx->pc = 0x260FC8u;
    // 0x260fc8: 0x180582d  daddu       $t3, $t4, $zero
    ctx->pc = 0x260fc8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260fcc: 0x0  nop
    ctx->pc = 0x260fccu;
    // NOP
label_260fd0:
    // 0x260fd0: 0x5600005  bltz        $t3, . + 4 + (0x5 << 2)
    ctx->pc = 0x260FD0u;
    {
        const bool branch_taken_0x260fd0 = (GPR_S64(ctx, 11) < 0);
        if (branch_taken_0x260fd0) {
            ctx->pc = 0x260FE8u;
            goto label_260fe8;
        }
    }
    ctx->pc = 0x260FD8u;
    // 0x260fd8: 0x81440000  lb          $a0, 0x0($t2)
    ctx->pc = 0x260fd8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x260fdc: 0x852004  sllv        $a0, $a1, $a0
    ctx->pc = 0x260fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 4) & 0x1F));
    // 0x260fe0: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x260fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x260fe4: 0x0  nop
    ctx->pc = 0x260fe4u;
    // NOP
label_260fe8:
    // 0x260fe8: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x260fe8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x260fec: 0x29840008  slti        $a0, $t4, 0x8
    ctx->pc = 0x260fecu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x260ff0: 0x1480ffe3  bnez        $a0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x260FF0u;
    {
        const bool branch_taken_0x260ff0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x260FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260FF0u;
        // 0x260ff4: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260ff0) {
            ctx->pc = 0x260F80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_260f80;
        }
    }
    ctx->pc = 0x260FF8u;
    // 0x260ff8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x260ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x260ffc: 0xa4621238  sh          $v0, 0x1238($v1)
    ctx->pc = 0x260ffcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x391238u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x391238u, _value); } while (0);
    // 0x261000: 0x3e00008  jr          $ra
    ctx->pc = 0x261000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261008u;
    // 0x261008: 0x0  nop
    ctx->pc = 0x261008u;
    // NOP
    // 0x26100c: 0x0  nop
    ctx->pc = 0x26100cu;
    // NOP
    ctx->pc = 0x261010u;
}
